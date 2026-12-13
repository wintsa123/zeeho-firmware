// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f2ec4
// address: 0x1f2ec4
// body: available
// range: 0x1f2ec4-0x1f3567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001f2ec4(int param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  timeval tStack_240;
  char local_230 [24];
  char acStack_218 [512];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  ushort local_2;
  
  pFVar1 = _stdout;
  local_2 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (DAT_0047f440 == -0x59) {
    (*DAT_004bc510)(DAT_0047f444,&DAT_004bc670,2);
    (*DAT_004bc510)(DAT_0047f444,&DAT_004bc66c,4);
    (*DAT_004bc510)(DAT_0047f444,&DAT_004bc672,2);
    (*DAT_004bc510)(DAT_0047f444,&DAT_004bc674,1);
    local_18 = CONCAT71(local_18._1_7_,0xa7);
    FUN_001f296c(DAT_004bc670,2,(long)&local_18 + 1);
    FUN_001f296c(DAT_004bc66c,4,(long)&local_18 + 3);
    FUN_001f296c(DAT_004bc672,2,(long)&local_18 + 7);
    uStack_10._0_2_ = CONCAT11(DAT_004bc674,(undefined1)uStack_10);
    cVar3 = FUN_001f2afc(&local_18,0xffffffa7);
    if (cVar3 == '\0') {
      FUN_001f2cb0(0x7c);
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
  }
  else if (DAT_0047f440 == -0x55) {
    (*DAT_004bc510)(DAT_0047f444,&local_2,2);
    bVar4 = (*DAT_004bc4f8)(DAT_0047f444);
    bVar5 = (*DAT_004bc4f8)(DAT_0047f444);
    pFVar1 = _stdout;
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar1,"[%s-D] %04d ChipID is : %x, Version is : %x crc:0x%x\n%s","goc_nxp",
                    (int)lVar9,(uint)local_2,(uint)bVar4,(uint)bVar5,"");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar10);
      _Var2 = tStack_240.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sChipID is : %x, Version is : %x crc:0x%x\n",
               local_230,_Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)local_2,(uint)bVar4,
               (uint)bVar5);
      (*func_printf_file)(acStack_218);
    }
    local_18 = CONCAT71(local_18._1_7_,0xab);
    FUN_001f296c(local_2,2,(long)&local_18 + 1);
    pFVar1 = _stdout;
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar1,"[%s-D] %04d %s 1%s","goc_nxp",(int)lVar9,"fw_upload_WaitFor_Req","\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar10);
      _Var2 = tStack_240.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %s%s 1",local_230,_Var2 / 1000,(int)lVar9,
               (int)lVar11,"goc  :","fw_upload_WaitFor_Req");
      (*func_printf_file)(acStack_218);
    }
    uVar8 = local_18;
    local_18._5_3_ = SUB83(uVar8,5);
    local_18._0_5_ = CONCAT14(bVar5,CONCAT13(bVar4,(undefined3)local_18));
    uVar7 = FUN_001f2afc(&local_18,0xffffffab);
    pFVar1 = _stdout;
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar1,"[%s-D] %04d %s 2 bCrcMatch:%d%s","goc_nxp",(int)lVar9,
                    "fw_upload_WaitFor_Req",uVar7 & 0xff,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %s%s 2 bCrcMatch:%d",local_230,
               tStack_240.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :","fw_upload_WaitFor_Req",
               uVar7 & 0xff);
      (*func_printf_file)(acStack_218);
    }
    if ((uVar7 & 0xff) == 0) {
      FUN_001f2cb0(0x7c);
      uVar8 = 0;
    }
    else {
      FUN_001f2cb0(0x7a);
      if (param_1 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
    }
  }
  else {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar1,"[%s-D] %04d Non-empty else statement\n%s","goc_nxp",(int)lVar9,"");
    iVar6 = driver_get_log_level(iVar6);
    if (iVar6 < 2) {
      uVar8 = 1;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 1;
    }
    else {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sNon-empty else statement\n",local_230,
               tStack_240.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_218);
      uVar8 = 1;
    }
  }
  return uVar8;
}

