// 功能：功能未能确认；可见对 setitimer、sigaction 的调用。
// rea decompile_all
// name: profil
// address: 0x1cb450
// body: available
// range: 0x1cb450-0x1cb5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int profil(ushort *__sample_buffer,size_t __size,size_t __offset,uint __scale)

{
  int iVar1;
  int iVar2;
  sigaction *__act;
  sigaction *psVar3;
  itimerval local_b8;
  _union_1457 local_98 [16];
  undefined8 uStack_18;
  undefined4 local_10;
  
  if (__sample_buffer == (ushort *)0x0) {
    if (DAT_00249f20 == (ushort *)0x0) {
      return 0;
    }
    iVar1 = setitimer(ITIMER_PROF,(itimerval *)&DAT_00249f28,(itimerval *)0x0);
    if (iVar1 < 0) {
      return -1;
    }
    DAT_00249fd0 = DAT_00249fd0 | 4;
    DAT_00249f20 = (ushort *)0x0;
    iVar1 = sigaction(0x1b,(sigaction *)&DAT_00249f48,(sigaction *)0x0);
    return iVar1;
  }
  if (DAT_00249f20 != (ushort *)0x0) {
    iVar1 = setitimer(ITIMER_PROF,(itimerval *)&DAT_00249f28,(itimerval *)0x0);
    if (iVar1 < 0) {
      return -1;
    }
    DAT_00249fd0 = DAT_00249fd0 | 4;
    iVar1 = sigaction(0x1b,(sigaction *)&DAT_00249f48,(sigaction *)0x0);
    if (iVar1 < 0) {
      return -1;
    }
  }
  DAT_00249f18 = __size >> 1;
  local_98[0].sa_handler = (__sighandler_t)&LAB_001cb3f8;
  psVar3 = (sigaction *)&uStack_18;
  do {
    __act = (sigaction *)((long)(psVar3 + 0xffffffffffffffff) + 0x90);
    (psVar3->__sigaction_handler).sa_handler = (__sighandler_t)0xffffffffffffffff;
    psVar3 = __act;
  } while ((_union_1457 *)__act != local_98);
  local_10 = 0x10000004;
  DAT_00249f08 = __offset;
  DAT_00249f10 = __scale;
  DAT_00249f20 = __sample_buffer;
  iVar1 = sigaction(0x1b,__act,(sigaction *)&DAT_00249f48);
  if (iVar1 < 0) {
    return -1;
  }
  local_b8.it_value.tv_sec = 0;
  iVar2 = __profile_frequency();
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 1000000 / iVar2;
  }
  local_b8.it_interval.tv_usec = (__suseconds_t)iVar1;
  local_b8.it_interval.tv_sec = local_b8.it_value.tv_sec;
  local_b8.it_value.tv_usec = local_b8.it_interval.tv_usec;
  iVar1 = setitimer(ITIMER_PROF,&local_b8,(itimerval *)&DAT_00249f28);
  return iVar1;
}

