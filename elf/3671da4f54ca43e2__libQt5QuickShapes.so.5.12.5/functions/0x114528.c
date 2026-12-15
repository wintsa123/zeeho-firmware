// 功能：功能未能确认；可见对 QElapsedTimer::start、QQuickShapePath::strokeColor 的调用。
// rea decompile_all
// name: FUN_00114528
// address: 0x114528
// body: available
// range: 0x114528-0x1148db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114528(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  code *pcVar7;
  QQuickShapePath *this;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  char cVar11;
  long *plVar12;
  undefined8 uVar13;
  char local_20 [24];
  char *local_8;
  
  *(undefined4 *)(param_1 + 0x168) = 0;
  lVar6 = FUN_0011292c();
  cVar11 = *(char *)(lVar6 + 0x10);
  *(bool *)(param_1 + 0x17f) = cVar11 != '\0';
  if (cVar11 != '\0') {
    QElapsedTimer::start();
  }
  cVar11 = *(char *)(param_1 + 0x17d);
  if ((cVar11 == '\0') ||
     (uVar10 = (**(code **)(**(long **)(param_1 + 0x160) + 0x28))(), (uVar10 & 1) == 0)) {
    cVar11 = '\0';
  }
  else {
    FUN_00112f14(param_1,2);
    (**(code **)(**(long **)(param_1 + 0x160) + 0x20))
              (*(long **)(param_1 + 0x160),FUN_00112f34,param_1);
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x148) + 4);
  (**(code **)(**(long **)(param_1 + 0x160) + 0x10))(*(long **)(param_1 + 0x160),iVar1);
  for (uVar10 = 0; uVar9 = uVar10 & 0xffffffff, (int)uVar10 < iVar1; uVar10 = uVar10 + 1) {
    FUN_00116a64((long *)(param_1 + 0x148));
    lVar6 = *(long *)(param_1 + 0x148);
    this = *(QQuickShapePath **)(lVar6 + uVar10 * 8 + *(long *)(lVar6 + 0x10));
    lVar6 = *(long *)(this + 8);
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | *(uint *)(lVar6 + 0x134);
    if ((*(uint *)(lVar6 + 0x134) & 1) != 0) {
      (**(code **)(**(long **)(param_1 + 0x160) + 0x30))
                (*(long **)(param_1 + 0x160),uVar10 & 0xffffffff,this);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 1 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x38);
      QQuickShapePath::strokeColor();
      (*pcVar7)(plVar12,uVar9,local_20);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 2 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x40);
      QQuickShapePath::strokeWidth(this);
      (*pcVar7)(plVar12,uVar9);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 3 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x48);
      QQuickShapePath::fillColor();
      (*pcVar7)(plVar12,uVar9,local_20);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 4 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x50);
      uVar4 = QQuickShapePath::fillRule(this);
      (*pcVar7)(plVar12,uVar9,uVar4);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 5 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x58);
      uVar4 = QQuickShapePath::joinStyle(this);
      uVar5 = QQuickShapePath::miterLimit(this);
      (*pcVar7)(plVar12,uVar9,uVar4,uVar5);
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x60);
      uVar4 = QQuickShapePath::capStyle(this);
      (*pcVar7)(plVar12,uVar9,uVar4);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 6 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x68);
      uVar4 = QQuickShapePath::strokeStyle(this);
      uVar13 = QQuickShapePath::dashOffset(this);
      QQuickShapePath::dashPattern();
      (*pcVar7)(uVar13,plVar12,uVar9,uVar4,local_20);
      FUN_00116548(local_20);
    }
    if ((*(uint *)(lVar6 + 0x134) >> 7 & 1) != 0) {
      plVar12 = *(long **)(param_1 + 0x160);
      pcVar7 = *(code **)(*plVar12 + 0x70);
      uVar13 = QQuickShapePath::fillGradient(this);
      (*pcVar7)(plVar12,uVar9,uVar13);
    }
    *(undefined4 *)(lVar6 + 0x134) = 0;
  }
  if (*(int *)(param_1 + 0x168) == 0) {
    *(undefined1 *)(param_1 + 0x17f) = 0;
  }
  else {
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
  }
  (**(code **)(**(long **)(param_1 + 0x160) + 0x18))(*(long **)(param_1 + 0x160),cVar11);
  if ((cVar11 == '\0') && (FUN_00112f14(param_1,1), *(char *)(param_1 + 0x17f) != '\0')) {
    uVar2 = *(uint *)(param_1 + 0x168);
    uVar3 = *(uint *)(param_1 + 0x16c);
    uVar8 = *(undefined8 *)(param_1 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    uVar13 = QElapsedTimer::elapsed();
    QMessageLogger::debug
              (local_20,"[Shape %p] [%d] [dirty=0x%x] update took %lld ms",uVar8,(ulong)uVar3,
               (ulong)uVar2,uVar13);
  }
  return;
}

