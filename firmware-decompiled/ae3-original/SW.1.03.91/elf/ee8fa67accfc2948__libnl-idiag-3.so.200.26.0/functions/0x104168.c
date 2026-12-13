// 功能：功能未能确认；可见对 nl_af2str、nl_dump 的调用。
// rea decompile_all
// name: FUN_00104168
// address: 0x104168
// body: available
// range: 0x104168-0x10433b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104168(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  uVar1 = nl_af2str(*(undefined1 *)(param_1 + 0x38),auStack_80,0x40);
  nl_dump(param_2,"\nfamily: %s\n",uVar1);
  uVar1 = idiagnl_state2str(*(undefined1 *)(param_1 + 0x39),auStack_80,0x40);
  nl_dump(param_2,"state: %s\n",uVar1);
  uVar1 = idiagnl_timer2str(*(undefined1 *)(param_1 + 0x3a),auStack_80,0x40);
  uVar2 = nl_msec2str(*(undefined4 *)(param_1 + 0x54),auStack_40,0x40);
  nl_dump(param_2,"timer (%s, %s, retransmits: %d)\n",uVar1,uVar2,*(undefined1 *)(param_1 + 0x3b));
  uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x40),auStack_80,0x40);
  nl_dump(param_2,"source: %s:%d\n",uVar1,
          *(ushort *)(param_1 + 0x3c) >> 8 | *(ushort *)(param_1 + 0x3c) << 8);
  uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x48),auStack_80,0x40);
  nl_dump(param_2,"destination: %s:%d\n",uVar1,
          *(ushort *)(param_1 + 0x3e) >> 8 | *(ushort *)(param_1 + 0x3e) << 8);
  nl_dump(param_2,"ifindex: %d\n",*(undefined4 *)(param_1 + 0x50));
  nl_dump(param_2,"rqueue: %-6d wqueue: %-6d\n",*(undefined4 *)(param_1 + 0x58),
          *(undefined4 *)(param_1 + 0x5c));
  nl_dump(param_2,"uid %d\n",*(undefined4 *)(param_1 + 0x60));
  nl_dump(param_2,"inode %d\n",*(undefined4 *)(param_1 + 100));
  if (*(char *)(param_1 + 0x6a) != '\0') {
    uVar1 = idiagnl_shutdown2str(*(char *)(param_1 + 0x6a),auStack_80,0x40);
    nl_dump(param_2,"socket shutdown: %s\n",uVar1);
  }
  nl_dump(param_2,"tos: 0x%x\n",*(undefined1 *)(param_1 + 0x68));
  nl_dump(param_2,"traffic class: %d\n",*(undefined1 *)(param_1 + 0x69));
  puVar3 = *(undefined **)(param_1 + 0x70);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_00105d63;
  }
  nl_dump(param_2,"congestion algorithm: %s\n",puVar3);
  return;
}

