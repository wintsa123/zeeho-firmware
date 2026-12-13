// 功能：功能未能确认；可见对 QOpenGLContext::makeCurrent、QElapsedTimer::start 的调用。
// rea decompile_all
// name: FUN_001b18e0
// address: 0x1b18e0
// body: available
// range: 0x1b18e0-0x1b1a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b18e0(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 in_x4;
  int iVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  lVar4 = FUN_001b0898();
  if (*(long *)(lVar4 + 0x18) != 0) {
    QOpenGLContext::makeCurrent(*(QSurface **)(lVar4 + 0x10));
    QElapsedTimer::start();
    QPlatformTextureList::clear();
    for (iVar6 = 0; iVar1 = QPlatformTextureList::count(), iVar6 < iVar1; iVar6 = iVar6 + 1) {
      uVar7 = *(undefined8 *)(param_1 + 0x50);
      iVar1 = (int)in_x4;
      uVar5 = QPlatformTextureList::source(iVar1);
      uVar2 = QPlatformTextureList::textureId(iVar1);
      auVar8 = QPlatformTextureList::geometry(iVar1);
      local_20 = auVar8;
      auVar8 = QPlatformTextureList::clipRect(iVar1);
      local_10 = auVar8;
      uVar3 = QPlatformTextureList::flags(iVar1);
      QPlatformTextureList::appendTexture(uVar7,uVar5,uVar2,local_20,local_10,uVar3);
    }
    FUN_001b147c(param_1);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x50);
    auVar8 = QWindow::geometry();
    local_10._0_8_ = 0;
    local_10._8_8_ = 0xffffffffffffffff;
    local_20 = auVar8;
    QPlatformTextureList::appendTexture(uVar5,0,uVar2,local_20,local_10,0);
    QPlatformTextureList::lock(SUB81(in_x4,0));
    *(undefined8 *)(param_1 + 0x58) = in_x4;
    FUN_001b0338(lVar4);
  }
  return;
}

