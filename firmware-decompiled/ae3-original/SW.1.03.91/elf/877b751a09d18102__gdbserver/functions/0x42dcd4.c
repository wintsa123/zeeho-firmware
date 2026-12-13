// 功能：功能未能确认；可见对 select、fwrite 的调用。
// rea decompile_all
// name: FUN_0042dcd4
// address: 0x42dcd4
// body: available
// range: 0x42dcd4-0x42dedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042dcd4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  byte local_a1;
  fd_set *local_a0;
  timeval local_98;
  fd_set fStack_88;
  int local_8;
  uint local_4;
  
  local_98.tv_sec = 0;
  local_98.tv_usec = 0;
  local_a0 = &fStack_88;
  for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
    local_a0->fds_bits[local_4] = 0;
  }
  uVar3 = DAT_004ca914 + 0x3f;
  if (-1 < (int)DAT_004ca914) {
    uVar3 = DAT_004ca914;
  }
  uVar1 = DAT_004ca914 & 0x3f;
  if (-1 < (int)-DAT_004ca914) {
    uVar1 = -(-DAT_004ca914 & 0x3f);
  }
  fStack_88.fds_bits[(int)uVar3 >> 6] =
       fStack_88.fds_bits[(int)uVar3 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
  iVar2 = select(DAT_004ca914 + 1,&fStack_88,(fd_set *)0x0,(fd_set *)0x0,&local_98);
  uVar4 = (ulong)(0 < iVar2);
  if (0 < iVar2) {
    local_a1 = 0;
    local_8 = FUN_0042d910(&local_a1,1);
    if (local_8 == 0) {
      uVar4 = fwrite("client connection closed\n",1,0x19,stderr);
    }
    else if ((local_8 == 1) && (local_a1 == 3)) {
      uVar4 = (**(code **)(DAT_004d0e18 + 0x88))();
    }
    else {
      fprintf(stderr,"input_interrupt, count = %d c = %d ",local_8,(uint)local_a1);
      iVar2 = isprint((uint)local_a1);
      if (iVar2 == 0) {
        uVar3 = fprintf(stderr,"(\'\\x%02x\')\n",(uint)local_a1);
        uVar4 = (ulong)uVar3;
      }
      else {
        uVar3 = fprintf(stderr,"(\'%c\')\n",local_a1);
        uVar4 = (ulong)uVar3;
      }
    }
  }
  return uVar4;
}

