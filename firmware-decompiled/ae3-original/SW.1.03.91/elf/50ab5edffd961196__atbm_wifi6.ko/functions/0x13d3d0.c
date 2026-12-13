// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: CalculateFinalDeltagain
// address: 0x13d3d0
// body: available
// range: 0x13d3d0-0x13d5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CalculateFinalDeltagain(long param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  
  _mcount();
  bVar1 = *(int *)(param_1 + 0x1440) != 0x30;
  iVar2 = 0x1f;
  if (bVar1) {
    iVar2 = 0xf;
  }
  iVar3 = -0x1f;
  if (bVar1) {
    iVar3 = -0xf;
  }
  iVar4 = 0x307;
  if (bVar1) {
    iVar4 = 0x177;
  }
  uVar6 = 0x20;
  if (bVar1) {
    uVar6 = 0x10;
  }
  uVar8 = 5;
  if (bVar1) {
    uVar8 = 4;
  }
  uVar9 = (ulong)uVar8;
  uVar8 = 6;
  if (bVar1) {
    uVar8 = 5;
  }
  uVar10 = (ulong)uVar8;
  if (uVar6 == param_2) {
    uVar5 = 0;
  }
  else if (((ulong)(long)(int)param_2 >> uVar9 & 1) == 0) {
    uVar5 = param_2;
  }
  else {
    uVar5 = -1 << uVar10 | param_2;
  }
  if ((int)param_3 < iVar3 || -1 < (int)param_3) {
    if ((int)param_3 < 0 || iVar2 < (int)param_3) {
      printk(&DAT_002bc450,atbm_log,param_3);
      printk(&DAT_002bc480,atbm_log,iVar3,iVar2);
      return param_2;
    }
    if (uVar6 == param_3) {
      uVar6 = 0;
    }
    else if (((ulong)(long)(int)param_3 >> uVar9 & 1) == 0) {
      uVar6 = param_3;
    }
    else {
      uVar6 = -1 << uVar10 | param_3;
    }
    iVar3 = (uVar5 + uVar6) * 100;
    iVar2 = iVar3 + 3;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar2 = iVar2 >> 2;
  }
  else {
    uVar7 = -param_3;
    if (uVar6 == uVar7) {
      uVar7 = 0;
    }
    else if (((ulong)(long)(int)uVar7 >> uVar9 & 1) != 0) {
      uVar7 = -1 << (ulong)uVar8 | uVar7;
    }
    iVar2 = (int)((uVar5 - uVar7) * 100) / 4;
  }
  iVar3 = -iVar4;
  if ((-iVar4 <= iVar2) && (iVar3 = iVar4, iVar2 <= iVar4)) {
    iVar3 = iVar2;
  }
  uVar6 = (int)(1L << uVar10) - 1U & (iVar3 << 2) / 100;
  printk(&DAT_002bc4a8,atbm_log,param_2,param_3,uVar6);
  return uVar6;
}

