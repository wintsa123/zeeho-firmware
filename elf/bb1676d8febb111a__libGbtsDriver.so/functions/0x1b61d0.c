// 功能：处理 HciEvtRtl 事件。
// rea decompile_all
// name: onHciEvtRtl
// address: 0x1b61d0
// body: available
// range: 0x1b61d0-0x1b935f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b933c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * onHciEvtRtl(byte *param_1)

{
  short sVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  int iVar6;
  __pid_t param2;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  tm *ptVar10;
  long lVar11;
  size_t sVar12;
  ulong uVar13;
  undefined4 *puVar14;
  timeval tStack_248;
  timeval local_238;
  undefined4 local_228;
  char acStack_222 [2];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  char acStack_200 [512];
  
  param0 = _stderr;
  pFVar2 = _stdout;
  if ((DAT_004b9c80 == 0) || (patch_done != 0)) {
    return param_1;
  }
  if (*param_1 != 0xe) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(param0,"[%s-E] %04d patch:error event:%x%s","GOC",(int)lVar8,(uint)*param_1,"\n"
                   );
    pbVar9 = (byte *)driver_get_log_level(iVar5);
    if ((int)pbVar9 < 1) {
      return pbVar9;
    }
    if (func_printf_file == (code *)0x0) {
      return (byte *)0x0;
    }
    memset(acStack_200,0,0x200);
    local_220 = 0;
    uStack_218 = 0;
    local_210 = (ulong)local_210._4_4_ << 0x20;
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_238.tv_sec);
    strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
    lVar8 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch:error event:%x",(char *)&local_220,
             local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",(uint)*param_1);
    pbVar9 = (byte *)(*func_printf_file)(acStack_200);
    return pbVar9;
  }
  if (param_1[5] != 0) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(param0,"[%s-E] %04d patch error,received status:%02x,cmd=%04x%s","GOC",
                    (int)lVar8,(uint)param_1[5],(uint)*(ushort *)(param_1 + 3),"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = local_210 & 0xffffffff00000000;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error,received status:%02x,cmd=%04x",
               (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
               (uint)param_1[5],(uint)*(ushort *)(param_1 + 3));
      (*func_printf_file)(acStack_200);
    }
    pbVar9 = (byte *)send_next_cmd();
    return pbVar9;
  }
  if (DAT_0047ecf0 != -1) {
    if (DAT_0047ecf0 == -9) {
      if (*(short *)(param_1 + 3) == -0x39f) {
        DAT_0047ecf0 = 0xfffffffb;
        pbVar9 = (byte *)send_next_cmd();
        return pbVar9;
      }
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(param0,"[%s-E] %04d read chip type for %04x,received:%04x%s","GOC",(int)lVar8,
                      0x1001,(uint)*(ushort *)(param_1 + 3),"\n");
      pbVar9 = (byte *)driver_get_log_level(iVar5);
      if ((int)pbVar9 < 1) {
        return pbVar9;
      }
      if (func_printf_file == (code *)0x0) {
        return (byte *)0x0;
      }
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = (ulong)local_210._4_4_ << 0x20;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread chip type for %04x,received:%04x",
               (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",0x1001,
               (uint)*(ushort *)(param_1 + 3));
      pbVar9 = (byte *)(*func_printf_file)(acStack_200);
      return pbVar9;
    }
    if (DAT_0047ecf0 == -2) {
      if (*(short *)(param_1 + 3) == -0x393) {
        prepare_patch(param_1[6]);
        DAT_0047ecf0 = 0;
        pbVar9 = (byte *)send_next_cmd();
        return pbVar9;
      }
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(param0,"[%s-E] %04d patch error:wait for %x04x,received:%04x%s","GOC",
                      (int)lVar8,0xfc6d,(uint)*(ushort *)(param_1 + 3),"\n");
      pbVar9 = (byte *)driver_get_log_level(iVar5);
      if ((int)pbVar9 < 1) {
        return pbVar9;
      }
      if (func_printf_file == (code *)0x0) {
        return (byte *)0x0;
      }
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = (ulong)local_210._4_4_ << 0x20;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:wait for %x04x,received:%04x",
               (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",0xfc6d,
               (uint)*(ushort *)(param_1 + 3));
      pbVar9 = (byte *)(*func_printf_file)(acStack_200);
      return pbVar9;
    }
    if (DAT_0047ecf0 == -3) {
      if (*(short *)(param_1 + 3) == 0x1001) {
        if (DAT_004b9c7c != 0) {
          (**(code **)(g_profile_func + 0xf0))(DAT_004b9c7c,0,0);
          DAT_004b9c7c = 0;
        }
        if (DAT_004b9c84 != 0) {
          (**(code **)(g_profile_func + 0xf0))(DAT_004b9c84,0,0);
          DAT_004b9c84 = 0;
        }
        pFVar2 = _stdout;
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d patch done:lmp version=%04x hci_rev:%04x%s","GOC",
                        (int)lVar8,(uint)*(ushort *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 7),
                        "\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_220 = 0;
          uStack_218 = 0;
          local_210 = local_210 & 0xffffffff00000000;
          gettimeofday(&local_238,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_238.tv_sec);
          strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch done:lmp version=%04x hci_rev:%04x",
                   (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                   (uint)*(ushort *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 7));
          (*func_printf_file)(acStack_200);
        }
        patch_done = 1;
        DAT_004b9c80 = 0;
        if (DAT_004b9c70 != 0) {
          driver_CsrPmemFree();
        }
        DAT_004b9c70 = 0;
        DAT_004b9c68 = 0;
        if (DAT_004b9c58 != 0) {
          driver_CsrPmemFree();
        }
        DAT_004b9c58 = 0;
        DAT_004b9c60 = 0;
        if (DAT_004b9c40 != 0) {
          driver_CsrPmemFree();
        }
        DAT_004b9c40 = 0;
        DAT_004b9c48 = 0;
        return &DAT_004b9000;
      }
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(param0,"[%s-E] %04d patch error:done wait for %04x,received:%04x%s","GOC",
                      (int)lVar8,0x1001,(uint)*(ushort *)(param_1 + 3),"\n");
      pbVar9 = (byte *)driver_get_log_level(iVar5);
      if ((int)pbVar9 < 1) {
        return pbVar9;
      }
      if (func_printf_file == (code *)0x0) {
        return (byte *)0x0;
      }
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = (ulong)local_210._4_4_ << 0x20;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:done wait for %04x,received:%04x",
               (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",0x1001,
               (uint)*(ushort *)(param_1 + 3));
      pbVar9 = (byte *)(*func_printf_file)(acStack_200);
      return pbVar9;
    }
    if (DAT_0047ecf0 == -8) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d Read local dev:%s%s","GOC",(int)lVar8,
                      (char *)(param_1 + 6),"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sRead local dev:%s",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",(char *)(param_1 + 6));
        (*func_printf_file)(acStack_200);
      }
      DAT_0047ecf0 = 0xfffffffb;
      pbVar9 = (byte *)send_next_cmd();
      return pbVar9;
    }
    if (DAT_0047ecf0 != -5) {
      if (DAT_0047ecf0 == -6) {
        pbVar9 = (byte *)(**(code **)(g_profile_func + 0xe8))(100000,FUN_001b58d0,0,0);
        return pbVar9;
      }
      if (DAT_0047ecf0 < 0) {
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(param0,"[%s-E] %04d patch error:cur_index=%d%s","GOC",(int)lVar8,
                        DAT_0047ecf0,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_220 = 0;
          uStack_218 = 0;
          local_210 = local_210 & 0xffffffff00000000;
          gettimeofday(&local_238,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_238.tv_sec);
          strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:cur_index=%d",
                   (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                   DAT_0047ecf0);
          (*func_printf_file)(acStack_200);
        }
                    /* WARNING: Subroutine does not return */
        exit(-4);
      }
      if (*(short *)(param_1 + 3) == -0x3e0) {
        if (DAT_0047ecf0 != DAT_004b9c78) {
          DAT_0047ecf0 = DAT_0047ecf0 + 1;
          pbVar9 = (byte *)send_next_cmd();
          return pbVar9;
        }
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d patch max over%s","GOC",(int)lVar8,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_220 = 0;
          uStack_218 = 0;
          local_210 = local_210 & 0xffffffff00000000;
          gettimeofday(&local_238,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_238.tv_sec);
          strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch max over",(char *)&local_220,
                   local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_0047ecf0 = 0xfffffffd;
        pbVar9 = (byte *)send_hci_cmd(0x1001,0,0);
        return pbVar9;
      }
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(param0,"[%s-E] %04d patch error:wait for %04x,received:%04x%s","GOC",
                      (int)lVar8,0xfc20,(uint)*(ushort *)(param_1 + 3),"\n");
      pbVar9 = (byte *)driver_get_log_level(iVar5);
      if ((int)pbVar9 < 1) {
        return pbVar9;
      }
      if (func_printf_file == (code *)0x0) {
        return (byte *)0x0;
      }
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = (ulong)local_210._4_4_ << 0x20;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x",
               (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",0xfc20,
               (uint)*(ushort *)(param_1 + 3));
      pbVar9 = (byte *)(*func_printf_file)(acStack_200);
      return pbVar9;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_204 = 0;
    for (iVar5 = 0; pFVar2 = _stdout, iVar5 < 6; iVar5 = iVar5 + 1) {
      sVar12 = strlen((char *)&local_220);
      sprintf((char *)((long)&local_220 + sVar12),"%02x",(ulong)param_1[(long)(5 - iVar5) + 6]);
      *(byte *)((long)&DAT_004b9c50 + (long)iVar5) = param_1[(long)(5 - iVar5) + 6];
    }
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d addr:%s%s","GOC",(int)lVar8,(char *)&local_220,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = tStack_248.tv_usec;
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %saddr:%s",(char *)&local_238,_Var3 / 1000,
               (int)lVar8,(int)lVar11,"goc  :",(char *)&local_220);
      (*func_printf_file)(acStack_200);
    }
    cVar4 = is_goodocom_dev(&local_220,0);
    pFVar2 = _stdout;
    if (cVar4 == '\0') {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d first check fail 1%s","GOC",(int)lVar8,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = tStack_248.tv_usec;
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfirst check fail 1",(char *)&local_238,
                 _Var3 / 1000,(int)lVar8,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      iVar5 = get_enc_pwdtype();
      if (iVar5 == 0) {
        sleep(1);
        param2 = getpid();
        sprintf(acStack_200,"kill -9 %d",param2);
        uVar7 = system(acStack_200);
        return (byte *)(ulong)uVar7;
      }
      Pwd_mcu_inter();
      iVar5 = driver_get_module();
      pFVar2 = _stdout;
      if (iVar5 == 0x820b) {
LAB_001b8c64:
        iVar5 = 3;
        goto LAB_001b8cb0;
      }
      if (iVar5 < 0x820c) {
        if (iVar5 == 0x80f1) goto LAB_001b8c74;
        if (0x80f1 < iVar5) {
          if (iVar5 == 0x8203) goto LAB_001b8c44;
          if (iVar5 < 0x8204) {
            if (iVar5 == 0x8103) {
              iVar5 = 8;
              goto LAB_001b8cb0;
            }
            if (iVar5 < 0x8104) {
              if (iVar5 == 0x8101) {
                iVar5 = 6;
                goto LAB_001b8cb0;
              }
              if (iVar5 == 0x8102) {
                iVar5 = 7;
                goto LAB_001b8cb0;
              }
            }
            else {
              if (iVar5 == 0x8201) goto LAB_001b8c5c;
              if (iVar5 == 0x8202) goto LAB_001b8c4c;
            }
          }
          else if (iVar5 < 0x8208) {
            if ((0x8205 < iVar5) || (iVar5 == 0x8204)) {
LAB_001b8c4c:
              iVar5 = 2;
              goto LAB_001b8cb0;
            }
            if (iVar5 == 0x8205) goto LAB_001b8c5c;
          }
          else {
            if (iVar5 == 0x8208) {
LAB_001b8c5c:
              iVar5 = 2;
              goto LAB_001b8cb0;
            }
            if (iVar5 == 0x820a) goto LAB_001b8c44;
          }
          goto LAB_001b8ca4;
        }
        if (0x800a < iVar5) {
          if (iVar5 == 0x800f) goto LAB_001b8cac;
          if (iVar5 < 0x8010) {
            if (0x800b < iVar5) goto LAB_001b8c3c;
          }
          else if (iVar5 == 0x8010) goto LAB_001b8c3c;
          goto LAB_001b8ca4;
        }
        if (0x8008 < iVar5) {
          iVar5 = 4;
          goto LAB_001b8cb0;
        }
        if (iVar5 < 0x8003) {
          if (0x8000 < iVar5) {
LAB_001b8c3c:
            iVar5 = 1;
            goto LAB_001b8cb0;
          }
          if (iVar5 == 0x8000) goto LAB_001b8c64;
        }
        else if (0x8006 < iVar5) goto LAB_001b8c3c;
LAB_001b8ca4:
        iVar5 = -1;
      }
      else {
        if (iVar5 != 0x8702) {
          if (iVar5 < 0x8703) {
            if (iVar5 < 0x8413) {
              if (iVar5 < 0x8410) {
                if (iVar5 == 0x820d) goto LAB_001b8cac;
                if (iVar5 < 0x820d) goto LAB_001b8c4c;
                uVar7 = iVar5 - 0x8301;
joined_r0x001b8b78:
                if (2 < uVar7) goto LAB_001b8ca4;
              }
            }
            else if (iVar5 != 0x8418) {
              if (0x8418 < iVar5) {
                if (iVar5 != 0x8601) {
                  if (iVar5 == 0x8701) goto LAB_001b8c74;
                  if (iVar5 != 0x8501) goto LAB_001b8ca4;
                }
                goto LAB_001b8cac;
              }
              uVar7 = iVar5 - 0x8414;
              goto joined_r0x001b8b78;
            }
LAB_001b8c74:
            iVar5 = 6;
            goto LAB_001b8cb0;
          }
          if (0x8a02 < iVar5) {
            if (iVar5 < 0x8c04) {
              if (0x8c00 < iVar5) {
LAB_001b8cac:
                iVar5 = 5;
                goto LAB_001b8cb0;
              }
              if (iVar5 == 0x8b01) goto LAB_001b8c4c;
            }
            else {
              if (iVar5 == 0x8d02) {
                iVar5 = 8;
                goto LAB_001b8cb0;
              }
              if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_001b8cac;
            }
            goto LAB_001b8ca4;
          }
          if (0x8a00 < iVar5) {
            iVar5 = 6;
            goto LAB_001b8cb0;
          }
          if (iVar5 != 0x8704) {
            if (iVar5 < 0x8704) goto LAB_001b8c74;
            if (iVar5 == 0x8801) {
              iVar5 = 6;
              goto LAB_001b8cb0;
            }
            if (iVar5 != 0x8901) goto LAB_001b8ca4;
            goto LAB_001b8cac;
          }
        }
LAB_001b8c44:
        iVar5 = 3;
      }
LAB_001b8cb0:
      if (iVar5 == 3) {
        DAT_0047ecf0 = 0xfffffffe;
        pbVar9 = (byte *)send_next_cmd();
        return pbVar9;
      }
      if ((param_1[0xb] == 0) && (param_1[10] == 0xe0)) {
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d use goc addr%s","GOC",(int)lVar8,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_238.tv_sec = 0;
          local_238.tv_usec = 0;
          local_228 = 0;
          gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_248.tv_sec);
          strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse goc addr",(char *)&local_238,
                   tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        puVar14 = (undefined4 *)get_server_addr();
        DAT_004b9c50._0_2_ = (undefined2)*puVar14;
        DAT_004b9c50._2_2_ = (undefined2)*(undefined4 *)((long)puVar14 + 2);
        uRam00000000004b9c54 = (undefined2)((uint)*(undefined4 *)((long)puVar14 + 2) >> 0x10);
      }
      else {
        lVar8 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d use efuse addr%s","GOC",(int)lVar8,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_238.tv_sec = 0;
          local_238.tv_usec = 0;
          local_228 = 0;
          gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_248.tv_sec);
          strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
          lVar8 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse efuse addr",(char *)&local_238,
                   tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      rtl_set_config_addr(&DAT_004b9c50);
      if (addrUpdateCallback != (code *)0x0) {
        (*addrUpdateCallback)(&DAT_004b9c50);
      }
      DAT_0047ecf0 = 0xfffffffa;
      pbVar9 = (byte *)send_next_cmd();
      return pbVar9;
    }
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d hex goodocm dev%s","GOC",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = tStack_248.tv_usec;
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shex goodocm dev",(char *)&local_238,
               _Var3 / 1000,(int)lVar8,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    pwd_set_bt_addr(&local_220);
    iVar5 = get_addr_from_file(&local_220);
    pFVar2 = _stdout;
    if (iVar5 != 0) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d hw find goc addr:%s%s","GOC",(int)lVar8,(char *)&local_220
                      ,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = tStack_248.tv_usec;
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shw find goc addr:%s",(char *)&local_238,
                 _Var3 / 1000,(int)lVar8,(int)lVar11,"goc  :",(char *)&local_220);
        (*func_printf_file)(acStack_200);
      }
      for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
        sVar12 = strlen((char *)&local_220);
        lVar8 = (long)(int)sVar12 + -2;
        uVar13 = strtoul((char *)((long)&local_220 + lVar8),(char **)0x0,0x10);
        *(char *)((long)&DAT_004b9c50 + (long)(5 - iVar5)) = (char)uVar13;
        *(char *)((long)&local_220 + lVar8) = '\0';
      }
    }
    rtl_set_config_addr(&DAT_004b9c50);
    if (addrUpdateCallback != (code *)0x0) {
      (*addrUpdateCallback)(&DAT_004b9c50);
    }
    iVar5 = driver_get_module();
    if ((((iVar5 != 0x8207) && (iVar5 = get_enc_pwdtype(), iVar5 != 0xb7)) &&
        (iVar5 = get_enc_pwdtype(), iVar5 != 0xd3)) &&
       ((iVar5 = get_enc_pwdtype(), iVar5 != 0xc3 && (iVar5 = get_enc_pwdtype(), iVar5 != 0xb2)))) {
      get_enc_pwdtype();
    }
    iVar5 = get_enc_pwdtype();
    if (iVar5 == 0) {
      driver_send_register(0);
    }
    else {
      hardware_data();
    }
    iVar5 = driver_get_module();
    pFVar2 = _stderr;
    if (iVar5 == 0x820b) {
LAB_001b8528:
      iVar5 = 3;
      goto LAB_001b8574;
    }
    if (iVar5 < 0x820c) {
      if (iVar5 == 0x80f1) goto LAB_001b8538;
      if (0x80f1 < iVar5) {
        if (iVar5 == 0x8203) goto LAB_001b8508;
        if (iVar5 < 0x8204) {
          if (iVar5 == 0x8103) {
            iVar5 = 8;
            goto LAB_001b8574;
          }
          if (iVar5 < 0x8104) {
            if (iVar5 == 0x8101) {
              iVar5 = 6;
              goto LAB_001b8574;
            }
            if (iVar5 == 0x8102) {
              iVar5 = 7;
              goto LAB_001b8574;
            }
          }
          else {
            if (iVar5 == 0x8201) goto LAB_001b8520;
            if (iVar5 == 0x8202) goto LAB_001b8510;
          }
        }
        else if (iVar5 < 0x8208) {
          if ((0x8205 < iVar5) || (iVar5 == 0x8204)) {
LAB_001b8510:
            iVar5 = 2;
            goto LAB_001b8574;
          }
          if (iVar5 == 0x8205) goto LAB_001b8520;
        }
        else {
          if (iVar5 == 0x8208) {
LAB_001b8520:
            iVar5 = 2;
            goto LAB_001b8574;
          }
          if (iVar5 == 0x820a) goto LAB_001b8508;
        }
        goto LAB_001b8568;
      }
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_001b8570;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_001b8500;
        }
        else if (iVar5 == 0x8010) goto LAB_001b8500;
        goto LAB_001b8568;
      }
      if (0x8008 < iVar5) {
        iVar5 = 4;
        goto LAB_001b8574;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_001b8500:
          iVar5 = 1;
          goto LAB_001b8574;
        }
        if (iVar5 == 0x8000) goto LAB_001b8528;
      }
      else if (0x8006 < iVar5) goto LAB_001b8500;
