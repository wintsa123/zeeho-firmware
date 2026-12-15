// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0012d0b4
// address: 0x12d0b4
// body: available
// range: 0x12d0b4-0x12d1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d0b4(long param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(code **)(param_1 + 0x438) != (code *)0x0) {
    (**(code **)(param_1 + 0x438))();
  }
  if ((*(byte *)(param_1 + 0x424) >> 1 & 1) == 0) {
    pcVar4 = *(code **)(param_1 + 0x428);
    uVar3 = 0;
    for (; param_3 != 0; param_3 = param_3 + -1) {
      lVar1 = *(long *)(param_1 + 0x228) + 1;
      *(long *)(param_1 + 0x228) = lVar1;
      uVar2 = (uint)lVar1;
      uVar2 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      FUN_0012cbbc(param_1 + 0x1f0,
                   param_1 + (long)(int)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) * 0x10 + 0xe0);
      FUN_0012cbe0(&local_10,param_1 + 0x1f0,param_2);
      uVar3 = (*pcVar4)(param_1 + 0x240,&local_10,&local_10);
      uVar3 = uVar3 & 0xffffffff;
      param_2 = param_2 + 0x10;
      FUN_0012cbbc(param_1 + 0x200,&local_10);
    }
    local_10 = 0;
    local_8 = 0;
    if ((int)uVar3 != 0) {
      FUN_0010e718((int)uVar3 + 0x20);
    }
  }
  else {
    FUN_0012f5ec(param_1,param_2,param_3);
  }
  return 0;
}

