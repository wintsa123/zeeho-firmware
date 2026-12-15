// 功能：功能未能确认；可见对 nl_cancel_down_bits、nl_dump 的调用。
// rea decompile_all
// name: FUN_0013eb40
// address: 0x13eb40
// body: available
// range: 0x13eb40-0x13ec8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013eb40(undefined8 param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  if (param_2 == 0) {
    return;
  }
  nl_cancel_down_bits(*(int *)(param_2 + 0x28) << 3,&local_28);
  nl_dump(param_3,"avgpkt %u mpu %u cell %u allot %u weight %.0f%s\n",
          *(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x1a),
          1 << (ulong)(*(byte *)(param_2 + 0x14) & 0x1f),*(undefined4 *)(param_2 + 0x24),local_28);
  bVar1 = *(byte *)(param_2 + 2);
  uVar2 = nl_ticks2us(*(uint *)(param_2 + 8) >> (ulong)(bVar1 & 0x1f));
  uVar3 = nl_ticks2us(*(uint *)(param_2 + 4) >> (ulong)(bVar1 & 0x1f));
  uVar4 = nl_ticks2us(*(uint *)(param_2 + 0xc) >> (ulong)(bVar1 & 0x1f));
  nl_dump_line(param_3,"  minidle %uus maxidle %uus offtime %uus level %u ewma_log %u\n",uVar2,uVar3
               ,uVar4,*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 2));
  uVar2 = nl_ticks2us(*(undefined4 *)(param_2 + 0x30));
  uVar5 = nl_ovl_strategy2str(*(undefined1 *)(param_2 + 0x2c),auStack_20,0x20);
  nl_dump_line(param_3,"  penalty %uus strategy %s ",uVar2,uVar5);
  uVar5 = rtnl_tc_handle2str(*(undefined4 *)(param_2 + 0x34),auStack_20,0x20);
  nl_dump(param_3,"split %s defmap 0x%08x ",uVar5,*(undefined4 *)(param_2 + 0x38));
  uVar5 = nl_police2str(*(undefined1 *)(param_2 + 0x40),auStack_20,0x20);
  nl_dump(param_3,"police %s",uVar5);
  return;
}

