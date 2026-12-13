// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_0013312c
// address: 0x13312c
// body: available
// range: 0x13312c-0x138007 inclusive
// range: 0x1380bc-0x13baa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134060 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x137564 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138004 to 0x15177c FUN_0015177c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00137874) */
/* WARNING: Removing unreachable block (ram,0x00137898) */
/* WARNING: Removing unreachable block (ram,0x0013789c) */
/* WARNING: Removing unreachable block (ram,0x001378ec) */
/* WARNING: Removing unreachable block (ram,0x001378fc) */
/* WARNING: Removing unreachable block (ram,0x001375b8) */
/* WARNING: Removing unreachable block (ram,0x001375dc) */
/* WARNING: Removing unreachable block (ram,0x001375e0) */
/* WARNING: Removing unreachable block (ram,0x00137630) */
/* WARNING: Removing unreachable block (ram,0x00137640) */
/* WARNING: Removing unreachable block (ram,0x001332d4) */
/* WARNING: Removing unreachable block (ram,0x001332f8) */
/* WARNING: Removing unreachable block (ram,0x001332fc) */
/* WARNING: Removing unreachable block (ram,0x0013334c) */
/* WARNING: Removing unreachable block (ram,0x0013335c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013312c(void)

{
  byte bVar1;
  bool bVar2;
  uchar uVar3;
  uchar uVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  char cVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  tm *ptVar13;
  long lVar14;
  size_t sVar15;
  ulong uVar16;
  long lVar17;
  char *pcVar18;
  ssize_t sVar19;
  FILE *pFVar20;
  time_t tVar21;
  byte local_aa8 [8];
  undefined8 local_aa0;
  undefined1 local_a98;
  char acStack_a92 [2];
  timeval local_a90;
  timeval local_a80;
  undefined4 local_a70;
  char cStack_a69;
  undefined8 local_a68;
  undefined8 uStack_a60;
  ulong local_a58;
  undefined8 uStack_a50;
  undefined8 local_a48;
  undefined8 uStack_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  undefined8 local_a28;
  undefined8 uStack_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  undefined4 local_a08;
  char acStack_86a [2];
  ulong local_868 [6];
  undefined2 local_838;
  char acStack_468 [1128];
  
  pFVar5 = _stdout;
  lVar12 = syscall(0xb2);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d ----------hardware------------:%s%s","gocpwd",(int)lVar12,
                  (char *)&DAT_0047f788,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s----------hardware------------:%s",
             (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788)
    ;
    (*func_printf_file)(local_868);
  }
  iVar9 = get_enc_pwdtype();
  if (0x100 < iVar9) {
    get_enc_pwdtype();
    FUN_0011fb94();
    return;
  }
  iVar9 = get_enc_pwdtype();
  if (iVar9 == 0xb8) {
    DAT_0047f788 = '\0';
    DAT_0047f789 = 0;
    uRam000000000047f78a = 0;
    _DAT_0047f78f = 0;
    DAT_0047f790._3_4_ = 0;
    ram0x0047f797 = 0;
    DAT_0047f798._3_5_ = 0;
    DAT_0047f7a0 = 0;
    DAT_0047f7a8 = 0;
    DAT_0047f7b0 = 0;
    DAT_0047f7b8 = 0;
    DAT_0047f7c0 = 0;
    DAT_0047f7c8 = 0;
    DAT_0047f7d0 = 0;
    DAT_0047f7d8 = 0;
    DAT_0047f7e0 = 0;
    DAT_0047f7e8 = 0;
    while (pFVar20 = _stderr, pFVar5 = _stdout, DAT_0047f788 == '\0') {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar20,"[%s-E] %04d no sn 8 add ro%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add ro",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
      usleep(500000);
    }
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d netsoft get hardware ok%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if (iVar9 < 2) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snetsoft get hardware ok",(char *)&local_a68
             ,local_a80.tv_usec / 1000,(int)lVar12,(int)lVar14,"goc  :");
    (*func_printf_file)(local_868);
    return;
  }
  iVar9 = get_enc_pwdtype();
  if (iVar9 == 0xc1) {
    iVar9 = driver_get_module();
    if (iVar9 < 0x8413) {
      if (iVar9 < 0x8410) {
        if (iVar9 == 0x800f) {
LAB_00133880:
          iVar9 = 2;
        }
        else if (iVar9 < 0x8010) {
          if (iVar9 < 0x800b) {
            if (iVar9 < 0x8009) {
              if (0x7fff < iVar9) {
                if (iVar9 < 0x8003) {
LAB_00133878:
                  iVar9 = 1;
                  goto LAB_00133914;
                }
                if (0x8006 < iVar9) goto LAB_00133880;
              }
LAB_00133908:
              iVar9 = 0;
            }
            else {
              iVar9 = 4;
            }
          }
          else if (iVar9 == 0x800d) {
            iVar9 = 2;
          }
          else {
            if (iVar9 < 0x800e) {
              if (iVar9 == 0x800c) goto LAB_00133878;
              goto LAB_00133908;
            }
LAB_00133898:
            iVar9 = 2;
          }
        }
        else {
          if (0x8208 < iVar9) {
            if (0x8209 < iVar9) {
              if (iVar9 < 0x820e) goto LAB_00133910;
              if (iVar9 - 0x8301U < 3) {
                iVar9 = 6;
                goto LAB_00133914;
              }
            }
            goto LAB_00133908;
          }
          if (iVar9 < 0x8201) {
            if (iVar9 == 0x80f1) {
              iVar9 = 7;
            }
            else {
              if (iVar9 != 0x8102) {
                if (iVar9 == 0x8010) goto LAB_00133898;
                goto LAB_00133908;
              }
              iVar9 = 8;
            }
          }
          else {
LAB_00133910:
            iVar9 = 3;
          }
        }
      }
      else {
LAB_001338a0:
        iVar9 = 5;
      }
    }
    else if (iVar9 == 0x8801) {
      iVar9 = 0xb;
    }
    else {
      if (iVar9 < 0x8802) {
        if (iVar9 == 0x8418) goto LAB_001338a0;
        if (iVar9 < 0x8419) {
          if (0x8413 < iVar9) {
            if (iVar9 < 0x8416) {
              iVar9 = 5;
              goto LAB_00133914;
            }
            if (iVar9 == 0x8416) goto LAB_001338a0;
          }
        }
        else {
          if (iVar9 == 0x8601) {
            iVar9 = 9;
            goto LAB_00133914;
          }
          if (iVar9 < 0x8602) {
            if (iVar9 == 0x8501) goto LAB_00133878;
          }
          else if (iVar9 - 0x8701U < 4) {
            iVar9 = 10;
            goto LAB_00133914;
          }
        }
        goto LAB_00133908;
      }
      if (0x8c03 < iVar9) {
        if (0x8d00 < iVar9) {
          if (iVar9 < 0x8d03) goto LAB_001338f8;
          if (iVar9 == 0x8e01) {
            iVar9 = 0xf;
            goto LAB_00133914;
          }
        }
        goto LAB_00133908;
      }
      if (iVar9 < 0x8c01) {
        if (iVar9 < 0x8a03) {
          if (iVar9 < 0x8a01) {
            if (iVar9 != 0x8901) goto LAB_00133908;
            iVar9 = 0xc;
          }
          else {
            iVar9 = 0xd;
          }
        }
        else {
          if (iVar9 != 0x8b01) goto LAB_00133908;
          iVar9 = 0xe;
        }
      }
      else {
LAB_001338f8:
        iVar9 = 5;
      }
    }
LAB_00133914:
    if (iVar9 == 4) {
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = 0;
      uStack_a50 = 0;
      local_a48 = 0;
      uStack_a40 = 0;
      local_a38 = 0;
      uStack_a30 = 0;
      local_a28 = 0;
      uStack_a20 = 0;
      local_a18 = 0;
      uStack_a10 = 0;
      local_a08 = 0;
      MTK_GetChipID(&local_a68);
      pFVar5 = _stderr;
      if ((char)local_a68 != '\0') {
        sVar15 = strlen((char *)&local_a68);
        if (*(char *)((long)&local_a68 + (sVar15 - 1)) == '\n') {
          *(char *)((long)&local_a68 + (sVar15 - 1)) = '\0';
        }
        strcpy((char *)&DAT_0047f788,(char *)&local_a68);
        pFVar5 = _stdout;
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d --->MTK chip1:%s%s","gocpwd",(int)lVar12,
                        (char *)&DAT_0047f788,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a80.tv_sec = 0;
          local_a80.tv_usec = 0;
          local_a70 = 0;
          gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a90.tv_sec);
          strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s--->MTK chip1:%s",(char *)&local_a80,
                   CONCAT62(local_a90.tv_usec._2_6_,
                            CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
                   (int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
          (*func_printf_file)(local_868);
        }
        local_868[0] = 0;
        local_868[1] = 0;
        local_868[2] = 0;
        local_868[3] = 0;
        local_868[4] = 0;
        local_868[5] = 0;
        local_838 = 0;
        local_a80.tv_sec = local_a80.tv_sec & 0xffff000000000000;
        strcpy((char *)local_868,(char *)&DAT_0047f788);
        for (iVar9 = 0; iVar9 < 4; iVar9 = iVar9 + 1) {
          sVar15 = strlen((char *)local_868);
          lVar12 = (long)(int)sVar15 + -2;
          uVar16 = strtoul((char *)((long)local_868 + lVar12),(char **)0x0,0x10);
          *(char *)((long)&local_a80.tv_sec + (long)iVar9) = (char)uVar16;
          *(char *)((long)local_868 + lVar12) = '\0';
        }
        g_serverBt_addr = 0;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_a80.tv_sec._3_1_;
        DAT_0047e9e3 = local_a80.tv_sec._2_1_;
        DAT_0047e9e4 = local_a80.tv_sec._1_1_;
        DAT_0047e9e5 = (char)local_a80.tv_sec;
        return;
      }
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d first no mtk chip%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
        lVar12 = CONCAT62(local_a90.tv_usec._2_6_,
                          CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec));
        lVar14 = syscall(0xb2);
        lVar17 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sfirst no mtk chip",(char *)&local_a80,
                 lVar12 / 1000,(int)lVar14,(int)lVar17,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
  }
  iVar9 = driver_get_module();
  if (((iVar9 == 0x8303) && (iVar9 = get_enc_pwdtype(), iVar9 != 0xbf)) &&
     (iVar9 = get_enc_pwdtype(), pFVar5 = _stdout, iVar9 != 0xc0)) {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d 6125 start..%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s6125 start..",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    venfor_get_addr(&DAT_0047f788);
    sVar15 = strlen((char *)&DAT_0047f788);
    pFVar5 = _stdout;
    if (sVar15 != 0xc) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d 6125 read err vendor addr:%s%s","gocpwd",(int)lVar12,
                      (char *)&DAT_0047f788,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s6125 read err vendor addr:%s",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",
                 (char *)&DAT_0047f788);
        (*func_printf_file)(local_868);
      }
      pFVar5 = _stderr;
      DAT_0047f788 = 0;
      DAT_0047f789 = 0;
      uRam000000000047f78a = 0;
      _DAT_0047f78f = 0;
      DAT_0047f790._3_4_ = 0;
      ram0x0047f797 = 0;
      DAT_0047f798._3_5_ = 0;
      DAT_0047f7a0 = 0;
      DAT_0047f7a8 = 0;
      DAT_0047f7b0 = 0;
      DAT_0047f7b8 = 0;
      DAT_0047f7c0 = 0;
      DAT_0047f7c8 = 0;
      DAT_0047f7d0 = 0;
      DAT_0047f7d8 = 0;
      DAT_0047f7e0 = 0;
      DAT_0047f7e8 = 0;
      if (DAT_0047f890 < 0xb) {
        DAT_0047f788 = 0;
        DAT_0047f789 = 0;
        uRam000000000047f78a = 0;
        _DAT_0047f78f = 0;
        DAT_0047f790._3_4_ = 0;
        ram0x0047f797 = 0;
        DAT_0047f798._3_5_ = 0;
        DAT_0047f7a0 = 0;
        DAT_0047f7a8 = 0;
        DAT_0047f7b0 = 0;
        DAT_0047f7b8 = 0;
        DAT_0047f7c0 = 0;
        DAT_0047f7c8 = 0;
        DAT_0047f7d0 = 0;
        DAT_0047f7d8 = 0;
        DAT_0047f7e0 = 0;
        DAT_0047f7e8 = 0;
        DAT_0047f890 = DAT_0047f890 + 1;
        return;
      }
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d read err vendor addr,reset gocsdk%s","gocpwd",(int)lVar12,
                      "\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr,reset gocsdk",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d 6125 step 2%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s6125 step 2",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar15 = strlen((char *)&DAT_0047f788);
    pFVar20 = _stderr;
    pFVar5 = _stdout;
    if (sVar15 < 6) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar20,"[%s-E] %04d 6125 hardware id err%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s6125 hardware id err",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
      return;
    }
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d 6125 step 3%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s6125 step 3",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar15 = strlen((char *)&DAT_0047f788);
    if (*(char *)(sVar15 + 0x47f787) == '\n') {
      *(undefined1 *)(sVar15 + 0x47f787) = 0;
    }
    pFVar5 = _stdout;
    lVar12 = syscall(0xb2);
    uVar3 = DAT_0047f788;
    sVar15 = strlen((char *)&DAT_0047f788);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d hardware:[%c][%s]\n%s","gocpwd",(int)lVar12,uVar3,
                    (char *)(&DAT_0047f788 + (sVar15 >> 1)),"");
    iVar9 = driver_get_log_level(iVar9);
    if (iVar9 < 2) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    uVar3 = DAT_0047f788;
    sVar15 = strlen((char *)&DAT_0047f788);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%s]\n",(char *)&local_a68,
             _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",uVar3,
             (char *)(&DAT_0047f788 + (sVar15 >> 1)));
    (*func_printf_file)(local_868);
    return;
  }
  iVar9 = get_enc_pwdtype();
  if (iVar9 == 0xb6) {
    DAT_0047f788 = 0x73;
    DAT_0047f789 = 0x61;
    uRam000000000047f78a = 0x696c69716e;
    DAT_0047f78f = 'n';
    DAT_0047f790._0_1_ = 'u';
    DAT_0047f790._1_1_ = 'x';
    DAT_0047f790._2_1_ = '\0';
    return;
  }
  iVar9 = get_enc_pwdtype();
  if (iVar9 == 0xb7) {
    iVar9 = driver_get_module();
    if (((iVar9 == 0x8205) || (iVar9 = driver_get_module(), iVar9 == 0x820a)) ||
       (iVar9 = driver_get_module(), iVar9 == 0x820c)) {
      lVar12 = rtl_get_local_addr();
      DAT_0047f788 = 0;
      DAT_0047f789 = 0;
      uRam000000000047f78a = 0;
      _DAT_0047f78f = 0;
      DAT_0047f790._3_4_ = 0;
      ram0x0047f797 = 0;
      DAT_0047f798._3_5_ = 0;
      DAT_0047f7a0 = 0;
      DAT_0047f7a8 = 0;
      DAT_0047f7b0 = 0;
      DAT_0047f7b8 = 0;
      DAT_0047f7c0 = 0;
      DAT_0047f7c8 = 0;
      DAT_0047f7d0 = 0;
      DAT_0047f7d8 = 0;
      DAT_0047f7e0 = 0;
      DAT_0047f7e8 = 0;
      for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
        sVar15 = strlen((char *)&DAT_0047f788);
        sprintf((char *)(&DAT_0047f788 + sVar15),"%02x",(ulong)*(byte *)(lVar12 + iVar9));
      }
      pcVar18 = strstr((char *)&DAT_0047f720,(char *)&DAT_0047f788);
      pFVar5 = _stderr;
      if (pcVar18 != (char *)0x0) {
        DAT_0047f788 = 0;
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d maybe err id%s","gocpwd",(int)lVar12,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
          (*func_printf_file)(local_868);
        }
      }
      pFVar5 = _stdout;
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d xxaddr:[%s]%s","gocpwd",(int)lVar12,(char *)&DAT_0047f788,
                      "\n");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 2) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
      (*func_printf_file)(local_868);
      return;
    }
  }
  else {
    iVar9 = get_enc_pwdtype();
    if (iVar9 == 0xc3) {
      iVar9 = driver_get_module();
      if (iVar9 < 0x8413) {
        if (iVar9 < 0x8410) {
          if (iVar9 == 0x800f) {
LAB_00134ab8:
            iVar9 = 2;
          }
          else if (iVar9 < 0x8010) {
            if (iVar9 < 0x800b) {
              if (iVar9 < 0x8009) {
                if (0x7fff < iVar9) {
                  if (iVar9 < 0x8003) {
LAB_00134ab0:
                    iVar9 = 1;
                    goto LAB_00134b4c;
                  }
                  if (0x8006 < iVar9) goto LAB_00134ab8;
                }
LAB_00134b40:
                iVar9 = 0;
              }
              else {
                iVar9 = 4;
              }
            }
            else if (iVar9 == 0x800d) {
              iVar9 = 2;
            }
            else {
              if (iVar9 < 0x800e) {
                if (iVar9 == 0x800c) goto LAB_00134ab0;
                goto LAB_00134b40;
              }
LAB_00134ad0:
              iVar9 = 2;
            }
          }
          else {
            if (0x8208 < iVar9) {
              if (0x8209 < iVar9) {
                if (iVar9 < 0x820e) goto LAB_00134b48;
                if (iVar9 - 0x8301U < 3) {
                  iVar9 = 6;
                  goto LAB_00134b4c;
                }
              }
              goto LAB_00134b40;
            }
            if (iVar9 < 0x8201) {
              if (iVar9 == 0x80f1) {
                iVar9 = 7;
              }
              else {
                if (iVar9 != 0x8102) {
                  if (iVar9 == 0x8010) goto LAB_00134ad0;
                  goto LAB_00134b40;
                }
                iVar9 = 8;
              }
            }
            else {
LAB_00134b48:
              iVar9 = 3;
            }
          }
        }
        else {
LAB_00134ad8:
          iVar9 = 5;
        }
      }
      else if (iVar9 == 0x8801) {
        iVar9 = 0xb;
      }
      else {
        if (iVar9 < 0x8802) {
          if (iVar9 == 0x8418) goto LAB_00134ad8;
          if (iVar9 < 0x8419) {
            if (0x8413 < iVar9) {
              if (iVar9 < 0x8416) {
                iVar9 = 5;
                goto LAB_00134b4c;
              }
              if (iVar9 == 0x8416) goto LAB_00134ad8;
            }
          }
          else {
            if (iVar9 == 0x8601) {
              iVar9 = 9;
              goto LAB_00134b4c;
            }
            if (iVar9 < 0x8602) {
              if (iVar9 == 0x8501) goto LAB_00134ab0;
            }
            else if (iVar9 - 0x8701U < 4) {
              iVar9 = 10;
              goto LAB_00134b4c;
            }
          }
          goto LAB_00134b40;
        }
        if (0x8c03 < iVar9) {
          if (0x8d00 < iVar9) {
            if (iVar9 < 0x8d03) goto LAB_00134b30;
            if (iVar9 == 0x8e01) {
              iVar9 = 0xf;
              goto LAB_00134b4c;
            }
          }
          goto LAB_00134b40;
        }
        if (iVar9 < 0x8c01) {
          if (iVar9 < 0x8a03) {
            if (iVar9 < 0x8a01) {
              if (iVar9 != 0x8901) goto LAB_00134b40;
              iVar9 = 0xc;
            }
            else {
              iVar9 = 0xd;
            }
          }
          else {
            if (iVar9 != 0x8b01) goto LAB_00134b40;
            iVar9 = 0xe;
          }
        }
        else {
LAB_00134b30:
          iVar9 = 5;
        }
      }
LAB_00134b4c:
      if (iVar9 == 3) {
        lVar12 = rtl_get_local_addr();
        DAT_0047f788 = 0;
        DAT_0047f789 = 0;
        uRam000000000047f78a = 0;
        _DAT_0047f78f = 0;
        DAT_0047f790._3_4_ = 0;
        ram0x0047f797 = 0;
        DAT_0047f798._3_5_ = 0;
        DAT_0047f7a0 = 0;
        DAT_0047f7a8 = 0;
        DAT_0047f7b0 = 0;
        DAT_0047f7b8 = 0;
        DAT_0047f7c0 = 0;
        DAT_0047f7c8 = 0;
        DAT_0047f7d0 = 0;
        DAT_0047f7d8 = 0;
        DAT_0047f7e0 = 0;
        DAT_0047f7e8 = 0;
        for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
          sVar15 = strlen((char *)&DAT_0047f788);
          sprintf((char *)(&DAT_0047f788 + sVar15),"%02x",(ulong)*(byte *)(lVar12 + iVar9));
        }
        pcVar18 = strstr((char *)&DAT_0047f720,(char *)&DAT_0047f788);
        pFVar5 = _stderr;
        if (pcVar18 != (char *)0x0) {
          DAT_0047f788 = 0;
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-E] %04d maybe err id%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
        }
        pFVar5 = _stdout;
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d xxaddr:[%s]%s","gocpwd",(int)lVar12,
                        (char *)&DAT_0047f788,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if (iVar9 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
        (*func_printf_file)(local_868);
        return;
      }
    }
  }
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_00135024:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013501c:
                iVar9 = 1;
                goto LAB_001350b8;
              }
              if (0x8006 < iVar9) goto LAB_00135024;
            }
LAB_001350ac:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013501c;
            goto LAB_001350ac;
          }
LAB_0013503c:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_001350b4;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_001350b8;
            }
          }
          goto LAB_001350ac;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0013503c;
              goto LAB_001350ac;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_001350b4:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_00135044:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_00135044;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_001350b8;
          }
          if (iVar9 == 0x8416) goto LAB_00135044;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_001350b8;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013501c;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_001350b8;
        }
      }
      goto LAB_001350ac;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013509c;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_001350b8;
        }
      }
      goto LAB_001350ac;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_001350ac;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_001350ac;
        iVar9 = 0xe;
      }
    }
    else {
LAB_0013509c:
      iVar9 = 5;
    }
  }
LAB_001350b8:
  if (((iVar9 == 4) && (lVar12 = driver_get_time_s(), lVar12 < 0xf)) &&
     (cVar7 = is_has_mmc_cid(), pFVar5 = _stdout, cVar7 == '\0')) {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d not found hardware id,wait 5s%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snot found hardware id,wait 5s",
               (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    sleep(5);
  }
  memset(acStack_468,0,0x464);
  iVar9 = get_enc_pwdtype();
  if ((iVar9 == 0xae) || (iVar9 = access("/sys/block/mmcblk0boot0",0), pFVar5 = _stdout, iVar9 != 0)
     ) {
    iVar9 = get_enc_pwdtype();
    if ((iVar9 == 0xae) &&
       ((iVar9 = strcmp(&g_custom_code,"GOC-MT6771-MOLI-BAOTEN"), iVar9 == 0 &&
        (iVar9 = access("/sys/block/mmcblk0boot0",0), pFVar5 = _stdout, iVar9 == 0)))) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d hw find mmcblk1boot0 x%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw find mmcblk1boot0 x",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
      memset(local_868,0,0x400);
      sVar19 = readlink("/sys/block/mmcblk0boot0",(char *)local_868,0x400);
      pFVar5 = _stderr;
      if (sVar19 == -1) {
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d Failed to read link%s","gocpwd",(int)lVar12,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if (iVar9 < 1) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(&local_a68,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)&local_a68,0x1ff,"%s.%ld %04d %04d %sFailed to read link",
                 (char *)&local_a80,
                 CONCAT62(local_a90.tv_usec._2_6_,
                          CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
                 (int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(&local_a68);
        return;
      }
      pcVar18 = acStack_468;
      uVar10 = sprintf(pcVar18,"/sys/block/%s/device/device/serial",(char *)local_868);
      uVar16 = (ulong)uVar10;
    }
    else {
      cVar7 = driver_has_mmc();
      if ((cVar7 == '\0') || (cVar7 = is_has_mmc_cid(), pFVar5 = _stdout, cVar7 != '\x01')) {
        pFVar5 = _stdout;
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d not have mmcid%s","gocpwd",(int)lVar12,"\n");
        uVar16 = driver_get_log_level(iVar9);
        if ((int)uVar16 < 2) {
          pcVar18 = (char *)0x0;
        }
        else if (func_printf_file == (code *)0x0) {
          pcVar18 = (char *)0x0;
          uVar16 = 0;
        }
        else {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snot have mmcid",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
          uVar16 = (*func_printf_file)(local_868);
          pcVar18 = (char *)0x0;
        }
      }
      else {
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d has mmc :0x%x%s","gocpwd",(int)lVar12,DAT_0047e9d8,"\n")
        ;
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shas mmc :0x%x",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",DAT_0047e9d8);
          (*func_printf_file)(local_868);
        }
        if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 0) &&
           (iVar9 = access("/sys/block/mmcblk0/device/cid",0), pFVar5 = _stdout, iVar9 == 0)) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d hw find addr file%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar16 = get_enc_pwdtype();
          if ((int)uVar16 == 0xb0) {
            pcVar18 = "/sys/block/mmcblk0/device/serial";
          }
          else {
            uVar16 = get_enc_pwdtype();
            if ((int)uVar16 == 0xb1) {
              pcVar18 = "/sys/block/mmcblk0/device/serial";
            }
            else {
              uVar16 = get_enc_pwdtype();
              if ((int)uVar16 == 0xb2) {
                pcVar18 = "/sys/block/mmcblk0/device/serial";
              }
              else {
                uVar16 = get_enc_pwdtype();
                if ((int)uVar16 == 0xb3) {
                  pcVar18 = "/sys/block/mmcblk0/device/serial";
                }
                else {
                  uVar16 = get_enc_pwdtype();
                  if ((int)uVar16 == 0xb4) {
                    pcVar18 = "/sys/block/mmcblk0/device/serial";
                  }
                  else {
                    uVar16 = get_enc_pwdtype();
                    if ((int)uVar16 == 0xb5) {
                      pcVar18 = "/sys/block/mmcblk0/device/serial";
                    }
                    else {
                      uVar16 = get_enc_pwdtype();
                      if ((int)uVar16 == 0xb7) {
                        pcVar18 = "/sys/block/mmcblk0/device/serial";
                      }
                      else {
                        uVar16 = get_enc_pwdtype();
                        if ((int)uVar16 == 0xb8) {
                          pcVar18 = "/sys/block/mmcblk0/device/serial";
                        }
                        else {
                          uVar16 = get_enc_pwdtype();
                          if ((int)uVar16 == 0xb9) {
                            pcVar18 = "/sys/block/mmcblk0/device/serial";
                          }
                          else {
                            uVar16 = get_enc_pwdtype();
                            if ((int)uVar16 == 0xba) {
                              pcVar18 = "/sys/block/mmcblk0/device/serial";
                            }
                            else {
                              uVar16 = get_enc_pwdtype();
                              if ((int)uVar16 == 0xbb) {
                                pcVar18 = "/sys/block/mmcblk0/device/serial";
                              }
                              else {
                                uVar16 = get_enc_pwdtype();
                                if ((int)uVar16 == 0xbc) {
                                  pcVar18 = "/sys/block/mmcblk0/device/serial";
                                }
                                else {
                                  uVar16 = get_enc_pwdtype();
                                  if ((int)uVar16 == 0xbd) {
                                    pcVar18 = "/sys/block/mmcblk0/device/serial";
                                  }
                                  else {
                                    uVar16 = get_enc_pwdtype();
                                    if ((int)uVar16 == 0xbe) {
                                      pcVar18 = "/sys/block/mmcblk0/device/serial";
                                    }
                                    else {
                                      uVar16 = get_enc_pwdtype();
                                      if ((int)uVar16 == 0xc0) {
                                        pcVar18 = "/sys/block/mmcblk0/device/serial";
                                      }
                                      else {
                                        uVar16 = get_enc_pwdtype();
                                        if ((int)uVar16 == 0xc2) {
                                          pcVar18 = "/sys/block/mmcblk0/device/serial";
                                        }
                                        else {
                                          pcVar18 = "/sys/block/mmcblk0/device/cid";
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 1) &&
                (iVar9 = access("/sys/block/mmcblk1/device/cid",0), pFVar5 = _stdout, iVar9 == 0)) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d hw find addr file 1%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file 1",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar16 = get_enc_pwdtype();
          if ((int)uVar16 == 0xb0) {
            pcVar18 = "/sys/block/mmcblk1/device/serial";
          }
          else {
            uVar16 = get_enc_pwdtype();
            if ((int)uVar16 == 0xb1) {
              pcVar18 = "/sys/block/mmcblk1/device/serial";
            }
            else {
              uVar16 = get_enc_pwdtype();
              if ((int)uVar16 == 0xb2) {
                pcVar18 = "/sys/block/mmcblk1/device/serial";
              }
              else {
                uVar16 = get_enc_pwdtype();
                if ((int)uVar16 == 0xb3) {
                  pcVar18 = "/sys/block/mmcblk1/device/serial";
                }
                else {
                  uVar16 = get_enc_pwdtype();
                  if ((int)uVar16 == 0xb4) {
                    pcVar18 = "/sys/block/mmcblk1/device/serial";
                  }
                  else {
                    uVar16 = get_enc_pwdtype();
                    if ((int)uVar16 == 0xb5) {
                      pcVar18 = "/sys/block/mmcblk1/device/serial";
                    }
                    else {
                      uVar16 = get_enc_pwdtype();
                      if ((int)uVar16 == 0xb7) {
                        pcVar18 = "/sys/block/mmcblk1/device/serial";
                      }
                      else {
                        uVar16 = get_enc_pwdtype();
                        if ((int)uVar16 == 0xb8) {
                          pcVar18 = "/sys/block/mmcblk1/device/serial";
                        }
                        else {
                          uVar16 = get_enc_pwdtype();
                          if ((int)uVar16 == 0xb9) {
                            pcVar18 = "/sys/block/mmcblk1/device/serial";
                          }
                          else {
                            uVar16 = get_enc_pwdtype();
                            if ((int)uVar16 == 0xba) {
                              pcVar18 = "/sys/block/mmcblk1/device/serial";
                            }
                            else {
                              uVar16 = get_enc_pwdtype();
                              if ((int)uVar16 == 0xbb) {
                                pcVar18 = "/sys/block/mmcblk1/device/serial";
                              }
                              else {
                                uVar16 = get_enc_pwdtype();
                                if ((int)uVar16 == 0xbc) {
                                  pcVar18 = "/sys/block/mmcblk1/device/serial";
                                }
                                else {
                                  uVar16 = get_enc_pwdtype();
                                  if ((int)uVar16 == 0xbd) {
                                    pcVar18 = "/sys/block/mmcblk1/device/serial";
                                  }
                                  else {
                                    uVar16 = get_enc_pwdtype();
                                    if ((int)uVar16 == 0xbe) {
                                      pcVar18 = "/sys/block/mmcblk1/device/serial";
                                    }
                                    else {
                                      uVar16 = get_enc_pwdtype();
                                      if ((int)uVar16 == 0xc0) {
                                        pcVar18 = "/sys/block/mmcblk1/device/serial";
                                      }
                                      else {
                                        uVar16 = get_enc_pwdtype();
                                        if ((int)uVar16 == 0xc2) {
                                          pcVar18 = "/sys/block/mmcblk1/device/serial";
                                        }
                                        else {
                                          pcVar18 = "/sys/block/mmcblk1/device/cid";
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 2) &&
                (iVar9 = access("/sys/block/mmcblk2/device/cid",0), pFVar5 = _stdout, iVar9 == 0)) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d hw find addr file 2%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file 2",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar16 = get_enc_pwdtype();
          if ((int)uVar16 == 0xb0) {
            pcVar18 = "/sys/block/mmcblk2/device/serial";
          }
          else {
            uVar16 = get_enc_pwdtype();
            if ((int)uVar16 == 0xb1) {
              pcVar18 = "/sys/block/mmcblk2/device/serial";
            }
            else {
              uVar16 = get_enc_pwdtype();
              if ((int)uVar16 == 0xb2) {
                pcVar18 = "/sys/block/mmcblk2/device/serial";
              }
              else {
                uVar16 = get_enc_pwdtype();
                if ((int)uVar16 == 0xb3) {
                  pcVar18 = "/sys/block/mmcblk2/device/serial";
                }
                else {
                  uVar16 = get_enc_pwdtype();
                  if ((int)uVar16 == 0xb4) {
                    pcVar18 = "/sys/block/mmcblk2/device/serial";
                  }
                  else {
                    uVar16 = get_enc_pwdtype();
                    if ((int)uVar16 == 0xb5) {
                      pcVar18 = "/sys/block/mmcblk2/device/serial";
                    }
                    else {
                      uVar16 = get_enc_pwdtype();
                      if ((int)uVar16 == 0xb7) {
                        pcVar18 = "/sys/block/mmcblk2/device/serial";
                      }
                      else {
                        uVar16 = get_enc_pwdtype();
                        if ((int)uVar16 == 0xb8) {
                          pcVar18 = "/sys/block/mmcblk2/device/serial";
                        }
                        else {
                          uVar16 = get_enc_pwdtype();
                          if ((int)uVar16 == 0xb9) {
                            pcVar18 = "/sys/block/mmcblk2/device/serial";
                          }
                          else {
                            uVar16 = get_enc_pwdtype();
                            if ((int)uVar16 == 0xba) {
                              pcVar18 = "/sys/block/mmcblk2/device/serial";
                            }
                            else {
                              uVar16 = get_enc_pwdtype();
                              if ((int)uVar16 == 0xbb) {
                                pcVar18 = "/sys/block/mmcblk2/device/serial";
                              }
                              else {
                                uVar16 = get_enc_pwdtype();
                                if ((int)uVar16 == 0xbc) {
                                  pcVar18 = "/sys/block/mmcblk2/device/serial";
                                }
                                else {
                                  uVar16 = get_enc_pwdtype();
                                  if ((int)uVar16 == 0xbd) {
                                    pcVar18 = "/sys/block/mmcblk2/device/serial";
                                  }
                                  else {
                                    uVar16 = get_enc_pwdtype();
                                    if ((int)uVar16 == 0xbe) {
                                      pcVar18 = "/sys/block/mmcblk2/device/serial";
                                    }
                                    else {
                                      uVar16 = get_enc_pwdtype();
                                      if ((int)uVar16 == 0xc0) {
                                        pcVar18 = "/sys/block/mmcblk2/device/serial";
                                      }
                                      else {
                                        uVar16 = get_enc_pwdtype();
                                        if ((int)uVar16 == 0xc2) {
                                          pcVar18 = "/sys/block/mmcblk2/device/serial";
                                        }
                                        else {
                                          pcVar18 = "/sys/block/mmcblk2/device/cid";
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 3) &&
                (iVar9 = access("/sys/block/mmcblk3/device/cid",0), pFVar5 = _stdout, iVar9 == 0)) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d find addr file 3%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sfind addr file 3",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar16 = get_enc_pwdtype();
          if ((int)uVar16 == 0xb0) {
            pcVar18 = "/sys/block/mmcblk3/device/serial";
          }
          else {
            uVar16 = get_enc_pwdtype();
            if ((int)uVar16 == 0xb1) {
              pcVar18 = "/sys/block/mmcblk3/device/serial";
            }
            else {
              uVar16 = get_enc_pwdtype();
              if ((int)uVar16 == 0xb2) {
                pcVar18 = "/sys/block/mmcblk3/device/serial";
              }
              else {
                uVar16 = get_enc_pwdtype();
                if ((int)uVar16 == 0xb3) {
                  pcVar18 = "/sys/block/mmcblk3/device/serial";
                }
                else {
                  uVar16 = get_enc_pwdtype();
                  if ((int)uVar16 == 0xb4) {
                    pcVar18 = "/sys/block/mmcblk3/device/serial";
                  }
                  else {
                    uVar16 = get_enc_pwdtype();
                    if ((int)uVar16 == 0xb5) {
                      pcVar18 = "/sys/block/mmcblk3/device/serial";
                    }
                    else {
                      uVar16 = get_enc_pwdtype();
                      if ((int)uVar16 == 0xb7) {
                        pcVar18 = "/sys/block/mmcblk3/device/serial";
                      }
                      else {
                        uVar16 = get_enc_pwdtype();
                        if ((int)uVar16 == 0xb8) {
                          pcVar18 = "/sys/block/mmcblk3/device/serial";
                        }
                        else {
                          uVar16 = get_enc_pwdtype();
                          if ((int)uVar16 == 0xb9) {
                            pcVar18 = "/sys/block/mmcblk3/device/serial";
                          }
                          else {
                            uVar16 = get_enc_pwdtype();
                            if ((int)uVar16 == 0xba) {
                              pcVar18 = "/sys/block/mmcblk3/device/serial";
                            }
                            else {
                              uVar16 = get_enc_pwdtype();
                              if ((int)uVar16 == 0xbb) {
                                pcVar18 = "/sys/block/mmcblk3/device/serial";
                              }
                              else {
                                uVar16 = get_enc_pwdtype();
                                if ((int)uVar16 == 0xbc) {
                                  pcVar18 = "/sys/block/mmcblk3/device/serial";
                                }
                                else {
                                  uVar16 = get_enc_pwdtype();
                                  if ((int)uVar16 == 0xbd) {
                                    pcVar18 = "/sys/block/mmcblk3/device/serial";
                                  }
                                  else {
                                    uVar16 = get_enc_pwdtype();
                                    if ((int)uVar16 == 0xbe) {
                                      pcVar18 = "/sys/block/mmcblk3/device/serial";
                                    }
                                    else {
                                      uVar16 = get_enc_pwdtype();
                                      if ((int)uVar16 == 0xc0) {
                                        pcVar18 = "/sys/block/mmcblk3/device/serial";
                                      }
                                      else {
                                        uVar16 = get_enc_pwdtype();
                                        if ((int)uVar16 == 0xc2) {
                                          pcVar18 = "/sys/block/mmcblk3/device/serial";
                                        }
                                        else {
                                          pcVar18 = "/sys/block/mmcblk3/device/cid";
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 4) &&
                (iVar9 = access("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid",0),
                pFVar5 = _stdout, iVar9 == 0)) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d find addr file 4%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sfind addr file 4",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar16 = get_enc_pwdtype();
          if ((int)uVar16 == 0xb0) {
            pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
          }
          else {
            uVar16 = get_enc_pwdtype();
            if ((int)uVar16 == 0xb1) {
              pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
            }
            else {
              uVar16 = get_enc_pwdtype();
              if ((int)uVar16 == 0xb2) {
                pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
              }
              else {
                uVar16 = get_enc_pwdtype();
                if ((int)uVar16 == 0xb3) {
                  pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                }
                else {
                  uVar16 = get_enc_pwdtype();
                  if ((int)uVar16 == 0xb4) {
                    pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                  }
                  else {
                    uVar16 = get_enc_pwdtype();
                    if ((int)uVar16 == 0xb5) {
                      pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                    }
                    else {
                      uVar16 = get_enc_pwdtype();
                      if ((int)uVar16 == 0xb7) {
                        pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                      }
                      else {
                        uVar16 = get_enc_pwdtype();
                        if ((int)uVar16 == 0xb8) {
                          pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                        }
                        else {
                          uVar16 = get_enc_pwdtype();
                          if ((int)uVar16 == 0xb9) {
                            pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                          }
                          else {
                            uVar16 = get_enc_pwdtype();
                            if ((int)uVar16 == 0xba) {
                              pcVar18 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                            }
                            else {
                              uVar16 = get_enc_pwdtype();
                              if ((int)uVar16 == 0xbb) {
                                pcVar18 = 
                                "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                              }
                              else {
                                uVar16 = get_enc_pwdtype();
                                if ((int)uVar16 == 0xbc) {
                                  pcVar18 = 
                                  "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                }
                                else {
                                  uVar16 = get_enc_pwdtype();
                                  if ((int)uVar16 == 0xbd) {
                                    pcVar18 = 
                                    "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                  }
                                  else {
                                    uVar16 = get_enc_pwdtype();
                                    if ((int)uVar16 == 0xbe) {
                                      pcVar18 = 
                                      "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                    }
                                    else {
                                      uVar16 = get_enc_pwdtype();
                                      if ((int)uVar16 == 0xc0) {
                                        pcVar18 = 
                                        "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                      }
                                      else {
                                        uVar16 = get_enc_pwdtype();
                                        if ((int)uVar16 == 0xc2) {
                                          pcVar18 = 
                                          "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial"
                                          ;
                                        }
                                        else {
                                          pcVar18 = 
                                          "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid";
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar10 = access("/proc/net/rtl8821cu/wlan0/mac_addr",0);
          pFVar5 = _stdout;
          uVar16 = (ulong)uVar10;
          if (uVar10 == 0) {
            lVar12 = syscall(0xb2);
            iVar9 = fprintf(pFVar5,"[%s-D] %04d find wifi addr%s","gocpwd",(int)lVar12,"\n");
            iVar9 = driver_get_log_level(iVar9);
            if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(local_868,0,0x200);
              local_a68 = 0;
              uStack_a60 = 0;
              local_a58 = local_a58 & 0xffffffff00000000;
              gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
              ptVar13 = localtime(&local_a80.tv_sec);
              strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
              _Var6 = local_a80.tv_usec;
              lVar12 = syscall(0xb2);
              lVar14 = syscall(0xb2);
              snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sfind wifi addr",
                       (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
              (*func_printf_file)(local_868);
            }
            pFVar20 = fopen("/proc/net/rtl8821cu/wlan0/mac_addr","r");
            pFVar5 = _stderr;
            if (pFVar20 == (FILE *)0x0) {
              lVar12 = syscall(0xb2);
              iVar9 = fprintf(pFVar5,"[%s-E] %04d open file errorxx\n%s","gocpwd",(int)lVar12,"");
              iVar9 = driver_get_log_level(iVar9);
              if (iVar9 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(local_868,0,0x200);
              local_a68 = 0;
              uStack_a60 = 0;
              local_a58 = local_a58 & 0xffffffff00000000;
              gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
              ptVar13 = localtime(&local_a80.tv_sec);
              strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
              _Var6 = local_a80.tv_usec;
              lVar12 = syscall(0xb2);
              lVar14 = syscall(0xb2);
              snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sopen file errorxx\n",
                       (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
              (*func_printf_file)(local_868);
              return;
            }
            memset(&local_a68,0,0x100);
            pcVar18 = fgets((char *)&local_a68,0xff,pFVar20);
            fclose(pFVar20);
            pFVar5 = _stderr;
            if (pcVar18 == (char *)0x0) {
              lVar12 = syscall(0xb2);
              iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi addr read err%s","gocpwd",(int)lVar12,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if (iVar9 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(local_868,0,0x200);
              local_a80.tv_sec = 0;
              local_a80.tv_usec = 0;
              local_a70 = 0;
              gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
              ptVar13 = localtime(&local_a90.tv_sec);
              strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
              lVar12 = syscall(0xb2);
              lVar14 = syscall(0xb2);
              snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi addr read err",
                       (char *)&local_a80,
                       CONCAT62(local_a90.tv_usec._2_6_,
                                CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) /
                       1000,(int)lVar12,(int)lVar14,"goc  :");
              (*func_printf_file)(local_868);
              return;
            }
            pcVar18 = strstr((char *)&local_a68,"wlan0- hw port");
            pFVar5 = _stderr;
            if (pcVar18 == (char *)0x0) {
              lVar12 = syscall(0xb2);
              iVar9 = fprintf(pFVar5,"[%s-E] %04d not found wlan%s","gocpwd",(int)lVar12,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if (iVar9 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(local_868,0,0x200);
              local_a80.tv_sec = 0;
              local_a80.tv_usec = 0;
              local_a70 = 0;
              gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
              ptVar13 = localtime(&local_a90.tv_sec);
              strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
              lVar12 = syscall(0xb2);
              lVar14 = syscall(0xb2);
              snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snot found wlan",
                       (char *)&local_a80,
                       CONCAT62(local_a90.tv_usec._2_6_,
                                CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) /
                       1000,(int)lVar12,(int)lVar14,"goc  :");
              (*func_printf_file)(local_868);
              return;
            }
            pcVar18 = strstr((char *)&local_a68,"mac_addr =");
            pFVar5 = _stderr;
            if (pcVar18 != (char *)0x0) {
              pcVar18 = pcVar18 + 10;
              FUN_0011bae8(pcVar18);
              sVar15 = strlen(pcVar18);
              pFVar5 = _stderr;
              if (sVar15 == 0xc) {
                strcpy((char *)&DAT_0047f788,pcVar18);
                pFVar5 = _stderr;
                lVar12 = syscall(0xb2);
                iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi serial:[%s]%s","gocpwd",(int)lVar12,
                                (char *)&DAT_0047f788,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                  memset(local_868,0,0x200);
                  local_a80.tv_sec = 0;
                  local_a80.tv_usec = 0;
                  local_a70 = 0;
                  gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
                  ptVar13 = localtime(&local_a90.tv_sec);
                  strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
                  lVar12 = syscall(0xb2);
                  lVar14 = syscall(0xb2);
                  snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi serial:[%s]",
                           (char *)&local_a80,
                           CONCAT62(local_a90.tv_usec._2_6_,
                                    CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec))
                           / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
                  (*func_printf_file)(local_868);
                }
                sVar15 = strlen(pcVar18);
                iVar9 = 0;
                while (iVar9 < 6) {
                  local_868[0] = CONCAT62((int6)(local_868[0] >> 0x10),
                                          *(undefined2 *)
                                           (pcVar18 + ((long)(int)sVar15 - (long)((iVar9 + 1) * 2)))
                                         ) & 0xffffffffff00ffff;
                  uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
                  (&g_serverBt_addr)[5 - iVar9] = (char)uVar16;
                  iVar9 = iVar9 + 1;
                }
                DAT_0047e9e5 = DAT_0047e9e5 + '\x01';
                return;
              }
              lVar12 = syscall(0xb2);
              iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi addr err len:%s%s","gocpwd",(int)lVar12,
                              pcVar18,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if (iVar9 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(local_868,0,0x200);
              local_a80.tv_sec = 0;
              local_a80.tv_usec = 0;
              local_a70 = 0;
              gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
              ptVar13 = localtime(&local_a90.tv_sec);
              strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
              lVar12 = syscall(0xb2);
              lVar14 = syscall(0xb2);
              snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi addr err len:%s",
                       (char *)&local_a80,
                       CONCAT62(local_a90.tv_usec._2_6_,
                                CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) /
                       1000,(int)lVar12,(int)lVar14,"goc  :",pcVar18);
              (*func_printf_file)(local_868);
              return;
            }
            lVar12 = syscall(0xb2);
            iVar9 = fprintf(pFVar5,"[%s-E] %04d not found mac%s","gocpwd",(int)lVar12,"\n");
            iVar9 = driver_get_log_level(iVar9);
            if (iVar9 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(local_868,0,0x200);
            local_a80.tv_sec = 0;
            local_a80.tv_usec = 0;
            local_a70 = 0;
            gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a90.tv_sec);
            strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snot found mac",(char *)&local_a80,
                     CONCAT62(local_a90.tv_usec._2_6_,
                              CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) /
                     1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
            return;
          }
          pcVar18 = (char *)0x0;
        }
      }
    }
  }
  else {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d hw find mmcblk1boot0%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw find mmcblk1boot0",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    memset(local_868,0,0x400);
    sVar19 = readlink("/sys/block/mmcblk0boot0",(char *)local_868,0x400);
    pFVar5 = _stderr;
    if (sVar19 == -1) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d Failed to read link%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(&local_a68,0,0x200);
      local_a80.tv_sec = 0;
      local_a80.tv_usec = 0;
      local_a70 = 0;
      gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a90.tv_sec);
      strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)&local_a68,0x1ff,"%s.%ld %04d %04d %sFailed to read link",(char *)&local_a80,
               CONCAT62(local_a90.tv_usec._2_6_,
                        CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
               (int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(&local_a68);
      return;
    }
    pcVar18 = acStack_468;
    uVar10 = sprintf(pcVar18,"/sys/block/%s/device/device/serial",(char *)local_868);
    uVar16 = (ulong)uVar10;
  }
  pFVar5 = _stdout;
  if (pcVar18 != (char *)0x0) {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d has default machine id%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shas default machine id",
               (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    iVar9 = open(pcVar18,0);
    pFVar5 = _stderr;
    if (iVar9 == -1) {
      lVar12 = syscall(0xb2);
      iVar11 = fprintf(pFVar5,"[%s-E] %04d open file error7\n%s","gocpwd",(int)lVar12,"");
      iVar11 = driver_get_log_level(iVar11);
      if ((0 < iVar11) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    read(iVar9,&DAT_0047f788,100);
    close(iVar9);
    sVar15 = strlen((char *)&DAT_0047f788);
    if (*(char *)(sVar15 + 0x47f787) == '\n') {
      *(undefined1 *)(sVar15 + 0x47f787) = 0;
    }
    sVar15 = strlen((char *)&DAT_0047f788);
    iVar9 = 0;
    for (iVar11 = 0; iVar11 < (int)sVar15; iVar11 = iVar11 + 1) {
      cVar7 = (&DAT_0047f788)[iVar9];
      if ((byte)(cVar7 + 0x9fU) < 0x1a) {
        bVar2 = true;
      }
      else if ((byte)(cVar7 + 0xbfU) < 0x1a) {
        bVar2 = true;
      }
      else if ((byte)(cVar7 - 0x30U) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        (&DAT_0047f788)[iVar9] = (&DAT_0047f788)[iVar11];
        iVar9 = iVar9 + 1;
      }
    }
    (&DAT_0047f788)[iVar9] = 0;
    sVar15 = strlen((char *)&DAT_0047f788);
    if (sVar15 < 8) {
      DAT_0047f788 = 0;
      DAT_0047f789 = 0;
      uRam000000000047f78a = 0;
      _DAT_0047f78f = 0;
      DAT_0047f790._3_4_ = 0;
      ram0x0047f797 = 0;
      DAT_0047f798._3_5_ = 0;
      DAT_0047f7a0 = 0;
      DAT_0047f7a8 = 0;
      DAT_0047f7b0 = 0;
      DAT_0047f7b8 = 0;
      DAT_0047f7c0 = 0;
      DAT_0047f7c8 = 0;
      DAT_0047f7d0 = 0;
      DAT_0047f7d8 = 0;
      DAT_0047f7e0 = 0;
      DAT_0047f7e8 = 0;
      return;
    }
    if (0x32 < sVar15) {
      memset(&DAT_0047f788,0,sVar15);
      pFVar5 = _stderr;
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d hw id too long%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shw id too long",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    pFVar5 = _stdout;
    lVar12 = syscall(0xb2);
    uVar4 = DAT_0047f789;
    uVar3 = DAT_0047f788;
    sVar15 = strlen((char *)&DAT_0047f788);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d hardware:[%c][%c][%s]\n%s","gocpwd",(int)lVar12,uVar3,uVar4,
                    (char *)(&DAT_0047f788 + (sVar15 >> 1)),"");
    iVar9 = driver_get_log_level(iVar9);
    if (iVar9 < 2) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    uVar4 = DAT_0047f789;
    uVar3 = DAT_0047f788;
    sVar15 = strlen((char *)&DAT_0047f788);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%c][%s]\n",(char *)&local_a68
             ,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",uVar3,uVar4,
             (char *)(&DAT_0047f788 + (sVar15 >> 1)));
    (*func_printf_file)(local_868);
    return;
  }
  cVar7 = is_has_mmc_cid(uVar16);
  if ((cVar7 != '\0') && (cVar7 = driver_has_mmc(), cVar7 != '\0')) {
    tVar21 = time((time_t *)0x0);
    pFVar5 = _stdout;
    if (DAT_0047f898 == 0) {
      DAT_0047f898 = tVar21;
    }
    DAT_0047f8a0 = DAT_0047f8a0 + 1;
    if (tVar21 - DAT_0047f898 < 1) {
      return;
    }
    lVar14 = syscall(0xb2);
    lVar12 = 0;
    if (tVar21 - DAT_0047f898 != 0) {
      lVar12 = DAT_0047f8a0 / (tVar21 - DAT_0047f898);
    }
    iVar9 = fprintf(pFVar5,"[%s-D] %04d %s %ld B/s len:%d%s","gocpwd",(int)lVar14,"hardwarenocid",
                    lVar12,1,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar14 = syscall(0xb2);
      lVar17 = syscall(0xb2);
      lVar12 = 0;
      if (tVar21 - DAT_0047f898 != 0) {
        lVar12 = DAT_0047f8a0 / (tVar21 - DAT_0047f898);
      }
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",(char *)&local_a68,
               _Var6 / 1000,(int)lVar14,(int)lVar17,"goc  :","hardwarenocid",lVar12,1);
      (*func_printf_file)(local_868);
    }
    DAT_0047f898 = tVar21;
    DAT_0047f8a0 = 0;
    return;
  }
  pFVar5 = _stdout;
  lVar12 = syscall(0xb2);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d step 1%s","gocpwd",(int)lVar12,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sstep 1",(char *)&local_a68,_Var6 / 1000,
             (int)lVar12,(int)lVar14,"goc  :");
    (*func_printf_file)(local_868);
  }
  pFVar5 = _stdout;
  lVar12 = syscall(0xb2);
  pcVar18 = (char *)venfor_get_addr(0);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d test addr:%s%s","gocpwd",(int)lVar12,pcVar18,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    pcVar18 = (char *)venfor_get_addr(0);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %stest addr:%s",(char *)&local_a68,
             _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",pcVar18);
    (*func_printf_file)(local_868);
  }
  iVar9 = get_enc_pwdtype();
  if ((iVar9 == 0xb2) || (iVar9 = get_enc_pwdtype(), iVar9 == 0xc0)) {
    iVar9 = driver_get_module();
    if (iVar9 == 0x8301) {
      DAT_0047f788 = 's';
      DAT_0047f789 = 'o';
      uRam000000000047f78a = 0x726569646c;
      _DAT_0047f78f = 0x64726f66;
      DAT_0047f790._3_4_ = 0x72676e6f;
      DAT_0047f790._7_1_ = 'u';
      DAT_0047f798._0_1_ = 'a';
      DAT_0047f798._1_1_ = 'n';
      DAT_0047f798._2_1_ = '\0';
    }
    else {
      venfor_get_addr(&DAT_0047f788);
      sVar15 = strlen((char *)&DAT_0047f788);
      pFVar5 = _stderr;
      if (sVar15 != 0xc) {
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d read err vendor addr:%s%s","gocpwd",(int)lVar12,
                        (char *)&DAT_0047f788,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr:%s",
                   (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",
                   (char *)&DAT_0047f788);
          (*func_printf_file)(local_868);
        }
        pFVar5 = _stderr;
        DAT_0047f788 = '\0';
        DAT_0047f789 = '\0';
        uRam000000000047f78a = 0;
        _DAT_0047f78f = 0;
        DAT_0047f790._3_4_ = 0;
        DAT_0047f790._7_1_ = '\0';
        DAT_0047f798._0_1_ = '\0';
        DAT_0047f798._1_1_ = '\0';
        DAT_0047f798._2_1_ = '\0';
        DAT_0047f798._3_5_ = 0;
        DAT_0047f7a0 = 0;
        DAT_0047f7a8 = 0;
        DAT_0047f7b0 = 0;
        DAT_0047f7b8 = 0;
        DAT_0047f7c0 = 0;
        DAT_0047f7c8 = 0;
        DAT_0047f7d0 = 0;
        DAT_0047f7d8 = 0;
        DAT_0047f7e0 = 0;
        DAT_0047f7e8 = 0;
        if (10 < DAT_0047f894) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-E] %04d read err vendor addr,reset gocsdk%s","gocpwd",
                          (int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr,reset gocsdk",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        DAT_0047f894 = DAT_0047f894 + 1;
      }
    }
  }
  else {
    iVar9 = get_enc_pwdtype();
    if (iVar9 == 0xb8) {
      DAT_0047f788 = '\0';
      DAT_0047f789 = '\0';
      uRam000000000047f78a = 0;
      _DAT_0047f78f = 0;
      DAT_0047f790._3_4_ = 0;
      DAT_0047f790._7_1_ = '\0';
      DAT_0047f798._0_1_ = '\0';
      DAT_0047f798._1_1_ = '\0';
      DAT_0047f798._2_1_ = '\0';
      DAT_0047f798._3_5_ = 0;
      DAT_0047f7a0 = 0;
      DAT_0047f7a8 = 0;
      DAT_0047f7b0 = 0;
      DAT_0047f7b8 = 0;
      DAT_0047f7c0 = 0;
      DAT_0047f7c8 = 0;
      DAT_0047f7d0 = 0;
      DAT_0047f7d8 = 0;
      DAT_0047f7e0 = 0;
      DAT_0047f7e8 = 0;
      while (pFVar5 = _stderr, DAT_0047f788 == '\0') {
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d no sn 8 add ro%s","gocpwd",(int)lVar12,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add ro",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
          (*func_printf_file)(local_868);
        }
        usleep(500000);
      }
    }
  }
  iVar9 = get_enc_pwdtype();
  if (iVar9 == 0xc2) {
    DAT_0047f788 = '\0';
    DAT_0047f789 = '\0';
    uRam000000000047f78a = 0;
    _DAT_0047f78f = 0;
    DAT_0047f790._3_4_ = 0;
    DAT_0047f790._7_1_ = '\0';
    DAT_0047f798._0_1_ = '\0';
    DAT_0047f798._1_1_ = '\0';
    DAT_0047f798._2_1_ = '\0';
    DAT_0047f798._3_5_ = 0;
    DAT_0047f7a0 = 0;
    DAT_0047f7a8 = 0;
    DAT_0047f7b0 = 0;
    DAT_0047f7b8 = 0;
    DAT_0047f7c0 = 0;
    DAT_0047f7c8 = 0;
    DAT_0047f7d0 = 0;
    DAT_0047f7d8 = 0;
    DAT_0047f7e0 = 0;
    DAT_0047f7e8 = 0;
    while (pFVar5 = _stderr, DAT_0047f788 == '\0') {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d no sn 8 add radio%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add radio",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
      usleep(500000);
    }
    goto LAB_0013adcc;
  }
  iVar9 = get_enc_pwdtype();
  if ((iVar9 == 0xb7) &&
     (iVar9 = access("/proc/net/rtl8821cu/wlan0/mac_addr",0), pFVar5 = _stdout, iVar9 == 0)) {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d find wifi addr%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sfind wifi addr",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    pFVar20 = fopen("/proc/net/rtl8821cu/wlan0/mac_addr","r");
    pFVar5 = _stderr;
    if (pFVar20 == (FILE *)0x0) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d open file errorxx\n%s","gocpwd",(int)lVar12,"");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sopen file errorxx\n",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
      return;
    }
    memset(&local_a68,0,0x100);
    pcVar18 = fgets((char *)&local_a68,0xff,pFVar20);
    fclose(pFVar20);
    pFVar5 = _stderr;
    if (pcVar18 == (char *)0x0) {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi addr read err%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_868,0,0x200);
      local_a80.tv_sec = 0;
      local_a80.tv_usec = 0;
      local_a70 = 0;
      gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a90.tv_sec);
      strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi addr read err",(char *)&local_a80,
               CONCAT62(local_a90.tv_usec._2_6_,
                        CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
               (int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
      return;
    }
    pcVar18 = strstr((char *)&local_a68,"wlan0- hw port");
    pFVar5 = _stderr;
    if (pcVar18 != (char *)0x0) {
      pcVar18 = strstr((char *)&local_a68,"mac_addr =");
      pFVar5 = _stderr;
      if (pcVar18 == (char *)0x0) {
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d not found mac%s","gocpwd",(int)lVar12,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if (iVar9 < 1) {
          return;
        }
        FUN_0015177c(&func_printf_file);
        return;
      }
      pcVar18 = pcVar18 + 10;
      FUN_0011bae8(pcVar18);
      sVar15 = strlen(pcVar18);
      pFVar5 = _stderr;
      if (sVar15 == 0xc) {
        strcpy((char *)&DAT_0047f788,pcVar18);
        pFVar5 = _stderr;
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi serial:[%s]%s","gocpwd",(int)lVar12,
                        (char *)&DAT_0047f788,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a80.tv_sec = 0;
          local_a80.tv_usec = 0;
          local_a70 = 0;
          gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a90.tv_sec);
          strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi serial:[%s]",(char *)&local_a80,
                   CONCAT62(local_a90.tv_usec._2_6_,
                            CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
                   (int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
          (*func_printf_file)(local_868);
        }
        sVar15 = strlen(pcVar18);
        iVar9 = 0;
        while (iVar9 < 6) {
          local_868[0] = CONCAT62((int6)(local_868[0] >> 0x10),
                                  *(undefined2 *)
                                   (pcVar18 + ((long)(int)sVar15 - (long)((iVar9 + 1) * 2)))) &
                         0xffffffffff00ffff;
          uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
          (&g_serverBt_addr)[5 - iVar9] = (char)uVar16;
          iVar9 = iVar9 + 1;
        }
        DAT_0047e9e5 = DAT_0047e9e5 + '\x01';
        return;
      }
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d wifi addr err len:%s%s","gocpwd",(int)lVar12,pcVar18,"\n")
      ;
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_868,0,0x200);
      local_a80.tv_sec = 0;
      local_a80.tv_usec = 0;
      local_a70 = 0;
      gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a90.tv_sec);
      strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %swifi addr err len:%s",(char *)&local_a80,
               CONCAT62(local_a90.tv_usec._2_6_,
                        CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
               (int)lVar12,(int)lVar14,"goc  :",pcVar18);
      (*func_printf_file)(local_868);
      return;
    }
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-E] %04d not found wlan%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if (iVar9 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_868,0,0x200);
    local_a80.tv_sec = 0;
    local_a80.tv_usec = 0;
    local_a70 = 0;
    gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a90.tv_sec);
    strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %snot found wlan",(char *)&local_a80,
             CONCAT62(local_a90.tv_usec._2_6_,
                      CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
             (int)lVar12,(int)lVar14,"goc  :");
    (*func_printf_file)(local_868);
    return;
  }
  pFVar5 = _stdout;
  lVar12 = syscall(0xb2);
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_00138594:
        uVar10 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013858c:
                uVar10 = 1;
                goto LAB_00138628;
              }
              if (0x8006 < iVar9) goto LAB_00138594;
            }
LAB_0013861c:
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          uVar10 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013858c;
            goto LAB_0013861c;
          }
LAB_001385ac:
          uVar10 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_00138624;
            if (iVar9 - 0x8301U < 3) {
              uVar10 = 6;
              goto LAB_00138628;
            }
          }
          goto LAB_0013861c;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            uVar10 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_001385ac;
              goto LAB_0013861c;
            }
            uVar10 = 8;
          }
        }
        else {
LAB_00138624:
          uVar10 = 3;
        }
      }
    }
    else {
LAB_001385b4:
      uVar10 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    uVar10 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_001385b4;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            uVar10 = 5;
            goto LAB_00138628;
          }
          if (iVar9 == 0x8416) goto LAB_001385b4;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          uVar10 = 9;
          goto LAB_00138628;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013858c;
        }
        else if (iVar9 - 0x8701U < 4) {
          uVar10 = 10;
          goto LAB_00138628;
        }
      }
      goto LAB_0013861c;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013860c;
        if (iVar9 == 0x8e01) {
          uVar10 = 0xf;
          goto LAB_00138628;
        }
      }
      goto LAB_0013861c;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0013861c;
          uVar10 = 0xc;
        }
        else {
          uVar10 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0013861c;
        uVar10 = 0xe;
      }
    }
    else {
LAB_0013860c:
      uVar10 = 5;
    }
  }
LAB_00138628:
  iVar9 = fprintf(pFVar5,"[%s-D] %04d vendor:%x%s","gocpwd",(int)lVar12,uVar10,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    lVar12 = local_a80.tv_usec / 1000;
    lVar14 = syscall(0xb2);
    lVar17 = syscall(0xb2);
    iVar9 = driver_get_module();
    if (iVar9 < 0x8413) {
      if (iVar9 < 0x8410) {
        if (iVar9 == 0x800f) {
LAB_001388dc:
          uVar10 = 2;
        }
        else if (iVar9 < 0x8010) {
          if (iVar9 < 0x800b) {
            if (iVar9 < 0x8009) {
              if (0x7fff < iVar9) {
                if (iVar9 < 0x8003) {
LAB_001388d4:
                  uVar10 = 1;
                  goto LAB_00138970;
                }
                if (0x8006 < iVar9) goto LAB_001388dc;
              }
LAB_00138964:
              uVar10 = 0;
            }
            else {
              uVar10 = 4;
            }
          }
          else if (iVar9 == 0x800d) {
            uVar10 = 2;
          }
          else {
            if (iVar9 < 0x800e) {
              if (iVar9 == 0x800c) goto LAB_001388d4;
              goto LAB_00138964;
            }
LAB_001388f4:
            uVar10 = 2;
          }
        }
        else {
          if (0x8208 < iVar9) {
            if (0x8209 < iVar9) {
              if (iVar9 < 0x820e) goto LAB_0013896c;
              if (iVar9 - 0x8301U < 3) {
                uVar10 = 6;
                goto LAB_00138970;
              }
            }
            goto LAB_00138964;
          }
          if (iVar9 < 0x8201) {
            if (iVar9 == 0x80f1) {
              uVar10 = 7;
            }
            else {
              if (iVar9 != 0x8102) {
                if (iVar9 == 0x8010) goto LAB_001388f4;
                goto LAB_00138964;
              }
              uVar10 = 8;
            }
          }
          else {
LAB_0013896c:
            uVar10 = 3;
          }
        }
      }
      else {
LAB_001388fc:
        uVar10 = 5;
      }
    }
    else if (iVar9 == 0x8801) {
      uVar10 = 0xb;
    }
    else {
      if (iVar9 < 0x8802) {
        if (iVar9 == 0x8418) goto LAB_001388fc;
        if (iVar9 < 0x8419) {
          if (0x8413 < iVar9) {
            if (iVar9 < 0x8416) {
              uVar10 = 5;
              goto LAB_00138970;
            }
            if (iVar9 == 0x8416) goto LAB_001388fc;
          }
        }
        else {
          if (iVar9 == 0x8601) {
            uVar10 = 9;
            goto LAB_00138970;
          }
          if (iVar9 < 0x8602) {
            if (iVar9 == 0x8501) goto LAB_001388d4;
          }
          else if (iVar9 - 0x8701U < 4) {
            uVar10 = 10;
            goto LAB_00138970;
          }
        }
        goto LAB_00138964;
      }
      if (0x8c03 < iVar9) {
        if (0x8d00 < iVar9) {
          if (iVar9 < 0x8d03) goto LAB_00138954;
          if (iVar9 == 0x8e01) {
            uVar10 = 0xf;
            goto LAB_00138970;
          }
        }
        goto LAB_00138964;
      }
      if (iVar9 < 0x8c01) {
        if (iVar9 < 0x8a03) {
          if (iVar9 < 0x8a01) {
            if (iVar9 != 0x8901) goto LAB_00138964;
            uVar10 = 0xc;
          }
          else {
            uVar10 = 0xd;
          }
        }
        else {
          if (iVar9 != 0x8b01) goto LAB_00138964;
          uVar10 = 0xe;
        }
      }
      else {
LAB_00138954:
        uVar10 = 5;
      }
    }
LAB_00138970:
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %svendor:%x",(char *)&local_a68,lVar12,
             (int)lVar14,(int)lVar17,"goc  :",uVar10);
    (*func_printf_file)(local_868);
  }
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_00138ba8:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_00138ba0:
                iVar9 = 1;
                goto LAB_00138c3c;
              }
              if (0x8006 < iVar9) goto LAB_00138ba8;
            }
LAB_00138c30:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_00138ba0;
            goto LAB_00138c30;
          }
LAB_00138bc0:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_00138c38;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_00138c3c;
            }
          }
          goto LAB_00138c30;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_00138bc0;
              goto LAB_00138c30;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_00138c38:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_00138bc8:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_00138bc8;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_00138c3c;
          }
          if (iVar9 == 0x8416) goto LAB_00138bc8;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_00138c3c;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_00138ba0;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_00138c3c;
        }
      }
      goto LAB_00138c30;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_00138c20;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_00138c3c;
        }
      }
      goto LAB_00138c30;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_00138c30;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_00138c30;
        iVar9 = 0xe;
      }
    }
    else {
LAB_00138c20:
      iVar9 = 5;
    }
  }
LAB_00138c3c:
  if (iVar9 == 3) {
    lVar12 = rtl_get_local_addr();
    DAT_0047f788 = 0;
    DAT_0047f789 = 0;
    uRam000000000047f78a = 0;
    _DAT_0047f78f = 0;
    DAT_0047f790._3_4_ = 0;
    ram0x0047f797 = 0;
    DAT_0047f798._3_5_ = 0;
    DAT_0047f7a0 = 0;
    DAT_0047f7a8 = 0;
    DAT_0047f7b0 = 0;
    DAT_0047f7b8 = 0;
    DAT_0047f7c0 = 0;
    DAT_0047f7c8 = 0;
    DAT_0047f7d0 = 0;
    DAT_0047f7d8 = 0;
    DAT_0047f7e0 = 0;
    DAT_0047f7e8 = 0;
    for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
      sVar15 = strlen((char *)&DAT_0047f788);
      sprintf((char *)(&DAT_0047f788 + sVar15),"%02x",(ulong)*(byte *)(lVar12 + iVar9));
    }
    pcVar18 = strstr((char *)&DAT_0047f720,(char *)&DAT_0047f788);
    pFVar5 = _stderr;
    if (pcVar18 != (char *)0x0) {
      DAT_0047f788 = 0;
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d maybe err id%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    iVar9 = memcmp(&DAT_0047f788,"000000000000",0xc);
    if (iVar9 == 0) {
      iVar9 = get_enc_pwdtype();
      if ((iVar9 == 0xb1) || (iVar9 = get_enc_pwdtype(), iVar9 == 0xc2)) {
        local_aa0 = 0;
        local_a98 = 0;
        local_aa8[0] = 0;
        local_aa8[1] = 0;
        local_aa8[2] = 0;
        local_aa8[3] = 0;
        local_aa8[4] = 0;
        local_aa8[5] = 0;
        while (pFVar20 = _stderr, pFVar5 = _stdout, (byte)local_aa0 == '\0') {
          local_aa0 = 0;
          local_a98 = 0;
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar20,"[%s-E] %04d no sn 8 ro 6%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 6",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          usleep(500000);
        }
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d str_addr_id 1:%s%s","gocpwd",(int)lVar12,
                        (char *)&local_aa0,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sstr_addr_id 1:%s",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&local_aa0);
          (*func_printf_file)(local_868);
        }
        sVar15 = strlen((char *)&local_aa0);
        pFVar5 = _stdout;
        if ((int)sVar15 < 8) {
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d serial < 8%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sserial < 8",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          local_a90.tv_sec = 0;
          local_a90.tv_usec._0_1_ = 0;
          local_a90.tv_usec._1_1_ = 0;
          sVar15 = strlen((char *)&local_aa0);
          if ((int)sVar15 < 8) {
            sVar15 = (size_t)(8 - (int)sVar15);
            memset(&local_a90,0x30,sVar15);
            strcpy((char *)((long)&local_a90.tv_sec + sVar15),(char *)&local_aa0);
          }
          else {
            strncpy((char *)&local_a90,(char *)&local_aa0,8);
          }
          pFVar5 = _stderr;
          local_a90.tv_usec._0_1_ = 0;
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-E] %04d _str_addr_id:%s%s","gocpwd",(int)lVar12,
                          (char *)&local_a90,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s_str_addr_id:%s",(char *)&local_a68
                     ,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&local_a90);
            (*func_printf_file)(local_868);
          }
          for (iVar9 = 0; iVar9 < 4; iVar9 = iVar9 + 1) {
            bVar8 = FUN_0011ba64(acStack_a92 + (long)(iVar9 << 1) + 2,2);
            local_aa8[3 - iVar9] = bVar8;
          }
        }
        else {
          for (iVar9 = 0; iVar9 < 4; iVar9 = iVar9 + 1) {
            sVar15 = strlen((char *)&local_aa0);
            iVar11 = (int)sVar15;
            bVar8 = local_aa8[(long)(iVar11 + -2) + 8];
            if ((byte)(bVar8 + 0x9f) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 + 0xbf) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 - 0x30) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              bVar1 = local_aa8[(long)(iVar11 + -1) + 8];
              if ((byte)(bVar1 + 0x9f) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 + 0xbf) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 - 0x30) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (!bVar2) goto LAB_00139188;
              uVar16 = strtoul((char *)(local_aa8 + (long)iVar11 + 6),(char **)0x0,0x10);
              local_aa8[iVar9] = (byte)uVar16;
            }
            else {
LAB_00139188:
              if ((byte)(bVar8 + 0x9f) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar8 + 0xbf) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar8 - 0x30) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) {
                local_868[0] = CONCAT71((int7)(local_868[0] >> 8),bVar8) & 0xffffffffff0000ff;
                uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
                local_aa8[iVar9] = (byte)(((uint)uVar16 & 0xf) << 4);
              }
              else {
                local_aa8[iVar9] = (bVar8 % 10) * '\x10';
              }
              bVar8 = local_aa8[(long)(iVar11 + -1) + 8];
              if ((byte)(bVar8 + 0x9f) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar8 + 0xbf) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar8 - 0x30) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) {
                local_868[0] = CONCAT71((int7)(local_868[0] >> 8),bVar8) & 0xffffffffff0000ff;
                uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
                local_aa8[iVar9] = (char)uVar16 + local_aa8[iVar9];
              }
              else {
                local_aa8[iVar9] = bVar8 % 10 + local_aa8[iVar9];
              }
            }
            local_aa8[(long)iVar11 + 6] = 0;
          }
        }
        pFVar5 = _stdout;
        g_serverBt_addr = 2;
        DAT_0047e9e1 = 0xd;
        DAT_0047e9e2 = local_aa8[3];
        DAT_0047e9e3 = local_aa8[2];
        DAT_0047e9e4 = local_aa8[1];
        DAT_0047e9e5 = local_aa8[0];
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,
                        "[%s-D] %04d sn local address 5:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                        "gocpwd",(int)lVar12,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                        (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                        (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if (iVar9 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
        _Var6 = local_a80.tv_usec;
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,
                 "%s.%ld %04d %04d %ssn local address 5:%02x %02x %02x %02x %02x %02x %02x %02x ",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",
                 (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                 (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
        (*func_printf_file)(local_868);
        return;
      }
      iVar9 = get_enc_pwdtype();
      if (iVar9 == 0xbe) {
        local_a90.tv_sec = 0;
        local_a90.tv_usec._0_1_ = 0;
        local_aa0 = (ulong)local_aa0._6_2_ << 0x30;
        while (pFVar20 = _stderr, pFVar5 = _stdout, (char)local_a90.tv_sec == '\0') {
          local_a90.tv_sec = 0;
          local_a90.tv_usec._0_1_ = 0;
          lVar12 = syscall(0xb2);
          iVar9 = fprintf(pFVar20,"[%s-E] %04d no sn 8 ro 7%s","gocpwd",(int)lVar12,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 7",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
            (*func_printf_file)(local_868);
          }
          usleep(500000);
        }
        lVar12 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d str_addr_id:%s%s","gocpwd",(int)lVar12,
                        (char *)&local_a90,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar13 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
          _Var6 = local_a80.tv_usec;
          lVar12 = syscall(0xb2);
          lVar14 = syscall(0xb2);
          snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&local_a90);
          (*func_printf_file)(local_868);
        }
        iVar9 = 0;
        do {
          pFVar5 = _stdout;
          if (3 < iVar9) {
            g_serverBt_addr = 2;
            DAT_0047e9e1 = 0xd;
            DAT_0047e9e2 = local_aa0._3_1_;
            DAT_0047e9e3 = local_aa0._2_1_;
            DAT_0047e9e4 = local_aa0._1_1_;
            DAT_0047e9e5 = (byte)local_aa0;
            lVar12 = syscall(0xb2);
            iVar9 = fprintf(pFVar5,
                            "[%s-D] %04d gsm local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                            ,"gocpwd",(int)lVar12,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                            (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,
                            (uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
            iVar9 = driver_get_log_level(iVar9);
            if (iVar9 < 2) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar13 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
            _Var6 = local_a80.tv_usec;
            lVar12 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            snprintf((char *)local_868,0x1ff,
                     "%s.%ld %04d %04d %sgsm local address :%02x %02x %02x %02x %02x %02x %02x %02x "
                     ,(char *)&local_a68,_Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",
                     (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                     (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
            (*func_printf_file)(local_868);
            return;
          }
          sVar15 = strlen((char *)&local_a90);
          iVar11 = (int)sVar15;
          bVar8 = acStack_a92[(long)(iVar11 + -2) + 2];
          if ((byte)(bVar8 + 0x9f) < 6) {
            bVar2 = true;
          }
          else if ((byte)(bVar8 + 0xbf) < 6) {
            bVar2 = true;
          }
          else if ((byte)(bVar8 - 0x30) < 10) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            cVar7 = acStack_a92[(long)(iVar11 + -1) + 2];
            if ((byte)(cVar7 + 0x9fU) < 6) {
              bVar2 = true;
            }
            else if ((byte)(cVar7 + 0xbfU) < 6) {
              bVar2 = true;
            }
            else if ((byte)(cVar7 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) goto LAB_00139ad0;
            uVar16 = strtoul(acStack_a92 + iVar11,(char **)0x0,0x10);
            local_aa8[(long)iVar9 + 8] = (byte)uVar16;
          }
          else {
LAB_00139ad0:
            if ((byte)(bVar8 + 0x9f) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 + 0xbf) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 - 0x30) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              local_868[0] = CONCAT71((int7)(local_868[0] >> 8),bVar8) & 0xffffffffff0000ff;
              uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
              local_aa8[(long)iVar9 + 8] = (byte)(((uint)uVar16 & 0xf) << 4);
            }
            else {
              local_aa8[(long)iVar9 + 8] = (bVar8 % 10) * '\x10';
            }
            bVar8 = acStack_a92[(long)(iVar11 + -1) + 2];
            if ((byte)(bVar8 + 0x9f) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 + 0xbf) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar8 - 0x30) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              local_868[0] = CONCAT71((int7)(local_868[0] >> 8),bVar8) & 0xffffffffff0000ff;
              uVar16 = strtoul((char *)local_868,(char **)0x0,0x10);
              local_aa8[(long)iVar9 + 8] = (char)uVar16 + local_aa8[(long)iVar9 + 8];
            }
            else {
              local_aa8[(long)iVar9 + 8] = bVar8 % 10 + local_aa8[(long)iVar9 + 8];
            }
          }
          acStack_a92[iVar11] = '\0';
          iVar9 = iVar9 + 1;
        } while( true );
      }
    }
    pFVar5 = _stdout;
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d xxaddr:[%s]%s","gocpwd",(int)lVar12,(char *)&DAT_0047f788,
                    "\n");
    iVar9 = driver_get_log_level(iVar9);
    if (iVar9 < 2) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,
             _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
    (*func_printf_file)(local_868);
    return;
  }
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_0013a118:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013a110:
                iVar9 = 1;
                goto LAB_0013a1ac;
              }
              if (0x8006 < iVar9) goto LAB_0013a118;
            }
LAB_0013a1a0:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013a110;
            goto LAB_0013a1a0;
          }
LAB_0013a130:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_0013a1a8;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_0013a1ac;
            }
          }
          goto LAB_0013a1a0;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0013a130;
              goto LAB_0013a1a0;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_0013a1a8:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_0013a138:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_0013a138;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_0013a1ac;
          }
          if (iVar9 == 0x8416) goto LAB_0013a138;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_0013a1ac;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013a110;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_0013a1ac;
        }
      }
      goto LAB_0013a1a0;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013a190;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_0013a1ac;
        }
      }
      goto LAB_0013a1a0;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0013a1a0;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0013a1a0;
        iVar9 = 0xe;
      }
    }
    else {
LAB_0013a190:
      iVar9 = 5;
    }
  }
LAB_0013a1ac:
  if (iVar9 == 6) {
    venfor_get_addr(&DAT_0047f788);
    goto LAB_0013adcc;
  }
  iVar9 = driver_get_module();
  pFVar5 = _stderr;
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_0013a3b8:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013a3b0:
                iVar9 = 1;
                goto LAB_0013a44c;
              }
              if (0x8006 < iVar9) goto LAB_0013a3b8;
            }
LAB_0013a440:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013a3b0;
            goto LAB_0013a440;
          }
LAB_0013a3d0:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_0013a448;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_0013a44c;
            }
          }
          goto LAB_0013a440;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0013a3d0;
              goto LAB_0013a440;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_0013a448:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_0013a3d8:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_0013a3d8;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_0013a44c;
          }
          if (iVar9 == 0x8416) goto LAB_0013a3d8;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_0013a44c;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013a3b0;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_0013a44c;
        }
      }
      goto LAB_0013a440;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013a430;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_0013a44c;
        }
      }
      goto LAB_0013a440;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0013a440;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0013a440;
        iVar9 = 0xe;
      }
    }
    else {
LAB_0013a430:
      iVar9 = 5;
    }
  }
LAB_0013a44c:
  if (iVar9 == 4) {
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = 0;
    uStack_a50 = 0;
    local_a48 = 0;
    uStack_a40 = 0;
    local_a38 = 0;
    uStack_a30 = 0;
    local_a28 = 0;
    uStack_a20 = 0;
    local_a18 = 0;
    uStack_a10 = 0;
    local_a08 = 0;
    MTK_GetChipID(&local_a68);
    pFVar5 = _stderr;
    if ((char)local_a68 == '\0') {
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-E] %04d no mtk chip%s","gocpwd",(int)lVar12,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sno mtk chip",(char *)&local_a80,
                 CONCAT62(local_a90.tv_usec._2_6_,
                          CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
                 (int)lVar12,(int)lVar14,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    else {
      sVar15 = strlen((char *)&local_a68);
      if (*(char *)((long)&local_a68 + (sVar15 - 1)) == '\n') {
        *(char *)((long)&local_a68 + (sVar15 - 1)) = '\0';
      }
      strcpy((char *)&DAT_0047f788,(char *)&local_a68);
      pFVar5 = _stdout;
      lVar12 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d --->MTK chip:%s%s","gocpwd",(int)lVar12,
                      (char *)&DAT_0047f788,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar13 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar13);
        lVar12 = syscall(0xb2);
        lVar14 = syscall(0xb2);
        snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %s--->MTK chip:%s",(char *)&local_a80,
                 CONCAT62(local_a90.tv_usec._2_6_,
                          CONCAT11(local_a90.tv_usec._1_1_,(undefined1)local_a90.tv_usec)) / 1000,
                 (int)lVar12,(int)lVar14,"goc  :",(char *)&DAT_0047f788);
        (*func_printf_file)(local_868);
      }
      local_868[0] = 0;
      local_868[1] = 0;
      local_868[2] = 0;
      local_868[3] = 0;
      local_868[4] = 0;
      local_868[5] = 0;
      local_838 = 0;
      local_a80.tv_sec = local_a80.tv_sec & 0xffff000000000000;
      strcpy((char *)local_868,(char *)&DAT_0047f788);
      for (iVar9 = 0; iVar9 < 4; iVar9 = iVar9 + 1) {
        sVar15 = strlen((char *)local_868);
        lVar12 = (long)(int)sVar15 + -2;
        uVar16 = strtoul((char *)((long)local_868 + lVar12),(char **)0x0,0x10);
        *(char *)((long)&local_a80.tv_sec + (long)iVar9) = (char)uVar16;
        *(char *)((long)local_868 + lVar12) = '\0';
      }
      g_serverBt_addr = 0;
      DAT_0047e9e1 = 0xd;
      DAT_0047e9e2 = local_a80.tv_sec._3_1_;
      DAT_0047e9e3 = local_a80.tv_sec._2_1_;
      DAT_0047e9e4 = local_a80.tv_sec._1_1_;
      DAT_0047e9e5 = (char)local_a80.tv_sec;
    }
    goto LAB_0013adcc;
  }
  lVar12 = syscall(0xb2);
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_0013a9a8:
        uVar10 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013a9a0:
                uVar10 = 1;
                goto LAB_0013aa3c;
              }
              if (0x8006 < iVar9) goto LAB_0013a9a8;
            }
LAB_0013aa30:
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          uVar10 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013a9a0;
            goto LAB_0013aa30;
          }
LAB_0013a9c0:
          uVar10 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_0013aa38;
            if (iVar9 - 0x8301U < 3) {
              uVar10 = 6;
              goto LAB_0013aa3c;
            }
          }
          goto LAB_0013aa30;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            uVar10 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0013a9c0;
              goto LAB_0013aa30;
            }
            uVar10 = 8;
          }
        }
        else {
LAB_0013aa38:
          uVar10 = 3;
        }
      }
    }
    else {
LAB_0013a9c8:
      uVar10 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    uVar10 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_0013a9c8;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            uVar10 = 5;
            goto LAB_0013aa3c;
          }
          if (iVar9 == 0x8416) goto LAB_0013a9c8;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          uVar10 = 9;
          goto LAB_0013aa3c;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013a9a0;
        }
        else if (iVar9 - 0x8701U < 4) {
          uVar10 = 10;
          goto LAB_0013aa3c;
        }
      }
      goto LAB_0013aa30;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013aa20;
        if (iVar9 == 0x8e01) {
          uVar10 = 0xf;
          goto LAB_0013aa3c;
        }
      }
      goto LAB_0013aa30;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0013aa30;
          uVar10 = 0xc;
        }
        else {
          uVar10 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0013aa30;
        uVar10 = 0xe;
      }
    }
    else {
LAB_0013aa20:
      uVar10 = 5;
    }
  }
LAB_0013aa3c:
  iVar9 = fprintf(pFVar5,"[%s-E] %04d unkown vendor:%x%s","gocpwd",(int)lVar12,uVar10,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((iVar9 < 1) || (func_printf_file == (code *)0x0)) goto LAB_0013adcc;
  memset(local_868,0,0x200);
  local_a68 = 0;
  uStack_a60 = 0;
  local_a58 = local_a58 & 0xffffffff00000000;
  gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
  ptVar13 = localtime(&local_a80.tv_sec);
  strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
  lVar12 = local_a80.tv_usec / 1000;
  lVar14 = syscall(0xb2);
  lVar17 = syscall(0xb2);
  iVar9 = driver_get_module();
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_0013acf0:
        uVar10 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0013ace8:
                uVar10 = 1;
                goto LAB_0013ad84;
              }
              if (0x8006 < iVar9) goto LAB_0013acf0;
            }
LAB_0013ad78:
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          uVar10 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0013ace8;
            goto LAB_0013ad78;
          }
LAB_0013ad08:
          uVar10 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_0013ad80;
            if (iVar9 - 0x8301U < 3) {
              uVar10 = 6;
              goto LAB_0013ad84;
            }
          }
          goto LAB_0013ad78;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            uVar10 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0013ad08;
              goto LAB_0013ad78;
            }
            uVar10 = 8;
          }
        }
        else {
LAB_0013ad80:
          uVar10 = 3;
        }
      }
    }
    else {
LAB_0013ad10:
      uVar10 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    uVar10 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_0013ad10;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            uVar10 = 5;
            goto LAB_0013ad84;
          }
          if (iVar9 == 0x8416) goto LAB_0013ad10;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          uVar10 = 9;
          goto LAB_0013ad84;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0013ace8;
        }
        else if (iVar9 - 0x8701U < 4) {
          uVar10 = 10;
          goto LAB_0013ad84;
        }
      }
      goto LAB_0013ad78;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0013ad68;
        if (iVar9 == 0x8e01) {
          uVar10 = 0xf;
          goto LAB_0013ad84;
        }
      }
      goto LAB_0013ad78;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0013ad78;
          uVar10 = 0xc;
        }
        else {
          uVar10 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0013ad78;
        uVar10 = 0xe;
      }
    }
    else {
LAB_0013ad68:
      uVar10 = 5;
    }
  }
LAB_0013ad84:
  snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sunkown vendor:%x",(char *)&local_a68,lVar12,
           (int)lVar14,(int)lVar17,"goc  :",uVar10);
  (*func_printf_file)(local_868);
LAB_0013adcc:
  pFVar5 = _stdout;
  lVar12 = syscall(0xb2);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d step 2%s","gocpwd",(int)lVar12,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar13 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
    _Var6 = local_a80.tv_usec;
    lVar12 = syscall(0xb2);
    lVar14 = syscall(0xb2);
    snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sstep 2",(char *)&local_a68,_Var6 / 1000,
             (int)lVar12,(int)lVar14,"goc  :");
    (*func_printf_file)(local_868);
  }
  sVar15 = strlen((char *)&DAT_0047f788);
  pFVar20 = _stderr;
  pFVar5 = _stdout;
  if (sVar15 < 2) {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar20,"[%s-E] %04d hardware id err%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shardware id err",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
  }
  else {
    lVar12 = syscall(0xb2);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d step 3%s","gocpwd",(int)lVar12,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %sstep 3",(char *)&local_a68,_Var6 / 1000,
               (int)lVar12,(int)lVar14,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar15 = strlen((char *)&DAT_0047f788);
    if (*(char *)(sVar15 + 0x47f787) == '\n') {
      *(undefined1 *)(sVar15 + 0x47f787) = 0;
    }
    pFVar5 = _stdout;
    lVar12 = syscall(0xb2);
    uVar3 = DAT_0047f788;
    sVar15 = strlen((char *)&DAT_0047f788);
    iVar9 = fprintf(pFVar5,"[%s-D] %04d hardware:[%c][%s]\n%s","gocpwd",(int)lVar12,uVar3,
                    (char *)(&DAT_0047f788 + (sVar15 >> 1)),"");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar13 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar13);
      _Var6 = local_a80.tv_usec;
      lVar12 = syscall(0xb2);
      lVar14 = syscall(0xb2);
      uVar3 = DAT_0047f788;
      sVar15 = strlen((char *)&DAT_0047f788);
      snprintf((char *)local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%s]\n",(char *)&local_a68,
               _Var6 / 1000,(int)lVar12,(int)lVar14,"goc  :",uVar3,
               (char *)(&DAT_0047f788 + (sVar15 >> 1)));
      (*func_printf_file)(local_868);
    }
  }
  return;
}

