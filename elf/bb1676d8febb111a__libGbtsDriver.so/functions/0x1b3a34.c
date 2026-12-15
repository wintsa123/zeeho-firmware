// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: rtl_set_config_addr
// address: 0x1b3a34
// body: available
// range: 0x1b3a34-0x1b4137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtl_set_config_addr(undefined4 *param_1)

{
  short *psVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  ushort uVar8;
  short *psVar9;
  undefined1 *puVar10;
  timeval tStack_240;
  timeval local_230;
  undefined4 local_220;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d rtl_set_config_addr%s","GOC",(int)lVar5,"\n");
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
    gettimeofday(&local_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_230.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var3 = local_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl_set_config_addr",local_218,_Var3 / 1000,
             (int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  lVar5 = DAT_004b9c40;
  psVar1 = (short *)(DAT_004b9c40 + 6);
  uVar8 = 0;
  psVar9 = psVar1;
  do {
    if (*(ushort *)(lVar5 + 4) <= uVar8) {
      puVar10 = (undefined1 *)0x0;
LAB_001b3c28:
      pFVar2 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d rtl_set_config_addr 1%s","GOC",(int)lVar5,"\n");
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
        gettimeofday(&local_230,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_230.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var3 = local_230.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl_set_config_addr 1",local_218,_Var3 / 1000
                 ,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      pFVar2 = _stderr;
      if (puVar10 == (undefined1 *)0x0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d rtl_set_config_addr error:cannot find btaddr config%s",
                        "GOC",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          gettimeofday(&local_230,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&local_230.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          _Var3 = local_230.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %srtl_set_config_addr error:cannot find btaddr config",
                   local_218,_Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        local_230.tv_sec = 0;
        local_230.tv_usec = 0;
        local_220 = 0;
        *puVar10 = *(undefined1 *)((long)param_1 + 5);
        puVar10[1] = *(undefined1 *)(param_1 + 1);
        puVar10[2] = *(undefined1 *)((long)param_1 + 3);
        puVar10[3] = *(undefined1 *)((long)param_1 + 2);
        puVar10[4] = *(undefined1 *)((long)param_1 + 1);
        puVar10[5] = *(undefined1 *)param_1;
        for (iVar4 = 0; pFVar2 = _stdout, iVar4 < 6; iVar4 = iVar4 + 1) {
          sprintf(local_218 + (long)(iVar4 << 1) + -0x18,"%02X",(ulong)(byte)puVar10[iVar4]);
        }
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d rtl_set_config_addr:%s%s","GOC",(int)lVar5,
                        (char *)&local_230,"\n");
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
          gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_240.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl_set_config_addr:%s",local_218,
                   tStack_240.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(char *)&local_230);
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9c50._0_2_ = (undefined2)*param_1;
        DAT_004b9c50._2_2_ = (undefined2)*(undefined4 *)((long)param_1 + 2);
        uRam00000000004b9c54 = (undefined2)((uint)*(undefined4 *)((long)param_1 + 2) >> 0x10);
      }
      pFVar2 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d rtl_set_config_addr over%s","GOC",(int)lVar5,"\n");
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
        gettimeofday(&local_230,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_230.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var3 = local_230.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl_set_config_addr over",local_218,
                 _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      return;
    }
    iVar4 = driver_get_module();
    if (iVar4 == 0x8206) {
LAB_001b3ba4:
      if (*psVar9 == 0x30) {
        puVar10 = (undefined1 *)((long)psVar9 + 3);
        goto LAB_001b3c28;
      }
    }
    else {
      iVar4 = driver_get_module();
      if (iVar4 == 0x8207) goto LAB_001b3ba4;
      iVar4 = driver_get_module();
      if (iVar4 == 0x8205) {
LAB_001b3bd8:
        if (*psVar9 == 0x44) {
          puVar10 = (undefined1 *)((long)psVar9 + 3);
          goto LAB_001b3c28;
        }
      }
      else {
        iVar4 = driver_get_module();
        if (iVar4 == 0x8208) goto LAB_001b3bd8;
        if (*psVar9 == 0x3c) {
          puVar10 = (undefined1 *)((long)psVar9 + 3);
          goto LAB_001b3c28;
        }
      }
    }
    uVar8 = uVar8 + *(byte *)(psVar9 + 1) + 3;
    psVar9 = (short *)((long)psVar1 + (ulong)uVar8);
  } while( true );
}

