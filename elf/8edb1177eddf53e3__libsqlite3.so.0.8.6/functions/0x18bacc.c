// 功能：功能未能确认；可见对 sqlite3_declare_vtab、strlen 的调用。
// rea decompile_all
// name: FUN_0018bacc
// address: 0x18bacc
// body: available
// range: 0x18bacc-0x18bc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018bacc(undefined8 param_1,undefined8 param_2,int param_3,long param_4,undefined8 *param_5,
                undefined8 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined8 *puVar4;
  char *__s;
  long lVar5;
  undefined8 *__dest;
  long local_8;
  
  local_8 = 0;
  iVar1 = sqlite3_declare_vtab(param_1,"CREATE TABLE x(input, token, start, end, position)");
  if (iVar1 != 0) {
    return iVar1;
  }
  param_3 = param_3 + -3;
  if (param_3 == 0) {
    puVar2 = (undefined8 *)0x0;
LAB_0018bc28:
    __s = "simple";
LAB_0018bb58:
    sVar3 = strlen(__s);
    lVar5 = FUN_00117478(param_2,__s,(int)sVar3 + 1);
    if (lVar5 == 0) {
      iVar1 = 1;
      FUN_001525d4(param_6,"unknown tokenizer: %s",__s);
    }
    else {
      if (param_3 < 1) {
        param_3 = 1;
      }
      iVar1 = (**(code **)(lVar5 + 8))(param_3 + -1,puVar2 + 1,&local_8);
      if (iVar1 == 0) {
        puVar4 = (undefined8 *)sqlite3_malloc(0x28);
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          puVar4[3] = lVar5;
          puVar4[4] = local_8;
          *param_5 = puVar4;
          goto LAB_0018bba0;
        }
        goto LAB_0018bc64;
      }
    }
  }
  else {
    iVar1 = 0;
    for (lVar5 = 0; (int)lVar5 < param_3; lVar5 = lVar5 + 1) {
      sVar3 = strlen(*(char **)(param_4 + lVar5 * 8 + 0x18));
      iVar1 = iVar1 + 1 + (int)sVar3;
    }
    puVar2 = (undefined8 *)sqlite3_malloc(iVar1 + param_3 * 8);
    if (puVar2 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)(param_4 + 0x18);
      __dest = puVar2 + param_3;
      for (lVar5 = 0; (int)lVar5 < param_3; lVar5 = lVar5 + 1) {
        sVar3 = strlen((char *)*puVar4);
        puVar2[lVar5] = __dest;
        memcpy(__dest,(void *)*puVar4,(long)((int)sVar3 + 1));
        FUN_00116e18(__dest);
        puVar4 = puVar4 + 1;
        __dest = (undefined8 *)((long)__dest + (long)(int)sVar3 + 1);
      }
      if (param_3 < 1) goto LAB_0018bc28;
      __s = (char *)*puVar2;
      goto LAB_0018bb58;
    }
    lVar5 = 0;
LAB_0018bc64:
    iVar1 = 7;
  }
  if (local_8 != 0) {
    (**(code **)(lVar5 + 0x10))();
  }
LAB_0018bba0:
  sqlite3_free(puVar2);
  return iVar1;
}

