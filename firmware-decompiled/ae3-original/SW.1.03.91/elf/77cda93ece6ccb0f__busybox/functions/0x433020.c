// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00433020
// address: 0x433020
// body: available
// range: 0x433020-0x4330bb inclusive
// range: 0x4330c0-0x43314b inclusive
// range: 0x433150-0x4331ab inclusive
// range: 0x4331b0-0x4331d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00433020(uint *param_1,long param_2,int param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_4 == 0) {
    uVar2 = *param_1;
    if ((uVar2 >> 10 & 1) == 0) {
      if ((uVar2 >> 3 & 1) == 0) {
        return *(long *)(param_1 + 10) - *(long *)(param_1 + 8);
      }
      return *(long *)(param_1 + 2) - *(long *)(param_1 + 6);
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 4);
      if (*(ulong *)(param_1 + 4) < *(ulong *)(param_1 + 10)) {
        uVar1 = *(ulong *)(param_1 + 10);
      }
      lVar6 = uVar1 - *(long *)(param_1 + 6);
      goto LAB_00433060;
    }
    lVar5 = *(long *)(param_1 + 6);
    param_4 = 0;
    uVar1 = *(ulong *)(param_1 + 4);
    if (*(ulong *)(param_1 + 4) < *(ulong *)(param_1 + 10)) {
      uVar1 = *(ulong *)(param_1 + 10);
    }
    lVar6 = uVar1 - lVar5;
    if (param_3 == 1) goto LAB_00433170;
LAB_004330e0:
    lVar4 = param_2 + lVar6;
    if (param_3 != 2) {
      lVar4 = param_2;
    }
LAB_004330ec:
    if (lVar4 < 0) {
      return -1;
    }
    if (lVar6 < lVar4) {
      iVar3 = FUN_00432e50(param_1,lVar4,1);
      if (iVar3 != 0) {
        return -1;
      }
      lVar5 = *(long *)(param_1 + 6);
    }
    *(long *)(param_1 + 2) = lVar5 + lVar4;
    *(long *)(param_1 + 4) = lVar5 + lVar6;
    param_2 = lVar4;
  }
  else {
    lVar5 = *(long *)(param_1 + 6);
    uVar1 = *(ulong *)(param_1 + 4);
    if (*(ulong *)(param_1 + 4) < *(ulong *)(param_1 + 10)) {
      uVar1 = *(ulong *)(param_1 + 10);
    }
    lVar6 = uVar1 - lVar5;
    if ((param_4 & 1) != 0) {
      if (param_3 != 1) goto LAB_004330e0;
LAB_00433170:
      lVar4 = param_2 + (*(long *)(param_1 + 2) - lVar5);
      goto LAB_004330ec;
    }
    lVar4 = -1;
  }
  if ((param_4 & 2) == 0) {
    return lVar4;
  }
LAB_00433060:
  if (param_3 == 1) {
    lVar5 = param_2 + (*(long *)(param_1 + 10) - *(long *)(param_1 + 8));
  }
  else {
    lVar5 = param_2 + lVar6;
    if (param_3 != 2) {
      lVar5 = param_2;
    }
  }
  if ((lVar5 < 0) || ((lVar6 < lVar5 && (iVar3 = FUN_00432e50(param_1,lVar5,0), iVar3 != 0)))) {
    return -1;
  }
  *(long *)(param_1 + 10) = *(long *)(param_1 + 8) + lVar5;
  return lVar5;
}

