// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: ota_update_fw_patch_thread
// address: 0x1c28bc
// body: available
// range: 0x1c28bc-0x1c2f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ota_update_fw_patch_thread(void)

{
  ushort uVar1;
  ulong uVar2;
  uint uVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  uint param6;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar4 = _stdout;
  lVar7 = syscall(0xb2);
  iVar6 = fprintf(pFVar4,"[%s-D] %04d %s sleep 600ms%s","gocpwd",(int)lVar7,
                  "ota_update_fw_patch_thread","\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    ptVar8 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
    _Var5 = tStack_228.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s sleep 600ms",local_218,_Var5 / 1000,(int)lVar7
             ,(int)lVar9,"goc  :","ota_update_fw_patch_thread");
    (*func_printf_file)(acStack_200);
  }
  usleep(600000);
  pFVar4 = _stdout;
  ota_patch_info = '\x01';
  if (DAT_0047edd0 != (void *)0x0) {
    if (DAT_0047edc8 != 0) {
      uVar2 = (ulong)(DAT_0047edc8 >> 2) / 0x3f;
      uVar1 = (ushort)uVar2;
      uVar12 = DAT_0047edc8 + (int)uVar2 * -0xfc;
      param6 = uVar12 & 0xff;
      if ((uVar12 & 0xff) == 0) {
        param6 = 0xfc;
      }
      else {
        uVar1 = uVar1 + 1;
      }
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar4,"[%s-D] %04d %s ota patch fragment count %d, tail len %d%s","gocpwd",
                      (int)lVar7,"ota_update_fw_patch_thread",(uint)uVar1,param6,"\n");
      iVar6 = driver_get_log_level(iVar6);
      uVar12 = (uint)uVar1;
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar8 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
        _Var5 = tStack_228.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s ota patch fragment count %d, tail len %d",
                 local_218,_Var5 / 1000,(int)lVar7,(int)lVar9,"goc  :","ota_update_fw_patch_thread",
                 uVar12,param6);
        (*func_printf_file)(acStack_200);
      }
      uVar10 = 0;
      uVar11 = 0;
      while ((ota_patch_info != '\0' && (uVar11 < uVar12))) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0047ed68);
        pFVar4 = _stdout;
        if (uVar11 == uVar12 - 1) {
          lVar7 = syscall(0xb2);
          iVar6 = fprintf(pFVar4,"[%s-D] %04d OTA update: send last fw fragment%s","gocpwd",
                          (int)lVar7,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
            ptVar8 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
            _Var5 = tStack_228.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sOTA update: send last fw fragment",
                     local_218,_Var5 / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          uVar10 = uVar10 | 0x80;
          ota_download_fw_patch(uVar10,(long)DAT_0047edd0 + (long)(int)(uVar11 * 0xfc),param6);
        }
        else {
          uVar10 = uVar10 & 0x7f;
          ota_download_fw_patch(uVar10,(long)DAT_0047edd0 + (long)(int)(uVar11 * 0xfc),0xfc);
        }
        uVar11 = uVar11 + 1 & 0xffff;
        uVar3 = -(uVar10 + 1);
        uVar10 = uVar10 + 1 & 0x7f;
        if (-1 < (int)uVar3) {
          uVar10 = -(uVar3 & 0x7f);
        }
        uVar10 = uVar10 & 0xff;
        pthread_cond_wait((pthread_cond_t *)&DAT_0047ed98,(pthread_mutex_t *)&DAT_0047ed68);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047ed68);
      }
      DAT_0047edc8 = 0;
      free(DAT_0047edd0);
      DAT_0047edd0 = (void *)0x0;
    }
  }
  pFVar4 = _stdout;
  lVar7 = syscall(0xb2);
  iVar6 = fprintf(pFVar4,"[%s-D] %04d %s exit%s","gocpwd",(int)lVar7,"ota_update_fw_patch_thread",
                  "\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    ptVar8 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s exit",local_218,tStack_228.tv_usec / 1000,
             (int)lVar7,(int)lVar9,"goc  :","ota_update_fw_patch_thread");
    (*func_printf_file)(acStack_200);
  }
  return 0;
}

