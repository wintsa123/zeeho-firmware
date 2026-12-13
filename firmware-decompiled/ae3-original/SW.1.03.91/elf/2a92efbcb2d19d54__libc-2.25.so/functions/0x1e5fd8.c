// 功能：功能未能确认；检查条件 *param_1 != 0x2e。
// rea decompile_all
// name: FUN_001e5fd8
// address: 0x1e5fd8
// body: available
// range: 0x1e5fd8-0x1e609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e5fd8(byte *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 local_8;
  
  iVar5 = 0;
  pbVar4 = (byte *)&local_8;
  bVar2 = false;
  local_8 = local_8 & 0xffffff00;
  if (param_1 < param_2) {
    do {
      while( true ) {
        pbVar3 = param_1 + 1;
        uVar1 = *param_1 - 0x30;
        if (uVar1 < 10) break;
        if (*param_1 != 0x2e) {
          bVar2 = false;
        }
        bVar2 = (bool)(bVar2 ^ 1);
        if (iVar5 == 4) {
          bVar2 = true;
        }
        if (bVar2) {
          return 0;
        }
        pbVar4[1] = 0;
        pbVar4 = pbVar4 + 1;
        bVar2 = false;
        param_1 = pbVar3;
        if (param_2 == pbVar3) goto LAB_001e6058;
      }
      uVar1 = uVar1 + (uint)*pbVar4 * 10;
      if (bVar2) {
        if (0xff < uVar1 || *pbVar4 == 0) {
          return 0;
        }
        *pbVar4 = (byte)uVar1;
      }
      else {
        if (0xff < uVar1) {
          return 0;
        }
        *pbVar4 = (byte)uVar1;
        iVar5 = iVar5 + 1;
        if (4 < iVar5) {
          return 0;
        }
        bVar2 = true;
      }
      param_1 = pbVar3;
    } while (param_2 != pbVar3);
LAB_001e6058:
    if (3 < iVar5) {
      *param_3 = local_8;
      return 1;
    }
  }
  return 0;
}

