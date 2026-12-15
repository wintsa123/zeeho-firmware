// 功能：功能未能确认；可见对 rtnl_link_can_ctrlmode2str、nl_dump 的调用。
// rea decompile_all
// name: FUN_00129ee8
// address: 0x129ee8
// body: available
// range: 0x129ee8-0x12a11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129ee8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_40 [64];
  
  puVar2 = *(undefined4 **)(param_1 + 0x440);
  rtnl_link_can_ctrlmode2str(puVar2[4],auStack_40,0x40);
  uVar1 = FUN_00128f04(*puVar2);
  nl_dump(param_2,"    bitrate %d %s <%s>",puVar2[5],uVar1,auStack_40);
  if ((((uint)puVar2[0x1b] >> 6 & 1) != 0) && (puVar2[1] != 0)) {
    nl_dump_line(param_2,"    restarting\n");
  }
  if (((uint)puVar2[0x1b] >> 5 & 1) != 0) {
    nl_dump_line(param_2,"    restart interval %d ms\n",puVar2[2]);
  }
  if ((puVar2[0x1b] & 1) != 0) {
    nl_dump_line((double)((float)(uint)puVar2[6] / 10.0),param_2,"    sample point %f %%\n");
    nl_dump_line(param_2,"    time quanta %d ns\n",puVar2[7]);
    nl_dump_line(param_2,"    propagation segment %d tq\n",puVar2[8]);
    nl_dump_line(param_2,"    phase buffer segment1 %d tq\n",puVar2[9]);
    nl_dump_line(param_2,"    phase buffer segment2 %d tq\n",puVar2[10]);
    nl_dump_line(param_2,"    synchronisation jump width %d tq\n",puVar2[0xb]);
    nl_dump_line(param_2,"    bitrate prescaler %d\n",puVar2[0xc]);
  }
  if (((uint)puVar2[0x1b] >> 1 & 1) != 0) {
    nl_dump_line(param_2,"    minimum tsig1 %d tq\n",puVar2[0x11]);
    nl_dump_line(param_2,"    maximum tsig1 %d tq\n",puVar2[0x12]);
    nl_dump_line(param_2,"    minimum tsig2 %d tq\n",puVar2[0x13]);
    nl_dump_line(param_2,"    maximum tsig2 %d tq\n",puVar2[0x14]);
    nl_dump_line(param_2,"    maximum sjw %d tq\n",puVar2[0x15]);
    nl_dump_line(param_2,"    minimum brp %d\n",puVar2[0x16]);
    nl_dump_line(param_2,"    maximum brp %d\n",puVar2[0x17]);
    nl_dump_line(param_2,"    brp increment %d\n",puVar2[0x18]);
  }
  if (((uint)puVar2[0x1b] >> 2 & 1) != 0) {
    nl_dump_line(param_2,"    base freq %d Hz\n",puVar2[0x19]);
  }
  if (((uint)puVar2[0x1b] >> 7 & 1) != 0) {
    nl_dump_line(param_2,"    bus error RX %d\n",*(undefined2 *)((long)puVar2 + 0x6a));
    nl_dump_line(param_2,"    bus error TX %d\n",*(undefined2 *)(puVar2 + 0x1a));
  }
  return;
}

