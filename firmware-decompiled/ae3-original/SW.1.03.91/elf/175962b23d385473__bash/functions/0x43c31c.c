// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: wait_for_single_pid
// address: 0x43c31c
// body: available
// range: 0x43c31c-0x43c4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wait_for_single_pid(ulong param_1,ulong param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  uVar6 = param_1 & 0xffffffff;
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  lVar5 = FUN_004387f4(uVar6,0,0);
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  if (lVar5 == 0) {
    if (((bgpids != 0) && (DAT_004b0fc8._4_4_ != 0)) && (DAT_004b0fd0 != 0)) {
      uVar1 = (&pidstat_table)[param_1 & 0xfff];
      do {
        if (uVar1 == 0xffffffff) goto LAB_0043c3e0;
        uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
        lVar5 = bgpids + uVar6;
        if ((int)param_1 == *(int *)(lVar5 + 8)) {
          sVar2 = *(short *)(lVar5 + 0xc);
          if (-1 < sVar2) {
            return (int)sVar2;
          }
          goto LAB_0043c3e0;
        }
        uVar1 = *(uint *)(bgpids + uVar6);
      } while ((&pidstat_table)[param_1 & 0xfff] != uVar1);
      internal_warning("bgp_search: LOOP: psi (%d) == storage[psi].bucket_next");
    }
LAB_0043c3e0:
    if ((param_2 & 1) != 0) {
      internal_error("wait: pid %ld is not a child of this shell",(long)(int)param_1);
    }
    iVar3 = 0x7f;
  }
  else {
    iVar3 = wait_for(uVar6);
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    iVar4 = FUN_0043876c(uVar6,0,0);
    if (((iVar4 != -1) && (lVar5 = *(long *)(jobs + (long)iVar4 * 8), lVar5 != 0)) &&
       (*(int *)(lVar5 + 0x14) == 4)) {
      *(uint *)(lVar5 + 0x18) = *(uint *)(lVar5 + 0x18) | 2;
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    if (posixly_correct != 0) {
      FUN_0043b4c8();
      FUN_00438bbc(uVar6);
    }
  }
  return iVar3;
}

