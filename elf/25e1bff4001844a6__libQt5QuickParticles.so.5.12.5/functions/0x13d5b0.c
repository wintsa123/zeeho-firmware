// 功能：QQuickParticleSystem：创建 Engine。
// rea decompile_all
// name: QQuickParticleSystem::createEngine
// address: 0x13d5b0
// body: available
// range: 0x13d5b0-0x13da7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::createEngine() */

void __thiscall QQuickParticleSystem::createEngine(QQuickParticleSystem *this)

{
  QQuickParticleSystem *pQVar1;
  QString *this_00;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  Node *pNVar7;
  void *pvVar8;
  undefined8 uVar9;
  Data *pDVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  QQuickStochasticEngine *this_01;
  long *plVar13;
  QQuickParticleGroupData *this_02;
  QHashData *this_03;
  QString *pQVar14;
  long lVar15;
  undefined8 *local_40;
  QString aQStack_38 [8];
  long local_30;
  undefined8 *local_28;
  void *local_20;
  long *local_18;
  long *local_10;
  char *local_8;
  
  if (this[0x1a8] == (QQuickParticleSystem)0x0) {
    return;
  }
  if ((*(long *)(this + 0x30) != 0) && (this[0x161] != (QQuickParticleSystem)0x0)) {
    local_20 = (void *)0x2;
    local_18 = (long *)0x0;
    local_8 = "default";
    local_10 = (long *)0x0;
    QMessageLogger::debug();
    FUN_001289cc((QDebug *)&local_28,"Resetting Existing Sprite Engine...");
    QDebug::~QDebug((QDebug *)&local_28);
  }
  pQVar1 = this + 400;
  FUN_0013fc04((Connection *)&local_20,pQVar1);
  while ((int)local_8 != 0) {
    if (local_18 == local_10) break;
    lVar15 = *local_18;
    for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
      this_03 = *(QHashData **)(this + 0x38);
      pNVar7 = (Node *)QHashData::firstNode(this_03);
      while( true ) {
        local_28 = *(undefined8 **)(lVar15 + 0x10);
        if (pNVar7 == (Node *)this_03) break;
        FUN_001203c4();
        cVar3 = operator==((QString *)&local_28,(QString *)(pNVar7 + 0x10));
        FUN_001221cc((QString *)&local_28);
        if (cVar3 != '\0') goto LAB_0013da74;
        pNVar7 = (Node *)QHashData::nextNode(pNVar7);
      }
      FUN_001203c4();
      this_02 = operator_new(0xa8);
      QQuickParticleGroupData::QQuickParticleGroupData(this_02,(QString *)&local_28,this);
      FUN_001221cc((QString *)&local_28);
LAB_0013da74:
    }
    local_18 = local_18 + 1;
    local_8 = (char *)CONCAT44(local_8._4_4_,1);
  }
  FUN_0013eff4((Connection *)&local_20);
  iVar5 = FUN_001288b4(pQVar1);
  if (iVar5 == 0) {
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 0x20))();
    }
    *(undefined8 *)(this + 0x30) = 0;
  }
  else {
    local_40 = &QListData::shared_null;
    iVar2 = *(int *)(this + 0x44);
    for (iVar5 = 0; iVar2 != iVar5; iVar5 = iVar5 + 1) {
      cVar3 = '\0';
      QQuickParticleGroupData::name();
      FUN_0013fc04((Connection *)&local_20,pQVar1);
      while ((int)local_8 != 0) {
        if (local_18 == local_10) break;
        local_30 = *local_18;
        for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
          local_28 = *(undefined8 **)(local_30 + 0x10);
          FUN_001203c4();
          cVar4 = operator==((QString *)&local_28,aQStack_38);
          FUN_001221cc((QString *)&local_28);
          if (cVar4 != '\0') {
            FUN_00140634(&local_40,&local_30);
            cVar3 = cVar4;
          }
        }
        local_18 = local_18 + 1;
        local_8 = (char *)CONCAT44(local_8._4_4_,1);
      }
      FUN_0013eff4((Connection *)&local_20);
      if (cVar3 == '\0') {
        pvVar8 = operator_new(0x58);
        FUN_00149b3c(pvVar8,this);
        local_20 = pvVar8;
        FUN_00140634(&local_40,(Connection *)&local_20);
        cVar3 = FUN_00120430(local_40);
        if (cVar3 != '\0') {
          uVar9 = FUN_00120484(&local_40);
          pDVar10 = (Data *)QListData::detach((int)&local_40);
          uVar11 = FUN_00120484(&local_40);
          uVar12 = FUN_0012d10c(&local_40);
          FUN_0013a8f4(uVar11,uVar12,uVar9);
          cVar3 = FUN_001203f4(pDVar10);
          if (cVar3 == '\0') {
            QListData::dispose(pDVar10);
          }
        }
        lVar15 = FUN_0012d10c(&local_40);
        pQVar14 = *(QString **)(lVar15 + -8);
        this_00 = pQVar14 + 0x10;
        cVar3 = operator==(this_00,aQStack_38);
        if (cVar3 == '\0') {
          QString::operator=(this_00,aQStack_38);
          QQuickStochasticState::nameChanged(pQVar14);
        }
      }
      FUN_001221cc(aQStack_38);
    }
    if (*(undefined8 **)(this + 400) != local_40) {
      FUN_0013fb7c((Connection *)&local_20,&local_40);
      pvVar8 = *(void **)(this + 400);
      *(void **)(this + 400) = local_20;
      local_20 = pvVar8;
      FUN_0013eff4((Connection *)&local_20);
    }
    local_28 = &QListData::shared_null;
    uVar6 = FUN_001288b4(pQVar1);
    FUN_0013f164(&local_28,uVar6);
    FUN_0013fc04((Connection *)&local_20,pQVar1);
    while ((int)local_8 != 0) {
      if (local_18 == local_10) break;
      lVar15 = *local_18;
      for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
        cVar3 = FUN_00120430(local_28);
        if (cVar3 == '\0') {
          plVar13 = (long *)QListData::append();
        }
        else {
          plVar13 = (long *)FUN_00141044(&local_28,0x7fffffff,1);
        }
        *plVar13 = lVar15;
      }
      local_18 = local_18 + 1;
      local_8 = (char *)CONCAT44(local_8._4_4_,1);
    }
    FUN_0013eff4((Connection *)&local_20);
    if (*(long *)(this + 0x30) == 0) {
      this_01 = operator_new(0x60);
      QQuickStochasticEngine::QQuickStochasticEngine(this_01,(QObject *)this);
      *(QQuickStochasticEngine **)(this + 0x30) = this_01;
    }
    QQuickStochasticEngine::setCount((int)*(undefined8 *)(this + 0x30));
    lVar15 = *(long *)(this + 0x30);
    if (*(undefined8 **)(lVar15 + 0x10) != local_28) {
      FUN_0013fc44((Connection *)&local_20,&local_28);
      pvVar8 = *(void **)(lVar15 + 0x10);
      *(void **)(lVar15 + 0x10) = local_20;
      local_20 = pvVar8;
      FUN_0013f128((Connection *)&local_20);
    }
    QObject::connect((Connection *)&local_20,*(undefined8 *)(this + 0x30),"2stateChanged(int)",this,
                     "1particleStateChange(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    FUN_0013f128(&local_28);
    FUN_0013eff4(&local_40);
  }
  return;
}

