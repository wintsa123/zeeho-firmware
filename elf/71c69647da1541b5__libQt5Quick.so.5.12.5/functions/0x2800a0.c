// 功能：功能未能确认；可见对 QGlyphRun::rawFont、QColor::redF 的调用。
// rea decompile_all
// name: FUN_002800a0
// address: 0x2800a0
// body: available
// range: 0x2800a0-0x2802ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002800a0(QSGGeometryNode *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  void *pvVar5;
  undefined8 uVar6;
  QRawFont aQStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QGlyphRun::rawFont();
  local_30 = 0;
  uStack_28 = 0;
  if (*(int *)(param_1 + 0xe0) == 0) {
    dVar1 = (double)QColor::redF();
    dVar2 = (double)QColor::greenF();
    dVar3 = (double)QColor::blueF();
    dVar4 = (double)QColor::alphaF();
    local_20 = CONCAT44((float)dVar2,(float)dVar1);
    local_18 = CONCAT44((float)dVar4,(float)dVar3);
    pvVar5 = operator_new(0x48);
    FUN_00281e94(pvVar5,&local_20,aQStack_48,0);
  }
  else {
    if (*(int *)(param_1 + 0xe0) == 1) {
      pvVar5 = operator_new(0x60);
      FUN_00281f40(pvVar5,aQStack_48);
      FUN_00280a60(pvVar5,param_1 + 0xe4);
      *(void **)(param_1 + 0x108) = pvVar5;
      local_30 = 0x100000001;
      uStack_28 = 0x100000001;
      goto LAB_00280194;
    }
    pvVar5 = operator_new(0x60);
    FUN_00281efc(pvVar5,aQStack_48);
    if (*(int *)(param_1 + 0xe0) == 3) {
      *(undefined8 *)((long)pvVar5 + 0x48) = 0xbf80000000000000;
      local_30 = CONCAT44(1,(undefined4)local_30);
    }
    else if (*(int *)(param_1 + 0xe0) == 2) {
      *(undefined8 *)((long)pvVar5 + 0x48) = 0x3f80000000000000;
      uStack_28 = CONCAT44(1,(undefined4)uStack_28);
    }
    FUN_00280a60(pvVar5,param_1 + 0xe4);
  }
  *(void **)(param_1 + 0x108) = pvVar5;
LAB_00280194:
  uVar6 = *(undefined8 *)(param_1 + 0x108);
  FUN_002809d8(uVar6,param_1 + 0xd0);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  QGlyphRun::glyphIndexes();
  QGlyphRun::positions();
  FUN_002822fc(uVar6,param_1 + 0xc0,auStack_40,auStack_38,*(undefined8 *)(param_1 + 0x50),&local_20,
               param_1 + 0xf8,&local_30);
  FUN_00280adc(auStack_38);
  FUN_00277e40(auStack_40);
  (**(code **)(*(long *)param_1 + 0x58))(param_1,&local_20);
  QSGGeometryNode::setMaterial(param_1,*(QSGMaterial **)(param_1 + 0x108));
  QSGNode::markDirty((QSGNode *)param_1,0x1000);
  QRawFont::~QRawFont(aQStack_48);
  return;
}

