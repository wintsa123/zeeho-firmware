// 功能：功能未能确认；可见对 snd_hctl_poll_descriptors_count、snd_hctl_poll_descriptors 的调用。
// rea decompile_all
// name: snd_hctl_wait
// address: 0x144f24
// body: available
// range: 0x144f24-0x1450cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_hctl_wait(long *param_1,int param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  code *pcVar13;
  nfds_t __nfds;
  pollfd apStack_460 [128];
  
  uVar6 = snd_hctl_poll_descriptors_count();
  iVar4 = (int)uVar6;
  if (iVar4 - 1U < 0xf) {
    __nfds = (nfds_t)iVar4;
    lVar2 = -(__nfds * 8 + 0x1e & 0xfffffffffffffff0);
    lVar3 = -(__nfds * 2 + 0x1e & 0xfffffffffffffff0);
    uVar7 = snd_hctl_poll_descriptors(param_1,(long)apStack_460 + lVar2 + 0x400,uVar6 & 0xffffffff);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    if (iVar4 == (int)uVar7) {
      do {
        while( true ) {
          iVar5 = poll((pollfd *)((long)apStack_460 + lVar2 + 0x400),__nfds,param_2);
          if (-1 < iVar5) break;
          piVar8 = __errno_location();
          if ((*piVar8 != 4) || (*(int *)(*param_1 + 0x28) == 2)) {
            return (ulong)(uint)-*piVar8;
          }
        }
        if (iVar5 == 0) break;
        uVar7 = snd_hctl_poll_descriptors_revents
                          (param_1,(long)apStack_460 + lVar2 + 0x400,uVar6 & 0xffffffff,
                           (long)apStack_460 + lVar3 + lVar2 + 0x400);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        lVar9 = 0;
        iVar10 = 0;
        do {
          uVar1 = *(ushort *)((long)apStack_460 + lVar9 * 2 + lVar3 + lVar2 + 0x400);
          if ((uVar1 & 0x28) != 0) {
            return 0xfffffffb;
          }
          lVar9 = lVar9 + 1;
          if ((uVar1 & 5) != 0) {
            iVar10 = iVar10 + 1;
          }
        } while ((int)lVar9 < iVar4);
      } while (iVar10 == 0);
      return (ulong)(0 < iVar5);
    }
    pcVar12 = "invalid poll descriptors %d\n";
    uVar11 = 0x2b4;
    pcVar13 = (code *)snd_err_msg;
  }
  else {
    pcVar12 = "Invalid poll_fds %d\n";
    uVar11 = 0x2ab;
    pcVar13 = (code *)snd_lib_error;
    uVar7 = uVar6;
  }
  (*pcVar13)("hcontrol.c",uVar11,"snd_hctl_wait",0,pcVar12,uVar7 & 0xffffffff);
  return 0xfffffffb;
}

