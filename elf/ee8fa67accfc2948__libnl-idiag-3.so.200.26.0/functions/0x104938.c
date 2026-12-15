// 功能：功能未能确认；可见对 nl_af2str、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_00104938
// address: 0x104938
// body: available
// range: 0x104938-0x104a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104938(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  uVar1 = nl_af2str(*(undefined1 *)(param_1 + 0x38),&local_40,0x40);
  nl_dump_line(param_2,"family: %s ",uVar1);
  uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x40),&local_40,0x40);
  nl_dump(param_2,"src: %s:%d ",uVar1,
          *(ushort *)(param_1 + 0x3c) >> 8 | *(ushort *)(param_1 + 0x3c) << 8);
  uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x48),&local_40,0x40);
  nl_dump(param_2,"dst: %s:%d ",uVar1,
          *(ushort *)(param_1 + 0x3e) >> 8 | *(ushort *)(param_1 + 0x3e) << 8);
  nl_dump(param_2,"iif: %d ",*(undefined4 *)(param_1 + 0x50));
  nl_dump(param_2,&DAT_00105d62);
  return;
}

