// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: CsrUartDrvOpen
// address: 0x18cce4
// body: available
// range: 0x18cce4-0x18d297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
CsrUartDrvOpen(undefined8 param_1,int *param_2,byte param_3,byte param_4,byte param_5,byte param_6,
              undefined1 *param_7)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined1 *puVar7;
  int local_238;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,
                  "[%s-D] %04d test GocUartDrvOpen instInUse:%d,baud:%d,dataBits:%d,parity:%d,stopBits:%d,flowControl:%d\n%s"
                  ,"gocserial",(int)lVar4,(uint)DAT_004ae4f0,*param_2,(uint)param_3,(uint)param_4,
                  (uint)param_5,(uint)param_6,"");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar5 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    local_238 = (int)lVar4;
    snprintf(acStack_200,0x1ff,
             "%s.%ld %04d %04d %stest GocUartDrvOpen instInUse:%d,baud:%d,dataBits:%d,parity:%d,stopBits:%d,flowControl:%d\n"
             ,local_218,_Var2 / 1000,local_238,(int)lVar6,"goc  :",(uint)DAT_004ae4f0,*param_2,
             (uint)param_3,(uint)param_4,(uint)param_5,(uint)param_6);
    (*func_printf_file)(acStack_200);
  }
  if ((DAT_004ae4f0 == 0) && (iVar3 = FUN_0018ad64(*param_2), iVar3 != 0)) {
    DAT_004ae4f0 = 1;
    DAT_004ae4f4 = 0;
    DAT_004ae4f8 = *param_2;
    DAT_004aaa49 = param_7 != (undefined1 *)0x0;
    if ((bool)DAT_004aaa49) {
      DAT_004aaa4a = *param_7;
    }
    DAT_004aa638 = param_6;
    DAT_004ae4fc = DAT_004ae4f8;
    DAT_004ae500 = param_3;
    DAT_004ae501 = param_4;
    DAT_004ae502 = param_5;
    CsrStrNCpyZero(&DAT_004ae508,param_1,0x80);
    pFVar1 = _stdout;
    lVar4 = syscall(0xb2);
    iVar3 = FUN_0018ad64(*param_2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d %s status instInUse:%d,band:%d,instUseToken:%d%s",
                    "gocserial",(int)lVar4,"CsrUartDrvOpen",(uint)DAT_004ae4f0,iVar3,
                    (uint)DAT_004aaa49,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      puVar7 = &DAT_004ae4f0;
    }
    else if (func_printf_file == (code *)0x0) {
      puVar7 = &DAT_004ae4f0;
    }
    else {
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      iVar3 = FUN_0018ad64(*param_2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s status instInUse:%d,band:%d,instUseToken:%d"
               ,local_218,tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :","CsrUartDrvOpen",
               (uint)DAT_004ae4f0,iVar3,(uint)DAT_004aaa49);
      (*func_printf_file)(acStack_200);
      puVar7 = &DAT_004ae4f0;
    }
  }
  else {
    pFVar1 = _stdout;
    lVar4 = syscall(0xb2);
    iVar3 = FUN_0018ad64(*param_2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d %s err status instInUse:%d,band:%d,instUseToken:%d%s",
                    "gocserial",(int)lVar4,"CsrUartDrvOpen",(uint)DAT_004ae4f0,iVar3,
                    (uint)DAT_004aaa49,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      puVar7 = (undefined1 *)0x0;
    }
    else if (func_printf_file == (code *)0x0) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      iVar3 = FUN_0018ad64(*param_2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %s%s err status instInUse:%d,band:%d,instUseToken:%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :","CsrUartDrvOpen",
               (uint)DAT_004ae4f0,iVar3,(uint)DAT_004aaa49);
      (*func_printf_file)(acStack_200);
      puVar7 = (undefined1 *)0x0;
    }
  }
  return puVar7;
}

