// 功能：功能未能确认；检查条件 param_1[0x1c] == 0xffffffff。
// rea decompile_all
// name: FUN_004305f8
// address: 0x4305f8
// body: available
// range: 0x4305f8-0x430747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004305f8(uint *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  
  if (param_1[0x1c] == 0xffffffff) {
    return -1;
  }
  iVar3 = 0;
  if ((*param_1 & 0x808) == 0x800) {
    if ((int)param_1[0x30] < 1) {
      iVar3 = FUN_004305c0(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8));
    }
    else {
      lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
      iVar3 = FUN_0042d998(param_1,lVar1,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar1 >> 2);
    }
  }
  iVar2 = 0;
  FUN_004329b0(param_1);
  if ((param_1[0x1d] >> 5 & 1) == 0) {
    iVar2 = (**(code **)(*(long *)(param_1 + 0x36) + 0x88))(param_1);
  }
  if (0 < (int)param_1[0x30]) {
    if (*(long *)(*(long *)(param_1 + 0x28) + 0x40) != 0) {
      FUN_0042c3c0(param_1);
    }
    FUN_0042bdf8(param_1,0,0,0);
    puVar4 = *(undefined8 **)(param_1 + 0x28);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
  }
  FUN_004319c8(param_1,0,0,0);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_004313b8(param_1);
  param_1[0x1c] = 0xffffffff;
  *param_1 = 0xfbad240c;
  if (iVar2 == 0) {
    iVar2 = iVar3;
  }
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  return iVar2;
}