LAB_001b8568:
      iVar5 = -1;
    }
    else {
      if (iVar5 != 0x8702) {
        if (iVar5 < 0x8703) {
          if (iVar5 < 0x8413) {
            if (iVar5 < 0x8410) {
              if (iVar5 == 0x820d) goto LAB_001b8570;
              if (iVar5 < 0x820d) goto LAB_001b8510;
              uVar7 = iVar5 - 0x8301;
joined_r0x001b843c:
              if (2 < uVar7) goto LAB_001b8568;
            }
          }
          else if (iVar5 != 0x8418) {
            if (0x8418 < iVar5) {
              if (iVar5 != 0x8601) {
                if (iVar5 == 0x8701) goto LAB_001b8538;
                if (iVar5 != 0x8501) goto LAB_001b8568;
              }
              goto LAB_001b8570;
            }
            uVar7 = iVar5 - 0x8414;
            goto joined_r0x001b843c;
          }
LAB_001b8538:
          iVar5 = 6;
          goto LAB_001b8574;
        }
        if (0x8a02 < iVar5) {
          if (iVar5 < 0x8c04) {
            if (0x8c00 < iVar5) {
LAB_001b8570:
              iVar5 = 5;
              goto LAB_001b8574;
            }
            if (iVar5 == 0x8b01) goto LAB_001b8510;
          }
          else {
            if (iVar5 == 0x8d02) {
              iVar5 = 8;
              goto LAB_001b8574;
            }
            if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_001b8570;
          }
          goto LAB_001b8568;
        }
        if (0x8a00 < iVar5) {
          iVar5 = 6;
          goto LAB_001b8574;
        }
        if (iVar5 != 0x8704) {
          if (iVar5 < 0x8704) goto LAB_001b8538;
          if (iVar5 == 0x8801) {
            iVar5 = 6;
            goto LAB_001b8574;
          }
          if (iVar5 != 0x8901) goto LAB_001b8568;
          goto LAB_001b8570;
        }
      }
LAB_001b8508:
      iVar5 = 3;
    }
