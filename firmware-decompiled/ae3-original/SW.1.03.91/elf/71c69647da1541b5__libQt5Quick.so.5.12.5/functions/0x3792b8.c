// 功能：功能未能确认；可见对 QMessageLogger::warning、QThread::currentThread 的调用。
// rea decompile_all
// name: QQuickShaderEffectSource::textureProvider
// address: 0x3792b8
// body: available
// range: 0x3792b8-0x379437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShaderEffectSource::textureProvider() const */

undefined8 __thiscall QQuickShaderEffectSource::textureProvider(QQuickShaderEffectSource *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QObject *this_00;
  char local_20 [24];
  char *local_8;
  
  if ((*(long *)(*(long *)(this + 8) + 0xc0) == 0) ||
     (*(long *)(*(long *)(*(long *)(*(long *)(this + 8) + 0xc0) + 8) + 0x200) == 0)) {
LAB_003792d8:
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
               "QQuickShaderEffectSource::textureProvider: can only be queried on the rendering thread of an exposed window"
              );
    return 0;
  }
  lVar3 = QThread::currentThread();
  lVar4 = QObject::thread();
  if (lVar3 != lVar4) goto LAB_003792d8;
  if (*(long *)(this + 0x28) != 0) goto LAB_00379414;
  this_00 = operator_new(0x28);
  QObject::QObject(this_00,(QObject *)0x0);
  *(QObject **)(this + 0x28) = this_00;
  *(undefined ***)this_00 = &PTR_LAB_0043ec08;
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 1;
  *(undefined4 *)(this_00 + 0x20) = 1;
  *(undefined4 *)(this_00 + 0x24) = 1;
  ensureTexture(this);
  QObject::connect(local_20,*(undefined8 *)(this + 0x30),"2updateRequested()",
                   *(undefined8 *)(this + 0x28),"2textureChanged()",0);
  QMetaObject::Connection::~Connection(local_20);
  iVar1 = *(int *)(this + 0x38);
  lVar3 = *(long *)(this + 0x28);
  if (iVar1 == 2) {
    *(undefined4 *)(lVar3 + 0x24) = 0;
LAB_00379420:
    *(undefined4 *)(lVar3 + 0x20) = 1;
  }
  else if (iVar1 == 3) {
    *(undefined4 *)(lVar3 + 0x20) = 0;
    *(undefined4 *)(lVar3 + 0x24) = 0;
  }
  else {
    if (iVar1 != 1) {
      *(undefined4 *)(lVar3 + 0x24) = 1;
      goto LAB_00379420;
    }
    *(undefined4 *)(lVar3 + 0x20) = 0;
    *(undefined4 *)(lVar3 + 0x24) = 1;
  }
  cVar2 = mipmap(this);
  *(uint *)(*(long *)(this + 0x28) + 0x18) = (uint)(cVar2 != '\0') << 1;
  cVar2 = QQuickItem::smooth((QQuickItem *)this);
  lVar3 = *(long *)(this + 0x28);
  *(uint *)(lVar3 + 0x1c) = (cVar2 != '\0') + 1;
  *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(this + 0x30);
LAB_00379414:
  return *(undefined8 *)(this + 0x28);
}

