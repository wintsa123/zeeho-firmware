// 功能：QQuickGenericShaderEffect：更新 Shader。
// rea decompile_all
// name: QQuickGenericShaderEffect::updateShader
// address: 0x37cb7c
// body: available
// range: 0x37cb7c-0x37cdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::updateShader(QQuickGenericShaderEffect::Shader, QByteArray const&) */

undefined8 __thiscall
QQuickGenericShaderEffect::updateShader(QQuickGenericShaderEffect *this,int param_2,long *param_3)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  long lVar7;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  plVar2 = (long *)shaderEffectManager(this);
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  cVar1 = (**(code **)(*plVar2 + 0x60))();
  disconnectSignals(this,param_2);
  local_28 = &QArrayData::shared_null;
  local_20 = (undefined *)((ulong)local_20._4_4_ << 0x20);
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  local_8 = 0;
  FUN_0037dac0(this + (long)param_2 * 0x38 + 0x80,&local_28);
  FUN_0037da68(&local_28);
  FUN_0037e8a0(this + (long)param_2 * 0x38 + 0xa8,0);
  lVar7 = (long)param_2;
  if (*(int *)(*param_3 + 4) == 0) {
    this[lVar7 * 0x38 + 0x78] = (QQuickGenericShaderEffect)0x0;
    if (param_2 == 1) {
      local_20 = &DAT_003fbd58;
      local_18 = (undefined8 *)0x0;
      local_28 = (undefined8 *)((ulong)local_28 & 0xffffffff00000000);
      local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff00000000);
      FUN_0021778c();
      local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff00000000);
      local_28 = (undefined8 *)CONCAT44(local_28._4_4_,(cVar1 != '\0') + 1);
      FUN_0037e4c8(this + 0xd0,&local_28);
      FUN_0021778c(&local_20);
    }
    goto LAB_0037cc9c;
  }
  plVar3 = (long *)FUN_0037b920();
  plVar4 = (long *)FUN_0037e0c8(plVar3,param_3,0);
  if (*plVar4 == *plVar3) {
    puVar5 = operator_new(0x28);
    pcVar6 = *(code **)(*plVar2 + 0x78);
    *(undefined8 **)(this + (lVar7 + 0x22) * 8) = puVar5;
    *puVar5 = &QArrayData::shared_null;
    puVar5[2] = &QArrayData::shared_null;
    puVar5[3] = &QArrayData::shared_null;
    (*pcVar6)(plVar2,param_2 != 0,param_3,puVar5);
    return 1;
  }
  plVar2 = (long *)FUN_0037b920();
  if (*(int *)(*plVar2 + 0x14) == 0) {
LAB_0037cc64:
    local_28 = &QArrayData::shared_null;
    local_20 = (undefined *)((ulong)local_20 & 0xffffffff00000000);
    local_18 = &QArrayData::shared_null;
    local_10 = &QArrayData::shared_null;
    local_8 = 0;
  }
  else {
    plVar3 = (long *)FUN_0037e0c8(plVar2,param_3,0);
    if (*plVar3 == *plVar2) goto LAB_0037cc64;
    FUN_0037def4(&local_28,*plVar3 + 0x18);
  }
  FUN_0037dac0(this + (long)param_2 * 0x38 + 0x80,&local_28);
  FUN_0037da68(&local_28);
  this[lVar7 * 0x38 + 0x78] = (QQuickGenericShaderEffect)0x1;
LAB_0037cc9c:
  updateShaderVars(this,param_2);
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) | 1;
  QQuickItem::update(*(QQuickItem **)(this + 0x10));
  return 1;
}

