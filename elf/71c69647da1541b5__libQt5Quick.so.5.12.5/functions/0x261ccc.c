// 功能：功能未能确认；可见对 QSGAbstractRenderer::rootNode、QElapsedTimer::start 的调用。
// rea decompile_all
// name: QSGRenderer::renderScene
// address: 0x261ccc
// body: available
// range: 0x261ccc-0x261ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderer::renderScene(QSGBindable const&) */

void __thiscall QSGRenderer::renderScene(QSGRenderer *this,QSGBindable *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  int local_28;
  int local_24;
  char local_20 [24];
  char *pcStack_8;
  
  lVar2 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
  if (lVar2 != 0) {
    this[0xd8] = (QSGRenderer)((byte)this[0xd8] | 2);
    lVar2 = FUN_00278b94();
    cVar1 = *(char *)(lVar2 + 0x10);
    if (cVar1 != '\0') {
      QElapsedTimer::start();
    }
    pcVar6 = *(code **)(*(long *)this + 0x88);
    *(QSGBindable **)(this + 0xd0) = param_1;
    (*pcVar6)(this);
    (**(code **)(*(long *)param_1 + 0x10))(param_1);
    if (cVar1 == '\0') {
      lVar2 = 0;
    }
    else {
      lVar2 = QElapsedTimer::nsecsElapsed();
    }
    if (DAT_004505f0 != '\0') {
      local_28 = 0;
      QOpenGLContext::currentContext();
      plVar3 = (long *)QOpenGLContext::functions();
      (**(code **)(*plVar3 + 200))(0x8869,&local_28);
      for (uVar7 = 0; (int)uVar7 < local_28; uVar7 = uVar7 + 1) {
        QOpenGLContext::currentContext();
        plVar3 = (long *)QOpenGLContext::functions();
        (**(code **)(*plVar3 + 0x300))(uVar7,0x8622,&local_24);
        if (local_24 != 0) {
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
          local_20[0x10] = '\0';
          local_20[0x11] = '\0';
          local_20[0x12] = '\0';
          local_20[0x13] = '\0';
          local_20[0x14] = '\0';
          local_20[0x15] = '\0';
          local_20[0x16] = '\0';
          local_20[0x17] = '\0';
          pcStack_8 = "default";
          QMessageLogger::warning
                    (local_20,
                     "QSGRenderer: attribute %d is enabled, this can lead to memory corruption and crashes."
                     ,(ulong)uVar7);
        }
      }
    }
    (**(code **)(*(long *)this + 0x80))(this);
    if (cVar1 == '\0') {
      lVar4 = 0;
    }
    else {
      lVar4 = QElapsedTimer::nsecsElapsed();
    }
    *(undefined8 *)(this + 0xd0) = 0;
    this[0xd8] = (QSGRenderer)((byte)this[0xd8] & 0xfc);
    lVar5 = FUN_00278b94();
    if (*(char *)(lVar5 + 0x10) != '\0') {
      lVar5 = FUN_00278b94();
      pcStack_8 = *(char **)(lVar5 + 8);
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
      QMessageLogger::debug
                (local_20,
                 "time in renderer: total=%dms, preprocess=%d, updates=%d, binding=%d, rendering=%d"
                 ,lVar4 / 1000000,DAT_004505f8 / 1000000,(DAT_00450600 - DAT_004505f8) / 1000000,
                 (lVar2 - DAT_00450600) / 1000000,(lVar4 - lVar2) / 1000000);
    }
  }
  return;
}

