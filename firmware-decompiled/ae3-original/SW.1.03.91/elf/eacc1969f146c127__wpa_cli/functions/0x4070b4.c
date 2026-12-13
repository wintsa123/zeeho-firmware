// 功能：功能未能确认；可见对 __errno_location、send 的调用。
// rea decompile_all
// name: FUN_004070b4
// address: 0x4070b4
// body: available
// range: 0x4070b4-0x4072bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004070b4(uint *param_1,void *param_2,size_t param_3,char *param_4,size_t *param_5,
                  code *param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ssize_t sVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  timeval local_a0;
  long local_90;
  long lStack_88;
  fd_set local_80;
  
  piVar3 = __errno_location();
  *piVar3 = 0;
  local_90 = 0;
  lStack_88 = 0;
  while (sVar4 = send(*param_1,param_2,param_3,0), sVar4 < 0) {
    if (*piVar3 != 0xb && *piVar3 != 0x10) {
      return 0xffffffff;
    }
    if (local_90 == 0) {
      FUN_0040a1d4(&local_90);
    }
    else {
      FUN_0040a1d4(&local_80);
      lVar7 = local_80.fds_bits[0] - local_90;
      lVar5 = local_80.fds_bits[1] - lStack_88;
      if (lVar5 < 0) {
        lVar7 = lVar7 + -1;
        lVar5 = lVar5 + 1000000;
      }
      if (5 < lVar7) {
        return 0xffffffff;
      }
      if ((lVar7 == 5) && (0 < lVar5)) {
        return 0xffffffff;
      }
    }
    FUN_0040a164(1,0);
  }
  while( true ) {
    while( true ) {
      lVar5 = 0;
      local_a0.tv_sec = 10;
      local_a0.tv_usec = 0;
      do {
        local_80.fds_bits[lVar5] = 0;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0x3f;
      if (-1 < (int)-uVar1) {
        uVar2 = -(-uVar1 & 0x3f);
      }
      uVar8 = -(ulong)((uint)((int)uVar1 / 0x40) >> 0x1f) & 0xfffffff800000000 |
              (ulong)(uint)((int)uVar1 / 0x40) << 3;
      *(ulong *)((long)local_80.fds_bits + uVar8) =
           1L << ((ulong)uVar2 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar8);
      uVar2 = select(uVar1 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
      if (-1 < (int)uVar2) break;
      if (*piVar3 != 4) {
        return (ulong)uVar2;
      }
    }
    uVar1 = *param_1;
    uVar2 = uVar1 & 0x3f;
    if (-1 < (int)-uVar1) {
      uVar2 = -(-uVar1 & 0x3f);
    }
    if ((1L << ((ulong)uVar2 & 0x3f) & local_80.fds_bits[(int)uVar1 / 0x40]) == 0) break;
    sVar4 = recv(uVar1,param_4,*param_5,0);
    iVar6 = (int)sVar4;
    if (iVar6 < 0) {
      return (long)iVar6;
    }
    if ((iVar6 == 0) || (*param_4 != '<')) {
      *param_5 = (long)iVar6;
      return 0;
    }
    if (param_6 != (code *)0x0) {
      if ((long)iVar6 == *param_5) {
        iVar6 = iVar6 + -1;
      }
      param_4[iVar6] = '\0';
      (*param_6)(param_4);
    }
  }
  return 0xfffffffe;
}

