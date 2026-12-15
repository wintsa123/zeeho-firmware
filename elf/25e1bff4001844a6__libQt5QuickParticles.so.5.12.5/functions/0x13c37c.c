// 功能：QQuickParticleSystem：初始化 Groups。
// rea decompile_all
// name: QQuickParticleSystem::initGroups
// address: 0x13c37c
// body: available
// range: 0x13c37c-0x13c527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::initGroups() */

void __thiscall QQuickParticleSystem::initGroups(QQuickParticleSystem *this)

{
  int iVar1;
  undefined8 *puVar2;
  QQuickParticleEmitter *this_00;
  undefined8 uVar3;
  QQuickParticleGroupData *this_01;
  undefined8 *puVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  local_20 = *(undefined8 **)(this + 0x1a0);
  *(undefined8 **)(this + 0x1a0) = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  FUN_00130434((QString *)&local_20);
  FUN_00130434(&local_28);
  *(undefined4 *)(this + 0x198) = 0;
  puVar4 = *(undefined8 **)(this + 0x48);
  puVar2 = puVar4 + *(int *)(this + 0x44);
  for (; puVar2 != puVar4; puVar4 = puVar4 + 1) {
    if ((QQuickParticleGroupData *)*puVar4 != (QQuickParticleGroupData *)0x0) {
      QQuickParticleGroupData::~QQuickParticleGroupData((QQuickParticleGroupData *)*puVar4);
      operator_delete((void *)*puVar4);
    }
  }
  iVar1 = *(int *)(this + 0x40);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  FUN_00140194(this + 0x40,0,iVar1);
  local_20 = *(undefined8 **)(this + 0x38);
  *(undefined8 **)(this + 0x38) = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  FUN_0013ef90((QString *)&local_20);
  FUN_0013ef90(&local_28);
  *(undefined4 *)(this + 0x150) = 0;
  puVar4 = (undefined8 *)FUN_00120484(this + 0x170);
  puVar2 = (undefined8 *)FUN_0012d10c(this + 0x170);
  for (; puVar4 != puVar2; puVar4 = puVar4 + 1) {
    FUN_0013f030((QString *)&local_20,*puVar4);
    this_00 = (QQuickParticleEmitter *)FUN_00140248((QString *)&local_20);
    QQuickParticleEmitter::reclaculateGroupId(this_00);
    FUN_0013f048((QString *)&local_20);
  }
  FUN_001402f4((QString *)&local_20,this + 0x180);
  while (local_8 != 0) {
    if (local_18 == puStack_10) break;
    uVar3 = FUN_00140248(*local_18);
    while (local_8 != 0) {
      FUN_00132cc0(uVar3);
      local_8 = 0;
    }
    local_18 = local_18 + 1;
    local_8 = 1;
  }
  FUN_0013f0ec((QString *)&local_20);
  local_20 = &QArrayData::shared_null;
  this_01 = operator_new(0xa8);
  QQuickParticleGroupData::QQuickParticleGroupData(this_01,(QString *)&local_20,this);
  FUN_001221cc((QString *)&local_20);
  return;
}

