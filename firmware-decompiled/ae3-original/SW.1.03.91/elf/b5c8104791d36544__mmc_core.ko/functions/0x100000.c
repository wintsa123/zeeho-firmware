// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: mmc_set_data_timeout
// address: 0x100000
// body: available
// range: 0x100000-0x1000c3 inclusive
// range: 0x1000c8-0x1000e3 inclusive
// range: 0x1000e8-0x10016b inclusive
// range: 0x100170-0x100187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_set_data_timeout(uint *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  _mcount();
  if ((int)param_2[0x58] == 2) {
    *param_1 = 1000000000;
    param_1[1] = 0;
    return;
  }
  uVar1 = param_1[5];
  iVar4 = 100;
  if ((int)param_2[0x58] != 1) {
    iVar4 = 10;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    iVar4 = iVar4 << (ulong)(*(uint *)((long)param_2 + 0x374) & 0x1f);
  }
  uVar5 = iVar4 * *(int *)((long)param_2 + 0x36c);
  *param_1 = uVar5;
  uVar2 = *(ushort *)(param_2 + 0x6d);
  param_1[1] = (uint)uVar2 * iVar4;
  if ((int)param_2[0x58] == 1) {
    uVar5 = uVar5 / 1000;
    if (*(uint *)(*param_2 + 0x340) != 0) {
      uVar3 = 0;
      uVar6 = *(uint *)(*param_2 + 0x340) / 1000;
      if (uVar6 != 0) {
        uVar3 = ((uint)uVar2 * iVar4 * 1000) / uVar6;
      }
      uVar5 = uVar5 + uVar3;
    }
    uVar3 = 3000000;
    if ((uVar1 & 0x100) == 0) {
      uVar3 = 100000;
    }
    if ((uVar3 < uVar5) || ((*(uint *)((long)param_2 + 0x2c4) >> 2 & 1) != 0)) {
      *param_1 = uVar3 * 1000;
      param_1[1] = 0;
    }
    if (uVar5 == 0) {
      *param_1 = uVar3 * 1000;
    }
  }
  if (((*(uint *)(param_2 + 0x59) >> 9 & 1) != 0) && ((uVar1 >> 9 & 1) != 0)) {
    *param_1 = 600000000;
    param_1[1] = 0;
  }
  if ((*(uint *)(*param_2 + 0x314) >> 4 & 1) != 0) {
    if ((uVar1 & 0x100) == 0) {
      if (*param_1 < 100000000) {
        *param_1 = 100000000;
      }
    }
    else if (*param_1 < 1000000000) {
      *param_1 = 1000000000;
    }
  }
  return;
}

