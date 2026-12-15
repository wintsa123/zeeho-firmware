// 功能：功能未能确认；可见对 read_metadata_buff、process_metadata 的调用。
// rea decompile_all
// name: unpack_init
// address: 0x102a20
// body: available
// range: 0x102a20-0x102b1b inclusive
// range: 0x102b20-0x102b33 inclusive
// range: 0x102b38-0x102b93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 unpack_init(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_18 [16];
  char local_8;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x30) != -1)) {
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0x30);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  memset((void *)(param_1 + 0xdc),0,0x480);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  do {
    iVar1 = read_metadata_buff(param_1,auStack_18);
    if (iVar1 == 0) break;
    uVar2 = process_metadata(param_1,auStack_18);
    if ((int)uVar2 == 0) {
      ((char *)(param_1 + 0x970))[0] = '!';
      ((char *)(param_1 + 0x970))[1] = '\0';
      builtin_strncpy((char *)(param_1 + 0x960),"invalid ",8);
      builtin_strncpy((char *)(param_1 + 0x968),"metadata",8);
      return uVar2;
    }
  } while (local_8 != '\n');
  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(long *)(param_1 + 0x50) == 0) {
      builtin_strncpy((char *)(param_1 + 0x960),"invalid ",8);
      builtin_strncpy((char *)(param_1 + 0x968),"WavPack ",8);
      builtin_strncpy((char *)(param_1 + 0x96e),"k file!",8);
      return 0;
    }
    if (((*(uint *)(param_1 + 0x38) >> 8 & 1) != 0) && (*(char *)(param_1 + 0xd4) != '\0')) {
      *(undefined4 *)(param_1 + 0x9d0) = 1;
    }
    if (((*(uint *)(param_1 + 0x38) >> 7 & 1) != 0) && ((*(byte *)(param_1 + 0xd8) & 0x2e) != 0)) {
      *(undefined4 *)(param_1 + 0x9d0) = 1;
      return 1;
    }
  }
  return 1;
}

