// 功能：功能未能确认；可见对 fileno、select 的调用。
// rea decompile_all
// name: FUN_0012eb84
// address: 0x12eb84
// body: available
// range: 0x12eb84-0x12eddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012eb84(void)

{
  uint __fd;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  ssize_t sVar8;
  ulong uVar9;
  undefined1 local_115;
  int local_114;
  timeval local_110;
  fd_set local_100;
  fd_set local_80;
  
  local_115 = 0;
  local_114 = 0;
  __fd = fileno(rl_instream);
  lVar5 = 0;
  do {
    local_100.fds_bits[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  lVar5 = 0;
  do {
    local_80.fds_bits[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  uVar2 = __fd & 0x3f;
  if (-1 < (int)-__fd) {
    uVar2 = -(-__fd & 0x3f);
  }
  uVar9 = 1L << ((ulong)uVar2 & 0x3f);
  uVar6 = -(ulong)((uint)((int)__fd / 0x40) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)__fd / 0x40) << 3;
  *(ulong *)((long)local_100.fds_bits + uVar6) =
       *(ulong *)((long)local_100.fds_bits + uVar6) | uVar9;
  *(ulong *)((long)local_80.fds_bits + uVar6) = *(ulong *)((long)local_80.fds_bits + uVar6) | uVar9;
  local_110.tv_sec = (__time_t)(DAT_00152e50 / 1000000);
  local_110.tv_usec = (__suseconds_t)(DAT_00152e50 % 1000000);
  iVar1 = select(__fd + 1,&local_100,(fd_set *)0x0,&local_80,&local_110);
  if (iVar1 < 1) {
    return 0;
  }
  piVar7 = __errno_location();
  *piVar7 = 0;
  iVar1 = ioctl(__fd,0x541b,&local_114);
  if (iVar1 == -1) {
    if (*piVar7 == 5) {
      return 0xffffffff;
    }
    local_114 = 0;
    uVar2 = fcntl(__fd,3,0);
    fcntl(__fd,4,(ulong)(uVar2 | 0x800));
    sVar8 = read(__fd,&local_115,1);
    local_114 = (int)sVar8;
    fcntl(__fd,4,(ulong)uVar2);
    if (local_114 == -1) {
      if (*piVar7 == 0xb) {
        return 0;
      }
      if (*piVar7 == 5) {
        return 0xffffffff;
      }
    }
    else if (local_114 == 0) {
      rl_stuff_char(0xffffffff);
      return 0;
    }
  }
  if (local_114 < 1) {
    return 0;
  }
  iVar4 = local_114;
  iVar3 = FUN_0012e6ac();
  if (iVar3 < iVar4) {
    local_114 = iVar3;
  }
  if (iVar3 < 0x1ff) {
    local_114 = 0;
    if (iVar1 != -1) {
      return 1;
    }
  }
  else if (iVar1 != -1) {
    while( true ) {
      iVar1 = local_114 + -1;
      if (local_114 == 0) {
        return 1;
      }
      local_114 = iVar1;
      if (_rl_caught_signal != 0) {
        _rl_signal_handler(_rl_caught_signal);
      }
      iVar1 = (*(code *)rl_getc_function)(rl_instream);
      iVar4 = rl_stuff_char();
      if (iVar4 == 0) break;
      if (iVar1 == 10 || iVar1 == 0xd) {
        return 1;
      }
    }
    return 1;
  }
  if (local_114 != 0) {
    rl_stuff_char(local_115);
  }
  return 1;
}

