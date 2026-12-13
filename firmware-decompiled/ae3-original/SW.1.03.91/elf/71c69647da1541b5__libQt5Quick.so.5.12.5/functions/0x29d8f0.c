// 功能：功能未能确认；可见对 QRegion::QRegion、QTransform::map 的调用。
// rea decompile_all
// name: FUN_0029d8f0
// address: 0x29d8f0
// body: available
// range: 0x29d8f0-0x29dabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029d8f0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  QRegion *pQVar4;
  undefined8 uVar5;
  long local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  lVar1 = param_1 + 0x18;
  iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 4);
  if (iVar2 == 0) {
LAB_0029d930:
    pQVar4 = (QRegion *)FUN_0029ee30(param_1 + 0x28);
    local_f8 = *(undefined8 *)(param_2 + 0x78);
    uStack_f0 = *(undefined8 *)(param_2 + 0x80);
    local_e8 = *(undefined8 *)(param_2 + 0x88);
    uStack_e0 = *(undefined8 *)(param_2 + 0x90);
    local_d8._0_8_ = local_f8;
    local_d8._8_8_ = uStack_f0;
    local_c8 = local_e8;
    uStack_c0 = uStack_e0;
    local_78 = local_f8;
    uStack_70 = uStack_f0;
    local_68 = local_e8;
    uStack_60 = uStack_e0;
    local_98 = FUN_00296c98((QRegion *)&local_78);
    QRegion::QRegion((QRegion *)&local_100,local_98,0);
    QTransform::map(pQVar4);
    FUN_0029e8d4(lVar1,(QRegion *)&local_b8);
    QRegion::~QRegion((QRegion *)&local_b8);
    QRegion::~QRegion((QRegion *)&local_100);
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  else {
    if (iVar2 == 1) {
      FUN_0029ea44(lVar1);
      cVar3 = QRegion::isNull();
      if (cVar3 != '\0') goto LAB_0029d930;
    }
    pQVar4 = (QRegion *)FUN_0029ee30(param_1 + 0x28);
    local_b8 = *(undefined8 *)(param_2 + 0x78);
    uStack_b0 = *(undefined8 *)(param_2 + 0x80);
    local_a8 = *(undefined8 *)(param_2 + 0x88);
    uStack_a0 = *(undefined8 *)(param_2 + 0x90);
    local_98._0_8_ = local_b8;
    local_98._8_8_ = uStack_b0;
    local_88 = local_a8;
    uStack_80 = uStack_a0;
    local_78 = local_b8;
    uStack_70 = uStack_b0;
    local_68 = local_a8;
    uStack_60 = uStack_a0;
    local_d8 = FUN_00296c98((QRegion *)&local_78);
    QRegion::QRegion((QRegion *)&local_f8,local_d8,0);
    QTransform::map(pQVar4);
    QRegion::~QRegion((QRegion *)&local_f8);
    FUN_0029ea44(lVar1);
    QRegion::intersected((QRegion *)&local_100);
    FUN_0029e8d4(lVar1,(QRegion *)&local_78);
    QRegion::~QRegion((QRegion *)&local_78);
    QRegion::~QRegion((QRegion *)&local_100);
  }
  local_100 = param_2;
  uVar5 = FUN_0029e260(param_1 + 0x30,(QRegion *)&local_100);
  FUN_0029d510((QRegion *)&local_78,param_1,param_2);
  FUN_0029e07c(uVar5,(QRegion *)&local_78);
  QRegion::~QRegion((QRegion *)&uStack_70);
  return 1;
}

