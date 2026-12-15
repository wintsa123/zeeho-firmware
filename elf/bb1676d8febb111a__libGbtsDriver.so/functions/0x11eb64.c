// 功能：功能未能确认；可见对 MTK_GetChipID、syscall 的调用。
// rea decompile_all
// name: FUN_0011eb64
// address: 0x11eb64
// body: available
// range: 0x11eb64-0x11f503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011eb64(undefined8 param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  FILE *pFVar4;
  FILE *param0;
  __suseconds_t _Var5;
  int iVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  size_t sVar11;
  ulong uVar12;
  char *__s1;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  timeval tStack_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  char acStack_23a [2];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined2 local_208;
  char acStack_202 [2];
  ulong local_200 [6];
  undefined2 local_1d0;
  
  if (((uint)((ulong)param_1 >> 8) & 0xf) == 3) {
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    local_208 = 0;
    while ((char)local_238 == '\0') {
      MTK_GetChipID(&local_238);
      FUN_0011bae8(&local_238);
      param0 = _stderr;
      pFVar4 = _stdout;
      if ((char)local_238 == '\0') {
        lVar8 = syscall(0xb2);
        iVar6 = fprintf(param0,"[%s-E] %04d no mtk chip%s","gocpwd",(int)lVar8,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_250 = 0;
          uStack_248 = 0;
          local_240 = 0;
          gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_260.tv_sec);
          strftime((char *)&local_250,0x14,"%Y-%m-%d %T",ptVar9);
          _Var5 = tStack_260.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)local_200,0x1ff,"%s.%ld %04d %04d %sno mtk chip",(char *)&local_250,
                   _Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(local_200);
        }
        usleep(500000);
      }
      else {
        lVar8 = syscall(0xb2);
        iVar6 = fprintf(pFVar4,"[%s-D] %04d --->addr MTK chip:%s%s","gocpwd",(int)lVar8,
                        (char *)&local_238,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_250 = 0;
          uStack_248 = 0;
          local_240 = 0;
          gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_260.tv_sec);
          strftime((char *)&local_250,0x14,"%Y-%m-%d %T",ptVar9);
          _Var5 = tStack_260.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)local_200,0x1ff,"%s.%ld %04d %04d %s--->addr MTK chip:%s",
                   (char *)&local_250,_Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :",
                   (char *)&local_238);
          (*func_printf_file)(local_200);
        }
        local_200[0] = 0;
        local_200[1] = 0;
        local_200[2] = 0;
        local_200[3] = 0;
        local_200[4] = 0;
        local_200[5] = 0;
        local_1d0 = 0;
        local_250 = local_250 & 0xffff000000000000;
        strcpy((char *)local_200,(char *)&local_238);
        for (iVar6 = 0; iVar6 < 4; iVar6 = iVar6 + 1) {
          sVar11 = strlen((char *)local_200);
          lVar8 = (long)(int)sVar11 + -2;
          uVar12 = strtoul((char *)((long)local_200 + lVar8),(char **)0x0,0x10);
          acStack_23a[(long)iVar6 + -0x16] = (char)uVar12;
          *(char *)((long)local_200 + lVar8) = '\0';
        }
        g_serverBt_addr = 0;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_250._3_1_;
        DAT_0047e9e3 = local_250._2_1_;
        DAT_0047e9e4 = local_250._1_1_;
        DAT_0047e9e5 = (byte)local_250;
      }
    }
  }
  else {
    sVar11 = strlen((char *)&DAT_0047f720);
    if (4 < sVar11) {
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_208 = 0;
      local_278 = 0;
      strncpy((char *)&local_238,(char *)&DAT_0047f720,0x31);
      __s1 = (char *)driver_get_customer_id();
      iVar6 = strcmp(__s1,"NWD_RK3562_ANDROID13_8800D40");
      if (((iVar6 == 0) || (iVar6 = strcmp(__s1,"TIANJITONG_DQ56_A15_8800D80"), iVar6 == 0)) ||
         (sVar11 = strlen((char *)&local_238), 0x19 < sVar11)) {
        pFVar4 = _stdout;
        local_270 = 0;
        uStack_268 = 0;
        lVar8 = syscall(0xb2);
        iVar6 = fprintf(pFVar4,"[%s-D] %04d md5 addr%s","gocpwd",(int)lVar8,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_250 = 0;
          uStack_248 = 0;
          local_240 = 0;
          gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_260.tv_sec);
          strftime((char *)&local_250,0x14,"%Y-%m-%d %T",ptVar9);
          _Var5 = tStack_260.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf((char *)local_200,0x1ff,"%s.%ld %04d %04d %smd5 addr",(char *)&local_250,
                   _Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(local_200);
        }
        sVar11 = strlen((char *)&local_238);
        GOC_MD5(&local_270,&local_238,sVar11 & 0xffffffff);
        local_278 = (undefined4)local_270;
      }
      else {
        for (iVar6 = 0; iVar6 < 4; iVar6 = iVar6 + 1) {
          sVar11 = strlen((char *)&local_238);
          iVar7 = (int)sVar11;
          bVar1 = acStack_23a[(long)(iVar7 + -2) + 2];
          if ((byte)(bVar1 + 0x9f) < 6) {
            bVar3 = true;
          }
          else if ((byte)(bVar1 + 0xbf) < 6) {
            bVar3 = true;
          }
          else if ((byte)(bVar1 - 0x30) < 10) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (bVar3) {
            cVar2 = acStack_23a[(long)(iVar7 + -1) + 2];
            if ((byte)(cVar2 + 0x9fU) < 6) {
              bVar3 = true;
            }
            else if ((byte)(cVar2 + 0xbfU) < 6) {
              bVar3 = true;
            }
            else if ((byte)(cVar2 - 0x30U) < 10) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if (!bVar3) goto LAB_0011f190;
            uVar12 = strtoul(acStack_23a + iVar7,(char **)0x0,0x10);
            acStack_23a[(long)iVar6 + -0x3e] = (char)uVar12;
          }
          else {
LAB_0011f190:
            if ((byte)(bVar1 + 0x9f) < 6) {
              bVar3 = true;
            }
            else if ((byte)(bVar1 + 0xbf) < 6) {
              bVar3 = true;
            }
            else if ((byte)(bVar1 - 0x30) < 10) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if (bVar3) {
              local_200[0] = CONCAT71((int7)(local_200[0] >> 8),bVar1) & 0xffffffffff0000ff;
              uVar12 = strtoul((char *)local_200,(char **)0x0,0x10);
              acStack_23a[(long)iVar6 + -0x3e] = (char)(((uint)uVar12 & 0xf) << 4);
            }
            else {
              acStack_23a[(long)iVar6 + -0x3e] = (bVar1 % 10) * '\x10';
            }
            bVar1 = acStack_23a[(long)(iVar7 + -1) + 2];
            if ((byte)(bVar1 + 0x9f) < 6) {
              bVar3 = true;
            }
            else if ((byte)(bVar1 + 0xbf) < 6) {
              bVar3 = true;
            }
            else if ((byte)(bVar1 - 0x30) < 10) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if (bVar3) {
              local_200[0] = CONCAT71((int7)(local_200[0] >> 8),bVar1) & 0xffffffffff0000ff;
              uVar12 = strtoul((char *)local_200,(char **)0x0,0x10);
              acStack_23a[(long)iVar6 + -0x3e] = (char)uVar12 + acStack_23a[(long)iVar6 + -0x3e];
            }
            else {
              acStack_23a[(long)iVar6 + -0x3e] = bVar1 % 10 + acStack_23a[(long)iVar6 + -0x3e];
            }
          }
          acStack_23a[iVar7] = '\0';
        }
      }
      pFVar4 = _stdout;
      g_serverBt_addr = 2;
      DAT_0047e9e1 = 0xd;
      DAT_0047e9e2 = local_278._3_1_;
      DAT_0047e9e3 = local_278._2_1_;
      DAT_0047e9e4 = local_278._1_1_;
      DAT_0047e9e5 = (byte)local_278;
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar4,
                      "[%s-D] %04d addr sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                      ,"gocpwd",(int)lVar8,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                      (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                      (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_250 = 0;
        uStack_248 = 0;
        local_240 = 0;
        gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_260.tv_sec);
        strftime((char *)&local_250,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf((char *)local_200,0x1ff,
                 "%s.%ld %04d %04d %saddr sn local address :%02x %02x %02x %02x %02x %02x %02x %02x "
                 ,(char *)&local_250,tStack_260.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",
                 (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                 (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
        (*func_printf_file)(local_200);
      }
    }
  }
  return;
}

