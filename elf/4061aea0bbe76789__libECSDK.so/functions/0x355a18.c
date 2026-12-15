// 功能：功能未能确认；可见调用方 std::__codecvt_utf8_utf16_base::do_in。
// rea decompile_all
// name: FUN_00355a18
// address: 0x355a18
// body: available
// range: 0x355a18-0x355b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00355a18(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  pbVar1 = (byte *)*param_1;
  uVar4 = param_1[1] - (long)pbVar1;
  if ((byte *)param_1[1] == pbVar1) {
    return 0xfffffffe;
  }
  bVar2 = *pbVar1;
  uVar6 = (uint)bVar2;
  if ((char)bVar2 < '\0') {
    uVar5 = 0xffffffff;
    if (0xc1 < bVar2) {
      if (bVar2 < 0xe0) {
        if (uVar4 == 1) {
          return 0xfffffffe;
        }
        if ((pbVar1[1] & 0xc0) == 0x80) {
          uVar5 = ((uint)pbVar1[1] + uVar6 * 0x40) - 0x3080;
          if ((ulong)(long)(int)uVar5 <= param_2) {
            *param_1 = (long)(pbVar1 + 2);
            return uVar5;
          }
        }
      }
      else if (bVar2 < 0xf0) {
        uVar5 = 0xfffffffe;
        if (2 < uVar4) {
          bVar3 = pbVar1[1];
          uVar5 = 0xffffffff;
          if ((((bVar3 & 0xc0) == 0x80) && (bVar2 != 0xe0 || 0x9f < bVar3)) &&
             ((pbVar1[2] & 0xc0) == 0x80)) {
            uVar5 = ((uint)bVar3 * 0x40 + uVar6 * 0x1000 + (uint)pbVar1[2]) - 0xe2080;
            if ((ulong)(long)(int)uVar5 <= param_2) {
              *param_1 = (long)(pbVar1 + 3);
              return uVar5;
            }
          }
        }
      }
      else if ((uVar6 < 0xf5) && (uVar5 = 0xfffffffe, 3 < uVar4)) {
        bVar3 = pbVar1[1];
        uVar5 = 0xffffffff;
        if (((((bVar3 & 0xc0) == 0x80) &&
             ((bVar2 != 0xf0 || 0x8f < bVar3 && (uVar6 != 0xf4 || bVar3 < 0x90)))) &&
            ((pbVar1[2] & 0xc0) == 0x80)) && ((pbVar1[3] & 0xc0) == 0x80)) {
          uVar5 = (uint)bVar3 * 0x1000 + uVar6 * 0x40000 + (uint)pbVar1[2] * 0x40 + (uint)pbVar1[3]
                  + 0xfc37df80;
          if ((ulong)(long)(int)uVar5 <= param_2) {
            *param_1 = (long)(pbVar1 + 4);
            return uVar5;
          }
        }
      }
    }
  }
  else {
    *param_1 = (long)(pbVar1 + 1);
    uVar5 = uVar6;
  }
  return uVar5;
}

