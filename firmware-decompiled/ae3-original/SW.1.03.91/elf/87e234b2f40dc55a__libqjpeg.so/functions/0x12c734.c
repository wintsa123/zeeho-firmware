// 功能：功能未能确认；可见对 getenv、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_0012c734
// address: 0x12c734
// body: available
// range: 0x12c734-0x12c8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c87c) */

void FUN_0012c734(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long local_8;
  
  param_1[1] = 0;
  local_8 = FUN_0012ea18();
  puVar2 = (undefined8 *)FUN_0012e9c8(param_1,0xa8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_0012ea20(param_1);
    puVar3 = (undefined8 *)*param_1;
    puVar3[5] = 0x38;
    (*(code *)*puVar3)(param_1);
  }
  *puVar2 = FUN_0012b94c;
  puVar2[1] = FUN_0012bf50;
  puVar2[2] = FUN_0012c110;
  puVar2[3] = FUN_0012c038;
  puVar2[4] = FUN_0012bb64;
  puVar2[5] = FUN_0012bacc;
  puVar2[6] = FUN_0012c214;
  puVar2[7] = FUN_0012c444;
  puVar2[8] = FUN_0012bd78;
  puVar2[9] = FUN_0012bbfc;
  puVar2[10] = FUN_0012bd30;
  puVar2[0xc] = 1000000000;
  puVar2[0xb] = local_8;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0xa8;
  param_1[1] = (long)puVar2;
  pcVar4 = getenv("JPEGMEM");
  if ((pcVar4 != (char *)0x0) && (iVar1 = __isoc99_sscanf(pcVar4,"%ld%c",&local_8), 0 < iVar1)) {
    puVar2[0xb] = local_8 * 1000;
  }
  return;
}

