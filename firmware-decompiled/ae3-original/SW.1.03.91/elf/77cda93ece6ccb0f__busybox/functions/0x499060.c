// 功能：功能未能确认；可见返回表达式 uVar5 - bVar3。
// rea decompile_all
// name: FUN_00499060
// address: 0x499060
// body: available
// range: 0x499060-0x499113 inclusive
// range: 0x499118-0x499167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00499060(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  while (uVar5 = (uint)*param_1, pbVar4 = param_2, *param_1 != 0) {
    while (uVar6 = uVar5 - 0x30, 9 < (uVar6 & 0xff)) {
      bVar3 = *pbVar4;
      if ((bVar3 - 0x30 & 0xff) < 10) {
        return -1;
      }
      if (uVar5 != bVar3) {
        return uVar5 - bVar3;
      }
      param_1 = param_1 + 1;
      uVar5 = (uint)*param_1;
      pbVar4 = pbVar4 + 1;
      if (uVar5 == 0) goto LAB_00499144;
    }
    uVar5 = *pbVar4 - 0x30;
    if (9 < (uVar5 & 0xff)) {
      return 1;
    }
    pbVar1 = param_1 + 1;
    uVar7 = (uint)*pbVar1;
    param_2 = pbVar4 + 1;
    param_1 = param_1 + 1;
    if ((byte)(*pbVar1 - 0x30) < 10) {
      do {
        iVar2 = uVar7 + uVar6 * 10;
        param_1 = param_1 + 1;
        uVar7 = (uint)*param_1;
        uVar6 = iVar2 - 0x30;
      } while ((uVar7 - 0x30 & 0xff) < 10);
    }
    uVar7 = (uint)pbVar4[1];
    if ((byte)(pbVar4[1] - 0x30) < 10) {
      do {
        iVar2 = uVar7 + uVar5 * 10;
        param_2 = param_2 + 1;
        uVar7 = (uint)*param_2;
        uVar5 = iVar2 - 0x30;
      } while ((uVar7 - 0x30 & 0xff) < 10);
    }
    if (uVar6 != uVar5) {
      return uVar6 - uVar5;
    }
  }
LAB_00499144:
  return -(uint)*pbVar4;
}

