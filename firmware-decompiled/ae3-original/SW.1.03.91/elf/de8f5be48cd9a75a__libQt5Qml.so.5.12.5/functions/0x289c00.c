// 功能：功能未能确认；函数体调用了 FUN_00289984、FUN_00289c00。
// rea decompile_all
// name: FUN_00289c00
// address: 0x289c00
// body: available
// range: 0x289c00-0x289e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289c00(undefined4 *param_1,undefined4 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  while( true ) {
    lVar3 = (long)param_2 - (long)param_1;
    if (lVar3 < 0x41) goto LAB_00289df8;
    if (param_3 == 0) break;
    lVar3 = lVar3 >> 3;
    param_3 = param_3 + -1;
    local_10 = param_4;
    uStack_8 = param_5;
    cVar1 = FUN_00289984(&local_10,param_1[1],param_1[lVar3]);
    if (cVar1 == '\0') {
      cVar1 = FUN_00289984(&local_10,param_1[1],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_00289984(&local_10,param_1[lVar3],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 != '\0') goto LAB_00289d28;
        goto LAB_00289cfc;
      }
      uVar2 = *param_1;
LAB_00289d50:
      *param_1 = param_1[1];
      param_1[1] = uVar2;
    }
    else {
      cVar1 = FUN_00289984(&local_10,param_1[lVar3],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_00289984(&local_10,param_1[1],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 == '\0') goto LAB_00289d50;
LAB_00289d28:
        *param_1 = param_2[-1];
        param_2[-1] = uVar2;
      }
      else {
        uVar2 = *param_1;
LAB_00289cfc:
        *param_1 = param_1[lVar3];
        param_1[lVar3] = uVar2;
      }
    }
    puVar5 = param_2;
    puVar6 = param_1;
    local_20 = param_4;
    uStack_18 = param_5;
    while( true ) {
      do {
        puVar6 = puVar6 + 1;
        cVar1 = FUN_00289984(&local_20,*puVar6,*param_1);
      } while (cVar1 != '\0');
      do {
        puVar5 = puVar5 + -1;
        cVar1 = FUN_00289984(&local_20,*param_1,*puVar5);
      } while (cVar1 != '\0');
      if (puVar5 <= puVar6) break;
      uVar2 = *puVar6;
      *puVar6 = *puVar5;
      *puVar5 = uVar2;
    }
    FUN_00289c00(puVar6,param_2,param_3,param_4,param_5);
    param_2 = puVar6;
  }
  for (lVar4 = (lVar3 >> 2) + -2 >> 1;
      FUN_00289ac8(param_1,lVar4,lVar3 >> 2,param_1[lVar4],param_4,param_5), lVar4 != 0;
      lVar4 = lVar4 + -1) {
  }
  while (4 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    uVar2 = *param_2;
    *param_2 = *param_1;
    FUN_00289ac8(param_1,0,(long)param_2 - (long)param_1 >> 2,uVar2,param_4,param_5);
  }
LAB_00289df8:
  return;
}

