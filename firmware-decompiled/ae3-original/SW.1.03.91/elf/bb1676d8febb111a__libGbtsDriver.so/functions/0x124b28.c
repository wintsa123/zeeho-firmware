// 功能：读取 SuperMode。
// rea decompile_all
// name: getSuperMode
// address: 0x124b28
// body: available
// range: 0x124b28-0x124eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getSuperMode(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined4 uVar9;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  uVar3 = driver_get_module();
  pcVar5 = (char *)driver_get_customer_id();
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d getSuperMode module:0x%x%s","gocpwd",(int)lVar6,uVar3,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_228.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgetSuperMode module:0x%x",local_218,_Var2 / 1000,
             (int)lVar6,(int)lVar8,"goc  :",uVar3);
    (*func_printf_file)(acStack_200);
  }
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  uVar3 = get_enc_pwdtype();
  iVar4 = fprintf(pFVar1,"[%s-D] %04d getSuperMode scustomer:%s,type:0x%x%s","gocpwd",(int)lVar6,
                  pcVar5,uVar3,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    uVar3 = get_enc_pwdtype();
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgetSuperMode scustomer:%s,type:0x%x",local_218,
             tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar5,uVar3);
    (*func_printf_file)(acStack_200);
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8801) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"HENGCHEN_8581_Android10");
    if (iVar4 == 0) {
      return 0xfcde;
    }
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8701) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"HENGCHEN_RK3226_Android9");
    if (iVar4 == 0) {
      return 0xfcde;
    }
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8a01) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"HENGCHEN_RK3226_Android9");
    if (iVar4 == 0) {
      return 0xfcde;
    }
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8303) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"HENGCHEN_6225_Android13");
    if (iVar4 == 0) {
      return 0xfcde;
    }
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x800a) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"TINNOVE_MTK8676_A14_WUTONG");
    if (iVar4 == 0) {
      return 0xfcde;
    }
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x800a) {
    pcVar5 = (char *)driver_get_customer_id();
    iVar4 = strcmp(pcVar5,"YuanChi_DATONG_MTK8676_A14");
    if (iVar4 == 0) {
      iVar4 = get_enc_pwdtype();
      uVar9 = 0;
      if (iVar4 == 0x317) {
        uVar9 = 0xfcde;
      }
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

