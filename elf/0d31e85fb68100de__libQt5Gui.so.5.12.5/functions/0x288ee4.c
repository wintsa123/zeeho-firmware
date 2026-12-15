// 功能：功能未能确认；函数体调用了 FUN_00288d08、FUN_00288ee4。
// rea decompile_all
// name: FUN_00288ee4
// address: 0x288ee4
// body: available
// range: 0x288ee4-0x2890e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288ee4(undefined4 *param_1,undefined4 *param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  while( true ) {
    lVar6 = (long)param_2 - (long)param_1;
    if (lVar6 < 0x41) goto LAB_002890cc;
    if (param_3 == 0) break;
    uVar3 = param_1[1];
    param_3 = param_3 + -1;
    uVar4 = param_1[lVar6 >> 3];
    local_8 = param_4;
    cVar5 = FUN_00288d08(&local_8,uVar3,uVar4);
    uVar2 = param_2[-1];
    uVar1 = *param_1;
    if (cVar5 == '\0') {
      cVar5 = FUN_00288d08(&local_8,uVar3,uVar2);
      if (cVar5 == '\0') {
        cVar5 = FUN_00288d08(&local_8,uVar4,uVar2);
        if (cVar5 != '\0') goto LAB_0028900c;
        goto LAB_00288fe8;
      }
LAB_0028902c:
      *param_1 = uVar3;
      param_1[1] = uVar1;
    }
    else {
      cVar5 = FUN_00288d08(&local_8,uVar4,uVar2);
      if (cVar5 == '\0') {
        cVar5 = FUN_00288d08(&local_8,uVar3,uVar2);
        if (cVar5 == '\0') goto LAB_0028902c;
LAB_0028900c:
        *param_1 = uVar2;
        param_2[-1] = uVar1;
      }
      else {
LAB_00288fe8:
        *param_1 = uVar4;
        param_1[lVar6 >> 3] = uVar1;
      }
    }
    puVar8 = param_2;
    local_10 = param_4;
    puVar9 = param_1;
    while( true ) {
      do {
        puVar9 = puVar9 + 1;
        uVar3 = *puVar9;
        uVar1 = *param_1;
        cVar5 = FUN_00288d08(&local_10,uVar3,uVar1);
      } while (cVar5 != '\0');
      do {
        puVar8 = puVar8 + -1;
        uVar2 = *puVar8;
        cVar5 = FUN_00288d08(&local_10,uVar1,uVar2);
      } while (cVar5 != '\0');
      if (puVar8 <= puVar9) break;
      *puVar9 = uVar2;
      *puVar8 = uVar3;
    }
    FUN_00288ee4(puVar9,param_2,param_3,param_4);
    param_2 = puVar9;
  }
  for (lVar7 = (lVar6 >> 2) + -2 >> 1; FUN_00288d58(param_1,lVar7,lVar6 >> 2,param_1[lVar7],param_4)
      , lVar7 != 0; lVar7 = lVar7 + -1) {
  }
  while (4 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    uVar3 = *param_2;
    *param_2 = *param_1;
    FUN_00288d58(param_1,0,(long)param_2 - (long)param_1 >> 2,uVar3,param_4);
  }
LAB_002890cc:
  return;
}

