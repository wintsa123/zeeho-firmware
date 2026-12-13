// 功能：功能未能确认；可见对 nl_msec2str、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_0013b7a0
// address: 0x13b7a0
// body: available
// range: 0x13b7a0-0x13b973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013b7a0(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  FUN_0013b680();
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    uVar4 = *(undefined2 *)(param_1 + 0x70);
    uVar5 = *(undefined2 *)(param_1 + 0x72);
    uVar6 = nl_msec2str(*(undefined4 *)(param_1 + 0x78),auStack_60,0x20);
    nl_dump_line(param_2,"    key-len %u entry-size %u last-flush %s\n",uVar4,uVar5,uVar6);
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    uVar3 = *(undefined4 *)(param_1 + 100);
    uVar6 = nl_msec2str(*(undefined8 *)(param_1 + 0x68),auStack_60,0x20);
    nl_dump_line(param_2,"    gc threshold %u/%u/%u interval %s chain-position %u\n",uVar1,uVar2,
                 uVar3,uVar6,*(undefined4 *)(param_1 + 0x88));
    uVar2 = *(undefined4 *)(param_1 + 0x84);
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    uVar6 = nl_msec2str(*(undefined4 *)(param_1 + 0x7c),auStack_60,0x20);
    nl_dump_line(param_2,"    hash-rand 0x%08X/0x%08X last-rand %s\n",uVar1,uVar2,uVar6);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 7 & 1) != 0) {
    nl_dump_line(param_2,"    refcnt %u pending-queue-limit %u proxy-delayed-queue-limit %u\n",
                 *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
                 *(undefined4 *)(param_1 + 0xe8));
    nl_dump_line(param_2,
                 "    num-userspace-probes %u num-unicast-probes %u num-multicast-probes %u\n",
                 *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                 *(undefined4 *)(param_1 + 0xa4));
    uVar6 = nl_msec2str(*(undefined8 *)(param_1 + 0xd8),auStack_60,0x20);
    uVar7 = nl_msec2str(*(undefined8 *)(param_1 + 0xa8),auStack_40,0x20);
    uVar8 = nl_msec2str(*(undefined8 *)(param_1 + 0xc0),auStack_20,0x20);
    nl_dump_line(param_2,"    min-age %s base-reachable-time %s stale-check-interval %s\n",uVar6,
                 uVar7,uVar8);
    uVar6 = nl_msec2str(*(undefined8 *)(param_1 + 200),auStack_60,0x20);
    uVar7 = nl_msec2str(*(undefined8 *)(param_1 + 0xd0),auStack_40,0x20);
    uVar8 = nl_msec2str(*(undefined8 *)(param_1 + 0xe0),auStack_20,0x20);
    nl_dump_line(param_2,"    initial-probe-delay %s answer-delay %s proxy-answer-delay %s\n",uVar6,
                 uVar7,uVar8);
  }
  return;
}

