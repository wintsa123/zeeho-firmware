// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_00163114
// address: 0x163114
// body: available
// range: 0x163114-0x1699ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x163f94 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1668cc to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00166bdc) */
/* WARNING: Removing unreachable block (ram,0x00166c00) */
/* WARNING: Removing unreachable block (ram,0x00166c04) */
/* WARNING: Removing unreachable block (ram,0x00166c54) */
/* WARNING: Removing unreachable block (ram,0x00166c64) */
/* WARNING: Removing unreachable block (ram,0x00166920) */
/* WARNING: Removing unreachable block (ram,0x00166944) */
/* WARNING: Removing unreachable block (ram,0x00166948) */
/* WARNING: Removing unreachable block (ram,0x00166998) */
/* WARNING: Removing unreachable block (ram,0x001669a8) */
/* WARNING: Removing unreachable block (ram,0x001632bc) */
/* WARNING: Removing unreachable block (ram,0x001632e0) */
/* WARNING: Removing unreachable block (ram,0x001632e4) */
/* WARNING: Removing unreachable block (ram,0x00163334) */
/* WARNING: Removing unreachable block (ram,0x00163344) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00163114(void)

{
  bool bVar1;
  uchar uVar2;
  uchar uVar3;
  FILE *pFVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  tm *ptVar12;
  long lVar13;
  size_t sVar14;
  long lVar15;
  char *pcVar16;
  ssize_t sVar17;
  ulong uVar18;
  time_t tVar19;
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
  char local_868 [1024];
  char acStack_468 [1128];
  
  pFVar4 = _stdout;
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar4,"[%s-D] %04d ----------hardware------------:%s%s","goc1pwd",(int)lVar11,
                  (char *)&DAT_004811c8,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s----------hardware------------:%s",
             (char *)&local_a68,_Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8)
    ;
    (*func_printf_file)(local_868);
  }
  iVar8 = get_enc_pwdtype();
  if (0x100 < iVar8) {
    get_enc_pwdtype();
    FUN_0015f5c8();
    return;
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xb8) {
    DAT_004811c8 = '\0';
    DAT_004811c9 = 0;
    uRam00000000004811ca = 0;
    _DAT_004811cf = 0;
    DAT_004811d0._3_4_ = 0;
    ram0x004811d7 = 0;
    DAT_004811d8._3_5_ = 0;
    DAT_004811e0 = 0;
    DAT_004811e8 = 0;
    DAT_004811f0 = 0;
    DAT_004811f8 = 0;
    DAT_00481200 = 0;
    DAT_00481208 = 0;
    DAT_00481210 = 0;
    DAT_00481218 = 0;
    DAT_00481220 = 0;
    DAT_00481228 = 0;
    while (pFVar5 = _stderr, pFVar4 = _stdout, DAT_004811c8 == '\0') {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar5,"[%s-E] %04d no sn 8 add ro%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add ro",(char *)&local_a68,_Var6 / 1000
                 ,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
      usleep(500000);
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d netsoft get hardware ok%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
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
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %snetsoft get hardware ok",(char *)&local_a68,
             local_a80.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
    (*func_printf_file)(local_868);
    return;
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xc1) {
    iVar8 = driver_get_module();
    if (iVar8 < 0x8413) {
      if (iVar8 < 0x8410) {
        if (iVar8 == 0x800f) {
LAB_00163868:
          iVar8 = 2;
        }
        else if (iVar8 < 0x8010) {
          if (iVar8 < 0x800b) {
            if (iVar8 < 0x8009) {
              if (0x7fff < iVar8) {
                if (iVar8 < 0x8003) {
LAB_00163860:
                  iVar8 = 1;
                  goto LAB_001638fc;
                }
                if (0x8006 < iVar8) goto LAB_00163868;
              }
LAB_001638f0:
              iVar8 = 0;
            }
            else {
              iVar8 = 4;
            }
          }
          else if (iVar8 == 0x800d) {
            iVar8 = 2;
          }
          else {
            if (iVar8 < 0x800e) {
              if (iVar8 == 0x800c) goto LAB_00163860;
              goto LAB_001638f0;
            }
LAB_00163880:
            iVar8 = 2;
          }
        }
        else {
          if (0x8208 < iVar8) {
            if (0x8209 < iVar8) {
              if (iVar8 < 0x820e) goto LAB_001638f8;
              if (iVar8 - 0x8301U < 3) {
                iVar8 = 6;
                goto LAB_001638fc;
              }
            }
            goto LAB_001638f0;
          }
          if (iVar8 < 0x8201) {
            if (iVar8 == 0x80f1) {
              iVar8 = 7;
            }
            else {
              if (iVar8 != 0x8102) {
                if (iVar8 == 0x8010) goto LAB_00163880;
                goto LAB_001638f0;
              }
              iVar8 = 8;
            }
          }
          else {
LAB_001638f8:
            iVar8 = 3;
          }
        }
      }
      else {
LAB_00163888:
        iVar8 = 5;
      }
    }
    else if (iVar8 == 0x8801) {
      iVar8 = 0xb;
    }
    else {
      if (iVar8 < 0x8802) {
        if (iVar8 == 0x8418) goto LAB_00163888;
        if (iVar8 < 0x8419) {
          if (0x8413 < iVar8) {
            if (iVar8 < 0x8416) {
              iVar8 = 5;
              goto LAB_001638fc;
            }
            if (iVar8 == 0x8416) goto LAB_00163888;
          }
        }
        else {
          if (iVar8 == 0x8601) {
            iVar8 = 9;
            goto LAB_001638fc;
          }
          if (iVar8 < 0x8602) {
            if (iVar8 == 0x8501) goto LAB_00163860;
          }
          else if (iVar8 - 0x8701U < 4) {
            iVar8 = 10;
            goto LAB_001638fc;
          }
        }
        goto LAB_001638f0;
      }
      if (0x8c03 < iVar8) {
        if (0x8d00 < iVar8) {
          if (iVar8 < 0x8d03) goto LAB_001638e0;
          if (iVar8 == 0x8e01) {
            iVar8 = 0xf;
            goto LAB_001638fc;
          }
        }
        goto LAB_001638f0;
      }
      if (iVar8 < 0x8c01) {
        if (iVar8 < 0x8a03) {
          if (iVar8 < 0x8a01) {
            if (iVar8 != 0x8901) goto LAB_001638f0;
            iVar8 = 0xc;
          }
          else {
            iVar8 = 0xd;
          }
        }
        else {
          if (iVar8 != 0x8b01) goto LAB_001638f0;
          iVar8 = 0xe;
        }
      }
      else {
LAB_001638e0:
        iVar8 = 5;
      }
    }
LAB_001638fc:
    if (iVar8 == 4) {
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
      FUN_00152e90(&local_a68);
      pFVar4 = _stderr;
      if ((char)local_a68 != '\0') {
        sVar14 = strlen((char *)&local_a68);
        if (*(char *)((long)&local_a68 + (sVar14 - 1)) == '\n') {
          *(char *)((long)&local_a68 + (sVar14 - 1)) = '\0';
        }
        strcpy((char *)&DAT_004811c8,(char *)&local_a68);
        pFVar4 = _stdout;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d --->MTK chip1:%s%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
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
        ptVar12 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s--->MTK chip1:%s",(char *)&local_a80,
                 CONCAT71(local_a90.tv_usec._1_7_,(undefined1)local_a90.tv_usec) / 1000,(int)lVar11,
                 (int)lVar13,"goc  :",(char *)&DAT_004811c8);
        (*func_printf_file)(local_868);
        return;
      }
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d first no mtk chip%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = CONCAT71(local_a90.tv_usec._1_7_,(undefined1)local_a90.tv_usec);
        lVar13 = syscall(0xb2);
        lVar15 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sfirst no mtk chip",(char *)&local_a80,
                 lVar11 / 1000,(int)lVar13,(int)lVar15,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
  }
  iVar8 = driver_get_module();
  if (((iVar8 == 0x8303) && (iVar8 = get_enc_pwdtype(), iVar8 != 0xbf)) &&
     (iVar8 = get_enc_pwdtype(), pFVar4 = _stdout, iVar8 != 0xc0)) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d 6125 start..%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s6125 start..",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    venfor_get_addr(&DAT_004811c8);
    sVar14 = strlen((char *)&DAT_004811c8);
    pFVar4 = _stdout;
    if (sVar14 != 0xc) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d 6125 read err vendor addr:%s%s","goc1pwd",(int)lVar11,
                      (char *)&DAT_004811c8,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s6125 read err vendor addr:%s",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                 (char *)&DAT_004811c8);
        (*func_printf_file)(local_868);
      }
      pFVar4 = _stderr;
      DAT_004811c8 = 0;
      DAT_004811c9 = 0;
      uRam00000000004811ca = 0;
      _DAT_004811cf = 0;
      DAT_004811d0._3_4_ = 0;
      ram0x004811d7 = 0;
      DAT_004811d8._3_5_ = 0;
      DAT_004811e0 = 0;
      DAT_004811e8 = 0;
      DAT_004811f0 = 0;
      DAT_004811f8 = 0;
      DAT_00481200 = 0;
      DAT_00481208 = 0;
      DAT_00481210 = 0;
      DAT_00481218 = 0;
      DAT_00481220 = 0;
      DAT_00481228 = 0;
      if (DAT_00481a18 < 0xb) {
        DAT_004811c8 = 0;
        DAT_004811c9 = 0;
        uRam00000000004811ca = 0;
        _DAT_004811cf = 0;
        DAT_004811d0._3_4_ = 0;
        ram0x004811d7 = 0;
        DAT_004811d8._3_5_ = 0;
        DAT_004811e0 = 0;
        DAT_004811e8 = 0;
        DAT_004811f0 = 0;
        DAT_004811f8 = 0;
        DAT_00481200 = 0;
        DAT_00481208 = 0;
        DAT_00481210 = 0;
        DAT_00481218 = 0;
        DAT_00481220 = 0;
        DAT_00481228 = 0;
        DAT_00481a18 = DAT_00481a18 + 1;
        return;
      }
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d read err vendor addr,reset gocsdk%s","goc1pwd",(int)lVar11
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr,reset gocsdk",
                 (char *)&local_a68,_Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d 6125 step 2%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s6125 step 2",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar14 = strlen((char *)&DAT_004811c8);
    pFVar5 = _stderr;
    pFVar4 = _stdout;
    if (sVar14 < 6) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar5,"[%s-E] %04d 6125 hardware id err%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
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
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s6125 hardware id err",(char *)&local_a68,
               _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
      return;
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d 6125 step 3%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s6125 step 3",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar14 = strlen((char *)&DAT_004811c8);
    if (*(char *)(sVar14 + 0x4811c7) == '\n') {
      *(undefined1 *)(sVar14 + 0x4811c7) = 0;
    }
    pFVar4 = _stdout;
    lVar11 = syscall(0xb2);
    uVar2 = DAT_004811c8;
    sVar14 = strlen((char *)&DAT_004811c8);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d hardware:[%c][%s]\n%s","goc1pwd",(int)lVar11,uVar2,
                    (char *)(&DAT_004811c8 + (sVar14 >> 1)),"");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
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
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    uVar2 = DAT_004811c8;
    sVar14 = strlen((char *)&DAT_004811c8);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%s]\n",(char *)&local_a68,
             _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",uVar2,
             (char *)(&DAT_004811c8 + (sVar14 >> 1)));
    (*func_printf_file)(local_868);
    return;
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xb6) {
    DAT_004811c8 = 0x73;
    DAT_004811c9 = 0x61;
    uRam00000000004811ca = 0x696c69716e;
    DAT_004811cf = 'n';
    DAT_004811d0._0_1_ = 'u';
    DAT_004811d0._1_1_ = 'x';
    DAT_004811d0._2_1_ = '\0';
    return;
  }
  iVar8 = get_enc_pwdtype();
  if (iVar8 == 0xb7) {
    iVar8 = driver_get_module();
    if (((iVar8 == 0x8205) || (iVar8 = driver_get_module(), iVar8 == 0x820a)) ||
       (iVar8 = driver_get_module(), iVar8 == 0x820c)) {
      lVar11 = rtl_get_local_addr();
      DAT_004811c8 = 0;
      DAT_004811c9 = 0;
      uRam00000000004811ca = 0;
      _DAT_004811cf = 0;
      DAT_004811d0._3_4_ = 0;
      ram0x004811d7 = 0;
      DAT_004811d8._3_5_ = 0;
      DAT_004811e0 = 0;
      DAT_004811e8 = 0;
      DAT_004811f0 = 0;
      DAT_004811f8 = 0;
      DAT_00481200 = 0;
      DAT_00481208 = 0;
      DAT_00481210 = 0;
      DAT_00481218 = 0;
      DAT_00481220 = 0;
      DAT_00481228 = 0;
      for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
        sVar14 = strlen((char *)&DAT_004811c8);
        sprintf((char *)(&DAT_004811c8 + sVar14),"%02x",(ulong)*(byte *)(lVar11 + iVar8));
      }
      pcVar16 = strstr(&DAT_004810d8,(char *)&DAT_004811c8);
      pFVar4 = _stderr;
      if (pcVar16 != (char *)0x0) {
        DAT_004811c8 = 0;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-E] %04d maybe err id%s","goc1pwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
          _Var6 = local_a80.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,_Var6 / 1000
                   ,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(local_868);
        }
      }
      pFVar4 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d xxaddr:[%s]%s","goc1pwd",(int)lVar11,(char *)&DAT_004811c8
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 2) {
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
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
      (*func_printf_file)(local_868);
      return;
    }
  }
  else {
    iVar8 = get_enc_pwdtype();
    if (iVar8 == 0xc3) {
      iVar8 = driver_get_module();
      if (iVar8 < 0x8413) {
        if (iVar8 < 0x8410) {
          if (iVar8 == 0x800f) {
LAB_001649ec:
            iVar8 = 2;
          }
          else if (iVar8 < 0x8010) {
            if (iVar8 < 0x800b) {
              if (iVar8 < 0x8009) {
                if (0x7fff < iVar8) {
                  if (iVar8 < 0x8003) {
LAB_001649e4:
                    iVar8 = 1;
                    goto LAB_00164a80;
                  }
                  if (0x8006 < iVar8) goto LAB_001649ec;
                }
LAB_00164a74:
                iVar8 = 0;
              }
              else {
                iVar8 = 4;
              }
            }
            else if (iVar8 == 0x800d) {
              iVar8 = 2;
            }
            else {
              if (iVar8 < 0x800e) {
                if (iVar8 == 0x800c) goto LAB_001649e4;
                goto LAB_00164a74;
              }
LAB_00164a04:
              iVar8 = 2;
            }
          }
          else {
            if (0x8208 < iVar8) {
              if (0x8209 < iVar8) {
                if (iVar8 < 0x820e) goto LAB_00164a7c;
                if (iVar8 - 0x8301U < 3) {
                  iVar8 = 6;
                  goto LAB_00164a80;
                }
              }
              goto LAB_00164a74;
            }
            if (iVar8 < 0x8201) {
              if (iVar8 == 0x80f1) {
                iVar8 = 7;
              }
              else {
                if (iVar8 != 0x8102) {
                  if (iVar8 == 0x8010) goto LAB_00164a04;
                  goto LAB_00164a74;
                }
                iVar8 = 8;
              }
            }
            else {
LAB_00164a7c:
              iVar8 = 3;
            }
          }
        }
        else {
LAB_00164a0c:
          iVar8 = 5;
        }
      }
      else if (iVar8 == 0x8801) {
        iVar8 = 0xb;
      }
      else {
        if (iVar8 < 0x8802) {
          if (iVar8 == 0x8418) goto LAB_00164a0c;
          if (iVar8 < 0x8419) {
            if (0x8413 < iVar8) {
              if (iVar8 < 0x8416) {
                iVar8 = 5;
                goto LAB_00164a80;
              }
              if (iVar8 == 0x8416) goto LAB_00164a0c;
            }
          }
          else {
            if (iVar8 == 0x8601) {
              iVar8 = 9;
              goto LAB_00164a80;
            }
            if (iVar8 < 0x8602) {
              if (iVar8 == 0x8501) goto LAB_001649e4;
            }
            else if (iVar8 - 0x8701U < 4) {
              iVar8 = 10;
              goto LAB_00164a80;
            }
          }
          goto LAB_00164a74;
        }
        if (0x8c03 < iVar8) {
          if (0x8d00 < iVar8) {
            if (iVar8 < 0x8d03) goto LAB_00164a64;
            if (iVar8 == 0x8e01) {
              iVar8 = 0xf;
              goto LAB_00164a80;
            }
          }
          goto LAB_00164a74;
        }
        if (iVar8 < 0x8c01) {
          if (iVar8 < 0x8a03) {
            if (iVar8 < 0x8a01) {
              if (iVar8 != 0x8901) goto LAB_00164a74;
              iVar8 = 0xc;
            }
            else {
              iVar8 = 0xd;
            }
          }
          else {
            if (iVar8 != 0x8b01) goto LAB_00164a74;
            iVar8 = 0xe;
          }
        }
        else {
LAB_00164a64:
          iVar8 = 5;
        }
      }
LAB_00164a80:
      if (iVar8 == 3) {
        lVar11 = rtl_get_local_addr();
        DAT_004811c8 = 0;
        DAT_004811c9 = 0;
        uRam00000000004811ca = 0;
        _DAT_004811cf = 0;
        DAT_004811d0._3_4_ = 0;
        ram0x004811d7 = 0;
        DAT_004811d8._3_5_ = 0;
        DAT_004811e0 = 0;
        DAT_004811e8 = 0;
        DAT_004811f0 = 0;
        DAT_004811f8 = 0;
        DAT_00481200 = 0;
        DAT_00481208 = 0;
        DAT_00481210 = 0;
        DAT_00481218 = 0;
        DAT_00481220 = 0;
        DAT_00481228 = 0;
        for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
          sVar14 = strlen((char *)&DAT_004811c8);
          sprintf((char *)(&DAT_004811c8 + sVar14),"%02x",(ulong)*(byte *)(lVar11 + iVar8));
        }
        pcVar16 = strstr(&DAT_004810d8,(char *)&DAT_004811c8);
        pFVar4 = _stderr;
        if (pcVar16 != (char *)0x0) {
          DAT_004811c8 = 0;
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-E] %04d maybe err id%s","goc1pwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = local_a80.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(local_868);
          }
        }
        pFVar4 = _stdout;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d xxaddr:[%s]%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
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
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,_Var6 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
        (*func_printf_file)(local_868);
        return;
      }
    }
  }
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_00164f58:
        iVar8 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_00164f50:
                iVar8 = 1;
                goto LAB_00164fec;
              }
              if (0x8006 < iVar8) goto LAB_00164f58;
            }
LAB_00164fe0:
            iVar8 = 0;
          }
          else {
            iVar8 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          iVar8 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_00164f50;
            goto LAB_00164fe0;
          }
LAB_00164f70:
          iVar8 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00164fe8;
            if (iVar8 - 0x8301U < 3) {
              iVar8 = 6;
              goto LAB_00164fec;
            }
          }
          goto LAB_00164fe0;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            iVar8 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_00164f70;
              goto LAB_00164fe0;
            }
            iVar8 = 8;
          }
        }
        else {
LAB_00164fe8:
          iVar8 = 3;
        }
      }
    }
    else {
LAB_00164f78:
      iVar8 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    iVar8 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00164f78;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            iVar8 = 5;
            goto LAB_00164fec;
          }
          if (iVar8 == 0x8416) goto LAB_00164f78;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          iVar8 = 9;
          goto LAB_00164fec;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_00164f50;
        }
        else if (iVar8 - 0x8701U < 4) {
          iVar8 = 10;
          goto LAB_00164fec;
        }
      }
      goto LAB_00164fe0;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_00164fd0;
        if (iVar8 == 0x8e01) {
          iVar8 = 0xf;
          goto LAB_00164fec;
        }
      }
      goto LAB_00164fe0;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_00164fe0;
          iVar8 = 0xc;
        }
        else {
          iVar8 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_00164fe0;
        iVar8 = 0xe;
      }
    }
    else {
LAB_00164fd0:
      iVar8 = 5;
    }
  }
LAB_00164fec:
  if (((iVar8 == 4) && (lVar11 = driver_get_time_s(), lVar11 < 0xf)) &&
     (cVar7 = FUN_00153e38(), pFVar4 = _stdout, cVar7 == '\0')) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d not found hardware id,wait 5s%s","goc1pwd",(int)lVar11,"\n")
    ;
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %snot found hardware id,wait 5s",(char *)&local_a68
               ,_Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    sleep(5);
  }
  memset(acStack_468,0,0x464);
  iVar8 = get_enc_pwdtype();
  if ((iVar8 == 0xae) || (iVar8 = access("/sys/block/mmcblk0boot0",0), pFVar4 = _stdout, iVar8 != 0)
     ) {
    cVar7 = driver_has_mmc();
    if ((cVar7 == '\0') || (cVar7 = FUN_00153e38(), pFVar4 = _stdout, cVar7 != '\x01')) {
      pFVar4 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d not have mmcid%s","goc1pwd",(int)lVar11,"\n");
      uVar18 = driver_get_log_level(iVar8);
      if ((int)uVar18 < 2) {
        pcVar16 = (char *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        pcVar16 = (char *)0x0;
        uVar18 = 0;
      }
      else {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %snot have mmcid",(char *)&local_a68,_Var6 / 1000
                 ,(int)lVar11,(int)lVar13,"goc  :");
        uVar18 = (*func_printf_file)(local_868);
        pcVar16 = (char *)0x0;
      }
    }
    else {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d has mmc%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shas mmc",(char *)&local_a68,_Var6 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
      iVar8 = access("/sys/block/mmcblk0/device/cid",0);
      pFVar4 = _stdout;
      if (iVar8 == 0) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d hw find addr file%s","goc1pwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
          _Var6 = local_a80.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(local_868);
        }
        uVar18 = get_enc_pwdtype();
        if ((int)uVar18 == 0xb0) {
          pcVar16 = "/sys/block/mmcblk0/device/serial";
        }
        else {
          uVar18 = get_enc_pwdtype();
          if ((int)uVar18 == 0xb1) {
            pcVar16 = "/sys/block/mmcblk0/device/serial";
          }
          else {
            uVar18 = get_enc_pwdtype();
            if ((int)uVar18 == 0xb2) {
              pcVar16 = "/sys/block/mmcblk0/device/serial";
            }
            else {
              uVar18 = get_enc_pwdtype();
              if ((int)uVar18 == 0xb3) {
                pcVar16 = "/sys/block/mmcblk0/device/serial";
              }
              else {
                uVar18 = get_enc_pwdtype();
                if ((int)uVar18 == 0xb4) {
                  pcVar16 = "/sys/block/mmcblk0/device/serial";
                }
                else {
                  uVar18 = get_enc_pwdtype();
                  if ((int)uVar18 == 0xb5) {
                    pcVar16 = "/sys/block/mmcblk0/device/serial";
                  }
                  else {
                    uVar18 = get_enc_pwdtype();
                    if ((int)uVar18 == 0xb7) {
                      pcVar16 = "/sys/block/mmcblk0/device/serial";
                    }
                    else {
                      uVar18 = get_enc_pwdtype();
                      if ((int)uVar18 == 0xb8) {
                        pcVar16 = "/sys/block/mmcblk0/device/serial";
                      }
                      else {
                        uVar18 = get_enc_pwdtype();
                        if ((int)uVar18 == 0xb9) {
                          pcVar16 = "/sys/block/mmcblk0/device/serial";
                        }
                        else {
                          uVar18 = get_enc_pwdtype();
                          if ((int)uVar18 == 0xba) {
                            pcVar16 = "/sys/block/mmcblk0/device/serial";
                          }
                          else {
                            uVar18 = get_enc_pwdtype();
                            if ((int)uVar18 == 0xbb) {
                              pcVar16 = "/sys/block/mmcblk0/device/serial";
                            }
                            else {
                              uVar18 = get_enc_pwdtype();
                              if ((int)uVar18 == 0xbc) {
                                pcVar16 = "/sys/block/mmcblk0/device/serial";
                              }
                              else {
                                uVar18 = get_enc_pwdtype();
                                if ((int)uVar18 == 0xbd) {
                                  pcVar16 = "/sys/block/mmcblk0/device/serial";
                                }
                                else {
                                  uVar18 = get_enc_pwdtype();
                                  if ((int)uVar18 == 0xbe) {
                                    pcVar16 = "/sys/block/mmcblk0/device/serial";
                                  }
                                  else {
                                    uVar18 = get_enc_pwdtype();
                                    if ((int)uVar18 == 0xc0) {
                                      pcVar16 = "/sys/block/mmcblk0/device/serial";
                                    }
                                    else {
                                      uVar18 = get_enc_pwdtype();
                                      if ((int)uVar18 == 0xc2) {
                                        pcVar16 = "/sys/block/mmcblk0/device/serial";
                                      }
                                      else {
                                        pcVar16 = "/sys/block/mmcblk0/device/cid";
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
        iVar8 = access("/sys/block/mmcblk1/device/cid",0);
        pFVar4 = _stdout;
        if (iVar8 == 0) {
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-D] %04d hw find addr file 1%s","goc1pwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = local_a80.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file 1",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(local_868);
          }
          uVar18 = get_enc_pwdtype();
          if ((int)uVar18 == 0xb0) {
            pcVar16 = "/sys/block/mmcblk1/device/serial";
          }
          else {
            uVar18 = get_enc_pwdtype();
            if ((int)uVar18 == 0xb1) {
              pcVar16 = "/sys/block/mmcblk1/device/serial";
            }
            else {
              uVar18 = get_enc_pwdtype();
              if ((int)uVar18 == 0xb2) {
                pcVar16 = "/sys/block/mmcblk1/device/serial";
              }
              else {
                uVar18 = get_enc_pwdtype();
                if ((int)uVar18 == 0xb3) {
                  pcVar16 = "/sys/block/mmcblk1/device/serial";
                }
                else {
                  uVar18 = get_enc_pwdtype();
                  if ((int)uVar18 == 0xb4) {
                    pcVar16 = "/sys/block/mmcblk1/device/serial";
                  }
                  else {
                    uVar18 = get_enc_pwdtype();
                    if ((int)uVar18 == 0xb5) {
                      pcVar16 = "/sys/block/mmcblk1/device/serial";
                    }
                    else {
                      uVar18 = get_enc_pwdtype();
                      if ((int)uVar18 == 0xb7) {
                        pcVar16 = "/sys/block/mmcblk1/device/serial";
                      }
                      else {
                        uVar18 = get_enc_pwdtype();
                        if ((int)uVar18 == 0xb8) {
                          pcVar16 = "/sys/block/mmcblk1/device/serial";
                        }
                        else {
                          uVar18 = get_enc_pwdtype();
                          if ((int)uVar18 == 0xb9) {
                            pcVar16 = "/sys/block/mmcblk1/device/serial";
                          }
                          else {
                            uVar18 = get_enc_pwdtype();
                            if ((int)uVar18 == 0xba) {
                              pcVar16 = "/sys/block/mmcblk1/device/serial";
                            }
                            else {
                              uVar18 = get_enc_pwdtype();
                              if ((int)uVar18 == 0xbb) {
                                pcVar16 = "/sys/block/mmcblk1/device/serial";
                              }
                              else {
                                uVar18 = get_enc_pwdtype();
                                if ((int)uVar18 == 0xbc) {
                                  pcVar16 = "/sys/block/mmcblk1/device/serial";
                                }
                                else {
                                  uVar18 = get_enc_pwdtype();
                                  if ((int)uVar18 == 0xbd) {
                                    pcVar16 = "/sys/block/mmcblk1/device/serial";
                                  }
                                  else {
                                    uVar18 = get_enc_pwdtype();
                                    if ((int)uVar18 == 0xbe) {
                                      pcVar16 = "/sys/block/mmcblk1/device/serial";
                                    }
                                    else {
                                      uVar18 = get_enc_pwdtype();
                                      if ((int)uVar18 == 0xc0) {
                                        pcVar16 = "/sys/block/mmcblk1/device/serial";
                                      }
                                      else {
                                        uVar18 = get_enc_pwdtype();
                                        if ((int)uVar18 == 0xc2) {
                                          pcVar16 = "/sys/block/mmcblk1/device/serial";
                                        }
                                        else {
                                          pcVar16 = "/sys/block/mmcblk1/device/cid";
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
          iVar8 = access("/sys/block/mmcblk2/device/cid",0);
          pFVar4 = _stdout;
          if (iVar8 == 0) {
            lVar11 = syscall(0xb2);
            iVar8 = fprintf(pFVar4,"[%s-D] %04d hw find addr file 2%s","goc1pwd",(int)lVar11,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(local_868,0,0x200);
              local_a68 = 0;
              uStack_a60 = 0;
              local_a58 = local_a58 & 0xffffffff00000000;
              gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_a80.tv_sec);
              strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
              _Var6 = local_a80.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shw find addr file 2",(char *)&local_a68,
                       _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(local_868);
            }
            uVar18 = get_enc_pwdtype();
            if ((int)uVar18 == 0xb0) {
              pcVar16 = "/sys/block/mmcblk2/device/serial";
            }
            else {
              uVar18 = get_enc_pwdtype();
              if ((int)uVar18 == 0xb1) {
                pcVar16 = "/sys/block/mmcblk2/device/serial";
              }
              else {
                uVar18 = get_enc_pwdtype();
                if ((int)uVar18 == 0xb2) {
                  pcVar16 = "/sys/block/mmcblk2/device/serial";
                }
                else {
                  uVar18 = get_enc_pwdtype();
                  if ((int)uVar18 == 0xb3) {
                    pcVar16 = "/sys/block/mmcblk2/device/serial";
                  }
                  else {
                    uVar18 = get_enc_pwdtype();
                    if ((int)uVar18 == 0xb4) {
                      pcVar16 = "/sys/block/mmcblk2/device/serial";
                    }
                    else {
                      uVar18 = get_enc_pwdtype();
                      if ((int)uVar18 == 0xb5) {
                        pcVar16 = "/sys/block/mmcblk2/device/serial";
                      }
                      else {
                        uVar18 = get_enc_pwdtype();
                        if ((int)uVar18 == 0xb7) {
                          pcVar16 = "/sys/block/mmcblk2/device/serial";
                        }
                        else {
                          uVar18 = get_enc_pwdtype();
                          if ((int)uVar18 == 0xb8) {
                            pcVar16 = "/sys/block/mmcblk2/device/serial";
                          }
                          else {
                            uVar18 = get_enc_pwdtype();
                            if ((int)uVar18 == 0xb9) {
                              pcVar16 = "/sys/block/mmcblk2/device/serial";
                            }
                            else {
                              uVar18 = get_enc_pwdtype();
                              if ((int)uVar18 == 0xba) {
                                pcVar16 = "/sys/block/mmcblk2/device/serial";
                              }
                              else {
                                uVar18 = get_enc_pwdtype();
                                if ((int)uVar18 == 0xbb) {
                                  pcVar16 = "/sys/block/mmcblk2/device/serial";
                                }
                                else {
                                  uVar18 = get_enc_pwdtype();
                                  if ((int)uVar18 == 0xbc) {
                                    pcVar16 = "/sys/block/mmcblk2/device/serial";
                                  }
                                  else {
                                    uVar18 = get_enc_pwdtype();
                                    if ((int)uVar18 == 0xbd) {
                                      pcVar16 = "/sys/block/mmcblk2/device/serial";
                                    }
                                    else {
                                      uVar18 = get_enc_pwdtype();
                                      if ((int)uVar18 == 0xbe) {
                                        pcVar16 = "/sys/block/mmcblk2/device/serial";
                                      }
                                      else {
                                        uVar18 = get_enc_pwdtype();
                                        if ((int)uVar18 == 0xc0) {
                                          pcVar16 = "/sys/block/mmcblk2/device/serial";
                                        }
                                        else {
                                          uVar18 = get_enc_pwdtype();
                                          if ((int)uVar18 == 0xc2) {
                                            pcVar16 = "/sys/block/mmcblk2/device/serial";
                                          }
                                          else {
                                            pcVar16 = "/sys/block/mmcblk2/device/cid";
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
            iVar8 = access("/sys/block/mmcblk3/device/cid",0);
            pFVar4 = _stdout;
            if (iVar8 == 0) {
              lVar11 = syscall(0xb2);
              iVar8 = fprintf(pFVar4,"[%s-D] %04d find addr file 3%s","goc1pwd",(int)lVar11,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(local_868,0,0x200);
                local_a68 = 0;
                uStack_a60 = 0;
                local_a58 = local_a58 & 0xffffffff00000000;
                gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_a80.tv_sec);
                strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
                _Var6 = local_a80.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sfind addr file 3",(char *)&local_a68,
                         _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(local_868);
              }
              uVar18 = get_enc_pwdtype();
              if ((int)uVar18 == 0xb0) {
                pcVar16 = "/sys/block/mmcblk3/device/serial";
              }
              else {
                uVar18 = get_enc_pwdtype();
                if ((int)uVar18 == 0xb1) {
                  pcVar16 = "/sys/block/mmcblk3/device/serial";
                }
                else {
                  uVar18 = get_enc_pwdtype();
                  if ((int)uVar18 == 0xb2) {
                    pcVar16 = "/sys/block/mmcblk3/device/serial";
                  }
                  else {
                    uVar18 = get_enc_pwdtype();
                    if ((int)uVar18 == 0xb3) {
                      pcVar16 = "/sys/block/mmcblk3/device/serial";
                    }
                    else {
                      uVar18 = get_enc_pwdtype();
                      if ((int)uVar18 == 0xb4) {
                        pcVar16 = "/sys/block/mmcblk3/device/serial";
                      }
                      else {
                        uVar18 = get_enc_pwdtype();
                        if ((int)uVar18 == 0xb5) {
                          pcVar16 = "/sys/block/mmcblk3/device/serial";
                        }
                        else {
                          uVar18 = get_enc_pwdtype();
                          if ((int)uVar18 == 0xb7) {
                            pcVar16 = "/sys/block/mmcblk3/device/serial";
                          }
                          else {
                            uVar18 = get_enc_pwdtype();
                            if ((int)uVar18 == 0xb8) {
                              pcVar16 = "/sys/block/mmcblk3/device/serial";
                            }
                            else {
                              uVar18 = get_enc_pwdtype();
                              if ((int)uVar18 == 0xb9) {
                                pcVar16 = "/sys/block/mmcblk3/device/serial";
                              }
                              else {
                                uVar18 = get_enc_pwdtype();
                                if ((int)uVar18 == 0xba) {
                                  pcVar16 = "/sys/block/mmcblk3/device/serial";
                                }
                                else {
                                  uVar18 = get_enc_pwdtype();
                                  if ((int)uVar18 == 0xbb) {
                                    pcVar16 = "/sys/block/mmcblk3/device/serial";
                                  }
                                  else {
                                    uVar18 = get_enc_pwdtype();
                                    if ((int)uVar18 == 0xbc) {
                                      pcVar16 = "/sys/block/mmcblk3/device/serial";
                                    }
                                    else {
                                      uVar18 = get_enc_pwdtype();
                                      if ((int)uVar18 == 0xbd) {
                                        pcVar16 = "/sys/block/mmcblk3/device/serial";
                                      }
                                      else {
                                        uVar18 = get_enc_pwdtype();
                                        if ((int)uVar18 == 0xbe) {
                                          pcVar16 = "/sys/block/mmcblk3/device/serial";
                                        }
                                        else {
                                          uVar18 = get_enc_pwdtype();
                                          if ((int)uVar18 == 0xc0) {
                                            pcVar16 = "/sys/block/mmcblk3/device/serial";
                                          }
                                          else {
                                            uVar18 = get_enc_pwdtype();
                                            if ((int)uVar18 == 0xc2) {
                                              pcVar16 = "/sys/block/mmcblk3/device/serial";
                                            }
                                            else {
                                              pcVar16 = "/sys/block/mmcblk3/device/cid";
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
              uVar9 = access("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid",0);
              pFVar4 = _stdout;
              uVar18 = (ulong)uVar9;
              if (uVar9 == 0) {
                lVar11 = syscall(0xb2);
                iVar8 = fprintf(pFVar4,"[%s-D] %04d find addr file 4%s","goc1pwd",(int)lVar11,"\n");
                iVar8 = driver_get_log_level(iVar8);
                if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                  memset(local_868,0,0x200);
                  local_a68 = 0;
                  uStack_a60 = 0;
                  local_a58 = local_a58 & 0xffffffff00000000;
                  gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
                  ptVar12 = localtime(&local_a80.tv_sec);
                  strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
                  _Var6 = local_a80.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar13 = syscall(0xb2);
                  snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sfind addr file 4",(char *)&local_a68,
                           _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                  (*func_printf_file)(local_868);
                }
                uVar18 = get_enc_pwdtype();
                if ((int)uVar18 == 0xb0) {
                  pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                }
                else {
                  uVar18 = get_enc_pwdtype();
                  if ((int)uVar18 == 0xb1) {
                    pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                  }
                  else {
                    uVar18 = get_enc_pwdtype();
                    if ((int)uVar18 == 0xb2) {
                      pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                    }
                    else {
                      uVar18 = get_enc_pwdtype();
                      if ((int)uVar18 == 0xb3) {
                        pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                      }
                      else {
                        uVar18 = get_enc_pwdtype();
                        if ((int)uVar18 == 0xb4) {
                          pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                        }
                        else {
                          uVar18 = get_enc_pwdtype();
                          if ((int)uVar18 == 0xb5) {
                            pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                          }
                          else {
                            uVar18 = get_enc_pwdtype();
                            if ((int)uVar18 == 0xb7) {
                              pcVar16 = "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                            }
                            else {
                              uVar18 = get_enc_pwdtype();
                              if ((int)uVar18 == 0xb8) {
                                pcVar16 = 
                                "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                              }
                              else {
                                uVar18 = get_enc_pwdtype();
                                if ((int)uVar18 == 0xb9) {
                                  pcVar16 = 
                                  "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                }
                                else {
                                  uVar18 = get_enc_pwdtype();
                                  if ((int)uVar18 == 0xba) {
                                    pcVar16 = 
                                    "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                  }
                                  else {
                                    uVar18 = get_enc_pwdtype();
                                    if ((int)uVar18 == 0xbb) {
                                      pcVar16 = 
                                      "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                    }
                                    else {
                                      uVar18 = get_enc_pwdtype();
                                      if ((int)uVar18 == 0xbc) {
                                        pcVar16 = 
                                        "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial";
                                      }
                                      else {
                                        uVar18 = get_enc_pwdtype();
                                        if ((int)uVar18 == 0xbd) {
                                          pcVar16 = 
                                          "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial"
                                          ;
                                        }
                                        else {
                                          uVar18 = get_enc_pwdtype();
                                          if ((int)uVar18 == 0xbe) {
                                            pcVar16 = 
                                            "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial"
                                            ;
                                          }
                                          else {
                                            uVar18 = get_enc_pwdtype();
                                            if ((int)uVar18 == 0xc0) {
                                              pcVar16 = 
                                              "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial"
                                              ;
                                            }
                                            else {
                                              uVar18 = get_enc_pwdtype();
                                              if ((int)uVar18 == 0xc2) {
                                                pcVar16 = 
                                                "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial"
                                                ;
                                              }
                                              else {
                                                pcVar16 = 
                                                "/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid"
                                                ;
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
                pcVar16 = (char *)0x0;
              }
            }
          }
        }
      }
    }
  }
  else {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d hw find mmcblk1boot0%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shw find mmcblk1boot0",(char *)&local_a68,
               _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    memset(local_868,0,0x400);
    sVar17 = readlink("/sys/block/mmcblk0boot0",local_868,0x400);
    pFVar4 = _stderr;
    if (sVar17 == -1) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d Failed to read link%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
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
      ptVar12 = localtime(&local_a90.tv_sec);
      strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar12);
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf((char *)&local_a68,0x1ff,"%s.%ld %04d %04d %sFailed to read link",(char *)&local_a80,
               CONCAT71(local_a90.tv_usec._1_7_,(undefined1)local_a90.tv_usec) / 1000,(int)lVar11,
               (int)lVar13,"goc  :");
      (*func_printf_file)(&local_a68);
      return;
    }
    pcVar16 = acStack_468;
    uVar9 = sprintf(pcVar16,"/sys/block/%s/device/device/serial",local_868);
    uVar18 = (ulong)uVar9;
  }
  pFVar4 = _stdout;
  if (pcVar16 != (char *)0x0) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d has default machine id%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shas default machine id",(char *)&local_a68,
               _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    iVar8 = open(pcVar16,0);
    pFVar4 = _stderr;
    if (iVar8 == -1) {
      lVar11 = syscall(0xb2);
      iVar10 = fprintf(pFVar4,"[%s-E] %04d open file error7\n%s","goc1pwd",(int)lVar11,"");
      iVar10 = driver_get_log_level(iVar10);
      if ((0 < iVar10) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    read(iVar8,&DAT_004811c8,100);
    close(iVar8);
    sVar14 = strlen((char *)&DAT_004811c8);
    if (*(char *)(sVar14 + 0x4811c7) == '\n') {
      *(undefined1 *)(sVar14 + 0x4811c7) = 0;
    }
    sVar14 = strlen((char *)&DAT_004811c8);
    iVar8 = 0;
    for (iVar10 = 0; iVar10 < (int)sVar14; iVar10 = iVar10 + 1) {
      cVar7 = (&DAT_004811c8)[iVar8];
      if ((byte)(cVar7 + 0x9fU) < 0x1a) {
        bVar1 = true;
      }
      else if ((byte)(cVar7 + 0xbfU) < 0x1a) {
        bVar1 = true;
      }
      else if ((byte)(cVar7 - 0x30U) < 10) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        (&DAT_004811c8)[iVar8] = (&DAT_004811c8)[iVar10];
        iVar8 = iVar8 + 1;
      }
    }
    (&DAT_004811c8)[iVar8] = 0;
    sVar14 = strlen((char *)&DAT_004811c8);
    if (sVar14 < 8) {
      DAT_004811c8 = 0;
      DAT_004811c9 = 0;
      uRam00000000004811ca = 0;
      _DAT_004811cf = 0;
      DAT_004811d0._3_4_ = 0;
      ram0x004811d7 = 0;
      DAT_004811d8._3_5_ = 0;
      DAT_004811e0 = 0;
      DAT_004811e8 = 0;
      DAT_004811f0 = 0;
      DAT_004811f8 = 0;
      DAT_00481200 = 0;
      DAT_00481208 = 0;
      DAT_00481210 = 0;
      DAT_00481218 = 0;
      DAT_00481220 = 0;
      DAT_00481228 = 0;
      return;
    }
    if (0x32 < sVar14) {
      memset(&DAT_004811c8,0,sVar14);
      pFVar4 = _stderr;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d hw id too long%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shw id too long",(char *)&local_a68,_Var6 / 1000
                 ,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    pFVar4 = _stdout;
    lVar11 = syscall(0xb2);
    uVar3 = DAT_004811c9;
    uVar2 = DAT_004811c8;
    sVar14 = strlen((char *)&DAT_004811c8);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d hardware:[%c][%c][%s]\n%s","goc1pwd",(int)lVar11,uVar2,uVar3
                    ,(char *)(&DAT_004811c8 + (sVar14 >> 1)),"");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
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
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    uVar3 = DAT_004811c9;
    uVar2 = DAT_004811c8;
    sVar14 = strlen((char *)&DAT_004811c8);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%c][%s]\n",(char *)&local_a68,
             _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",uVar2,uVar3,
             (char *)(&DAT_004811c8 + (sVar14 >> 1)));
    (*func_printf_file)(local_868);
    return;
  }
  cVar7 = FUN_00153e38(uVar18);
  if ((cVar7 != '\0') && (cVar7 = driver_has_mmc(), cVar7 != '\0')) {
    tVar19 = time((time_t *)0x0);
    pFVar4 = _stdout;
    if (DAT_00481a20 == 0) {
      DAT_00481a20 = tVar19;
    }
    DAT_00481a28 = DAT_00481a28 + 1;
    if (tVar19 - DAT_00481a20 < 1) {
      return;
    }
    lVar13 = syscall(0xb2);
    lVar11 = 0;
    if (tVar19 - DAT_00481a20 != 0) {
      lVar11 = DAT_00481a28 / (tVar19 - DAT_00481a20);
    }
    iVar8 = fprintf(pFVar4,"[%s-D] %04d %s %ld B/s len:%d%s","goc1pwd",(int)lVar13,"hardwarenocid",
                    lVar11,1,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar13 = syscall(0xb2);
      lVar15 = syscall(0xb2);
      lVar11 = 0;
      if (tVar19 - DAT_00481a20 != 0) {
        lVar11 = DAT_00481a28 / (tVar19 - DAT_00481a20);
      }
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",(char *)&local_a68,
               _Var6 / 1000,(int)lVar13,(int)lVar15,"goc  :","hardwarenocid",lVar11,1);
      (*func_printf_file)(local_868);
    }
    DAT_00481a20 = tVar19;
    DAT_00481a28 = 0;
    return;
  }
  pFVar4 = _stdout;
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar4,"[%s-D] %04d step 1%s","goc1pwd",(int)lVar11,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sstep 1",(char *)&local_a68,_Var6 / 1000,(int)lVar11
             ,(int)lVar13,"goc  :");
    (*func_printf_file)(local_868);
  }
  pFVar4 = _stdout;
  lVar11 = syscall(0xb2);
  pcVar16 = (char *)venfor_get_addr(0);
  iVar8 = fprintf(pFVar4,"[%s-D] %04d test addr:%s%s","goc1pwd",(int)lVar11,pcVar16,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    pcVar16 = (char *)venfor_get_addr(0);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %stest addr:%s",(char *)&local_a68,_Var6 / 1000,
             (int)lVar11,(int)lVar13,"goc  :",pcVar16);
    (*func_printf_file)(local_868);
  }
  iVar8 = get_enc_pwdtype();
  if ((iVar8 == 0xb2) || (iVar8 = get_enc_pwdtype(), iVar8 == 0xc0)) {
    iVar8 = driver_get_module();
    if (iVar8 == 0x8301) {
      DAT_004811c8 = 's';
      DAT_004811c9 = 'o';
      uRam00000000004811ca = 0x726569646c;
      _DAT_004811cf = 0x64726f66;
      DAT_004811d0._3_4_ = 0x72676e6f;
      DAT_004811d0._7_1_ = 'u';
      DAT_004811d8._0_1_ = 'a';
      DAT_004811d8._1_1_ = 'n';
      DAT_004811d8._2_1_ = '\0';
    }
    else {
      venfor_get_addr(&DAT_004811c8);
      sVar14 = strlen((char *)&DAT_004811c8);
      pFVar4 = _stderr;
      if (sVar14 != 0xc) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-E] %04d read err vendor addr:%s%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
          _Var6 = local_a80.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr:%s",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
          (*func_printf_file)(local_868);
        }
        pFVar4 = _stderr;
        DAT_004811c8 = '\0';
        DAT_004811c9 = '\0';
        uRam00000000004811ca = 0;
        _DAT_004811cf = 0;
        DAT_004811d0._3_4_ = 0;
        DAT_004811d0._7_1_ = '\0';
        DAT_004811d8._0_1_ = '\0';
        DAT_004811d8._1_1_ = '\0';
        DAT_004811d8._2_1_ = '\0';
        DAT_004811d8._3_5_ = 0;
        DAT_004811e0 = 0;
        DAT_004811e8 = 0;
        DAT_004811f0 = 0;
        DAT_004811f8 = 0;
        DAT_00481200 = 0;
        DAT_00481208 = 0;
        DAT_00481210 = 0;
        DAT_00481218 = 0;
        DAT_00481220 = 0;
        DAT_00481228 = 0;
        if (10 < DAT_00481a1c) {
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-E] %04d read err vendor addr,reset gocsdk%s","goc1pwd",
                          (int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = local_a80.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sread err vendor addr,reset gocsdk",
                     (char *)&local_a68,_Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(local_868);
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        DAT_00481a1c = DAT_00481a1c + 1;
      }
    }
  }
  else {
    iVar8 = get_enc_pwdtype();
    if (iVar8 == 0xb8) {
      DAT_004811c8 = '\0';
      DAT_004811c9 = '\0';
      uRam00000000004811ca = 0;
      _DAT_004811cf = 0;
      DAT_004811d0._3_4_ = 0;
      DAT_004811d0._7_1_ = '\0';
      DAT_004811d8._0_1_ = '\0';
      DAT_004811d8._1_1_ = '\0';
      DAT_004811d8._2_1_ = '\0';
      DAT_004811d8._3_5_ = 0;
      DAT_004811e0 = 0;
      DAT_004811e8 = 0;
      DAT_004811f0 = 0;
      DAT_004811f8 = 0;
      DAT_00481200 = 0;
      DAT_00481208 = 0;
      DAT_00481210 = 0;
      DAT_00481218 = 0;
      DAT_00481220 = 0;
      DAT_00481228 = 0;
      while (pFVar4 = _stderr, DAT_004811c8 == '\0') {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-E] %04d no sn 8 add ro%s","goc1pwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(local_868,0,0x200);
          local_a68 = 0;
          uStack_a60 = 0;
          local_a58 = local_a58 & 0xffffffff00000000;
          gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_a80.tv_sec);
          strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
          _Var6 = local_a80.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add ro",(char *)&local_a68,
                   _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(local_868);
        }
        usleep(500000);
      }
    }
  }
  iVar8 = get_enc_pwdtype();
  pFVar4 = _stdout;
  if (iVar8 == 0xc2) {
    DAT_004811c8 = '\0';
    DAT_004811c9 = '\0';
    uRam00000000004811ca = 0;
    _DAT_004811cf = 0;
    DAT_004811d0._3_4_ = 0;
    DAT_004811d0._7_1_ = '\0';
    DAT_004811d8._0_1_ = '\0';
    DAT_004811d8._1_1_ = '\0';
    DAT_004811d8._2_1_ = '\0';
    DAT_004811d8._3_5_ = 0;
    DAT_004811e0 = 0;
    DAT_004811e8 = 0;
    DAT_004811f0 = 0;
    DAT_004811f8 = 0;
    DAT_00481200 = 0;
    DAT_00481208 = 0;
    DAT_00481210 = 0;
    DAT_00481218 = 0;
    DAT_00481220 = 0;
    DAT_00481228 = 0;
    while (pFVar4 = _stderr, DAT_004811c8 == '\0') {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d no sn 8 add radio%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 add radio",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
      usleep(500000);
    }
    goto LAB_00168d04;
  }
  lVar11 = syscall(0xb2);
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_0016707c:
        uVar9 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_00167074:
                uVar9 = 1;
                goto LAB_00167110;
              }
              if (0x8006 < iVar8) goto LAB_0016707c;
            }
LAB_00167104:
            uVar9 = 0;
          }
          else {
            uVar9 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          uVar9 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_00167074;
            goto LAB_00167104;
          }
LAB_00167094:
          uVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_0016710c;
            if (iVar8 - 0x8301U < 3) {
              uVar9 = 6;
              goto LAB_00167110;
            }
          }
          goto LAB_00167104;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            uVar9 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_00167094;
              goto LAB_00167104;
            }
            uVar9 = 8;
          }
        }
        else {
LAB_0016710c:
          uVar9 = 3;
        }
      }
    }
    else {
LAB_0016709c:
      uVar9 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    uVar9 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_0016709c;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            uVar9 = 5;
            goto LAB_00167110;
          }
          if (iVar8 == 0x8416) goto LAB_0016709c;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          uVar9 = 9;
          goto LAB_00167110;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_00167074;
        }
        else if (iVar8 - 0x8701U < 4) {
          uVar9 = 10;
          goto LAB_00167110;
        }
      }
      goto LAB_00167104;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_001670f4;
        if (iVar8 == 0x8e01) {
          uVar9 = 0xf;
          goto LAB_00167110;
        }
      }
      goto LAB_00167104;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_00167104;
          uVar9 = 0xc;
        }
        else {
          uVar9 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_00167104;
        uVar9 = 0xe;
      }
    }
    else {
LAB_001670f4:
      uVar9 = 5;
    }
  }
LAB_00167110:
  iVar8 = fprintf(pFVar4,"[%s-D] %04d vendor:%x%s","goc1pwd",(int)lVar11,uVar9,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    lVar11 = local_a80.tv_usec / 1000;
    lVar13 = syscall(0xb2);
    lVar15 = syscall(0xb2);
    iVar8 = driver_get_module();
    if (iVar8 < 0x8413) {
      if (iVar8 < 0x8410) {
        if (iVar8 == 0x800f) {
LAB_001673c4:
          uVar9 = 2;
        }
        else if (iVar8 < 0x8010) {
          if (iVar8 < 0x800b) {
            if (iVar8 < 0x8009) {
              if (0x7fff < iVar8) {
                if (iVar8 < 0x8003) {
LAB_001673bc:
                  uVar9 = 1;
                  goto LAB_00167458;
                }
                if (0x8006 < iVar8) goto LAB_001673c4;
              }
LAB_0016744c:
              uVar9 = 0;
            }
            else {
              uVar9 = 4;
            }
          }
          else if (iVar8 == 0x800d) {
            uVar9 = 2;
          }
          else {
            if (iVar8 < 0x800e) {
              if (iVar8 == 0x800c) goto LAB_001673bc;
              goto LAB_0016744c;
            }
LAB_001673dc:
            uVar9 = 2;
          }
        }
        else {
          if (0x8208 < iVar8) {
            if (0x8209 < iVar8) {
              if (iVar8 < 0x820e) goto LAB_00167454;
              if (iVar8 - 0x8301U < 3) {
                uVar9 = 6;
                goto LAB_00167458;
              }
            }
            goto LAB_0016744c;
          }
          if (iVar8 < 0x8201) {
            if (iVar8 == 0x80f1) {
              uVar9 = 7;
            }
            else {
              if (iVar8 != 0x8102) {
                if (iVar8 == 0x8010) goto LAB_001673dc;
                goto LAB_0016744c;
              }
              uVar9 = 8;
            }
          }
          else {
LAB_00167454:
            uVar9 = 3;
          }
        }
      }
      else {
LAB_001673e4:
        uVar9 = 5;
      }
    }
    else if (iVar8 == 0x8801) {
      uVar9 = 0xb;
    }
    else {
      if (iVar8 < 0x8802) {
        if (iVar8 == 0x8418) goto LAB_001673e4;
        if (iVar8 < 0x8419) {
          if (0x8413 < iVar8) {
            if (iVar8 < 0x8416) {
              uVar9 = 5;
              goto LAB_00167458;
            }
            if (iVar8 == 0x8416) goto LAB_001673e4;
          }
        }
        else {
          if (iVar8 == 0x8601) {
            uVar9 = 9;
            goto LAB_00167458;
          }
          if (iVar8 < 0x8602) {
            if (iVar8 == 0x8501) goto LAB_001673bc;
          }
          else if (iVar8 - 0x8701U < 4) {
            uVar9 = 10;
            goto LAB_00167458;
          }
        }
        goto LAB_0016744c;
      }
      if (0x8c03 < iVar8) {
        if (0x8d00 < iVar8) {
          if (iVar8 < 0x8d03) goto LAB_0016743c;
          if (iVar8 == 0x8e01) {
            uVar9 = 0xf;
            goto LAB_00167458;
          }
        }
        goto LAB_0016744c;
      }
      if (iVar8 < 0x8c01) {
        if (iVar8 < 0x8a03) {
          if (iVar8 < 0x8a01) {
            if (iVar8 != 0x8901) goto LAB_0016744c;
            uVar9 = 0xc;
          }
          else {
            uVar9 = 0xd;
          }
        }
        else {
          if (iVar8 != 0x8b01) goto LAB_0016744c;
          uVar9 = 0xe;
        }
      }
      else {
LAB_0016743c:
        uVar9 = 5;
      }
    }
LAB_00167458:
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %svendor:%x",(char *)&local_a68,lVar11,(int)lVar13,
             (int)lVar15,"goc  :",uVar9);
    (*func_printf_file)(local_868);
  }
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_00167690:
        iVar8 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_00167688:
                iVar8 = 1;
                goto LAB_00167724;
              }
              if (0x8006 < iVar8) goto LAB_00167690;
            }
LAB_00167718:
            iVar8 = 0;
          }
          else {
            iVar8 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          iVar8 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_00167688;
            goto LAB_00167718;
          }
LAB_001676a8:
          iVar8 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00167720;
            if (iVar8 - 0x8301U < 3) {
              iVar8 = 6;
              goto LAB_00167724;
            }
          }
          goto LAB_00167718;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            iVar8 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_001676a8;
              goto LAB_00167718;
            }
            iVar8 = 8;
          }
        }
        else {
LAB_00167720:
          iVar8 = 3;
        }
      }
    }
    else {
LAB_001676b0:
      iVar8 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    iVar8 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_001676b0;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            iVar8 = 5;
            goto LAB_00167724;
          }
          if (iVar8 == 0x8416) goto LAB_001676b0;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          iVar8 = 9;
          goto LAB_00167724;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_00167688;
        }
        else if (iVar8 - 0x8701U < 4) {
          iVar8 = 10;
          goto LAB_00167724;
        }
      }
      goto LAB_00167718;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_00167708;
        if (iVar8 == 0x8e01) {
          iVar8 = 0xf;
          goto LAB_00167724;
        }
      }
      goto LAB_00167718;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_00167718;
          iVar8 = 0xc;
        }
        else {
          iVar8 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_00167718;
        iVar8 = 0xe;
      }
    }
    else {
LAB_00167708:
      iVar8 = 5;
    }
  }
LAB_00167724:
  if (iVar8 == 3) {
    lVar11 = rtl_get_local_addr();
    DAT_004811c8 = 0;
    DAT_004811c9 = 0;
    uRam00000000004811ca = 0;
    _DAT_004811cf = 0;
    DAT_004811d0._3_4_ = 0;
    ram0x004811d7 = 0;
    DAT_004811d8._3_5_ = 0;
    DAT_004811e0 = 0;
    DAT_004811e8 = 0;
    DAT_004811f0 = 0;
    DAT_004811f8 = 0;
    DAT_00481200 = 0;
    DAT_00481208 = 0;
    DAT_00481210 = 0;
    DAT_00481218 = 0;
    DAT_00481220 = 0;
    DAT_00481228 = 0;
    for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
      sVar14 = strlen((char *)&DAT_004811c8);
      sprintf((char *)(&DAT_004811c8 + sVar14),"%02x",(ulong)*(byte *)(lVar11 + iVar8));
    }
    pcVar16 = strstr(&DAT_004810d8,(char *)&DAT_004811c8);
    pFVar4 = _stderr;
    if (pcVar16 != (char *)0x0) {
      DAT_004811c8 = 0;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d maybe err id%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a68 = 0;
        uStack_a60 = 0;
        local_a58 = local_a58 & 0xffffffff00000000;
        gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %smaybe err id",(char *)&local_a68,_Var6 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    iVar8 = memcmp(&DAT_004811c8,"000000000000",0xc);
    if (iVar8 == 0) {
      iVar8 = get_enc_pwdtype();
      if ((iVar8 == 0xb1) || (iVar8 = get_enc_pwdtype(), iVar8 == 0xc2)) {
        local_a90.tv_sec = 0;
        local_a90.tv_usec._0_1_ = 0;
        while (pFVar5 = _stderr, pFVar4 = _stdout, (char)local_a90.tv_sec == '\0') {
          local_a90.tv_sec = 0;
          local_a90.tv_usec._0_1_ = 0;
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar5,"[%s-E] %04d no sn 8 ro 6%s","goc1pwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = local_a80.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 6",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(local_868);
          }
          usleep(500000);
        }
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d str_addr_id 1:%s%s","goc1pwd",(int)lVar11,
                        (char *)&local_a90,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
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
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sstr_addr_id 1:%s",(char *)&local_a68,
                 _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_a90);
        (*func_printf_file)(local_868);
        return;
      }
      iVar8 = get_enc_pwdtype();
      if (iVar8 == 0xbe) {
        local_a90.tv_sec = 0;
        local_a90.tv_usec._0_1_ = 0;
        while (pFVar5 = _stderr, pFVar4 = _stdout, (char)local_a90.tv_sec == '\0') {
          local_a90.tv_sec = 0;
          local_a90.tv_usec._0_1_ = 0;
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar5,"[%s-E] %04d no sn 8 ro 7%s","goc1pwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(local_868,0,0x200);
            local_a68 = 0;
            uStack_a60 = 0;
            local_a58 = local_a58 & 0xffffffff00000000;
            gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_a80.tv_sec);
            strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = local_a80.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 7",(char *)&local_a68,
                     _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(local_868);
          }
          usleep(500000);
        }
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d str_addr_id:%s%s","goc1pwd",(int)lVar11,
                        (char *)&local_a90,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 2) {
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
        ptVar12 = localtime(&local_a80.tv_sec);
        strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = local_a80.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_a68,_Var6 / 1000
                 ,(int)lVar11,(int)lVar13,"goc  :",(char *)&local_a90);
        (*func_printf_file)(local_868);
        return;
      }
    }
    pFVar4 = _stdout;
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d xxaddr:[%s]%s","goc1pwd",(int)lVar11,(char *)&DAT_004811c8,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if (iVar8 < 2) {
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
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sxxaddr:[%s]",(char *)&local_a68,_Var6 / 1000,
             (int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
    (*func_printf_file)(local_868);
    return;
  }
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_001680d4:
        iVar8 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_001680cc:
                iVar8 = 1;
                goto LAB_00168168;
              }
              if (0x8006 < iVar8) goto LAB_001680d4;
            }
LAB_0016815c:
            iVar8 = 0;
          }
          else {
            iVar8 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          iVar8 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_001680cc;
            goto LAB_0016815c;
          }
LAB_001680ec:
          iVar8 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00168164;
            if (iVar8 - 0x8301U < 3) {
              iVar8 = 6;
              goto LAB_00168168;
            }
          }
          goto LAB_0016815c;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            iVar8 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_001680ec;
              goto LAB_0016815c;
            }
            iVar8 = 8;
          }
        }
        else {
LAB_00168164:
          iVar8 = 3;
        }
      }
    }
    else {
LAB_001680f4:
      iVar8 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    iVar8 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_001680f4;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            iVar8 = 5;
            goto LAB_00168168;
          }
          if (iVar8 == 0x8416) goto LAB_001680f4;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          iVar8 = 9;
          goto LAB_00168168;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_001680cc;
        }
        else if (iVar8 - 0x8701U < 4) {
          iVar8 = 10;
          goto LAB_00168168;
        }
      }
      goto LAB_0016815c;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_0016814c;
        if (iVar8 == 0x8e01) {
          iVar8 = 0xf;
          goto LAB_00168168;
        }
      }
      goto LAB_0016815c;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_0016815c;
          iVar8 = 0xc;
        }
        else {
          iVar8 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_0016815c;
        iVar8 = 0xe;
      }
    }
    else {
LAB_0016814c:
      iVar8 = 5;
    }
  }
LAB_00168168:
  if (iVar8 == 6) {
    venfor_get_addr(&DAT_004811c8);
    goto LAB_00168d04;
  }
  iVar8 = driver_get_module();
  pFVar4 = _stderr;
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_00168374:
        iVar8 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_0016836c:
                iVar8 = 1;
                goto LAB_00168408;
              }
              if (0x8006 < iVar8) goto LAB_00168374;
            }
LAB_001683fc:
            iVar8 = 0;
          }
          else {
            iVar8 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          iVar8 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_0016836c;
            goto LAB_001683fc;
          }
LAB_0016838c:
          iVar8 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00168404;
            if (iVar8 - 0x8301U < 3) {
              iVar8 = 6;
              goto LAB_00168408;
            }
          }
          goto LAB_001683fc;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            iVar8 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_0016838c;
              goto LAB_001683fc;
            }
            iVar8 = 8;
          }
        }
        else {
LAB_00168404:
          iVar8 = 3;
        }
      }
    }
    else {
LAB_00168394:
      iVar8 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    iVar8 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00168394;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            iVar8 = 5;
            goto LAB_00168408;
          }
          if (iVar8 == 0x8416) goto LAB_00168394;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          iVar8 = 9;
          goto LAB_00168408;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_0016836c;
        }
        else if (iVar8 - 0x8701U < 4) {
          iVar8 = 10;
          goto LAB_00168408;
        }
      }
      goto LAB_001683fc;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_001683ec;
        if (iVar8 == 0x8e01) {
          iVar8 = 0xf;
          goto LAB_00168408;
        }
      }
      goto LAB_001683fc;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_001683fc;
          iVar8 = 0xc;
        }
        else {
          iVar8 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_001683fc;
        iVar8 = 0xe;
      }
    }
    else {
LAB_001683ec:
      iVar8 = 5;
    }
  }
LAB_00168408:
  if (iVar8 == 4) {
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
    FUN_00152e90(&local_a68);
    pFVar4 = _stderr;
    if ((char)local_a68 == '\0') {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d no mtk chip%s","goc1pwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sno mtk chip",(char *)&local_a80,
                 CONCAT71(local_a90.tv_usec._1_7_,(undefined1)local_a90.tv_usec) / 1000,(int)lVar11,
                 (int)lVar13,"goc  :");
        (*func_printf_file)(local_868);
      }
    }
    else {
      sVar14 = strlen((char *)&local_a68);
      if (*(char *)((long)&local_a68 + (sVar14 - 1)) == '\n') {
        *(char *)((long)&local_a68 + (sVar14 - 1)) = '\0';
      }
      strcpy((char *)&DAT_004811c8,(char *)&local_a68);
      pFVar4 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d --->MTK chip:%s%s","goc1pwd",(int)lVar11,
                      (char *)&DAT_004811c8,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(local_868,0,0x200);
        local_a80.tv_sec = 0;
        local_a80.tv_usec = 0;
        local_a70 = 0;
        gettimeofday(&local_a90,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_a90.tv_sec);
        strftime((char *)&local_a80,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(local_868,0x1ff,"%s.%ld %04d %04d %s--->MTK chip:%s",(char *)&local_a80,
                 CONCAT71(local_a90.tv_usec._1_7_,(undefined1)local_a90.tv_usec) / 1000,(int)lVar11,
                 (int)lVar13,"goc  :",(char *)&DAT_004811c8);
        (*func_printf_file)(local_868);
      }
      local_868[0] = '\0';
      local_868[1] = '\0';
      local_868[2] = '\0';
      local_868[3] = '\0';
      local_868[4] = '\0';
      local_868[5] = '\0';
      local_868[6] = '\0';
      local_868[7] = '\0';
      local_868[8] = '\0';
      local_868[9] = '\0';
      local_868[10] = '\0';
      local_868[0xb] = '\0';
      local_868[0xc] = '\0';
      local_868[0xd] = '\0';
      local_868[0xe] = '\0';
      local_868[0xf] = '\0';
      local_868[0x10] = '\0';
      local_868[0x11] = '\0';
      local_868[0x12] = '\0';
      local_868[0x13] = '\0';
      local_868[0x14] = '\0';
      local_868[0x15] = '\0';
      local_868[0x16] = '\0';
      local_868[0x17] = '\0';
      local_868[0x18] = '\0';
      local_868[0x19] = '\0';
      local_868[0x1a] = '\0';
      local_868[0x1b] = '\0';
      local_868[0x1c] = '\0';
      local_868[0x1d] = '\0';
      local_868[0x1e] = '\0';
      local_868[0x1f] = '\0';
      local_868[0x20] = '\0';
      local_868[0x21] = '\0';
      local_868[0x22] = '\0';
      local_868[0x23] = '\0';
      local_868[0x24] = '\0';
      local_868[0x25] = '\0';
      local_868[0x26] = '\0';
      local_868[0x27] = '\0';
      local_868[0x28] = '\0';
      local_868[0x29] = '\0';
      local_868[0x2a] = '\0';
      local_868[0x2b] = '\0';
      local_868[0x2c] = '\0';
      local_868[0x2d] = '\0';
      local_868[0x2e] = '\0';
      local_868[0x2f] = '\0';
      local_868[0x30] = '\0';
      local_868[0x31] = '\0';
      strcpy(local_868,(char *)&DAT_004811c8);
    }
    goto LAB_00168d04;
  }
  lVar11 = syscall(0xb2);
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_001688e0:
        uVar9 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_001688d8:
                uVar9 = 1;
                goto LAB_00168974;
              }
              if (0x8006 < iVar8) goto LAB_001688e0;
            }
LAB_00168968:
            uVar9 = 0;
          }
          else {
            uVar9 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          uVar9 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_001688d8;
            goto LAB_00168968;
          }
LAB_001688f8:
          uVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00168970;
            if (iVar8 - 0x8301U < 3) {
              uVar9 = 6;
              goto LAB_00168974;
            }
          }
          goto LAB_00168968;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            uVar9 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_001688f8;
              goto LAB_00168968;
            }
            uVar9 = 8;
          }
        }
        else {
LAB_00168970:
          uVar9 = 3;
        }
      }
    }
    else {
LAB_00168900:
      uVar9 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    uVar9 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00168900;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            uVar9 = 5;
            goto LAB_00168974;
          }
          if (iVar8 == 0x8416) goto LAB_00168900;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          uVar9 = 9;
          goto LAB_00168974;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_001688d8;
        }
        else if (iVar8 - 0x8701U < 4) {
          uVar9 = 10;
          goto LAB_00168974;
        }
      }
      goto LAB_00168968;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_00168958;
        if (iVar8 == 0x8e01) {
          uVar9 = 0xf;
          goto LAB_00168974;
        }
      }
      goto LAB_00168968;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_00168968;
          uVar9 = 0xc;
        }
        else {
          uVar9 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_00168968;
        uVar9 = 0xe;
      }
    }
    else {
LAB_00168958:
      uVar9 = 5;
    }
  }
LAB_00168974:
  iVar8 = fprintf(pFVar4,"[%s-E] %04d unkown vendor:%x%s","goc1pwd",(int)lVar11,uVar9,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((iVar8 < 1) || (func_printf_file == (code *)0x0)) goto LAB_00168d04;
  memset(local_868,0,0x200);
  local_a68 = 0;
  uStack_a60 = 0;
  local_a58 = local_a58 & 0xffffffff00000000;
  gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
  ptVar12 = localtime(&local_a80.tv_sec);
  strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
  lVar11 = local_a80.tv_usec / 1000;
  lVar13 = syscall(0xb2);
  lVar15 = syscall(0xb2);
  iVar8 = driver_get_module();
  if (iVar8 < 0x8413) {
    if (iVar8 < 0x8410) {
      if (iVar8 == 0x800f) {
LAB_00168c28:
        uVar9 = 2;
      }
      else if (iVar8 < 0x8010) {
        if (iVar8 < 0x800b) {
          if (iVar8 < 0x8009) {
            if (0x7fff < iVar8) {
              if (iVar8 < 0x8003) {
LAB_00168c20:
                uVar9 = 1;
                goto LAB_00168cbc;
              }
              if (0x8006 < iVar8) goto LAB_00168c28;
            }
LAB_00168cb0:
            uVar9 = 0;
          }
          else {
            uVar9 = 4;
          }
        }
        else if (iVar8 == 0x800d) {
          uVar9 = 2;
        }
        else {
          if (iVar8 < 0x800e) {
            if (iVar8 == 0x800c) goto LAB_00168c20;
            goto LAB_00168cb0;
          }
LAB_00168c40:
          uVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar8) {
          if (0x8209 < iVar8) {
            if (iVar8 < 0x820e) goto LAB_00168cb8;
            if (iVar8 - 0x8301U < 3) {
              uVar9 = 6;
              goto LAB_00168cbc;
            }
          }
          goto LAB_00168cb0;
        }
        if (iVar8 < 0x8201) {
          if (iVar8 == 0x80f1) {
            uVar9 = 7;
          }
          else {
            if (iVar8 != 0x8102) {
              if (iVar8 == 0x8010) goto LAB_00168c40;
              goto LAB_00168cb0;
            }
            uVar9 = 8;
          }
        }
        else {
LAB_00168cb8:
          uVar9 = 3;
        }
      }
    }
    else {
LAB_00168c48:
      uVar9 = 5;
    }
  }
  else if (iVar8 == 0x8801) {
    uVar9 = 0xb;
  }
  else {
    if (iVar8 < 0x8802) {
      if (iVar8 == 0x8418) goto LAB_00168c48;
      if (iVar8 < 0x8419) {
        if (0x8413 < iVar8) {
          if (iVar8 < 0x8416) {
            uVar9 = 5;
            goto LAB_00168cbc;
          }
          if (iVar8 == 0x8416) goto LAB_00168c48;
        }
      }
      else {
        if (iVar8 == 0x8601) {
          uVar9 = 9;
          goto LAB_00168cbc;
        }
        if (iVar8 < 0x8602) {
          if (iVar8 == 0x8501) goto LAB_00168c20;
        }
        else if (iVar8 - 0x8701U < 4) {
          uVar9 = 10;
          goto LAB_00168cbc;
        }
      }
      goto LAB_00168cb0;
    }
    if (0x8c03 < iVar8) {
      if (0x8d00 < iVar8) {
        if (iVar8 < 0x8d03) goto LAB_00168ca0;
        if (iVar8 == 0x8e01) {
          uVar9 = 0xf;
          goto LAB_00168cbc;
        }
      }
      goto LAB_00168cb0;
    }
    if (iVar8 < 0x8c01) {
      if (iVar8 < 0x8a03) {
        if (iVar8 < 0x8a01) {
          if (iVar8 != 0x8901) goto LAB_00168cb0;
          uVar9 = 0xc;
        }
        else {
          uVar9 = 0xd;
        }
      }
      else {
        if (iVar8 != 0x8b01) goto LAB_00168cb0;
        uVar9 = 0xe;
      }
    }
    else {
LAB_00168ca0:
      uVar9 = 5;
    }
  }
LAB_00168cbc:
  snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sunkown vendor:%x",(char *)&local_a68,lVar11,
           (int)lVar13,(int)lVar15,"goc  :",uVar9);
  (*func_printf_file)(local_868);
LAB_00168d04:
  pFVar4 = _stdout;
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar4,"[%s-D] %04d step 2%s","goc1pwd",(int)lVar11,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(local_868,0,0x200);
    local_a68 = 0;
    uStack_a60 = 0;
    local_a58 = local_a58 & 0xffffffff00000000;
    gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_a80.tv_sec);
    strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = local_a80.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sstep 2",(char *)&local_a68,_Var6 / 1000,(int)lVar11
             ,(int)lVar13,"goc  :");
    (*func_printf_file)(local_868);
  }
  sVar14 = strlen((char *)&DAT_004811c8);
  pFVar5 = _stderr;
  pFVar4 = _stdout;
  if (sVar14 < 2) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar5,"[%s-E] %04d hardware id err%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shardware id err",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
  }
  else {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d step 3%s","goc1pwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %sstep 3",(char *)&local_a68,_Var6 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(local_868);
    }
    sVar14 = strlen((char *)&DAT_004811c8);
    if (*(char *)(sVar14 + 0x4811c7) == '\n') {
      *(undefined1 *)(sVar14 + 0x4811c7) = 0;
    }
    pFVar4 = _stdout;
    lVar11 = syscall(0xb2);
    uVar2 = DAT_004811c8;
    sVar14 = strlen((char *)&DAT_004811c8);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d hardware:[%c][%s]\n%s","goc1pwd",(int)lVar11,uVar2,
                    (char *)(&DAT_004811c8 + (sVar14 >> 1)),"");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(local_868,0,0x200);
      local_a68 = 0;
      uStack_a60 = 0;
      local_a58 = local_a58 & 0xffffffff00000000;
      gettimeofday(&local_a80,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_a80.tv_sec);
      strftime((char *)&local_a68,0x14,"%Y-%m-%d %T",ptVar12);
      _Var6 = local_a80.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      uVar2 = DAT_004811c8;
      sVar14 = strlen((char *)&DAT_004811c8);
      snprintf(local_868,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%s]\n",(char *)&local_a68,
               _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",uVar2,
               (char *)(&DAT_004811c8 + (sVar14 >> 1)));
      (*func_printf_file)(local_868);
    }
  }
  return;
}

