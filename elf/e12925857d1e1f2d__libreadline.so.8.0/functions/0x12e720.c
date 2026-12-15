// 功能：功能未能确认；可见对 _rl_signal_handler、fileno 的调用。
// rea decompile_all
// name: rl_getc
// address: 0x12e720
// body: available
// range: 0x12e720-0x12e8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_getc(FILE *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  ssize_t sVar7;
  byte local_81;
  fd_set local_80;
  
  do {
    if (_rl_caught_signal != 0) {
      _rl_signal_handler(_rl_caught_signal);
    }
    lVar4 = 0;
    do {
      local_80.fds_bits[lVar4] = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x10);
    uVar2 = fileno(param_1);
    iVar3 = fileno(param_1);
    uVar1 = uVar2 & 0x3f;
    if (-1 < (int)-uVar2) {
      uVar1 = -(-uVar2 & 0x3f);
    }
    uVar5 = -(ulong)((uint)(iVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)(iVar3 / 0x40) << 3;
    *(ulong *)((long)local_80.fds_bits + uVar5) =
         1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar5);
    iVar3 = fileno(param_1);
    iVar3 = pselect(iVar3 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,(timespec *)0x0,
                    (__sigset_t *)_rl_orig_sigset);
    if (-1 < iVar3) {
      iVar3 = fileno(param_1);
      sVar7 = read(iVar3,&local_81,1);
      if ((int)sVar7 == 1) {
        return (ulong)local_81;
      }
      if ((int)sVar7 == 0) {
        return 0xffffffff;
      }
    }
    piVar6 = __errno_location();
    if (*piVar6 == 0xb) {
      iVar3 = fileno(param_1);
      iVar3 = sh_unset_nodelay_mode(iVar3);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      if (((*piVar6 != 4) || (_rl_caught_signal == 1)) || (_rl_caught_signal == 0xf)) {
        if (((uint)rl_readline_state >> 3 & 1) == 0) {
          return 0xffffffff;
        }
        return 0xfffffffe;
      }
      if ((((_rl_caught_signal == 2) || (_rl_caught_signal == 3)) ||
          ((_rl_caught_signal == 0x1c || ((_rl_caught_signal == 0xe || (_rl_caught_signal == 0x1a)))
           ))) && (_rl_caught_signal != 0)) {
        _rl_signal_handler(_rl_caught_signal);
      }
      if (rl_signal_event_hook != (code *)0x0) {
        (*rl_signal_event_hook)();
      }
    }
  } while( true );
}

