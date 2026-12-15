// 功能：功能未能确认；函数体调用了 FUN_0036e4fc、FUN_0036e520。
// rea decompile_all
// name: FUN_0036ffb0
// address: 0x36ffb0
// body: available
// range: 0x36ffb0-0x3700a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036ffb0(long *param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  undefined4 local_38;
  byte local_34;
  uint local_30;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  pbVar2 = (byte *)*param_1;
  lVar3 = param_1[1];
  *pbVar2 = *pbVar2 | 1;
  uVar1 = *(uint *)(pbVar2 + 8);
  if (*(uint *)(pbVar2 + 8) < param_2) {
    uVar1 = param_2;
  }
  *(uint *)(pbVar2 + 8) = uVar1;
  lVar5 = lVar3;
  if (*(uint *)(pbVar2 + 4) < param_2) {
    FUN_0036e4fc(&local_38,6,0);
  }
  else {
    do {
      lVar5 = *(long *)(*(long *)(lVar5 + 0x18) + 0x18);
      if (lVar5 == 0) {
        local_38 = 5;
        local_34 = local_34 & 0xfc;
        local_18 = 0;
        local_14 = 1;
        uStack_10 = 1;
        local_30 = param_2;
        goto LAB_00370010;
      }
      piVar4 = (int *)FUN_0036e520(lVar5);
    } while (((*piVar4 != 7) || ((*(byte *)(piVar4 + 1) & 1) == 0)) || (piVar4[4] != param_2));
    FUN_0036e4fc(&local_38,6,0);
  }
LAB_00370010:
  FUN_0036ff60(lVar3,&local_38);
  return;
}