LAB_001b8574:
    if (iVar5 != 3) {
      DAT_0047ecf0 = 0xfffffffa;
      pbVar9 = (byte *)send_next_cmd();
      return pbVar9;
    }
    if (DAT_004b9c8c != '\x01') {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,
                      "[%s-E] %04d RTL8821CU ONLY USB DRIVER PATCH patch_done:%d,patching:%d%s",
                      "GOC",(int)lVar8,patch_done,(uint)DAT_004b9c80,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sRTL8821CU ONLY USB DRIVER PATCH patch_done:%d,patching:%d",
                 (char *)&local_238,tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 patch_done,(uint)DAT_004b9c80);
        (*func_printf_file)(acStack_200);
      }
      DAT_0047ecf0 = 0xfffffffe;
      pbVar9 = (byte *)send_next_cmd();
      return pbVar9;
    }
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d patch over%s","GOC",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch over",(char *)&local_238,
               tStack_248.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    patch_done = 1;
    DAT_004b9c80 = 0;
    if (DAT_004b9c70 != 0) {
      driver_CsrPmemFree();
    }
    DAT_004b9c70 = 0;
    DAT_004b9c68 = 0;
    if (DAT_004b9c58 != 0) {
      driver_CsrPmemFree();
    }
    DAT_004b9c58 = 0;
    DAT_004b9c60 = 0;
    if (DAT_004b9c40 != 0) {
      driver_CsrPmemFree();
    }
    DAT_004b9c40 = 0;
    DAT_004b9c48 = 0;
    return &DAT_004b9000;
  }
  if (*(short *)(param_1 + 3) != 0x1001) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(param0,"[%s-E] %04d patch error:wait for %04x,received:%04x%s","GOC",(int)lVar8,
                    0x1001,(uint)*(ushort *)(param_1 + 3),"\n");
    pbVar9 = (byte *)driver_get_log_level(iVar5);
    if ((int)pbVar9 < 1) {
      return pbVar9;
    }
    if (func_printf_file == (code *)0x0) {
      return (byte *)0x0;
    }
    memset(acStack_200,0,0x200);
    local_220 = 0;
    uStack_218 = 0;
    local_210 = (ulong)local_210._4_4_ << 0x20;
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_238.tv_sec);
    strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
    lVar8 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x",
             (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",0x1001,
             (uint)*(ushort *)(param_1 + 3));
    pbVar9 = (byte *)(*func_printf_file)(acStack_200);
    return pbVar9;
  }
  sVar1 = *(short *)(param_1 + 0xc);
  iVar5 = -1;
  if (sVar1 != -0x789f) {
    if (sVar1 == -0x77df) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d is goc RG :%x%s","GOC",(int)lVar8,
                      (uint)*(ushort *)(param_1 + 7),"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc RG :%x",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 (uint)*(ushort *)(param_1 + 7));
        (*func_printf_file)(acStack_200);
      }
      if (*(short *)(param_1 + 7) == 0xc) {
        driver_set_module(0x8205);
      }
      set_check_type(4);
      goto LAB_001b756c;
    }
    if (sVar1 == -0x78dd) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d is goc 725/6 :%x%s","GOC",(int)lVar8,
                      (uint)*(ushort *)(param_1 + 7),"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc 725/6 :%x",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 (uint)*(ushort *)(param_1 + 7));
        (*func_printf_file)(acStack_200);
      }
      if ((*(short *)(param_1 + 7) == 0xf) && (iVar5 = driver_get_module(), iVar5 != 0x820c)) {
        Pwd_mcu_inter();
        driver_set_module(0x8209);
      }
      else if (*(short *)(param_1 + 7) == 0xd) {
        Pwd_mcu_inter();
        driver_set_module(0x8201);
      }
      goto LAB_001b756c;
    }
    if (sVar1 == -0x78dd) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d is goc 725/6 :%x%s","GOC",(int)lVar8,
                      (uint)*(ushort *)(param_1 + 7),"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc 725/6 :%x",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 (uint)*(ushort *)(param_1 + 7));
        (*func_printf_file)(acStack_200);
      }
      goto LAB_001b756c;
    }
    if (sVar1 == -0x77ae) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d is goc RN440 :%x%s","GOC",(int)lVar8,
                      (uint)*(ushort *)(param_1 + 7),"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc RN440 :%x",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 (uint)*(ushort *)(param_1 + 7));
        (*func_printf_file)(acStack_200);
      }
      set_check_type(1);
      goto LAB_001b756c;
    }
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d already pacth:%x,%x%s","GOC",(int)lVar8,
                    (uint)*(ushort *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 7),"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = local_210 & 0xffffffff00000000;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = local_238.tv_usec;
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %salready pacth:%x,%x",(char *)&local_220,
               _Var3 / 1000,(int)lVar8,(int)lVar11,"goc  :",(uint)*(ushort *)(param_1 + 0xc),
               (uint)*(ushort *)(param_1 + 7));
      (*func_printf_file)(acStack_200);
    }
    iVar6 = driver_get_module();
    if (iVar6 == 0x820b) {
LAB_001b7398:
      iVar5 = 3;
      goto LAB_001b73dc;
    }
    if (iVar6 < 0x820c) {
      if (iVar6 == 0x80f1) goto LAB_001b73a8;
      if (iVar6 < 0x80f2) {
        if (iVar6 < 0x800b) {
          if (iVar6 < 0x8009) {
            if (iVar6 < 0x8003) {
              if (iVar6 < 0x8001) {
                if (iVar6 == 0x8000) goto LAB_001b7398;
              }
              else {
LAB_001b7370:
                iVar5 = 1;
              }
            }
            else if (0x8006 < iVar6) goto LAB_001b7370;
          }
          else {
            iVar5 = 4;
          }
        }
        else {
          if (iVar6 == 0x800f) goto LAB_001b73d8;
          if (iVar6 < 0x8010) {
            if (0x800b < iVar6) goto LAB_001b7370;
          }
          else if (iVar6 == 0x8010) goto LAB_001b7370;
        }
      }
      else {
        if (iVar6 == 0x8203) goto LAB_001b7378;
        if (iVar6 < 0x8204) {
          if (iVar6 == 0x8103) {
            iVar5 = 8;
          }
          else if (iVar6 < 0x8104) {
            if (iVar6 == 0x8101) {
              iVar5 = 6;
            }
            else if (iVar6 == 0x8102) {
              iVar5 = 7;
            }
          }
          else {
            if (iVar6 == 0x8201) goto LAB_001b7390;
            if (iVar6 == 0x8202) goto LAB_001b7380;
          }
        }
        else if (iVar6 < 0x8208) {
          if ((iVar6 < 0x8206) && (iVar6 != 0x8204)) {
            if (iVar6 == 0x8205) goto LAB_001b7390;
          }
          else {
LAB_001b7380:
            iVar5 = 2;
          }
        }
        else if (iVar6 == 0x8208) {
LAB_001b7390:
          iVar5 = 2;
        }
        else if (iVar6 == 0x820a) goto LAB_001b7378;
      }
    }
    else if (iVar6 == 0x8702) {
LAB_001b7378:
      iVar5 = 3;
    }
    else if (iVar6 < 0x8703) {
      if (iVar6 < 0x8413) {
        if (iVar6 < 0x8410) {
          if (iVar6 == 0x820d) goto LAB_001b73d8;
          if (iVar6 < 0x820d) goto LAB_001b7380;
          uVar7 = iVar6 - 0x8301;
joined_r0x001b72ac:
          if (2 < uVar7) goto LAB_001b73dc;
        }
      }
      else if (iVar6 != 0x8418) {
        if (0x8418 < iVar6) {
          if (iVar6 != 0x8601) {
            if (iVar6 == 0x8701) goto LAB_001b73a8;
            if (iVar6 != 0x8501) goto LAB_001b73dc;
          }
          goto LAB_001b73d8;
        }
        uVar7 = iVar6 - 0x8414;
        goto joined_r0x001b72ac;
      }
LAB_001b73a8:
      iVar5 = 6;
    }
    else if (iVar6 < 0x8a03) {
      if (iVar6 < 0x8a01) {
        if (iVar6 == 0x8704) goto LAB_001b7378;
        if (iVar6 < 0x8704) goto LAB_001b73a8;
        if (iVar6 == 0x8801) {
          iVar5 = 6;
        }
        else if (iVar6 == 0x8901) goto LAB_001b73d8;
      }
      else {
        iVar5 = 6;
      }
    }
    else if (iVar6 < 0x8c04) {
      if (iVar6 < 0x8c01) {
        if (iVar6 == 0x8b01) goto LAB_001b7380;
      }
      else {
LAB_001b73d8:
        iVar5 = 5;
      }
    }
    else if (iVar6 == 0x8d02) {
      iVar5 = 8;
    }
    else if ((iVar6 == 0x8e01) || (iVar6 == 0x8d01)) goto LAB_001b73d8;
