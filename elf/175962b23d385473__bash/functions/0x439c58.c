// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_00439c58
// address: 0x439c58
// body: available
// range: 0x439c58-0x439e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00439c58(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  iVar2 = 0;
  if (DAT_004a7f8c != 0) {
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    if (param_1 == 0) {
      uVar6 = (ulong)DAT_004a7f8c;
      iVar2 = 0;
      lVar9 = jobs;
      for (uVar5 = 0; (int)uVar5 < (int)uVar6; uVar5 = uVar5 + 1) {
        lVar4 = *(long *)(lVar9 + uVar5 * 8);
        if ((lVar4 != 0) && (*(int *)(lVar4 + 0x14) == 4)) {
          iVar1 = FUN_00438740(uVar5 & 0xffffffff);
          iVar2 = iVar2 + iVar1;
        }
      }
      if (js < 0) {
        js = getmaxchild();
      }
      if (js < 0) {
        js = 0x20;
      }
      if (js < iVar2) {
        uVar6 = (ulong)interactive_shell;
        uVar10 = (ulong)DAT_004a7f8c;
        puVar7 = &js;
        lVar9 = js;
        lVar4 = jobs;
        for (uVar5 = 0; uVar11 = uVar5 & 0xffffffff, (int)uVar5 < (int)uVar10; uVar5 = uVar5 + 1) {
          lVar8 = *(long *)(lVar4 + uVar5 * 8);
          if ((lVar8 != 0) && (*(int *)(lVar8 + 0x14) == 4)) {
            if ((int)uVar6 == 0) {
              lVar3 = FUN_00439624(uVar5 & 0xffffffff);
              uVar11 = extraout_x8;
              lVar4 = extraout_x9;
              uVar6 = extraout_x10;
              if (*(int *)((long)puVar7 + 0x54) == *(int *)(lVar3 + 8)) goto LAB_00439d70;
            }
            iVar1 = FUN_00438740(uVar11 & 0xffffffff);
            iVar2 = iVar2 - iVar1;
            if (iVar2 <= lVar9) break;
            *(uint *)(lVar8 + 0x18) = *(uint *)(lVar8 + 0x18) | 2;
            lVar4 = extraout_x9_00;
            uVar6 = extraout_x10_00;
          }
LAB_00439d70:
        }
      }
    }
    else {
      uVar10 = (ulong)interactive_shell;
      uVar6 = (ulong)DAT_004a7f8c;
      lVar9 = jobs;
      for (uVar5 = 0; (int)uVar5 < (int)uVar6; uVar5 = uVar5 + 1) {
        lVar4 = *(long *)(lVar9 + uVar5 * 8);
        if (((lVar4 != 0) && (*(int *)(lVar4 + 0x14) == 4)) &&
           (((int)uVar10 != 0 ||
            (lVar8 = FUN_00439624(uVar5 & 0xffffffff), last_asynchronous_pid != *(int *)(lVar8 + 8))
            ))) {
          *(uint *)(lVar4 + 0x18) = *(uint *)(lVar4 + 0x18) | 2;
        }
      }
    }
    iVar2 = sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  }
  return iVar2;
}

