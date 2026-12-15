// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00102e10
// address: 0x102e10
// body: available
// range: 0x102e10-0x102eeb inclusive
// range: 0x102ef0-0x102f33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00102e10(long param_1,uint param_2,int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0xf8) & 1) == 0) {
    return true;
  }
  uVar11 = _raw_spin_lock_irqsave(param_1 + 0x170);
  iVar3 = *(int *)(param_1 + 0x284);
  iVar4 = *(int *)(param_1 + 0x25c);
  iVar5 = *(int *)(param_1 + 0x260);
  uVar8 = *(undefined8 *)(param_1 + 0x25c);
  uVar1 = *(undefined8 *)(param_1 + 0x26c);
  uVar2 = *(undefined8 *)(param_1 + 0x274);
  uVar12 = *(undefined8 *)(param_1 + 0x27c);
  iVar6 = *(int *)(param_1 + 0x264);
  iVar7 = *(int *)(param_1 + 0x268);
  uVar9 = *(undefined8 *)(param_1 + 0x264);
  _raw_spin_unlock_irqrestore(param_1 + 0x170,uVar11);
  if (((((param_2 >> 7 & 1) == 0) || (bVar10 = true, param_3[2] == iVar6)) &&
      (((param_2 >> 8 & 1) == 0 || (bVar10 = true, param_3[1] == iVar5)))) &&
     ((((param_2 >> 6 & 1) == 0 || (bVar10 = true, param_3[3] == iVar7)) &&
      (bVar10 = false, (param_2 >> 5 & 1) != 0)))) {
    bVar10 = *param_3 != iVar4;
  }
  *(undefined8 *)(param_3 + 4) = uVar1;
  *(undefined8 *)(param_3 + 6) = uVar2;
  *(undefined8 *)(param_3 + 8) = uVar12;
  param_3[10] = iVar3;
  *(undefined8 *)param_3 = uVar8;
  *(undefined8 *)(param_3 + 2) = uVar9;
  return bVar10;
}