LAB_001b73dc:
    if (iVar5 == 3) {
      if (DAT_004b9c7c != 0) {
        (**(code **)(g_profile_func + 0xf0))(DAT_004b9c7c,0,0);
        DAT_004b9c7c = 0;
      }
      pFVar2 = _stdout;
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d patch done:lmp version=%04x,hci_rev:%04x%s","GOC",
                      (int)lVar8,(uint)*(ushort *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 7),
                      "\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar8 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch done:lmp version=%04x,hci_rev:%04x",
                 (char *)&local_220,local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :",
                 (uint)*(ushort *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 7));
        (*func_printf_file)(acStack_200);
      }
      DAT_004b9c8c = 1;
      DAT_0047ecf0 = 0xfffffffb;
      pbVar9 = (byte *)send_next_cmd();
      return pbVar9;
    }
    goto LAB_001b756c;
  }
  if (*(short *)(param_1 + 7) == 0xb) {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d is goc rf%s","GOC",(int)lVar8,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = local_210 & 0xffffffff00000000;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc rf",(char *)&local_220,
               local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  else if (*(short *)(param_1 + 7) == 10) {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d is goc rd%s","GOC",(int)lVar8,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_220 = 0;
      uStack_218 = 0;
      local_210 = local_210 & 0xffffffff00000000;
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar8 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis goc rd",(char *)&local_220,
               local_238.tv_usec / 1000,(int)lVar8,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  set_check_type(4);
  iVar6 = driver_get_module();
  if (iVar6 == 0x820b) {
LAB_001b6a94:
    iVar5 = 3;
    goto LAB_001b6ad8;
  }
  if (iVar6 < 0x820c) {
    if (iVar6 == 0x80f1) goto LAB_001b6aa4;
    if (iVar6 < 0x80f2) {
      if (iVar6 < 0x800b) {
        if (iVar6 < 0x8009) {
          if (iVar6 < 0x8003) {
            if (iVar6 < 0x8001) {
              if (iVar6 == 0x8000) goto LAB_001b6a94;
            }
            else {
LAB_001b6a6c:
              iVar5 = 1;
            }
          }
          else if (0x8006 < iVar6) goto LAB_001b6a6c;
        }
        else {
          iVar5 = 4;
        }
      }
      else {
        if (iVar6 == 0x800f) goto LAB_001b6ad4;
        if (iVar6 < 0x8010) {
          if (0x800b < iVar6) goto LAB_001b6a6c;
        }
        else if (iVar6 == 0x8010) goto LAB_001b6a6c;
      }
    }
    else {
      if (iVar6 == 0x8203) goto LAB_001b6a74;
      if (iVar6 < 0x8204) {
        if (iVar6 == 0x8103) {
          iVar5 = 8;
        }
        else if (iVar6 < 0x8104) {
          if (iVar6 == 0x8101) {
            iVar5 = 6;
          }
          else if (iVar6 == 0x8102) {
            iVar5 = 7;
          }
        }
        else {
          if (iVar6 == 0x8201) goto LAB_001b6a8c;
          if (iVar6 == 0x8202) goto LAB_001b6a7c;
        }
      }
      else if (iVar6 < 0x8208) {
        if ((iVar6 < 0x8206) && (iVar6 != 0x8204)) {
          if (iVar6 == 0x8205) goto LAB_001b6a8c;
        }
        else {
LAB_001b6a7c:
          iVar5 = 2;
        }
      }
      else if (iVar6 == 0x8208) {
LAB_001b6a8c:
        iVar5 = 2;
      }
      else if (iVar6 == 0x820a) goto LAB_001b6a74;
    }
  }
  else if (iVar6 == 0x8702) {
LAB_001b6a74:
    iVar5 = 3;
  }
  else if (iVar6 < 0x8703) {
    if (iVar6 < 0x8413) {
      if (iVar6 < 0x8410) {
        if (iVar6 == 0x820d) goto LAB_001b6ad4;
        if (iVar6 < 0x820d) goto LAB_001b6a7c;
        uVar7 = iVar6 - 0x8301;
joined_r0x001b69a8:
        if (2 < uVar7) goto LAB_001b6ad8;
      }
    }
    else if (iVar6 != 0x8418) {
      if (0x8418 < iVar6) {
        if (iVar6 != 0x8601) {
          if (iVar6 == 0x8701) goto LAB_001b6aa4;
          if (iVar6 != 0x8501) goto LAB_001b6ad8;
        }
        goto LAB_001b6ad4;
      }
      uVar7 = iVar6 - 0x8414;
      goto joined_r0x001b69a8;
    }
LAB_001b6aa4:
    iVar5 = 6;
  }
  else if (iVar6 < 0x8a03) {
    if (iVar6 < 0x8a01) {
      if (iVar6 == 0x8704) goto LAB_001b6a74;
      if (iVar6 < 0x8704) goto LAB_001b6aa4;
      if (iVar6 == 0x8801) {
        iVar5 = 6;
      }
      else if (iVar6 == 0x8901) goto LAB_001b6ad4;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (iVar6 < 0x8c04) {
    if (iVar6 < 0x8c01) {
      if (iVar6 == 0x8b01) goto LAB_001b6a7c;
    }
    else {
LAB_001b6ad4:
      iVar5 = 5;
    }
  }
  else if (iVar6 == 0x8d02) {
    iVar5 = 8;
  }
  else if ((iVar6 == 0x8e01) || (iVar6 == 0x8d01)) goto LAB_001b6ad4;
LAB_001b6ad8:
  if (iVar5 == 3) {
    set_check_type(5);
  }
LAB_001b756c:
  DAT_0047ecf4 = (uint)*(ushort *)(param_1 + 0xc);
  FUN_001af9a4(*(ushort *)(param_1 + 0xc),*(undefined2 *)(param_1 + 7));
  if (DAT_0047ecf4 == 0x8821) {
    DAT_0047ecf0 = 0xfffffff7;
    pbVar9 = (byte *)send_next_cmd();
  }
  else {
    iVar5 = driver_get_module();
    if (((iVar5 == 0x820a) || (DAT_0047ecf4 == 0x8723)) ||
       (iVar5 = driver_get_module(), iVar5 == 0x820b)) {
      DAT_0047ecf0 = 0xfffffffb;
      pbVar9 = (byte *)send_next_cmd();
    }
    else {
      iVar5 = driver_get_module();
      if (iVar5 == 0x8207) {
        DAT_0047ecf0 = 0xfffffffb;
        pbVar9 = (byte *)send_next_cmd();
      }
      else {
        iVar5 = driver_get_module();
        if (iVar5 == 0x8208) {
          DAT_0047ecf0 = 0xfffffffb;
          pbVar9 = (byte *)send_next_cmd();
        }
        else if (DAT_0047ecf4 == 0x8761) {
          DAT_0047ecf0 = 0xfffffffa;
          pbVar9 = (byte *)send_next_cmd();
        }
        else {
          DAT_0047ecf0 = 0xfffffffa;
          pbVar9 = (byte *)send_next_cmd();
        }
      }
    }
  }
  return pbVar9;
}

