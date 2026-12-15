// 功能：功能未能确认；函数体调用了 FUN_00124c4c、FUN_00152578。
// rea decompile_all
// name: FUN_001543ac
// address: 0x1543ac
// body: available
// range: 0x1543ac-0x1544f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001543ac(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_00124c4c(param_1,0,0);
  uVar4 = (int)*(ulong *)(param_1 + 0x20) * 0x40;
  iVar2 = (int)(*(ulong *)(param_1 + 0x20) >> 0x1a);
  uVar3 = param_1[0x24];
  uVar1 = uVar3 + uVar4;
  if (uVar1 < uVar4) {
    iVar2 = iVar2 + 1;
  }
  param_1[0x24] = uVar3 + 1;
  uVar4 = (uint)(CONCAT44(iVar2,uVar1) >> 0x1d);
  *(undefined1 *)((long)param_1 + (long)(int)uVar3) = 0x80;
  if ((int)uVar3 < 0x38) {
    while (uVar3 = param_1[0x24], (int)uVar3 < 0x38) {
      param_1[0x24] = uVar3 + 1;
      *(undefined1 *)((long)param_1 + (long)(int)uVar3) = 0;
    }
  }
  else {
    while (uVar3 = param_1[0x24], (int)uVar3 < 0x40) {
      param_1[0x24] = uVar3 + 1;
      *(undefined1 *)((long)param_1 + (long)(int)uVar3) = 0;
    }
    FUN_00124c4c(param_1,0,0);
    param_1[0] = 0;
    param_1[1] = 0;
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
  }
  uVar3 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar1 = (uVar1 * 8 & 0xff00ff00) >> 8 | (uVar1 * 8 & 0xff00ff) << 8;
  param_1[0xe] = uVar3 >> 0x10 | uVar3 << 0x10;
  param_1[0xf] = uVar1 >> 0x10 | uVar1 << 0x10;
  FUN_00152578(param_1,param_1,1);
  FUN_0010e718();
  uVar1 = (param_1[0x2a] & 0xff00ff00) >> 8 | (param_1[0x2a] & 0xff00ff) << 8;
  *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x2b] & 0xff00ff00) >> 8 | (param_1[0x2b] & 0xff00ff) << 8;
  param_1[1] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x2c] & 0xff00ff00) >> 8 | (param_1[0x2c] & 0xff00ff) << 8;
  param_1[2] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x2d] & 0xff00ff00) >> 8 | (param_1[0x2d] & 0xff00ff) << 8;
  param_1[3] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x2e] & 0xff00ff00) >> 8 | (param_1[0x2e] & 0xff00ff) << 8;
  param_1[4] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x2f] & 0xff00ff00) >> 8 | (param_1[0x2f] & 0xff00ff) << 8;
  param_1[5] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x30] & 0xff00ff00) >> 8 | (param_1[0x30] & 0xff00ff) << 8;
  param_1[6] = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (param_1[0x31] & 0xff00ff00) >> 8 | (param_1[0x31] & 0xff00ff) << 8;
  param_1[7] = uVar1 >> 0x10 | uVar1 << 0x10;
  return;
}

