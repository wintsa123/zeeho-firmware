// 功能：调用 QQuickParticleSystem::emptyChanged 处理状态变化。
// rea decompile_all
// name: FUN_0013d284
// address: 0x13d284
// body: available
// range: 0x13d284-0x13d59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013d284(QQuickParticleSystem *param_1,int param_2)

{
  int iVar1;
  QQuickParticleSystem QVar2;
  char cVar3;
  QQuickParticleSystem QVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  QQuickParticleGroupData *this;
  QHashData *local_148;
  QHashData *local_140;
  QHashData *pQStack_138;
  uint local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  int local_110;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  int local_e8;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x164);
  *(int *)(param_1 + 0x164) = param_2;
  FUN_0013f60c(param_1 + 0x20);
  local_128 = 0;
  local_120 = (undefined8 *)0x0;
  FUN_00140754(param_1 + 0x170,&local_128);
  FUN_0013f048(&local_128);
  local_128 = 0;
  local_120 = (undefined8 *)0x0;
  FUN_00140948(param_1 + 0x180,&local_128);
  FUN_0013f048(&local_128);
  local_128 = 0;
  local_120 = (undefined8 *)0x0;
  FUN_00140b6c(param_1 + 0x178,&local_128);
  FUN_0013f048(&local_128);
  QVar2 = param_1[0x1ab];
  param_1[0x1ab] = (QQuickParticleSystem)0x1;
  FUN_00120910(&local_128,param_1 + 0x40);
  while (local_8 != 0) {
    if (local_18 == puStack_10) break;
    this = (QQuickParticleGroupData *)*local_18;
    while (local_8 != 0) {
      cVar3 = QQuickParticleGroupData::recycle(this);
      QVar4 = (QQuickParticleSystem)0x0;
      if (cVar3 != '\0') {
        QVar4 = param_1[0x1ab];
      }
      param_1[0x1ab] = QVar4;
      local_8 = 0;
    }
    local_18 = local_18 + 1;
    local_8 = 1;
  }
  FUN_0013efd8(&local_128);
  if (*(long *)(param_1 + 0x30) != 0) {
    QQuickStochasticEngine::updateSprites((uint)*(long *)(param_1 + 0x30));
  }
  FUN_00140d90(&local_128,param_1 + 0x170);
  while (local_110 != 0) {
    if (local_120 == puStack_118) break;
    plVar5 = (long *)FUN_00140248(*local_120);
    while (local_110 != 0) {
      (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined4 *)(param_1 + 0x164));
      local_110 = 0;
    }
    local_120 = local_120 + 1;
    local_110 = 1;
  }
  FUN_0013f074(&local_128);
  FUN_00140ffc(&local_128,param_1 + 0x178);
  while (local_110 != 0) {
    if (local_120 == puStack_118) break;
    plVar5 = (long *)FUN_00140248(*local_120);
    while (local_110 != 0) {
      (**(code **)(*plVar5 + 0x168))((double)param_2 / 1000.0 - (double)iVar1 / 1000.0,plVar5);
      local_110 = 0;
    }
    local_120 = local_120 + 1;
    local_110 = 1;
  }
  FUN_0013f0b0(&local_128);
  FUN_0013f6f4(&local_148,param_1 + 0x20);
  local_140 = (QHashData *)QHashData::firstNode(local_148);
  pQStack_138 = local_148;
  for (local_130 = 1; local_130 != 0; local_130 = local_130 ^ 1) {
    if (local_140 == pQStack_138) break;
    lVar6 = *(long *)(local_140 + 0x10);
    while (local_130 != 0) {
      FUN_00140e84(&local_128,
                   *(long *)(*(long *)(param_1 + 0x48) + (long)*(int *)(lVar6 + 0x74) * 8) + 8);
      while (local_e8 != 0) {
        if (local_f8 == puStack_f0) break;
        uVar7 = *local_f8;
        while (local_e8 != 0) {
          FUN_00132ed0(uVar7,lVar6);
          local_e8 = 0;
        }
        local_f8 = local_f8 + 1;
        local_e8 = 1;
      }
      FUN_0013ef74(&local_128);
      local_130 = 0;
    }
    local_140 = (QHashData *)QHashData::nextNode((Node *)local_140);
  }
  FUN_0013ef2c(&local_148);
  if (QVar2 != param_1[0x1ab]) {
    QQuickParticleSystem::emptyChanged(param_1,(bool)param_1[0x1ab]);
  }
  return;
}

