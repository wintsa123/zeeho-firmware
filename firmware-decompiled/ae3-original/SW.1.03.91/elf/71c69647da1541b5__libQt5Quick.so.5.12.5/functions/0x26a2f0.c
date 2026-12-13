// 功能：功能未能确认；可见对 qgetenv、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::render
// address: 0x26a2f0
// body: available
// range: 0x26a2f0-0x26ae73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::render() */

void __thiscall QSGBatchRenderer::Renderer::render(Renderer *this)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  QSGNode *pQVar6;
  undefined8 uVar7;
  Batch *pBVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  ulong local_70;
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20 [24];
  char *local_8;
  
  if (((DAT_004506a0 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004506a0), iVar4 != 0)) {
    qgetenv("QSG_RENDERER_DEBUG");
    DAT_004506a8 = FUN_0026b7f0(local_20,&DAT_003cc3cf);
    __cxa_guard_release(&DAT_004506a0);
    FUN_0021778c(local_20);
  }
  if (DAT_004506a8 != '\0') {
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
    QMessageLogger::debug(local_20,"\n");
    pQVar6 = (QSGNode *)QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
    QSGNodeDumper::dump(pQVar6);
  }
  local_30 = 0x8000000000000000;
  uStack_28 = 0x8000000000000000;
  cVar3 = FUN_00262ad0();
  if ((cVar3 != '\0') || (cVar3 = FUN_00262a50(), cVar3 != '\0')) {
    QByteArray::QByteArray((QByteArray *)&local_50,"rebuild:",-1);
    if (*(int *)(this + 0x1a0) == 0) {
      QByteArray::append((char *)&local_50);
    }
    uVar2 = *(uint *)(this + 0x1a0);
    if ((((uVar2 == 0xffff) || ((uVar2 >> 1 & 1) != 0)) || ((uVar2 & 1) != 0)) ||
       ((uVar2 >> 2 & 1) != 0)) {
      QByteArray::append((char *)&local_50);
    }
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
    local_8 = "default";
    QMessageLogger::debug();
    uVar7 = FUN_00229d88(aQStack_48,"Renderer::render()");
    FUN_00229d3c(aQStack_40,uVar7);
    ::operator<<(aQStack_38,aQStack_40,this);
    QDebug::putByteArray
              (aQStack_38,local_50 + *(long *)(local_50 + 0x10),(long)*(int *)(local_50 + 4),0);
    FUN_00229d54(aQStack_38);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QElapsedTimer::start();
    FUN_0021778c((QByteArray *)&local_50);
  }
  if (*(long *)(this + 0x248) != 0) {
    QOpenGLVertexArrayObject::bind();
  }
  uVar2 = *(uint *)(this + 0x1a0);
  if ((uVar2 & 3) != 0) {
    if ((uVar2 >> 1 & 1) == 0) {
      buildRenderListsForTaggedRoots(this);
    }
    else {
      buildRenderListsFromScratch(this);
    }
    *(uint *)(this + 0x1a0) = *(uint *)(this + 0x1a0) | 4;
    cVar3 = FUN_00262a50();
    if (cVar3 != '\0') {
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
      pcVar1 = "(complete)";
      if ((uVar2 & 2) == 0) {
        pcVar1 = "(partial)";
      }
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug(local_20,"Opaque render lists %s:",pcVar1);
      for (lVar16 = 0; (int)lVar16 < *(int *)(this + 0xfc); lVar16 = lVar16 + 1) {
        puVar10 = *(undefined8 **)(*(long *)(this + 0x100) + lVar16 * 8);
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
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88(aQStack_48," - element:");
        uVar7 = FUN_002611a4(uVar7,puVar10);
        uVar7 = FUN_00229d88(uVar7," batch:");
        uVar7 = FUN_002611a4(uVar7,puVar10[1]);
        uVar7 = FUN_00229d88(uVar7," node:");
        FUN_00229d3c(aQStack_40,uVar7);
        ::operator<<(aQStack_38,aQStack_40,*puVar10);
        uVar7 = FUN_00229d88(aQStack_38," order:");
        FUN_00252eb0(uVar7,*(undefined4 *)(puVar10 + 6));
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_48);
      }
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
      local_8 = "default";
      QMessageLogger::debug(local_20,"Alpha render list %s:",pcVar1);
      for (lVar16 = 0; (int)lVar16 < *(int *)(this + 0x10c); lVar16 = lVar16 + 1) {
        puVar10 = *(undefined8 **)(*(long *)(this + 0x110) + lVar16 * 8);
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
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88(aQStack_48," - element:");
        uVar7 = FUN_002611a4(uVar7,puVar10);
        uVar7 = FUN_00229d88(uVar7," batch:");
        uVar7 = FUN_002611a4(uVar7,puVar10[1]);
        uVar7 = FUN_00229d88(uVar7," node:");
        FUN_00229d3c(aQStack_40,uVar7);
        ::operator<<(aQStack_38,aQStack_40,*puVar10);
        uVar7 = FUN_00229d88(aQStack_38," order:");
        FUN_00252eb0(uVar7,*(undefined4 *)(puVar10 + 6));
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_48);
      }
    }
  }
  cVar3 = FUN_00262ad0();
  local_70 = 0;
  if (cVar3 != '\0') {
    local_70 = QElapsedTimer::restart();
  }
  for (lVar16 = 0; (int)lVar16 < *(int *)(this + 0x13c); lVar16 = lVar16 + 1) {
    FUN_002630a4(*(undefined8 *)(*(long *)(this + 0x140) + lVar16 * 8));
  }
  for (lVar16 = 0; (int)lVar16 < *(int *)(this + 0x14c); lVar16 = lVar16 + 1) {
    FUN_002630a4(*(undefined8 *)(*(long *)(this + 0x150) + lVar16 * 8));
  }
  deleteRemovedElements(this);
  cleanupBatches(this,(QDataBuffer *)(this + 0x138));
  cleanupBatches(this,(QDataBuffer *)(this + 0x148));
  if ((*(uint *)(this + 0x1a0) >> 2 & 1) == 0) {
    cVar3 = FUN_00262ad0();
    if (cVar3 == '\0') {
      uVar13 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = QElapsedTimer::restart();
      uVar13 = uVar12;
    }
  }
  else {
    prepareOpaqueBatches(this);
    uVar12 = 0;
    cVar3 = FUN_00262ad0();
    if (cVar3 != '\0') {
      uVar12 = QElapsedTimer::restart();
    }
    prepareAlphaBatches(this);
    uVar13 = 0;
    cVar3 = FUN_00262ad0();
    if (cVar3 != '\0') {
      uVar13 = QElapsedTimer::restart();
    }
    cVar3 = FUN_00262a50();
    if (cVar3 != '\0') {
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
      QMessageLogger::debug(local_20,"Opaque Batches:");
      for (uVar14 = 0; (int)uVar14 < *(int *)(this + 0x13c); uVar14 = uVar14 + 1) {
        puVar10 = *(undefined8 **)(*(long *)(this + 0x140) + uVar14 * 8);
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
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88(aQStack_38," - Batch ");
        uVar7 = FUN_00252eb0(uVar7,uVar14 & 0xffffffff);
        uVar7 = FUN_002611a4(uVar7,puVar10);
        pcVar1 = "upload";
        if ((*(byte *)(puVar10 + 4) & 2) == 0) {
          pcVar1 = "";
        }
        uVar7 = FUN_00229d88(uVar7,pcVar1);
        uVar7 = FUN_00229d88(uVar7," root:");
        FUN_002611a4(uVar7,puVar10[1]);
        QDebug::~QDebug(aQStack_38);
        for (puVar10 = (undefined8 *)*puVar10; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[2]) {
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
          local_8 = "default";
          QMessageLogger::debug();
          uVar7 = FUN_00229d88(aQStack_48,"   - element:");
          uVar7 = FUN_002611a4(uVar7,puVar10);
          uVar7 = FUN_00229d88(uVar7," node:");
          FUN_00229d3c(aQStack_40,uVar7);
          ::operator<<(aQStack_38,aQStack_40,*puVar10);
          FUN_00252eb0(aQStack_38,*(undefined4 *)(puVar10 + 6));
          QDebug::~QDebug(aQStack_38);
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug(aQStack_48);
        }
      }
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
      local_8 = "default";
      QMessageLogger::debug(local_20,"Alpha Batches:");
      for (uVar14 = 0; (int)uVar14 < *(int *)(this + 0x14c); uVar14 = uVar14 + 1) {
        puVar10 = *(undefined8 **)(*(long *)(this + 0x150) + uVar14 * 8);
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
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88(aQStack_38," - Batch ");
        uVar7 = FUN_00252eb0(uVar7,uVar14 & 0xffffffff);
        uVar7 = FUN_002611a4(uVar7,puVar10);
        pcVar1 = "upload";
        if ((*(byte *)(puVar10 + 4) & 2) == 0) {
          pcVar1 = "";
        }
        uVar7 = FUN_00229d88(uVar7,pcVar1);
        uVar7 = FUN_00229d88(uVar7," root:");
        FUN_002611a4(uVar7,puVar10[1]);
        QDebug::~QDebug(aQStack_38);
        for (puVar10 = (undefined8 *)*puVar10; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[2]) {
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
          local_8 = "default";
          QMessageLogger::debug();
          uVar7 = FUN_00229d88(aQStack_58,"   - element:");
          uVar7 = FUN_002611a4(uVar7,puVar10);
          FUN_00229d3c((QDebug *)&local_50,uVar7);
          FUN_00229d88((QDebug *)&local_50,"Rect(");
          FUN_0026117c(*(undefined4 *)(puVar10 + 4));
          FUN_0026117c(*(undefined4 *)((long)puVar10 + 0x24));
          FUN_0026117c(*(undefined4 *)(puVar10 + 5));
          uVar7 = FUN_0026117c(*(undefined4 *)((long)puVar10 + 0x2c));
          FUN_00229d88(uVar7,")");
          FUN_00229d3c(aQStack_48,(QDebug *)&local_50);
          uVar7 = FUN_00229d88(aQStack_48," node:");
          FUN_00229d3c(aQStack_40,uVar7);
          ::operator<<(aQStack_38,aQStack_40,*puVar10);
          uVar7 = FUN_00229d88(aQStack_38," order:");
          FUN_00252eb0(uVar7,*(undefined4 *)(puVar10 + 6));
          QDebug::~QDebug(aQStack_38);
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug(aQStack_48);
          QDebug::~QDebug((QDebug *)&local_50);
          QDebug::~QDebug(aQStack_58);
        }
      }
    }
  }
  deleteRemovedElements(this);
  if (*(int *)(this + 0x1a0) != 0) {
    if (*(int *)(this + 0x13c) != 0) {
      FUN_0026e160(*(long *)(this + 0x140),
                   *(long *)(this + 0x140) + (long)*(int *)(this + 0x13c) * 8,&LAB_00262810);
    }
    if (*(int *)(this + 0x14c) != 0) {
      FUN_0026e160(*(long *)(this + 0x150),
                   *(long *)(this + 0x150) + (long)*(int *)(this + 0x14c) * 8,&LAB_002627f4);
    }
    if (*(int *)(this + 0x118) == 0) {
      dVar17 = 0.0;
    }
    else {
      dVar17 = 1.0 / (double)*(int *)(this + 0x118);
    }
    *(double *)(this + 0x1a8) = dVar17;
  }
  cVar3 = FUN_00262ad0();
  uVar14 = 0;
  if (cVar3 != '\0') {
    uVar14 = QElapsedTimer::restart();
  }
  cVar3 = FUN_00262bd8();
  if (cVar3 != '\0') {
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
    local_8 = "default";
    QMessageLogger::debug(local_20,"Uploading Opaque Batches:");
  }
  lVar16 = 0;
  iVar9 = 0;
  iVar4 = 0;
  while ((int)lVar16 < *(int *)(this + 0x13c)) {
    pBVar8 = *(Batch **)(*(long *)(this + 0x140) + lVar16 * 8);
    lVar16 = lVar16 + 1;
    if (iVar4 < *(int *)(pBVar8 + 0x2c)) {
      iVar4 = *(int *)(pBVar8 + 0x2c);
    }
    if (iVar9 < *(int *)(pBVar8 + 0x3c)) {
      iVar9 = *(int *)(pBVar8 + 0x3c);
    }
    uploadBatch(this,pBVar8);
  }
  cVar3 = FUN_00262ad0();
  uVar11 = 0;
  if (cVar3 != '\0') {
    uVar11 = QElapsedTimer::restart();
  }
  cVar3 = FUN_00262bd8();
  if (cVar3 != '\0') {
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
    local_8 = "default";
    QMessageLogger::debug(local_20,"Uploading Alpha Batches:");
  }
  lVar16 = 0;
  while ((int)lVar16 < *(int *)(this + 0x14c)) {
    pBVar8 = *(Batch **)(*(long *)(this + 0x150) + lVar16 * 8);
    lVar16 = lVar16 + 1;
    uploadBatch(this,pBVar8);
    if (iVar4 < *(int *)(pBVar8 + 0x2c)) {
      iVar4 = *(int *)(pBVar8 + 0x2c);
    }
    if (iVar9 < *(int *)(pBVar8 + 0x3c)) {
      iVar9 = *(int *)(pBVar8 + 0x3c);
    }
  }
  cVar3 = FUN_00262ad0();
  uVar15 = 0;
  if (cVar3 != '\0') {
    uVar15 = QElapsedTimer::restart();
  }
  if (iVar4 * 2 < *(int *)(this + 0x22c)) {
    FUN_0026c1c4(this + 0x228);
  }
  cVar3 = QSGDefaultRenderContext::separateIndexBuffer();
  if ((cVar3 != '\0') && (iVar9 * 2 < *(int *)(this + 0x23c))) {
    FUN_0026c1c4(this + 0x238);
  }
  renderBatches(this);
  cVar3 = FUN_00262ad0();
  if (cVar3 != '\0') {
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
    local_8 = "default";
    uVar5 = QElapsedTimer::elapsed();
    QMessageLogger::debug
              (local_20,
               " -> times: build: %d, prepare(opaque/alpha): %d/%d, sorting: %d, upload(opaque/alpha): %d/%d, render: %d"
               ,local_70 & 0xffffffff,uVar12 & 0xffffffff,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
               uVar11 & 0xffffffff,uVar15 & 0xffffffff,uVar5);
  }
  *(undefined8 *)(this + 0x1b0) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x1a0) = 0;
  if (*(int *)(this + 600) != 0) {
    visualize(this);
  }
  if (*(long *)(this + 0x248) != 0) {
    QOpenGLVertexArrayObject::release();
  }
  return;
}

