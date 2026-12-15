// 功能：QQuickParticleGroupData：设置 尺寸。
// rea decompile_all
// name: QQuickParticleGroupData::setSize
// address: 0x13cb54
// body: available
// range: 0x13cb54-0x13cccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleGroupData::setSize(int) */

void __thiscall QQuickParticleGroupData::setSize(QQuickParticleGroupData *this,int param_1)

{
  QQuickParticleGroupData *pQVar1;
  uint uVar2;
  uint uVar3;
  QQuickParticleData *this_00;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_48 [48];
  long *local_18;
  long *plStack_10;
  int local_8;
  
  if (*(int *)(this + 0x98) == param_1) {
    return;
  }
  pQVar1 = this + 0x38;
  FUN_0014016c(pQVar1);
  uVar2 = std::vector<bool,std::allocator<bool>>::size
                    ((vector<bool,std::allocator<bool>> *)(this + 0x40));
  std::vector<bool,std::allocator<bool>>::resize
            ((vector<bool,std::allocator<bool>> *)(this + 0x40),(long)param_1,true);
  uVar3 = *(uint *)(this + 0x68);
  if ((int)uVar2 < param_1) {
    if (uVar3 == 0xffffffff) {
      *(uint *)(this + 0x68) = uVar2;
      goto LAB_0013cbc0;
    }
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
  }
  else {
    if (uVar3 < (uint)param_1) goto LAB_0013cbc0;
    uVar3 = 0xffffffff;
  }
  *(uint *)(this + 0x68) = uVar3;
LAB_0013cbc0:
  for (iVar7 = *(int *)(this + 0x98); iVar7 < param_1; iVar7 = iVar7 + 1) {
    this_00 = operator_new(0xb8);
    QQuickParticleData::QQuickParticleData(this_00);
    puVar4 = (undefined8 *)FUN_0012a2f0(pQVar1,iVar7);
    *puVar4 = this_00;
    plVar5 = (long *)FUN_0012a2f0(pQVar1,iVar7);
    *(undefined4 *)(*plVar5 + 0x74) = *(undefined4 *)this;
    puVar4 = (undefined8 *)FUN_0012a2f0(pQVar1,iVar7);
    *(int *)*puVar4 = iVar7;
  }
  iVar7 = *(int *)(this + 0x98);
  *(int *)(this + 0x98) = param_1;
  FUN_00140e84(auStack_48,this + 8);
  for (; (local_8 != 0 && (local_18 != plStack_10)); local_18 = local_18 + 1) {
    lVar6 = *local_18;
    while (local_8 != 0) {
      FUN_00132b70(lVar6,(param_1 - iVar7) + *(int *)(lVar6 + 0x28));
      local_8 = 0;
    }
    local_8 = 1;
  }
  FUN_0013ef74(auStack_48);
  return;
}

