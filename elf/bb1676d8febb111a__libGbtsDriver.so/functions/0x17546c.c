// 功能：功能未能确认；可见对 time、tcflush 的调用。
// rea decompile_all
// name: FUN_0017546c
// address: 0x17546c
// body: available
// range: 0x17546c-0x1756e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017546c(void)

{
  FILE *param0;
  undefined1 uVar1;
  int param5;
  int iVar2;
  ssize_t sVar3;
  long lVar4;
  tm *__tp;
  long lVar5;
  uint uVar6;
  timeval tStack_238;
  char local_228 [24];
  char acStack_210 [512];
  undefined1 local_10;
  undefined7 uStack_f;
  undefined1 local_8;
  undefined1 uStack_7;
  
  local_10 = 0;
  uStack_f = 0;
  local_8 = 0;
  uStack_7 = 0;
  DAT_00481ec8 = 0;
  _DAT_00481ed0 = 0;
  _DAT_00481ed8 = 0;
  _DAT_00481ee0 = 0;
  for (uVar6 = 0; uVar6 < 8; uVar6 = uVar6 + 1 & 0xff) {
    time((time_t *)0x0);
    FUN_00174ad0();
    uVar1 = FUN_00174b00();
    *(undefined1 *)((long)&DAT_00481ec8 + (long)(int)uVar6) = uVar1;
  }
  for (uVar6 = 0; uVar6 < 8; uVar6 = uVar6 + 1 & 0xff) {
    uVar1 = FUN_00174b60(*(undefined1 *)
                          ((long)&DAT_00481ec8 + (ulong)(byte)(&DAT_0032a4b8)[(int)uVar6]));
    (&DAT_00481ed0)[(int)uVar6] = uVar1;
    uVar1 = FUN_00174b60(*(undefined1 *)
                          ((long)&DAT_00481ec8 + (ulong)(byte)(&DAT_0032a4c0)[(int)uVar6]));
    (&DAT_00481ed8)[(int)uVar6] = uVar1;
    uVar1 = FUN_00174b60(*(undefined1 *)
                          ((long)&DAT_00481ec8 + (ulong)(byte)(&DAT_0032a4c8)[(int)uVar6]));
    (&DAT_00481ee0)[(int)uVar6] = uVar1;
  }
  local_10 = 0xa0;
  uStack_7 = 0xb0;
  uStack_f = (undefined7)DAT_00481ec8;
  local_8 = (undefined1)((ulong)DAT_00481ec8 >> 0x38);
  tcflush(DAT_0047ea78,0);
  sVar3 = write(DAT_0047ea78,&local_10,10);
  param0 = _stderr;
  param5 = (int)sVar3;
  if (param5 != 10) {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(param0,"[%s-E] %04d towrite : %d,written:%d\n%s","GOC",(int)lVar4,10,param5,"");
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",__tp);
      lVar4 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %stowrite : %d,written:%d\n",local_228,
               tStack_238.tv_usec / 1000,(int)lVar4,(int)lVar5,"goc  :",10,param5);
      (*func_printf_file)(acStack_210);
    }
  }
  return;
}

