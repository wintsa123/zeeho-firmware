// 功能：功能未能确认；可见对 QQuickParticleData::QQuickParticleData、QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_00124c34
// address: 0x124c34
// body: available
// range: 0x124c34-0x124ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00124c34(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  undefined8 *puVar5;
  QQuickParticleData *this;
  undefined8 *puVar6;
  QHashData *this_00;
  uint uVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  undefined4 local_c;
  undefined8 *local_8;
  
  if (param_2[1] != -1) {
    lVar1 = param_1 + 0x158;
    piVar9 = param_2 + 0x1d;
    lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar9 * 8);
    plVar4 = (long *)FUN_0012a43c(lVar1,piVar9,0);
    if (*plVar4 == *(long *)(param_1 + 0x158)) {
      local_8 = &QArrayData::shared_null;
      iVar2 = *(int *)(lVar11 + 0x98);
      if ((int)(_scaled & 0x7fffffff) < iVar2) {
        FUN_0012287c(&local_8,QArrayData::shared_null._4_4_,iVar2,0);
      }
      cVar3 = FUN_00120430(local_8);
      puVar6 = local_8;
      if ((cVar3 == '\0') && (puVar5 = (undefined8 *)FUN_0012a2b0(0,2), puVar6 != puVar5)) {
        *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
      }
      for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
        this = operator_new(0xb8);
        QQuickParticleData::QQuickParticleData(this);
        puVar6 = (undefined8 *)FUN_0012a2f0(lVar11 + 0x38,iVar10);
        QQuickParticleData::operator=(this,(QQuickParticleData *)*puVar6);
        uVar7 = *(int *)((long)local_8 + 4) + 1;
        uVar12 = *(uint *)(local_8 + 1) & 0x7fffffff;
        cVar3 = FUN_00120430();
        if (cVar3 == '\0') {
          if (uVar12 < uVar7) {
            lVar8 = 8;
            goto LAB_00124da8;
          }
          puVar6 = local_8;
          puVar5 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 8);
        }
        else {
          lVar8 = (ulong)(uVar12 < uVar7) << 3;
LAB_00124da8:
          if (uVar12 < uVar7) {
            uVar7 = *(int *)((long)local_8 + 4) + 1;
          }
          else {
            uVar7 = *(uint *)(local_8 + 1) & 0x7fffffff;
          }
          FUN_0012287c(&local_8,*(int *)((long)local_8 + 4),uVar7,lVar8);
          puVar6 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 8);
          puVar5 = local_8;
        }
        *(QQuickParticleData **)((long)puVar5 + (long)puVar6) = this;
        *(int *)((long)local_8 + 4) = *(int *)((long)local_8 + 4) + 1;
      }
      FUN_0012a4f8(lVar1,piVar9,&local_8);
      FUN_00129fb4(&local_8);
    }
    FUN_0012a368(lVar1);
    puVar6 = (undefined8 *)FUN_0012a43c(lVar1,piVar9,&local_c);
    this_00 = (QHashData *)*puVar6;
    if (this_00 == *(QHashData **)(param_1 + 0x158)) {
      cVar3 = QHashData::willGrow(this_00);
      if (cVar3 != '\0') {
        puVar6 = (undefined8 *)FUN_0012a3ec(lVar1,piVar9,local_c);
      }
      local_8 = &QArrayData::shared_null;
      this_00 = (QHashData *)FUN_0012a470(lVar1,local_c,piVar9,&local_8,puVar6);
      FUN_00129fb4(&local_8);
    }
    puVar6 = (undefined8 *)FUN_0012a2f0(this_00 + 0x10,*param_2);
    param_2 = (undefined4 *)*puVar6;
  }
  return param_2;
}

