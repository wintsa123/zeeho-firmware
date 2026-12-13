// 功能：功能未能确认；可见对 driver_CsrPmemAlloc、syscall 的调用。
// rea decompile_all
// name: FUN_00184014
// address: 0x184014
// body: available
// range: 0x184014-0x1847bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00184014(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  
  puVar4 = (undefined1 *)driver_CsrPmemAlloc(8);
  *puVar4 = 1;
  *(undefined2 *)(puVar4 + 1) = 0xfcb5;
  puVar4[3] = 4;
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d hw_config_set_sco_routing%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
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
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %shw_config_set_sco_routing",local_220,_Var2 / 1000
             ,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  driver_get_pcm_type(&local_8);
  iVar3 = config_init_bcm();
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d hw_config_set_sco_routing 3%s","GOC",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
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
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_230.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %shw_config_set_sco_routing 3",local_220,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    pFVar1 = _stdout;
    DAT_0047eae4 = local_8;
    DAT_0047eae5 = local_7;
    DAT_004aa522 = local_6;
    DAT_004aa523 = local_5;
    DAT_004aa524 = local_4;
    DAT_004aa525 = local_3;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d get pcm from ap:%d,%d,%d,%d,%d,%d%s","GOC",(int)lVar5,
                    (uint)DAT_0047eae4,(uint)DAT_0047eae5,(uint)DAT_004aa522,(uint)DAT_004aa523,
                    (uint)DAT_004aa524,(uint)DAT_004aa525,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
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
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget pcm from ap:%d,%d,%d,%d,%d,%d",local_220,
               tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)DAT_0047eae4,
               (uint)DAT_0047eae5,(uint)DAT_004aa522,(uint)DAT_004aa523,(uint)DAT_004aa524,
               (uint)DAT_004aa525);
      (*func_printf_file)(acStack_208);
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d hw_config_set_sco_routing 2%s","GOC",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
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
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_230.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %shw_config_set_sco_routing 2",local_220,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    DAT_0047eae4 = patch_config_read_int("routing",1);
    DAT_0047eae5 = patch_config_read_int(&DAT_0032c828,1);
    DAT_004aa522 = patch_config_read_int("frametype",0);
    DAT_004aa523 = patch_config_read_int("syncmode",1);
    DAT_004aa524 = patch_config_read_int("clkmode",1);
    DAT_004aa525 = patch_config_read_int("samplerate",0);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d find pcm config:%d,%d,%d,%d,%d,%d%s","GOC",(int)lVar5,
                    (uint)DAT_0047eae4,(uint)DAT_0047eae5,(uint)DAT_004aa522,(uint)DAT_004aa523,
                    (uint)DAT_004aa524,(uint)DAT_004aa525,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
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
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sfind pcm config:%d,%d,%d,%d,%d,%d",local_220,
               tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)DAT_0047eae4,
               (uint)DAT_0047eae5,(uint)DAT_004aa522,(uint)DAT_004aa523,(uint)DAT_004aa524,
               (uint)DAT_004aa525);
      (*func_printf_file)(acStack_208);
    }
  }
  puVar4[4] = 4;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = DAT_0047eae4;
  DAT_004aa520 = 0xfcb5;
  FUN_001834a0(puVar4,8);
  driver_CsrPmemFree(puVar4);
  return 1;
}

