// 功能：功能未能确认；函数体调用了 FUN_0026ea80、FUN_0028d13c。
// rea decompile_all
// name: FUN_0028d13c
// address: 0x28d13c
// body: available
// range: 0x28d13c-0x28d30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028d13c(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  while( true ) {
    lVar3 = (long)param_2 - (long)param_1;
    if (lVar3 < 0x41) goto LAB_0028d2f4;
    if (param_3 == 0) break;
    lVar3 = lVar3 >> 3;
    param_3 = param_3 + -1;
    cVar1 = FUN_0026ea80(param_1[1],param_1[lVar3]);
    if (cVar1 == '\0') {
      cVar1 = FUN_0026ea80(param_1[1],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_0026ea80(param_1[lVar3],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 != '\0') goto LAB_0028d23c;
        goto LAB_0028d214;
      }
      uVar2 = *param_1;
LAB_0028d260:
      *param_1 = param_1[1];
      param_1[1] = uVar2;
    }
    else {
      cVar1 = FUN_0026ea80(param_1[lVar3],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_0026ea80(param_1[1],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 == '\0') goto LAB_0028d260;
LAB_0028d23c:
        *param_1 = param_2[-1];
        param_2[-1] = uVar2;
      }
      else {
        uVar2 = *param_1;
LAB_0028d214:
        *param_1 = param_1[lVar3];
        param_1[lVar3] = uVar2;
      }
    }
    puVar5 = param_2;
    puVar6 = param_1;
    while( true ) {
      do {
        puVar6 = puVar6 + 1;
        cVar1 = FUN_0026ea80(*puVar6,*param_1);
      } while (cVar1 != '\0');
      do {
        puVar5 = puVar5 + -1;
        cVar1 = FUN_0026ea80(*param_1,*puVar5);
      } while (cVar1 != '\0');
      if (puVar5 <= puVar6) break;
      uVar2 = *puVar6;
      *puVar6 = *puVar5;
      *puVar5 = uVar2;
    }
    FUN_0028d13c(puVar6,param_2,param_3,param_4);
    param_2 = puVar6;
  }
  for (lVar4 = (lVar3 >> 2) + -2 >> 1; FUN_0028d028(param_1,lVar4,lVar3 >> 2,param_1[lVar4],param_4)
      , lVar4 != 0; lVar4 = lVar4 + -1) {
  }
  while (4 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    uVar2 = *param_2;
    *param_2 = *param_1;
    FUN_0028d028(param_1,0,(long)param_2 - (long)param_1 >> 2,uVar2,param_4);
  }
LAB_0028d2f4:
  return;
}

