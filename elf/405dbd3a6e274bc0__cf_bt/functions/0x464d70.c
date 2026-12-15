// 功能：功能未能确认；记录 BtCommandExecutorGoc 日志“is_phone_device”。
// rea decompile_all
// name: FUN_00464d70
// address: 0x464d70
// body: available
// range: 0x464d70-0x464e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00464d70(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  undefined *local_8;
  
  local_8 = &DAT_004be210;
  local_18 = FUN_0047b3c0(&DAT_004be210);
  local_20 = FUN_0047b3e4(local_8);
  while( true ) {
    cVar1 = FUN_0047b40c(&local_18,&local_20);
    if (cVar1 == '\0') {
      return 0;
    }
    local_10 = (void *)FUN_0047b478(&local_18);
    iVar2 = memcmp(local_10,param_1,6);
    if ((iVar2 == 0) && (*(char *)((long)local_10 + 0x101) == '\0')) break;
    FUN_0047b450(&local_18);
  }
  _mmi_vlog(6,"BtCommandExecutorGoc",0xe2,"is_phone_device");
  return 1;
}

