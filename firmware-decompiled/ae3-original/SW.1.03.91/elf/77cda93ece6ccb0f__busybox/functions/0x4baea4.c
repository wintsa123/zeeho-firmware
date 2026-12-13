// 功能：功能未能确认；函数体调用了 FUN_004ba6dc、FUN_00401240。
// rea decompile_all
// name: FUN_004baea4
// address: 0x4baea4
// body: available
// range: 0x4baea4-0x4baffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004baea4(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  long local_30;
  long local_28;
  int local_14;
  undefined4 local_8;
  undefined4 local_4;
  
  local_28 = 0;
  local_30 = *(long *)(param_1 + 8);
  if ((*(uint *)(param_1 + 0x14) >> 1 & 1) == 0) {
    local_28 = FUN_004ba6dc(local_30,1);
    if (local_28 != 0) {
      local_30 = local_28;
    }
  }
  local_14 = FUN_00401240(local_30);
  FUN_004024f0(*(undefined4 *)(param_1 + 0x10));
  FUN_004a5ba4(&local_8);
  FUN_004a5bec(local_8,*(undefined4 *)(param_1 + 0x10));
  FUN_004a52b8(local_4);
  while (iVar2 = FUN_00402490(local_4,local_30,(long)local_14), 0 < iVar2) {
    local_14 = local_14 - iVar2;
    if (local_14 == 0) {
      FUN_004024f0(local_4);
      FUN_00437fd0(local_28);
      return;
    }
    local_30 = local_30 + iVar2;
  }
  FUN_004a52f4(local_4);
  iVar2 = FUN_004022a0();
  uVar1 = iVar2 == 0;
  if (iVar2 < 0) {
    FUN_004a4d8c("vfork");
  }
  if ((bool)uVar1) {
    DAT_00529360 = FUN_004b4c84;
    iVar2 = FUN_004a63dc();
    if (iVar2 == 0) goto LAB_004bafac;
    do {
      FUN_004458b8(0);
LAB_004bafac:
      FUN_004024f0(*(undefined4 *)(param_1 + 0x10));
      FUN_004a6848(local_4,local_30,(long)local_14);
    } while( true );
  }
  DAT_00529360 = (code *)0x4ba060;
  FUN_004024f0(local_4);
  FUN_00437fd0(local_28);
  FUN_00445218(0);
  return;
}

