// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: QSGRenderContext::textureForFactory
// address: 0x278ff8
// body: available
// range: 0x278ff8-0x279187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderContext::textureForFactory(QQuickTextureFactory*, QQuickWindow*) */

long __thiscall
QSGRenderContext::textureForFactory
          (QSGRenderContext *this,QQuickTextureFactory *param_1,QQuickWindow *param_2)

{
  QSGRenderContext *pQVar1;
  char cVar2;
  long *plVar3;
  QHashData *this_00;
  long *plVar4;
  long lVar5;
  QQuickTextureFactory *local_18 [2];
  undefined4 local_8 [2];
  
  if (param_1 == (QQuickTextureFactory *)0x0) {
    return 0;
  }
  local_18[0] = param_1;
  QMutex::lock();
  pQVar1 = this + 0x28;
  if (*(int *)(*(long *)(this + 0x28) + 0x14) != 0) {
    plVar3 = (long *)FUN_00279b80(pQVar1,local_18,0);
    if (*plVar3 != *(long *)(this + 0x28)) {
      lVar5 = *(long *)(*plVar3 + 0x18);
      goto LAB_00279040;
    }
  }
  lVar5 = 0;
LAB_00279040:
  QMutex::unlock();
  if (lVar5 == 0) {
    lVar5 = (**(code **)(*(long *)local_18[0] + 0x60))(local_18[0],param_2);
    QMutex::lock();
    FUN_00279ab0(pQVar1);
    plVar3 = (long *)FUN_00279b80(pQVar1,local_18,local_8);
    this_00 = (QHashData *)*plVar3;
    if (this_00 == *(QHashData **)(this + 0x28)) {
      cVar2 = QHashData::willGrow(this_00);
      if (cVar2 != '\0') {
        plVar3 = (long *)FUN_00279b30(pQVar1,local_18,local_8[0]);
      }
      plVar4 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x28));
      if (plVar4 != (long *)0x0) {
        *plVar4 = *plVar3;
        *(undefined4 *)(plVar4 + 1) = local_8[0];
        plVar4[2] = (long)local_18[0];
        plVar4[3] = lVar5;
      }
      *plVar3 = (long)plVar4;
      *(int *)(*(long *)(this + 0x28) + 0x14) = *(int *)(*(long *)(this + 0x28) + 0x14) + 1;
    }
    else {
      *(long *)(this_00 + 0x18) = lVar5;
    }
    QMutex::unlock();
    QObject::connect(local_8,local_18[0],"2destroyed(QObject*)",this,
                     "1textureFactoryDestroyed(QObject*)",1);
    QMetaObject::Connection::~Connection(local_8);
  }
  return lVar5;
}

