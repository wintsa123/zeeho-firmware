// 功能：功能未能确认；可见对 QSGMaterialShader::QSGMaterialShader、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00383668
// address: 0x383668
// body: available
// range: 0x383668-0x3837a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00383668(QSGMaterialShader *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  QSGMaterialShader *pQVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long local_8;
  
  QSGMaterialShader::QSGMaterialShader(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0043f708;
  FUN_00384990(param_1 + 0x20,param_2);
  FUN_0038266c(param_1 + 0x30,param_3);
  param_1[0x48] = (QSGMaterialShader)0x0;
  pQVar2 = param_1 + 0x38;
  param_1[0x60] = (QSGMaterialShader)((byte)param_1[0x60] & 0xfe);
  uVar4 = _QIntValidator;
  iVar3 = *(int *)(*(long *)(param_1 + 0x30) + 4);
  *(undefined8 **)(param_1 + 0x38) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x40) = &QArrayData::shared_null;
  iVar1 = iVar3 + 1;
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x58) = &QArrayData::shared_null;
  if ((int)(uVar4 & 0x7fffffff) < iVar1) {
    FUN_00384dec(pQVar2,QArrayData::shared_null._4_4_,iVar1,0);
  }
  cVar5 = FUN_00229bf8(*(undefined8 *)(param_1 + 0x38));
  if ((cVar5 == '\0') &&
     (lVar7 = *(long *)(param_1 + 0x38), lVar6 = QArrayData::allocate(8,8,0,2), lVar7 != lVar6)) {
    *(byte *)(*(long *)(param_1 + 0x38) + 0xb) = *(byte *)(*(long *)(param_1 + 0x38) + 0xb) | 0x80;
  }
  for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
    lVar7 = *(long *)(param_1 + 0x30);
    local_8 = *(long *)(lVar7 + lVar6 * 8 + *(long *)(lVar7 + 0x10));
    local_8 = local_8 + *(long *)(local_8 + 0x10);
    FUN_00384f64(pQVar2,&local_8);
  }
  local_8 = 0;
  FUN_00384f64(pQVar2,&local_8);
  return;
}

