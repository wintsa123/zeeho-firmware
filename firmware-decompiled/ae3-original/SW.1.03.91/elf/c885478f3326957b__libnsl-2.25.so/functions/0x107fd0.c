// 功能：功能未能确认；可见对 nis_dir_cmp、strlen 的调用。
// rea decompile_all
// name: FUN_00107fd0
// address: 0x107fd0
// body: available
// range: 0x107fd0-0x10832f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


directory_obj * FUN_00107fd0(const_nis_name param_1,directory_obj *param_2,nis_error *param_3)

{
  long lVar1;
  name_pos nVar2;
  const_nis_name pcVar3;
  fd_result *pfVar4;
  void *pvVar5;
  size_t sVar6;
  char *__s;
  size_t sVar7;
  undefined1 *puVar8;
  ulong uVar9;
  char acStack_100 [128];
  XDR XStack_30;
  
  nVar2 = nis_dir_cmp(param_1,param_2->do_name);
  if (nVar2 == LOWER_NAME) {
    sVar6 = strlen(param_1);
    uVar9 = sVar6 + 0x12 & 0xfffffffffffffff0;
    lVar1 = -uVar9;
    memcpy(acStack_100 + uVar9 * -2 + 0x80,param_1,sVar6 + 1);
    do {
      if (acStack_100[uVar9 * -2 + 0x80] == '\0') {
        nis_free_directory(param_2);
        return (directory_obj *)0x0;
      }
      nis_leaf_of_r(acStack_100 + uVar9 * -2 + 0x80,acStack_100 + lVar1 + 0x80,sVar6 + 3);
      __s = (char *)FUN_0010cf18(acStack_100 + uVar9 * -2 + 0x80);
      sVar7 = strlen(__s);
      memmove(acStack_100 + uVar9 * -2 + 0x80,__s,sVar7 + 1);
      nVar2 = nis_dir_cmp(acStack_100 + uVar9 * -2 + 0x80,param_2->do_name);
    } while (nVar2 != SAME_NAME);
    puVar8 = rawmemchr(acStack_100 + lVar1 + 0x80,0);
    *puVar8 = 0x2e;
    strcpy(puVar8 + 1,acStack_100 + uVar9 * -2 + 0x80);
    pfVar4 = __nis_finddirectory(param_2,acStack_100 + lVar1 + 0x80);
    if (pfVar4 == (fd_result *)0x0) {
      nis_free_directory(param_2);
      param_2 = (directory_obj *)0x0;
      *param_3 = NIS_NOMEMORY;
    }
    else {
      *param_3 = pfVar4->status;
      if (pfVar4->status == NIS_SUCCESS) {
        nis_free_directory(param_2);
        pvVar5 = calloc(1,0x38);
        if (pvVar5 == (void *)0x0) {
          __free_fdresult(pfVar4);
          *param_3 = NIS_NOMEMORY;
          param_2 = (directory_obj *)0x0;
        }
        else {
          xdrmem_create(&XStack_30,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_0010ac40(&XStack_30,pvVar5);
          if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
          }
          __free_fdresult(pfVar4);
          param_2 = (directory_obj *)FUN_00107fd0(param_1,pvVar5,param_3);
        }
      }
      else {
        __free_fdresult(pfVar4);
      }
    }
    return param_2;
  }
  if (nVar2 < NOT_SEQUENTIAL) {
    if (nVar2 == SAME_NAME) {
      *param_3 = NIS_SUCCESS;
      return param_2;
    }
    if (nVar2 != HIGHER_NAME) goto LAB_001080f8;
  }
  else if (nVar2 != NOT_SEQUENTIAL) {
    if (nVar2 == BAD_NAME) {
      nis_free_directory(param_2);
      *param_3 = NIS_BADNAME;
      return (directory_obj *)0x0;
    }
LAB_001080f8:
    nis_free_directory(param_2);
    *param_3 = NIS_FAIL;
    return (directory_obj *)0x0;
  }
  pcVar3 = (const_nis_name)FUN_0010cf18(param_2->do_name);
  pfVar4 = __nis_finddirectory(param_2,pcVar3);
  if (pfVar4 == (fd_result *)0x0) {
    nis_free_directory(param_2);
    param_2 = (directory_obj *)0x0;
    *param_3 = NIS_NOMEMORY;
  }
  else {
    *param_3 = pfVar4->status;
    if (pfVar4->status == NIS_SUCCESS) {
      nis_free_directory(param_2);
      pvVar5 = calloc(1,0x38);
      if (pvVar5 == (void *)0x0) {
        __free_fdresult(pfVar4);
        *param_3 = NIS_NOMEMORY;
        param_2 = (directory_obj *)0x0;
      }
      else {
        xdrmem_create(&XStack_30,(pfVar4->dir_data).dir_data_val,(pfVar4->dir_data).dir_data_len,
                      XDR_DECODE);
        FUN_0010ac40(&XStack_30,pvVar5);
        if ((XStack_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(XStack_30.x_ops)->x_destroy)(&XStack_30);
        }
        __free_fdresult(pfVar4);
        param_2 = (directory_obj *)FUN_00107fd0(param_1,pvVar5,param_3);
      }
    }
    else {
      __free_fdresult(pfVar4);
    }
  }
  return param_2;
}

