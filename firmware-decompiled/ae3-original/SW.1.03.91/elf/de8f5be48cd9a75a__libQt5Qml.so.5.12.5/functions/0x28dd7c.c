// 功能：功能未能确认；函数体调用了 FUN_0026ec68、FUN_0028dd7c。
// rea decompile_all
// name: FUN_0028dd7c
// address: 0x28dd7c
// body: available
// range: 0x28dd7c-0x28df43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028dd7c(undefined1 *param_1,undefined1 *param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  
  while( true ) {
    lVar3 = (long)param_2 - (long)param_1;
    if (lVar3 < 0x11) goto LAB_0028df2c;
    if (param_3 == 0) break;
    lVar3 = lVar3 >> 1;
    param_3 = param_3 + -1;
    cVar1 = FUN_0026ec68(param_1[1],param_1[lVar3]);
    if (cVar1 == '\0') {
      cVar1 = FUN_0026ec68(param_1[1],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_0026ec68(param_1[lVar3],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 != '\0') goto LAB_0028de70;
        goto LAB_0028de48;
      }
      uVar2 = *param_1;
LAB_0028de94:
      *param_1 = param_1[1];
      param_1[1] = uVar2;
    }
    else {
      cVar1 = FUN_0026ec68(param_1[lVar3],param_2[-1]);
      if (cVar1 == '\0') {
        cVar1 = FUN_0026ec68(param_1[1],param_2[-1]);
        uVar2 = *param_1;
        if (cVar1 == '\0') goto LAB_0028de94;
LAB_0028de70:
        *param_1 = param_2[-1];
        param_2[-1] = uVar2;
      }
      else {
        uVar2 = *param_1;
LAB_0028de48:
        *param_1 = param_1[lVar3];
        param_1[lVar3] = uVar2;
      }
    }
    puVar4 = param_2;
    puVar5 = param_1;
    while( true ) {
      do {
        puVar5 = puVar5 + 1;
        cVar1 = FUN_0026ec68(*puVar5,*param_1);
      } while (cVar1 != '\0');
      do {
        puVar4 = puVar4 + -1;
        cVar1 = FUN_0026ec68(*param_1,*puVar4);
      } while (cVar1 != '\0');
      if (puVar4 <= puVar5) break;
      uVar2 = *puVar5;
      *puVar5 = *puVar4;
      *puVar4 = uVar2;
    }
    FUN_0028dd7c(puVar5,param_2,param_3,param_4);
    param_2 = puVar5;
  }
  for (lVar6 = lVar3 + -2 >> 1; FUN_0028dc74(param_1,lVar6,lVar3,param_1[lVar6],param_4), lVar6 != 0
      ; lVar6 = lVar6 + -1) {
  }
  while (1 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    uVar2 = *param_2;
    *param_2 = *param_1;
    FUN_0028dc74(param_1,0,(long)param_2 - (long)param_1,uVar2,param_4);
  }
LAB_0028df2c:
  return;
}

