// 功能：功能未能确认；可见对 DomainNameLengthLimit 的调用。
// rea decompile_all
// name: ValidateRData
// address: 0x28d3b8
// body: available
// range: 0x28d3b8-0x28d51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ValidateRData(uint param_1,ushort param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  param_1 = param_1 & 0xffff;
  uVar3 = (uint)param_2;
  if (param_1 != 0xc) {
    if (0xc < param_1) {
      if (param_1 == 0xf) {
        uVar4 = DomainNameLengthLimit(param_3 + 6,param_3 + 4 + (ulong)param_2);
        if (((uVar4 & 0xffff) < 0x101) && (uVar3 == (uVar4 & 0xffff) + 2)) {
          return true;
        }
      }
      else {
        if (0xe < param_1) {
          if (param_1 == 0x1c) {
            return uVar3 == 0x10;
          }
          if (param_1 == 0x21) {
            uVar4 = DomainNameLengthLimit(param_3 + 10,param_3 + 4 + (ulong)param_2);
            if (0x100 < (uVar4 & 0xffff)) {
              return false;
            }
            if (uVar3 == (uVar4 & 0xffff) + 6) {
              return true;
            }
            return false;
          }
          if (param_1 != 0x10) {
            return true;
          }
        }
        if (uVar3 != 0) {
          pbVar2 = (byte *)(param_3 + 4);
          pbVar1 = pbVar2 + param_2;
          for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + (ulong)*pbVar2 + 1) {
          }
          return pbVar1 == pbVar2;
        }
      }
      return false;
    }
    if (param_1 < 6) {
      if (param_1 < 2) {
        if (param_1 == 1) {
          return uVar3 == 4;
        }
        return true;
      }
    }
    else if (2 < param_1 - 7) {
      return true;
    }
  }
  uVar4 = DomainNameLengthLimit(param_3 + 4,param_3 + 4 + (ulong)param_2);
  return (uVar4 & 0xffff) < 0x101 && uVar3 == (uVar4 & 0xffff);
}

