// 功能：功能未能确认；可见对 QSGPlainTexture::QSGPlainTexture、QSGPlainTexture::setTextureId 的调用。
// rea decompile_all
// name: FUN_002814c0
// address: 0x2814c0
// body: available
// range: 0x2814c0-0x28159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002814c0(long param_1)

{
  QSGPlainTexture *this;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 200);
  if (lVar4 == 0) {
    iVar8 = 0;
    iVar7 = 0;
  }
  else {
    iVar8 = *(int *)(lVar4 + 0x18);
    iVar7 = *(int *)(lVar4 + 0x1c);
  }
  if ((*(int *)(param_1 + 0x40) == iVar8) && (iVar7 == *(int *)(param_1 + 0x44))) {
    uVar1 = 0;
  }
  else {
    if (*(long **)(param_1 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
    }
    this = operator_new(0x68);
    QSGPlainTexture::QSGPlainTexture(this);
    lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 200);
    *(QSGPlainTexture **)(param_1 + 0x18) = this;
    if (lVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(lVar4 + 0x10);
    }
    QSGPlainTexture::setTextureId(this,iVar2);
    lVar4 = *(long *)(param_1 + 0x18);
    lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 200);
    if (lVar5 == 0) {
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(lVar5 + 0x18);
      uVar3 = *(undefined4 *)(lVar5 + 0x1c);
    }
    *(undefined4 *)(lVar4 + 0x34) = uVar6;
    *(undefined4 *)(lVar4 + 0x38) = uVar3;
    *(byte *)(lVar4 + 0x60) = *(byte *)(lVar4 + 0x60) & 0xf7;
    *(int *)(param_1 + 0x40) = iVar8;
    *(int *)(param_1 + 0x44) = iVar7;
    uVar1 = 1;
  }
  return uVar1;
}

