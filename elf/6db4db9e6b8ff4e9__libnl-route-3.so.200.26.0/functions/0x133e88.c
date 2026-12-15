// 功能：功能未能确认；可见对 nl_dump、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_00133e88
// address: 0x133e88
// body: available
// range: 0x133e88-0x133fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133e88(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 local_8;
  
  puVar3 = *(undefined8 **)(param_1 + 0x4a0);
  puVar1 = (undefined8 *)*puVar3;
  puVar2 = (undefined8 *)*puVar1;
  while (puVar1 != puVar3) {
    if ((*(uint *)((long)puVar1 + 0x14) & 1) != 0) {
      nl_dump(param_2,"    VF %lu Stats:\n",*(undefined4 *)(puVar1 + 3));
      nl_dump_line(param_2,"\tRX:    %-14s %-10s   %-10s %-10s\n","bytes","packets","multicast",
                   "broadcast");
      dVar4 = (double)nl_cancel_down_bytes(puVar1[0xd],&local_8);
      nl_dump_line((double)(float)dVar4,param_2,"\t%10.2f %3s   %10lu   %10lu %10lu\n",local_8,
                   puVar1[0xb],puVar1[0x10],puVar1[0xf]);
      nl_dump_line(param_2,"\tTX:    %-14s %-10s\n","bytes","packets");
      dVar4 = (double)nl_cancel_down_bytes(puVar1[0xe],&local_8);
      nl_dump_line((double)(float)dVar4,param_2,"\t%10.2f %3s   %10lu\n",local_8,puVar1[0xc]);
    }
    puVar1 = puVar2;
    puVar2 = (undefined8 *)*puVar2;
  }
  nl_dump(param_2,"\n");
  return;
}

