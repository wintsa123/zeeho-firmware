// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00141778
// address: 0x141778
// body: available
// range: 0x141778-0x141877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00141778(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  pbVar4 = param_1;
  while( true ) {
    pbVar6 = pbVar4 + 1;
    bVar1 = *pbVar4;
    if ((bVar1 == 0x3d || bVar1 == 0) || (pbVar6 == param_1 + 0x100)) break;
    *param_2 = bVar1;
    pbVar4 = pbVar6;
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  if (*pbVar4 == 0x3d) {
    bVar3 = pbVar4[1] == 0x22;
    if (bVar3) {
      pbVar6 = pbVar4 + 2;
    }
    bVar2 = false;
    iVar8 = 0x3ff;
    while ((bVar1 = *pbVar6, bVar1 != 0 && (iVar7 = iVar8 + -1, iVar8 != 0))) {
      if (bVar1 == 0x22) {
        if (!(bool)(bVar3 & (bVar2 ^ 1U))) goto LAB_00141814;
        bVar2 = false;
LAB_00141854:
        iVar7 = 0;
      }
      else {
        if (bVar1 < 0x23) {
          if ((bVar1 == 10) || (bVar1 == 0xd)) goto LAB_00141854;
        }
        else if (bVar1 == 0x2c) {
          if (!bVar3) goto LAB_00141854;
        }
        else if ((bVar1 == 0x5c) && (!bVar2)) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
          bVar2 = true;
          goto LAB_00141844;
        }
LAB_00141814:
        *param_3 = bVar1;
        bVar2 = false;
        param_3 = param_3 + 1;
      }
LAB_00141844:
      pbVar6 = pbVar6 + 1;
      iVar8 = iVar7;
    }
    *param_3 = 0;
    uVar5 = 1;
    *param_4 = pbVar6;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

