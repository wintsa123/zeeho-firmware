// 功能：功能未能确认；可见对 QAbstractAnimationJob::stop、QAbstractAnimationJob::start 的调用。
// rea decompile_all
// name: FUN_0023b0b8
// address: 0x23b0b8
// body: available
// range: 0x23b0b8-0x23b28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023b0b8(int *param_1,undefined8 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_2[1] == 0) || (param_2[1] == *(long *)(param_1 + 4))) {
    param_2[1] = *(long *)(param_1 + 4);
    piVar1 = param_1 + 2;
    local_20 = param_2;
    lVar4 = FUN_0023c680(piVar1,&local_20);
    lVar5 = FUN_0023c5e4(piVar1);
    if (lVar4 == lVar5) {
      local_18 = 0;
      local_10 = 0;
      local_20 = &QListData::shared_null;
      local_28 = param_2;
      lVar4 = FUN_0023ca28(piVar1,&local_28,&local_20);
      FUN_0023c438(&local_20);
      if (0 < param_1[1]) {
        FUN_0023b290(*(undefined8 *)(param_1 + 4),param_2);
      }
    }
    plVar6 = (long *)(lVar4 + 0x18);
    lVar5 = *plVar6;
    iVar2 = *(int *)(lVar5 + 8);
    if (((*(int *)(lVar5 + 0xc) == iVar2) || (*param_3 != 0)) ||
       (**(int **)(lVar5 + ((long)iVar2 + (long)((*(int *)(lVar5 + 0xc) - iVar2) + -1)) * 8 + 0x10)
        != 0)) {
      FUN_0023c79c(plVar6,param_3);
    }
    else {
      FUN_0023ce50(plVar6);
      lVar5 = FUN_00229d28(plVar6);
      *(int *)(*(long *)(lVar5 + -8) + 4) = *(int *)(*(long *)(lVar5 + -8) + 4) + param_3[1];
    }
    iVar2 = *param_1;
    *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + param_3[1];
    if (iVar2 < *(int *)(lVar4 + 0x20)) {
      *param_1 = *(int *)(lVar4 + 0x20);
    }
    if ((char)param_1[6] == '\0') {
      QAbstractAnimationJob::stop();
      *(undefined1 *)(param_1 + 6) = 1;
      param_1[7] = 0;
      param_1[10] = -(uint)(param_1[9] == 0);
      QAbstractAnimationJob::start();
    }
  }
  else {
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar3 = FUN_00229d88((QDebug *)&local_28,
                         "QQuickTimeLine: Cannot modify a QQuickTimeLineValue owned by");
    FUN_00229d88(uVar3,"another timeline.");
    QDebug::~QDebug((QDebug *)&local_28);
  }
  return;
}

