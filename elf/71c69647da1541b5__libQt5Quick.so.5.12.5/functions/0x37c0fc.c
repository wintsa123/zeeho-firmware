// 功能：QQuickGenericShaderEffect：设置 Mesh。
// rea decompile_all
// name: QQuickGenericShaderEffect::setMesh
// address: 0x37c0fc
// body: available
// range: 0x37c0fc-0x37c2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::setMesh(QVariant const&) */

void __thiscall
QQuickGenericShaderEffect::setMesh(QQuickGenericShaderEffect *this,QVariant *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QObject *pQVar5;
  QObject *pQVar6;
  undefined8 uVar7;
  Data *pDVar8;
  char local_29;
  Data *local_28;
  char local_20 [24];
  char *local_8;
  
  FUN_00357c88(param_1);
  pQVar5 = (QObject *)QMetaObject::cast((QObject *)&QQuickShaderEffectMesh::staticMetaObject);
  pQVar6 = *(QObject **)(this + 0x20);
  if ((pQVar5 != (QObject *)0x0) && (pQVar6 == pQVar5)) {
    return;
  }
  if (pQVar6 != (QObject *)0x0) {
    QObject::disconnect(pQVar6,"2geometryChanged()",(QObject *)this,(char *)0x0);
  }
  *(QObject **)(this + 0x20) = pQVar5;
  if (pQVar5 != (QObject *)0x0) {
    QObject::connect(local_20,pQVar5,"2geometryChanged()",this,"1markGeometryDirtyAndUpdate()",0);
    QMetaObject::Connection::~Connection(local_20);
    goto LAB_0037c190;
  }
  cVar2 = QVariant::canConvert((int)param_1);
  if (cVar2 == '\0') {
    QVariant::toByteArray();
    QByteArray::split((char)local_20);
    FUN_0021778c(local_20);
    local_29 = *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) == 2;
    if ((bool)local_29) {
      uVar3 = QByteArray::toInt((bool *)(local_28 + (long)*(int *)(local_28 + 8) * 8 + 0x10),
                                (int)&local_29);
      if ((local_29 == '\0') ||
         (uVar4 = QByteArray::toInt((bool *)(local_28 + (long)*(int *)(local_28 + 8) * 8 + 0x18),
                                    (int)&local_29), local_29 == '\0')) goto LAB_0037c2b8;
      *(undefined4 *)(this + 0x18) = uVar3;
      *(undefined4 *)(this + 0x1c) = uVar4;
    }
    else {
LAB_0037c2b8:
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
      QMessageLogger::warning
                (local_20,
                 "ShaderEffect: mesh property must be a size or an object deriving from QQuickShaderEffectMesh"
                );
    }
    cVar2 = FUN_00217750(local_28);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(local_28 + 8);
      pDVar8 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
      while (local_28 + (long)iVar1 * 8 + 0x10 != pDVar8) {
        pDVar8 = pDVar8 + -8;
        FUN_0021778c(pDVar8);
      }
      QListData::dispose(local_28);
    }
  }
  else {
    uVar7 = QVariant::toSize();
    *(undefined8 *)(this + 0x18) = uVar7;
  }
  QQuickGridMesh::setResolution((QQuickGridMesh *)(this + 0x28),(QSize *)(this + 0x18));
LAB_0037c190:
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) | 0x10;
  QQuickItem::update(*(QQuickItem **)(this + 0x10));
  QQuickShaderEffect::meshChanged(*(QQuickShaderEffect **)(this + 0x10));
  return;
}

