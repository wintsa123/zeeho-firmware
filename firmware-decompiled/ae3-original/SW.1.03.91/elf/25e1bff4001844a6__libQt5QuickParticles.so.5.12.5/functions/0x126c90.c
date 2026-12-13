// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00126c90
// address: 0x126c90
// body: available
// range: 0x126c90-0x126f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126c90(QQuickParticlePainter *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong extraout_x1;
  undefined8 uVar3;
  int iVar4;
  QHashData *this;
  QHashData *local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  long local_18;
  long local_10;
  char *local_8;
  
  if (*param_2 == 0) {
    FUN_00126bd8();
    if (param_1[0x16c] != (QQuickParticlePainter)0x0) {
      local_20 = 2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug();
      uVar3 = FUN_001289cc(aQStack_28,"QQuickImageParticle Feature level: ");
      FUN_001289a4(uVar3,*(undefined4 *)(param_1 + 0x164));
      QDebug::~QDebug(aQStack_28);
      local_20 = 2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug();
      FUN_001289cc(aQStack_28,"QQuickImageParticle Nodes: ");
      iVar4 = 0;
      QDebug::~QDebug(aQStack_28);
      this = *(QHashData **)(param_1 + 0xb8);
      local_30 = (QHashData *)QHashData::firstNode(this);
      while( true ) {
        local_10 = 0;
        local_20 = 2;
        local_18 = 0;
        if (local_30 == this) break;
        local_8 = "default";
        QMessageLogger::debug();
        uVar3 = FUN_001289cc(aQStack_28,"Group ");
        uVar3 = FUN_001289a4(uVar3,*(undefined4 *)(local_30 + 0xc));
        uVar3 = FUN_001289cc(uVar3,&DAT_00150149);
        uVar3 = FUN_001289a4(uVar3,*(undefined4 *)
                                    (*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) +
                                              (long)*(int *)(local_30 + 0xc) * 8) + 0x98));
        FUN_001289cc(uVar3," particles)");
        QDebug::~QDebug(aQStack_28);
        iVar4 = iVar4 + *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) +
                                          (long)*(int *)(local_30 + 0xc) * 8) + 0x98);
        FUN_0012a000(&local_30);
      }
      local_8 = "default";
      QMessageLogger::debug();
      uVar3 = FUN_001289cc(aQStack_28,"Total count: ");
      FUN_001289a4(uVar3,iVar4);
      QDebug::~QDebug(aQStack_28);
    }
    if (*param_2 == 0) {
      return;
    }
  }
  uVar1 = QQuickParticleSystem::systemSync(*(QQuickParticleSystem **)(param_1 + 0x20),param_1);
  uVar2 = (ulong)uVar1;
  if (*(int *)(param_1 + 0x164) == 5) {
    if (*(long *)(param_1 + 0x148) != 0) {
      QQuickStochasticEngine::updateSprites((uint)*(long *)(param_1 + 0x148));
      uVar2 = extraout_x1;
    }
    FUN_0012505c((double)(int)uVar1 / 1000.0,param_1,uVar2);
  }
  *(double *)(*(long *)(param_1 + 0xd8) + 0x228) = (double)(int)uVar1 / 1000.0;
  FUN_0012ab84(&local_20,param_1 + 0xb8);
  while (((int)local_8 != 0 && (local_18 != local_10))) {
    uVar3 = *(undefined8 *)(local_18 + 0x10);
    for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
      QSGNode::markDirty(uVar3,0x2000);
    }
    FUN_0012a000(&local_18);
    local_8 = (char *)((ulong)local_8 ^ 1);
  }
  FUN_00129d6c(&local_20);
  return;
}

