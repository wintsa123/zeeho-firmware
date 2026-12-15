// 功能：功能未能确认；可见对 QObject::QObject、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_002738c4
// address: 0x2738c4
// body: available
// range: 0x2738c4-0x273a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002738c4(QObject *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  uint local_24;
  char local_20 [24];
  undefined8 uStack_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_0042ba40;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 **)(param_1 + 0x18) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  QOpenGLContext::currentContext();
  plVar6 = (long *)QOpenGLContext::surface();
  uVar7 = (**(code **)(*plVar6 + 0x28))();
  plVar6 = (long *)QOpenGLContext::functions();
  (**(code **)(*plVar6 + 200))(0xd33,&local_24);
  iVar4 = (int)uVar7 + -1;
  if (iVar4 == 0) {
    uVar1 = 0x200;
  }
  else {
    uVar1 = 2 << (ulong)(((uint)LZCOUNT(iVar4) ^ 0x1f) & 0x1f);
    if (uVar1 < 0x200) {
      uVar1 = 0x200;
    }
  }
  uVar2 = FUN_00261b04("QSG_ATLAS_WIDTH",uVar1);
  uVar1 = local_24;
  if ((int)uVar2 < (int)local_24) {
    uVar1 = uVar2;
  }
  iVar4 = (int)((ulong)uVar7 >> 0x20) + -1;
  if (iVar4 == 0) {
    uVar2 = 0x200;
  }
  else {
    uVar2 = 2 << (ulong)(((uint)LZCOUNT(iVar4) ^ 0x1f) & 0x1f);
    if (uVar2 < 0x200) {
      uVar2 = 0x200;
    }
  }
  uVar3 = FUN_00261b04("QSG_ATLAS_HEIGHT",uVar2);
  uVar2 = local_24;
  if ((int)uVar3 < (int)local_24) {
    uVar2 = uVar3;
  }
  iVar4 = QSurface::surfaceClass();
  if ((iVar4 == 0) && (uVar3 = QWindow::type(), (uVar3 & 0x41) == 0x41)) {
    uVar1 = (int)uVar1 / 2;
    uVar2 = (int)uVar2 / 2;
  }
  uVar3 = uVar2;
  if ((int)uVar2 < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar5 = FUN_00261b04("QSG_ATLAS_SIZE_LIMIT",(int)uVar3 / 2);
  *(uint *)(param_1 + 0x20) = uVar1;
  *(uint *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  lVar8 = FUN_00278898();
  if (*(char *)(lVar8 + 0x10) != '\0') {
    lVar8 = FUN_00278898();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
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
    QMessageLogger::debug(local_20,"texture atlas dimensions: %dx%d",(ulong)uVar1,(ulong)uVar2);
  }
  return;
}

