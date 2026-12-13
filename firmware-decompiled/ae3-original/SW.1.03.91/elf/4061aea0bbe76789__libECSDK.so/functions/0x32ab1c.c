// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0032ab1c
// address: 0x32ab1c
// body: available
// range: 0x32ab1c-0x32ab1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0032ab1c(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  
  iVar1 = FUN_00348030(param_1[0x91]);
  if (iVar1 == 0) {
    uVar2 = 0;
    *(byte *)(param_1 + 0x92) = *(byte *)(param_1 + 0x92) | 1;
    if (param_2 != (undefined8 *)0x0) goto LAB_0032ab78;
  }
  else {
    if (param_2 == (undefined8 *)0x0) {
      uVar2 = 0;
      *(byte *)(param_1 + 0x92) = *(byte *)(param_1 + 0x92) | 1;
      lVar4 = param_1[0x8f];
      goto joined_r0x0032abe8;
    }
    lVar4 = param_1[0x91];
    uVar2 = FUN_00346f60(param_1,*(undefined4 *)(lVar4 + 0x48),*(undefined8 *)(lVar4 + 0x50));
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(byte *)(param_1 + 0x92) = *(byte *)(param_1 + 0x92) | 1;
LAB_0032ab78:
    *param_2 = param_1[0x8f];
  }
  lVar4 = param_1[0x8f];
joined_r0x0032abe8:
  if (lVar4 == 0) {
    if ((*(byte *)((long)param_1 + 0x38c) >> 6 & 1) == 0) {
      pcVar3 = "host";
      uVar2 = 6;
    }
    else {
      uVar2 = 5;
      pcVar3 = "proxy";
    }
    FUN_0033cde0(*param_1,"Could not resolve %s: %s",pcVar3,param_1[0x8d]);
  }
  FUN_0032a920(param_1 + 0x8d,param_1 + 0x91);
  if (param_1[0x8f] == 0) {
    FUN_00323bb0(param_1,1);
  }
  return uVar2;
}

