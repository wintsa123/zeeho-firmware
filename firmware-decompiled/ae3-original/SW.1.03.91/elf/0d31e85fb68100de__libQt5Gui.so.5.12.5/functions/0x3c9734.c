// 功能：功能未能确认；函数体调用了 FUN_003c91f8、FUN_003c0b18。
// rea decompile_all
// name: FUN_003c9734
// address: 0x3c9734
// body: available
// range: 0x3c9734-0x3c99bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c9814 to 0x3c91f8 FUN_003c91f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c985c to 0x3c8c2c FUN_003c8c2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c9734(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined1 param_8)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  
  while( true ) {
    lVar6 = param_5;
    if (param_7 < param_5) {
      lVar6 = param_7;
    }
    if (param_4 <= lVar6) {
      puVar2 = (undefined8 *)FUN_003c91f8(param_1,param_2,param_6);
      while (puVar2 != param_6 && param_3 != param_2) {
        cVar1 = FUN_003c0b18(*param_2,*param_6);
        if (cVar1 == '\0') {
          puVar3 = param_6 + 2;
          *param_1 = *param_6;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_6 + 1);
        }
        else {
          *param_1 = *param_2;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
          param_2 = param_2 + 2;
          puVar3 = param_6;
        }
        param_1 = param_1 + 2;
        param_6 = puVar3;
      }
      if (puVar2 == param_6) {
        return;
      }
      FUN_003c91f8(param_6,puVar2,param_1);
      return;
    }
    if (param_5 <= param_7) break;
    if (param_5 < param_4) {
      lVar6 = param_4 / 2;
      puVar2 = param_1 + lVar6 * 2;
      puVar3 = (undefined8 *)FUN_003c0c30(param_2,param_3,puVar2);
      lVar5 = (long)puVar3 - (long)param_2 >> 4;
    }
    else {
      lVar5 = param_5 / 2;
      puVar3 = param_2 + lVar5 * 2;
      puVar2 = (undefined8 *)FUN_003c0ca8(param_1,param_2,puVar3);
      lVar6 = (long)puVar2 - (long)param_1 >> 4;
    }
    param_4 = param_4 - lVar6;
    puVar4 = (undefined8 *)FUN_003c9614(puVar2,param_2,puVar3,param_4,lVar5,param_6,param_7);
    FUN_003c9734(param_1,puVar2,puVar4,lVar6,lVar5,param_6,param_7,param_8);
    param_5 = param_5 - lVar5;
    param_2 = puVar3;
    param_1 = puVar4;
  }
  puVar2 = (undefined8 *)FUN_003c91f8(param_2,param_3,param_6);
  if (param_1 == param_2) {
LAB_003c9840:
    FUN_003c8c2c(param_6,puVar2,param_3);
    return;
  }
  if (param_6 != puVar2) {
    param_2 = param_2 + -2;
    puVar2 = puVar2 + -2;
    puVar3 = param_3;
    while( true ) {
      while( true ) {
        param_3 = puVar3 + -2;
        cVar1 = FUN_003c0b18(*puVar2,*param_2);
        if (cVar1 == '\0') break;
        *param_3 = *param_2;
        *(undefined4 *)(puVar3 + -1) = *(undefined4 *)(param_2 + 1);
        if (param_1 == param_2) {
          puVar2 = puVar2 + 2;
          goto LAB_003c9840;
        }
        param_2 = param_2 + -2;
        puVar3 = param_3;
      }
      *param_3 = *puVar2;
      *(undefined4 *)(puVar3 + -1) = *(undefined4 *)(puVar2 + 1);
      if (param_6 == puVar2) break;
      puVar2 = puVar2 + -2;
      puVar3 = param_3;
    }
  }
  return;
}

