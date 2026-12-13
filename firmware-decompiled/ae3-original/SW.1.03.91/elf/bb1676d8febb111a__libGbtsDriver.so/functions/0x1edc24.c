// 功能：处理 HciEvtALTOBeam 事件。
// rea decompile_all
// name: onHciEvtALTOBeam
// address: 0x1edc24
// body: available
// range: 0x1edc24-0x1ee35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtALTOBeam(char *param_1)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  long lVar8;
  char *__s1;
  tm *ptVar9;
  long lVar10;
  undefined2 *puVar11;
  timeval tStack_248;
  timeval local_238;
  undefined4 local_228;
  char local_220 [16];
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  char acStack_200 [512];
  
  param0 = _stderr;
  pFVar1 = _stdout;
  if (((DAT_004bbcf0 == '\0') || (patch_done != 0)) || (*param_1 != '\x0e')) {
    return;
  }
  if (*(short *)(param_1 + 3) != 0x1009) {
    if (*(short *)(param_1 + 3) == 0xc03) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d reset suc%s","GOC",(int)lVar8,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sreset suc",local_220,local_238.tv_usec / 1000
                 ,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      puVar11 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar11 = 0x1009;
      *(undefined1 *)(puVar11 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar11);
      return;
    }
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(param0,"[%s-E] %04d cmd:0x%x%s","GOC",(int)lVar8,(uint)*(ushort *)(param_1 + 3),
                    "\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(acStack_200,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_210 = (ulong)local_210._4_4_ << 0x20;
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&local_238.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar9);
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scmd:0x%x",local_220,local_238.tv_usec / 1000,
             (int)lVar8,(int)lVar10,"goc  :",(uint)*(ushort *)(param_1 + 3));
    (*func_printf_file)(acStack_200);
    return;
  }
  local_220[0] = '\0';
  local_220[1] = '\0';
  local_220[2] = '\0';
  local_220[3] = '\0';
  local_220[4] = '\0';
  local_220[5] = '\0';
  local_220[6] = '\0';
  local_220[7] = '\0';
  local_220[8] = '\0';
  local_220[9] = '\0';
  local_220[10] = '\0';
  local_220[0xb] = '\0';
  local_220[0xc] = '\0';
  local_220[0xd] = '\0';
  local_220[0xe] = '\0';
  local_220[0xf] = '\0';
  local_210 = 0;
  local_208 = 0;
  local_204 = 0;
  iVar4 = (byte)param_1[6] - 1;
  param_1[6] = (char)iVar4;
  for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
    sVar7 = strlen(local_220);
    iVar4 = sprintf(local_220 + sVar7,"%02x",(ulong)(byte)param_1[(long)(5 - iVar5) + 6]);
  }
  lVar8 = driver_get_customer_id(iVar4);
  if (check_type == 0xfe) {
    return;
  }
  cVar3 = is_goodocom_dev(local_220,0);
  if (cVar3 == '\0') {
LAB_001edd24:
    pFVar1 = _stderr;
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-E] %04d mayby not goodocom device%s","GOC",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar9);
      _Var2 = tStack_248.tv_usec;
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smayby not goodocom device",(char *)&local_238,
               _Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    uVar6 = get_enc_pwdtype();
    if ((uVar6 >> 0xd & 1) == 0) {
      iVar5 = check_local_auth_database(local_220,"Goc-AIC","Goodocom");
      pFVar1 = _stdout;
      if (iVar5 == 1) {
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d check logcal suc%s","GOC",(int)lVar8,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_238.tv_sec = 0;
          local_238.tv_usec = 0;
          local_228 = 0;
          gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_248.tv_sec);
          strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar9);
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scheck logcal suc",(char *)&local_238,
                   tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_004bbcf0 = '\0';
        patch_done = 1;
        patch_set_check_value(0xdacc);
      }
      else {
        Pwd_mcu_inter();
        DAT_004bbcf0 = '\0';
        patch_done = 1;
      }
    }
  }
  else {
    if (lVar8 != 0) {
      __s1 = (char *)driver_get_customer_id();
      iVar5 = strcmp(__s1,"NWD_RK3562_ANDROID13_AG440");
      if (iVar5 == 0) goto LAB_001edd24;
    }
    pFVar1 = _stdout;
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d altobeam hci get ok%s","GOC",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %saltobeam hci get ok",(char *)&local_238,
               tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_004bbcf0 = '\0';
    patch_done = 1;
  }
  return;
}

