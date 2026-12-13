// 功能：功能未能确认；可见对 fopen64、fileno 的调用。
// rea decompile_all
// name: getpass
// address: 0x1c4e50
// body: available
// range: 0x1c4e50-0x1c4ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * getpass(char *__prompt)

{
  bool bVar1;
  int iVar2;
  FILE *pFVar3;
  __ssize_t _Var4;
  FILE *__stream;
  FILE *__stream_00;
  termios local_80;
  termios local_40;
  
  pFVar3 = fopen64("/dev/tty","w+ce");
  __stream = (FILE *)stdin;
  __stream_00 = (FILE *)stderr;
  if (pFVar3 != (FILE *)0x0) {
    pFVar3->_flags = pFVar3->_flags | 0x8000;
    __stream = pFVar3;
    __stream_00 = pFVar3;
  }
  iVar2 = fileno(__stream);
                    /* try { // try from 001c4ea8 to 001c4ee3 has its CatchHandler @ 001c4ff4 */
  iVar2 = tcgetattr(iVar2,&local_40);
  bVar1 = false;
  if (iVar2 == 0) {
    local_80.c_cc[0xf] = local_40.c_cc[0xf];
    local_80.c_cc[0x10] = local_40.c_cc[0x10];
    local_80.c_cc[0x11] = local_40.c_cc[0x11];
    local_80.c_cc[0x12] = local_40.c_cc[0x12];
    local_80.c_cc[0x13] = local_40.c_cc[0x13];
    local_80.c_cc[0x14] = local_40.c_cc[0x14];
    local_80.c_cc[0x15] = local_40.c_cc[0x15];
    local_80.c_cc[0x16] = local_40.c_cc[0x16];
    local_80.c_cc[0x17] = local_40.c_cc[0x17];
    local_80.c_cc[0x18] = local_40.c_cc[0x18];
    local_80.c_cc[0x19] = local_40.c_cc[0x19];
    local_80.c_cc[0x1a] = local_40.c_cc[0x1a];
    local_80.c_cc[0x1b] = local_40.c_cc[0x1b];
    local_80.c_cc[0x1c] = local_40.c_cc[0x1c];
    local_80.c_cc[0x1d] = local_40.c_cc[0x1d];
    local_80.c_cc[0x1e] = local_40.c_cc[0x1e];
    local_40.c_lflag = local_40.c_lflag & 0xfffffff6;
    local_80.c_iflag = local_40.c_iflag;
    local_80.c_oflag = local_40.c_oflag;
    local_80.c_line = local_40.c_line;
    local_80.c_cc[0] = local_40.c_cc[0];
    local_80.c_cc[1] = local_40.c_cc[1];
    local_80.c_cc[2] = local_40.c_cc[2];
    local_80.c_cc[3] = local_40.c_cc[3];
    local_80.c_cc[4] = local_40.c_cc[4];
    local_80.c_cc[5] = local_40.c_cc[5];
    local_80.c_cc[6] = local_40.c_cc[6];
    local_80.c_cc[7] = local_40.c_cc[7];
    local_80.c_cc[8] = local_40.c_cc[8];
    local_80.c_cc[9] = local_40.c_cc[9];
    local_80.c_cc[10] = local_40.c_cc[10];
    local_80.c_cc[0xb] = local_40.c_cc[0xb];
    local_80.c_cc[0xc] = local_40.c_cc[0xc];
    local_80.c_cc[0xd] = local_40.c_cc[0xd];
    local_80.c_cc[0xe] = local_40.c_cc[0xe];
    local_80.c_cc[0x1f] = local_40.c_cc[0x1f];
    local_80._49_3_ = local_40._49_3_;
    local_80.c_ispeed = local_40.c_ispeed;
    local_80.c_ospeed = local_40.c_ospeed;
    iVar2 = fileno(__stream);
    iVar2 = tcsetattr(iVar2,2,&local_40);
    bVar1 = iVar2 == 0;
  }
  FUN_0015f0b8(__stream_00,&DAT_0021aae0,__prompt);
  fflush_unlocked(__stream_00);
  _Var4 = getline(&DAT_00249d98,(size_t *)&DAT_00249d90,__stream);
  if (DAT_00249d98 != (char *)0x0) {
    if (_Var4 < 0) {
      *DAT_00249d98 = '\0';
    }
    else if (DAT_00249d98[_Var4 + -1] == '\n') {
      DAT_00249d98[_Var4 + -1] = '\0';
      if (!bVar1) goto LAB_001c4f1c;
                    /* try { // try from 001c4fec to 001c4fef has its CatchHandler @ 001c4ff4 */
      FUN_0015f0b8(__stream_00,"\n");
    }
  }
  if (bVar1) {
    iVar2 = fileno(__stream);
    tcsetattr(iVar2,2,&local_80);
  }
LAB_001c4f1c:
  if ((FILE *)stdin != __stream) {
    fclose(__stream);
  }
  return DAT_00249d98;
}

