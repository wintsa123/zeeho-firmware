// 功能：处理 HciEvtBrcm 事件。
// rea decompile_all
// name: onHciEvtBrcm
// address: 0x1d86dc
// body: available
// range: 0x1d86dc-0x1dcae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dcac8 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtBrcm(byte *param_1)

{
  undefined4 uVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  ulong uVar11;
  size_t sVar12;
  undefined4 *puVar13;
  byte local_250 [8];
  char local_248 [16];
  undefined8 local_238;
  undefined8 local_230;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stdout;
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar2,"[%s-D] %04d onHciEvtBrcm patching:%d,patch_done:%d,cur_index:%d%s","GOC",
                  (int)lVar8,(uint)DAT_004b9ce4,patch_done,DAT_0047f430,"\n");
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    _Var4 = tStack_228.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,
             "%s.%ld %04d %04d %sonHciEvtBrcm patching:%d,patch_done:%d,cur_index:%d",local_218,
             _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)DAT_004b9ce4,patch_done,DAT_0047f430
            );
    (*func_printf_file)(acStack_200);
  }
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if ((DAT_004b9ce4 != 0) && (patch_done == 0)) {
    if (*param_1 == 0xe) {
      if ((param_1[5] == 0) || (*(short *)(param_1 + 3) == -0x3b4)) {
        if (DAT_0047f430 == -0xc) {
          uVar11 = driver_get_module();
          if ((int)uVar11 != 0x8d01) {
            uVar7 = usleep(100000);
            uVar11 = (ulong)uVar7;
          }
          driver_get_module(uVar11);
          DAT_0047f430 = -1;
          FUN_001d269c();
        }
        else if (DAT_0047f430 == -1) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d lmp_ver:%d lmp_subversion:%x\n%s","GOC",(int)lVar8,
                            (uint)param_1[9],(uint)*(ushort *)(param_1 + 0xc),"");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slmp_ver:%d lmp_subversion:%x\n",
                       local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",
                       (uint)param_1[9],(uint)*(ushort *)(param_1 + 0xc));
              (*func_printf_file)(acStack_200);
            }
            DAT_0047f430 = -8;
            FUN_001d269c();
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0x1001,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0x1001,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -8) {
          lVar8 = syscall(0xb2);
          param_1 = param_1 + 6;
          iVar6 = fprintf(pFVar2,"[%s-D] %04d Read local dev:%s%s","GOC",(int)lVar8,(char *)param_1,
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
            ptVar9 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
            _Var4 = tStack_228.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sRead local dev:%s",local_218,_Var4 / 1000
                     ,(int)lVar8,(int)lVar10,"goc  :",(char *)param_1);
            (*func_printf_file)(acStack_200);
          }
          rechange_firmware(param_1);
          cVar5 = driver_get_bt_use_enable();
          pFVar2 = _stdout;
          if (cVar5 == '\0') {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d download_patch already patch%s","GOC",(int)lVar8,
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload_patch already patch",local_218
                       ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            DAT_0047f430 = -0xb;
          }
          else {
            DAT_0047f430 = -2;
          }
          FUN_001d269c();
        }
        else if (DAT_0047f430 == -2) {
          if (*(short *)(param_1 + 3) == -1000) {
            lVar8 = syscall(0xb2);
            iVar6 = driver_get_baudrate();
            iVar6 = fprintf(pFVar2,"[%s-D] %04d set baudrate to %d succeed,update baudrate%s","GOC",
                            (int)lVar8,iVar6,"\n");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              iVar6 = driver_get_baudrate();
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %sset baudrate to %d succeed,update baudrate",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",iVar6);
              (*func_printf_file)(acStack_200);
            }
            driver_get_baudrate();
            driver_change_baudrate();
            iVar6 = driver_get_module();
            if (iVar6 != 0x8d01) {
              usleep(50000);
            }
            if (DAT_004b9cec == '\0') {
              iVar6 = driver_get_module();
              if (iVar6 == 0x8d02) {
                DAT_0047f430 = -0xd;
              }
              else {
                iVar6 = driver_get_module();
                if (iVar6 == 0x8d02) {
                  DAT_0047f430 = -3;
                }
                else {
                  DAT_0047f430 = 0;
                }
              }
            }
            else if (DAT_0047f436 == '\x03') {
              DAT_0047f430 = -4;
            }
            else {
              DAT_0047f430 = -5;
            }
            FUN_001d269c();
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc18,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc18,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -3) {
          if (*(short *)(param_1 + 3) == -0x3d2) {
            iVar6 = driver_get_module();
            if (iVar6 != 0x8d01) {
              usleep(50000);
            }
            DAT_0047f430 = 0;
            FUN_001d269c();
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc2e,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc2e,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -4) {
          if (*(short *)(param_1 + 3) == -0x393) {
            iVar6 = driver_get_module();
            pFVar2 = _stdout;
            if (iVar6 == 0x8416) {
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d after i2s bcm not set addr%s","GOC",(int)lVar8,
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter i2s bcm not set addr",local_218
                         ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              DAT_0047f430 = -10;
              FUN_001d269c();
            }
            else {
              iVar6 = driver_get_module();
              if ((((iVar6 == 0x8418) || (iVar6 = driver_get_module(), iVar6 == 0x8411)) ||
                  (iVar6 = driver_get_module(), iVar6 == 0x8414)) ||
                 (iVar6 = driver_get_module(), pFVar2 = _stdout, iVar6 == 0x8417)) {
                pFVar2 = _stdout;
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d I2S get opt addr%s","GOC",(int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sI2S get opt addr",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                usleep(500000);
                DAT_0047f430 = -9;
                FUN_001d269c();
              }
              else {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d after else i2s bcm not set addr%s","GOC",
                                (int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter else i2s bcm not set addr",
                           local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                DAT_0047f430 = -10;
                FUN_001d269c();
              }
            }
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc6d,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc6d,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -5) {
          if (*(short *)(param_1 + 3) == -0x3e4) {
            iVar6 = driver_get_module();
            pFVar2 = _stdout;
            if (iVar6 == 0x8416) {
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d after sco bcm not set addr%s","GOC",(int)lVar8,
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter sco bcm not set addr",local_218
                         ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              DAT_0047f430 = -10;
              FUN_001d269c();
            }
            else {
              iVar6 = driver_get_module();
              if ((((iVar6 == 0x8418) || (iVar6 = driver_get_module(), iVar6 == 0x8411)) ||
                  (iVar6 = driver_get_module(), iVar6 == 0x8414)) ||
                 (iVar6 = driver_get_module(), iVar6 == 0x8417)) {
                pFVar2 = _stdout;
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d SCO get opt addr%s","GOC",(int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sSCO get opt addr",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                DAT_0047f430 = -9;
                FUN_001d269c();
              }
              else {
                iVar6 = driver_get_module();
                pFVar2 = _stdout;
                if (iVar6 == 0x8415) {
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-D] %04d after sco config set iis%s","GOC",(int)lVar8,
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter sco config set iis",
                             local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_0047f430 = -4;
                  FUN_001d269c();
                }
                else {
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-D] %04d after sco else bcm not set addr%s","GOC",
                                  (int)lVar8,"\n");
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter sco else bcm not set addr",
                             local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_0047f430 = -10;
                  FUN_001d269c();
                }
              }
            }
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc1c,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc1c,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -0xb) {
          local_238 = 0;
          local_230 = (ulong)local_230._5_3_ << 0x28;
          for (iVar6 = 0; pFVar2 = _stdout, iVar6 < 6; iVar6 = iVar6 + 1) {
            sVar12 = strlen((char *)&local_238);
            sprintf((char *)((long)&local_238 + sVar12),"%02x",(ulong)param_1[(long)(5 - iVar6) + 6]
                   );
          }
          lVar8 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-D] %04d check_type:0x%x%s","GOC",(int)lVar8,check_type,"\n");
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
            ptVar9 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
            _Var4 = tStack_228.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scheck_type:0x%x",local_218,_Var4 / 1000,
                     (int)lVar8,(int)lVar10,"goc  :",check_type);
            (*func_printf_file)(acStack_200);
          }
          if (check_type != 0xfe) {
            cVar5 = is_goodocom_dev(&local_238,0);
            pFVar2 = _stdout;
            if (cVar5 == '\0') {
              iVar6 = transport_start_inter_auth(0xa1);
              pFVar3 = _stderr;
              pFVar2 = _stdout;
              if (iVar6 == 0x1a) {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d suc1%s","GOC",(int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssuc1",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                DAT_004b9ced = '\x01';
              }
              else {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar3,"[%s-E] %04d fail4%s","GOC",(int)lVar8,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  _Var4 = tStack_228.tv_usec;
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfail4",local_218,_Var4 / 1000,
                           (int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                iVar6 = driver_get_module();
                pFVar2 = _stderr;
                if (iVar6 != 0x8415) {
                  do {
                    usleep(200000);
                  } while( true );
                }
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-E] %04d other dev test%s","GOC",(int)lVar8,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother dev test",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                g_set_same_addr = '\x01';
              }
            }
            else {
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d hci get ok%s","GOC",(int)lVar8,"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shci get ok",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
          }
          if ((DAT_004b9ced == '\x01') || (g_set_same_addr != '\0')) {
            DAT_0047f430 = -7;
            FUN_001d269c();
          }
          else {
            if (DAT_004b9ce0 != 0) {
              (**(code **)(g_profile_func + 0xf0))(DAT_004b9ce0,0,0);
              DAT_004b9ce0 = 0;
            }
            patch_done = 1;
            DAT_004b9ce4 = 0;
          }
          if (DAT_004b9cd0 != 0) {
            driver_CsrPmemFree();
          }
          DAT_004b9cd0 = 0;
          DAT_004b9cd8 = 0;
        }
        else if (DAT_0047f430 == -6) {
          if (*(short *)(param_1 + 3) == -0x382) {
            iVar6 = driver_get_module();
            pFVar2 = _stdout;
            if (iVar6 == 0x8416) {
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d after wbs bcm not set addr%s","GOC",(int)lVar8,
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter wbs bcm not set addr",local_218
                         ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              DAT_0047f430 = -10;
              FUN_001d269c();
            }
            else {
              iVar6 = driver_get_module();
              if (((iVar6 == 0x8418) || (iVar6 = driver_get_module(), iVar6 == 0x8411)) ||
                 ((iVar6 = driver_get_module(), iVar6 == 0x8414 ||
                  (iVar6 = driver_get_module(), pFVar2 = _stdout, iVar6 == 0x8417)))) {
                pFVar2 = _stdout;
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d wbs get opt addr%s","GOC",(int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %swbs get opt addr",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                usleep(500000);
                DAT_0047f430 = -9;
                FUN_001d269c();
              }
              else {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d after eles wbs bcm not set addr%s","GOC",
                                (int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %safter eles wbs bcm not set addr",
                           local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                DAT_0047f430 = -10;
                FUN_001d269c();
              }
            }
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc7e,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc7e,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -9) {
          local_250[0] = 0;
          local_250[1] = 0;
          local_250[2] = 0;
          local_250[3] = 0;
          local_250[4] = 0;
          local_250[5] = 0;
          local_238 = 0;
          local_230 = 0;
          iVar6 = driver_get_module();
          if ((iVar6 == 0x8414) || (iVar6 = driver_get_module(), iVar6 == 0x8417)) {
            local_248[0] = '\0';
            local_248[1] = '\0';
            local_248[2] = '\0';
            local_248[3] = '\0';
            local_248[4] = '\0';
            local_248[5] = '\0';
            local_248[6] = '\0';
            local_248[7] = '\0';
            local_248[8] = '\0';
            local_248[9] = '\0';
            local_248[10] = '\0';
            local_248[0xb] = '\0';
            local_248[0xc] = 0;
            local_250[0] = (byte)*(undefined4 *)(param_1 + 10);
            local_250[1] = (byte)((uint)*(undefined4 *)(param_1 + 10) >> 8);
            uVar1 = *(undefined4 *)(param_1 + 0xc);
            local_250[2] = (byte)uVar1;
            local_250[3] = (byte)((uint)uVar1 >> 8);
            local_250[4] = (byte)((uint)uVar1 >> 0x10);
            local_250[5] = (byte)((uint)uVar1 >> 0x18);
            for (iVar6 = 0; pFVar2 = _stdout, iVar6 < 6; iVar6 = iVar6 + 1) {
              sVar12 = strlen(local_248);
              sprintf(local_248 + sVar12,"%02x",(ulong)local_250[5 - iVar6]);
            }
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d 335 BD read addr:%02x:%02x:%02x:%02x:%02x:%02x%s",
                            "GOC",(int)lVar8,(uint)local_250[0],(uint)local_250[1],
                            (uint)local_250[2],(uint)local_250[3],(uint)local_250[4],
                            (uint)local_250[5],"\n");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              _Var4 = tStack_228.tv_usec;
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %s335 BD read addr:%02x:%02x:%02x:%02x:%02x:%02x",local_218
                       ,_Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)local_250[0],
                       (uint)local_250[1],(uint)local_250[2],(uint)local_250[3],(uint)local_250[4],
                       (uint)local_250[5]);
              (*func_printf_file)(acStack_200);
            }
            cVar5 = is_goodocom_dev(local_248,0);
            if (cVar5 == '\0') {
              iVar6 = transport_start_inter_auth(0xa1);
              pFVar3 = _stderr;
              pFVar2 = _stdout;
              if (iVar6 != 0x1a) {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar3,"[%s-E] %04d fail0%s","GOC",(int)lVar8,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  _Var4 = tStack_228.tv_usec;
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfail0",local_218,_Var4 / 1000,
                           (int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                iVar6 = driver_get_module();
                pFVar2 = _stderr;
                if (iVar6 != 0x8415) {
                  do {
                    usleep(200000);
                  } while( true );
                }
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-E] %04d other dev test%s","GOC",(int)lVar8,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother dev test",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                g_set_same_addr = 1;
                return;
              }
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d suc2%s","GOC",(int)lVar8,"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                _Var4 = tStack_228.tv_usec;
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssuc2",local_218,_Var4 / 1000,
                         (int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              DAT_004b9ced = '\x01';
            }
            pFVar2 = _stdout;
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d BD opt get ok%s","GOC",(int)lVar8,"\n");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              _Var4 = tStack_228.tv_usec;
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sBD opt get ok",local_218,_Var4 / 1000,
                       (int)lVar8,(int)lVar10,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            iVar6 = driver_get_module();
            pFVar2 = _stdout;
            if (iVar6 == 0x8418) {
              local_248[0] = '\0';
              local_248[1] = '\0';
              local_248[2] = '\0';
              local_248[3] = '\0';
              local_248[4] = '\0';
              local_248[5] = '\0';
              local_248[6] = '\0';
              local_248[7] = '\0';
              local_248[8] = '\0';
              local_248[9] = '\0';
              local_248[10] = '\0';
              local_248[0xb] = '\0';
              local_248[0xc] = 0;
              local_250[0] = (byte)*(undefined4 *)(param_1 + 10);
              local_250[1] = (byte)((uint)*(undefined4 *)(param_1 + 10) >> 8);
              uVar1 = *(undefined4 *)(param_1 + 0xc);
              local_250[2] = (byte)uVar1;
              local_250[3] = (byte)((uint)uVar1 >> 8);
              local_250[4] = (byte)((uint)uVar1 >> 0x10);
              local_250[5] = (byte)((uint)uVar1 >> 0x18);
              local_238 = *(undefined8 *)(param_1 + 0x10);
              local_230 = *(long *)(param_1 + 0x18);
              for (iVar6 = 0; pFVar2 = _stdout, iVar6 < 6; iVar6 = iVar6 + 1) {
                sVar12 = strlen(local_248);
                sprintf(local_248 + sVar12,"%02x",(ulong)local_250[5 - iVar6]);
              }
              local_250[0] = (byte)*(undefined4 *)(param_1 + 10);
              local_250[1] = (byte)((uint)*(undefined4 *)(param_1 + 10) >> 8);
              uVar1 = *(undefined4 *)(param_1 + 0xc);
              local_250[2] = (byte)uVar1;
              local_250[3] = (byte)((uint)uVar1 >> 8);
              local_250[4] = (byte)((uint)uVar1 >> 0x10);
              local_250[5] = (byte)((uint)uVar1 >> 0x18);
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d ce BD read addr:%02x:%02x:%02x:%02x:%02x:%02x%s",
                              "GOC",(int)lVar8,(uint)local_250[0],(uint)local_250[1],
                              (uint)local_250[2],(uint)local_250[3],(uint)local_250[4],
                              (uint)local_250[5],"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                _Var4 = tStack_228.tv_usec;
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,
                         "%s.%ld %04d %04d %sce BD read addr:%02x:%02x:%02x:%02x:%02x:%02x",
                         local_218,_Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)local_250[0],
                         (uint)local_250[1],(uint)local_250[2],(uint)local_250[3],(uint)local_250[4]
                         ,(uint)local_250[5]);
                (*func_printf_file)(acStack_200);
              }
              cVar5 = is_goodocom_dev(local_250,&local_238);
              if (cVar5 == '\0') {
                iVar6 = driver_get_module();
                pFVar2 = _stderr;
                if (iVar6 == 0x8418) {
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-E] %04d other dev test2%s","GOC",(int)lVar8,"\n");
                  iVar6 = driver_get_log_level(iVar6);
                  if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    _Var4 = tStack_228.tv_usec;
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother dev test2",local_218,
                             _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  patch_set_check_value(0xdacc);
                  puVar13 = (undefined4 *)get_server_addr();
                  local_250[0] = (byte)*puVar13;
                  local_250[1] = (byte)((uint)*puVar13 >> 8);
                  uVar1 = *(undefined4 *)((long)puVar13 + 2);
                  local_250[2] = (byte)uVar1;
                  local_250[3] = (byte)((uint)uVar1 >> 8);
                  local_250[4] = (byte)((uint)uVar1 >> 0x10);
                  local_250[5] = (byte)((uint)uVar1 >> 0x18);
                }
                else {
                  iVar6 = transport_start_inter_auth(0xa1);
                  pFVar3 = _stderr;
                  pFVar2 = _stdout;
                  if (iVar6 != 0x1a) {
                    lVar8 = syscall(0xb2);
                    iVar6 = fprintf(pFVar3,"[%s-E] %04d fail0%s","GOC",(int)lVar8,"\n");
                    iVar6 = driver_get_log_level(iVar6);
                    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                      ptVar9 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                      _Var4 = tStack_228.tv_usec;
                      lVar8 = syscall(0xb2);
                      lVar10 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfail0",local_218,_Var4 / 1000,
                               (int)lVar8,(int)lVar10,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    iVar6 = driver_get_module();
                    pFVar2 = _stderr;
                    if (iVar6 != 0x8415) {
                      do {
                        usleep(200000);
                      } while( true );
                    }
                    lVar8 = syscall(0xb2);
                    iVar6 = fprintf(pFVar2,"[%s-E] %04d other dev test%s","GOC",(int)lVar8,"\n");
                    iVar6 = driver_get_log_level(iVar6);
                    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                      ptVar9 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                      lVar8 = syscall(0xb2);
                      lVar10 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother dev test",local_218,
                               tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    g_set_same_addr = 1;
                    return;
                  }
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-D] %04d suc2%s","GOC",(int)lVar8,"\n");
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    _Var4 = tStack_228.tv_usec;
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssuc2",local_218,_Var4 / 1000,
                             (int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_004b9ced = '\x01';
                }
              }
              else {
                for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
                  local_250[iVar6] = param_1[(long)(5 - iVar6) + 10];
                }
              }
              pFVar2 = _stdout;
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d BD opt get ok%s","GOC",(int)lVar8,"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                _Var4 = tStack_228.tv_usec;
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sBD opt get ok",local_218,_Var4 / 1000
                         ,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
            else {
              local_250[0] = (byte)*(undefined4 *)(param_1 + 9);
              local_250[1] = (byte)((uint)*(undefined4 *)(param_1 + 9) >> 8);
              uVar1 = *(undefined4 *)(param_1 + 0xb);
              local_250[2] = (byte)uVar1;
              local_250[3] = (byte)((uint)uVar1 >> 8);
              local_250[4] = (byte)((uint)uVar1 >> 0x10);
              local_250[5] = (byte)((uint)uVar1 >> 0x18);
              local_238 = *(undefined8 *)(param_1 + 0xf);
              local_230 = *(long *)(param_1 + 0x17);
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d otp read addr:%02x:%02x:%02x:%02x:%02x:%02x%s",
                              "GOC",(int)lVar8,(uint)local_250[0],(uint)local_250[1],
                              (uint)local_250[2],(uint)local_250[3],(uint)local_250[4],
                              (uint)local_250[5],"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                _Var4 = tStack_228.tv_usec;
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,
                         "%s.%ld %04d %04d %sotp read addr:%02x:%02x:%02x:%02x:%02x:%02x",local_218,
                         _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)local_250[0],
                         (uint)local_250[1],(uint)local_250[2],(uint)local_250[3],(uint)local_250[4]
                         ,(uint)local_250[5]);
                (*func_printf_file)(acStack_200);
              }
              print_hex(&DAT_0033c6c8,&local_238,0x10);
              cVar5 = is_goodocom_dev(local_250,&local_238);
              pFVar2 = _stdout;
              if (cVar5 == '\0') {
                iVar6 = transport_start_inter_auth(0xa1);
                pFVar3 = _stderr;
                pFVar2 = _stdout;
                if (iVar6 == 0x1a) {
                  DAT_004b9ced = '\x01';
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-D] %04d suc3%s","GOC",(int)lVar8,"\n");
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    _Var4 = tStack_228.tv_usec;
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssuc3",local_218,_Var4 / 1000,
                             (int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                }
                else {
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar3,"[%s-E] %04d fail2%s","GOC",(int)lVar8,"\n");
                  iVar6 = driver_get_log_level(iVar6);
                  if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    _Var4 = tStack_228.tv_usec;
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfail2",local_218,_Var4 / 1000,
                             (int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  iVar6 = driver_get_module();
                  pFVar2 = _stderr;
                  if (iVar6 != 0x8415) {
                    do {
                      usleep(200000);
                    } while( true );
                  }
                  lVar8 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-E] %04d other dev test%s","GOC",(int)lVar8,"\n");
                  iVar6 = driver_get_log_level(iVar6);
                  if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
                    ptVar9 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                    _Var4 = tStack_228.tv_usec;
                    lVar8 = syscall(0xb2);
                    lVar10 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother dev test",local_218,
                             _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  g_set_same_addr = '\x01';
                }
              }
              else {
                lVar8 = syscall(0xb2);
                iVar6 = fprintf(pFVar2,"[%s-D] %04d opt get ok ex%s","GOC",(int)lVar8,"\n");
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  _Var4 = tStack_228.tv_usec;
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopt get ok ex",local_218,
                           _Var4 / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
              }
            }
          }
          pFVar2 = _stdout;
          if (((local_250[5] == 0xd4) && (local_250[4] == 0x9d)) && (local_250[3] == 0x9d)) {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d pub%s","GOC",(int)lVar8,"\n");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spub",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            local_250[4] = 0xd;
            local_250[5] = 2;
          }
          DAT_0047f430 = -7;
          FUN_001d25bc(0xfffffc01,6,local_250);
        }
        else if (DAT_0047f430 == -7) {
          if (*(short *)(param_1 + 3) == -0x3ff) {
            patch_done = 1;
            DAT_004b9ce4 = 0;
            if (DAT_004b9cd0 != 0) {
              driver_CsrPmemFree();
            }
            DAT_004b9cd0 = 0;
            DAT_004b9cd8 = 0;
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0xfc01,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0xfc01,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -10) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            if (DAT_004b9ce0 != 0) {
              (**(code **)(g_profile_func + 0xf0))(DAT_004b9ce0,0,0);
              DAT_004b9ce0 = 0;
            }
            pFVar2 = _stdout;
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d patch done:lmp version=%04x%s","GOC",(int)lVar8,
                            (uint)*(ushort *)(param_1 + 0xc),"\n");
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch done:lmp version=%04x",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",
                       (uint)*(ushort *)(param_1 + 0xc));
              (*func_printf_file)(acStack_200);
            }
            DAT_0047f430 = -0xb;
            FUN_001d269c();
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s","GOC",
                            (int)lVar8,0x1001,(uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",0x1001,
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (DAT_0047f430 == -0xd) {
          if (DAT_004b9ce0 != 0) {
            (**(code **)(g_profile_func + 0xf0))(DAT_004b9ce0,0,0);
            DAT_004b9ce0 = 0;
          }
          DAT_0047f430 = -3;
          FUN_001d269c();
        }
        else {
          if (DAT_0047f430 < 0) {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:cur_index=%d\n%s","GOC",(int)lVar8,
                            DAT_0047f430,"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:cur_index=%d\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",DAT_0047f430);
              (*func_printf_file)(acStack_200);
            }
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
          if (*(short *)(param_1 + 3) == -0x3b4 || *(short *)(param_1 + 3) == -0x3b2) {
            iVar6 = driver_get_module();
            if (((iVar6 == 0x8d02) && (*(short *)(param_1 + 3) == -0x3b2)) && (DAT_004b9cf0 == 0)) {
              DAT_004b9cf0 = 1;
              DAT_0047f430 = DAT_0047f430 + 1;
            }
            else if (*(short *)(param_1 + 3) == -0x3b2) {
              DAT_004b9cec = '\x01';
              driver_get_init_baudrate();
              driver_change_baudrate();
              iVar6 = driver_get_module();
              if (iVar6 != 0x8d01) {
                usleep(100000);
              }
              pFVar2 = _stdout;
              DAT_0047f430 = -2;
              lVar8 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d patch done,change baudrate 20220801%s","GOC",
                              (int)lVar8,"\n");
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
                ptVar9 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch done,change baudrate 20220801",
                         local_218,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
            else {
              DAT_0047f430 = DAT_0047f430 + 1;
            }
            FUN_001d269c();
          }
          else {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error:received:%04x\n%s","GOC",(int)lVar8,
                            (uint)*(ushort *)(param_1 + 3),"");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
              ptVar9 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:received:%04x\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",
                       (uint)*(ushort *)(param_1 + 3));
              (*func_printf_file)(acStack_200);
            }
          }
        }
      }
      else {
        lVar8 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-E] %04d patch error,received status:%02x,cmd=%04x\n%s","GOC",
                        (int)lVar8,(uint)param_1[5],(uint)*(ushort *)(param_1 + 3),"");
        iVar6 = driver_get_log_level(iVar6);
        if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
          ptVar9 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error,received status:%02x,cmd=%04x\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)param_1[5],
                   (uint)*(ushort *)(param_1 + 3));
          (*func_printf_file)(acStack_200);
        }
        FUN_001d269c();
      }
    }
    else {
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d patch:error event:%x\n%s","GOC",(int)lVar8,(uint)*param_1,
                      "");
      iVar6 = driver_get_log_level(iVar6);
      if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch:error event:%x\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  return;
}

