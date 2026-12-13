// 功能：功能未能确认；可见对 QArrayData::deallocate、QUrl 的调用。
// rea decompile_all
// name: FUN_0011c634
// address: 0x11c634
// body: available
// range: 0x11c634-0x11c72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c634(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  QArrayData *pQVar5;
  QArrayData *local_8;
  
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      FUN_001143e4(&local_8);
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = local_8;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar3) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      local_8 = pQVar5;
      QArrayData::deallocate(pQVar5,2,8);
    }
    else if (param_3 == 2) {
      uVar4 = FUN_0011441c();
      *(undefined1 *)param_4 = uVar4;
    }
    else if (param_3 == 0) {
      FUN_001143b0((QUrl *)&local_8);
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = local_8;
      local_8 = pQVar5;
      QUrl::~QUrl((QUrl *)&local_8);
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 1) {
      FUN_00114414();
    }
    else if (param_3 == 2) {
      FUN_00114424(param_1,*(undefined1 *)*param_4);
    }
    else if (param_3 == 0) {
      FUN_001143dc();
    }
  }
  return;
}

