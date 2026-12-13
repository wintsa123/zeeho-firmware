// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00374898
// address: 0x374898
// body: available
// range: 0x374898-0x374a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374898(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar9 = param_1 + 2;
LAB_003748c0:
  lVar6 = (long)param_2 - (long)param_1;
  if (0x100 < lVar6) {
    if (param_3 != 0) {
      puVar5 = param_2 + -2;
      param_3 = param_3 + -1;
      puVar8 = param_1 + (lVar6 >> 5) * 2;
      cVar4 = FUN_0037435c(puVar9,puVar8);
      if (cVar4 == '\0') {
        cVar4 = FUN_0037435c(puVar9,puVar5);
        if (cVar4 != '\0') goto LAB_003749fc;
        cVar4 = FUN_0037435c(puVar8,puVar5);
        if (cVar4 != '\0') goto LAB_003749e4;
      }
      else {
        cVar4 = FUN_0037435c(puVar8,puVar5);
        if (cVar4 == '\0') {
          cVar4 = FUN_0037435c(puVar9,puVar5);
          if (cVar4 != '\0') {
LAB_003749e4:
            goto LAB_00374974;
          }
LAB_003749fc:
          puVar5 = puVar9;
          goto LAB_00374974;
        }
      }
      puVar5 = puVar8;
LAB_00374974:
      FUN_0037487c(param_1,puVar5);
      puVar8 = puVar9;
      puVar5 = param_2;
      do {
        cVar4 = FUN_0037435c(puVar8,param_1);
        if (cVar4 == '\0') {
          do {
            puVar5 = puVar5 + -2;
            cVar4 = FUN_0037435c(param_1,puVar5);
          } while (cVar4 != '\0');
          if (puVar5 <= puVar8) goto code_r0x003749b8;
          FUN_0037487c(puVar8,puVar5);
        }
        puVar8 = puVar8 + 2;
      } while( true );
    }
    lVar7 = (lVar6 >> 4) + -2 >> 1;
    puVar9 = param_1 + lVar7 * 2;
    while( true ) {
      FUN_0037474c(param_1,lVar7,lVar6 >> 4,*puVar9,puVar9[1],0);
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
      puVar9 = puVar9 + -2;
    }
    while (0x10 < (long)param_2 - (long)param_1) {
      puVar9 = param_2 + -2;
      uVar1 = *puVar9;
      uVar2 = param_2[-1];
      uVar3 = param_1[1];
      *puVar9 = *param_1;
      param_2[-1] = uVar3;
      FUN_0037474c(param_1,0,(long)puVar9 - (long)param_1 >> 4,uVar1,uVar2,0);
      param_2 = puVar9;
    }
  }
  return;
code_r0x003749b8:
  FUN_00374898(puVar8,param_2,param_3);
  param_2 = puVar8;
  goto LAB_003748c0;
}

