// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00447580
// address: 0x447580
// body: available
// range: 0x447580-0x4476ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00447580(undefined8 param_1)

{
  char *__s1;
  int iVar1;
  uint param3;
  uint param4;
  void *__ptr;
  long lVar2;
  char *param1;
  char *param2;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  param2 = (char *)0x0;
  __ptr = (void *)FUN_00407ec4(param_1,"/uevent");
  lVar2 = FUN_0048162c(__ptr,FUN_004860d0);
  param4 = 0;
  param3 = 0;
  param1 = (char *)0x0;
  free(__ptr);
  while ((iVar1 = FUN_00481698(lVar2,&local_20,0x470204,&DAT_004a6876), __s1 = local_20, iVar1 != 0
         && ((*(int *)(lVar2 + 0x30) != 1 || (iVar1 = strcmp(local_20,"DEVTYPE"), iVar1 != 0))))) {
    iVar1 = strcmp(__s1,"PRODUCT");
    if (iVar1 == 0) {
      param3 = FUN_00486504(local_18,0x10);
      param4 = FUN_00486504(local_10,0x10);
    }
    else {
      iVar1 = strcmp(__s1,"BUSNUM");
      if (iVar1 == 0) {
        param1 = (char *)FUN_00408bb4(local_18);
      }
      else {
        iVar1 = strcmp(__s1,"DEVNUM");
        if (iVar1 == 0) {
          param2 = (char *)FUN_00408bb4(local_18);
        }
      }
    }
  }
  FUN_00481664(lVar2);
  if (param1 != (char *)0x0) {
    printf("Bus %s Device %s: ID %04x:%04x\n",param1,param2,param3,param4);
    free(param1);
    free(param2);
  }
  return 1;
}

