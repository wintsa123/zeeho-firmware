// 功能：功能未能确认；可见对 nl_dump、idiagnl_state2str 的调用。
// rea decompile_all
// name: FUN_0010433c
// address: 0x10433c
// body: available
// range: 0x10433c-0x104937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010433c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_40 [64];
  
  FUN_00104168();
  nl_dump(param_2,"tcp info:  [\n");
  uVar1 = idiagnl_state2str(*(undefined1 *)(param_1 + 0x88),auStack_40,0x40);
  nl_dump(param_2,"\tsocket state: %s\n",uVar1);
  uVar1 = idiagnl_tcpstate2str(*(undefined1 *)(param_1 + 0x89),auStack_40,0x40);
  nl_dump(param_2,"\ttcp state: %s\n",uVar1);
  nl_dump(param_2,"\tretransmits: %d\n",*(undefined1 *)(param_1 + 0x8a));
  nl_dump(param_2,"\tprobes: %d\n",*(undefined1 *)(param_1 + 0x8b));
  nl_dump(param_2,"\tbackoff: %d\n",*(undefined1 *)(param_1 + 0x8c));
  uVar1 = idiagnl_tcpopts2str(*(undefined1 *)(param_1 + 0x8d),auStack_40,0x40);
  nl_dump(param_2,"\toptions: %s\n",uVar1);
  nl_dump(param_2,"\tsnd_wscale: %d\n",*(byte *)(param_1 + 0x8e) & 0xf);
  nl_dump(param_2,"\trcv_wscale: %d\n",*(byte *)(param_1 + 0x8e) >> 4);
  nl_dump(param_2,"\trto: %d\n",*(undefined4 *)(param_1 + 0x90));
  nl_dump(param_2,"\tato: %d\n",*(undefined4 *)(param_1 + 0x94));
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0x98),auStack_40,0x40);
  nl_dump(param_2,"\tsnd_mss: %s\n",uVar1);
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0x9c),auStack_40,0x40);
  nl_dump(param_2,"\trcv_mss: %s\n",uVar1);
  nl_dump(param_2,"\tunacked: %d\n",*(undefined4 *)(param_1 + 0xa0));
  nl_dump(param_2,"\tsacked: %d\n",*(undefined4 *)(param_1 + 0xa4));
  nl_dump(param_2,"\tlost: %d\n",*(undefined4 *)(param_1 + 0xa8));
  nl_dump(param_2,"\tretransmit segments: %d\n",*(undefined4 *)(param_1 + 0xac));
  nl_dump(param_2,"\tfackets: %d\n",*(undefined4 *)(param_1 + 0xb0));
  uVar1 = nl_msec2str(*(undefined4 *)(param_1 + 0xb4),auStack_40,0x40);
  nl_dump(param_2,"\tlast data sent: %s\n",uVar1);
  uVar1 = nl_msec2str(*(undefined4 *)(param_1 + 0xb8),auStack_40,0x40);
  nl_dump(param_2,"\tlast ack sent: %s\n",uVar1);
  uVar1 = nl_msec2str(*(undefined4 *)(param_1 + 0xbc),auStack_40,0x40);
  nl_dump(param_2,"\tlast data recv: %s\n",uVar1);
  uVar1 = nl_msec2str(*(undefined4 *)(param_1 + 0xc0),auStack_40,0x40);
  nl_dump(param_2,"\tlast ack recv: %s\n",uVar1);
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xc4),auStack_40,0x40);
  nl_dump(param_2,"\tpath mtu: %s\n",uVar1);
  nl_dump(param_2,"\trcv ss threshold: %d\n",*(undefined4 *)(param_1 + 200));
  nl_dump(param_2,"\tsmoothed round trip time: %d\n",*(undefined4 *)(param_1 + 0xcc));
  nl_dump(param_2,"\tround trip time variation: %d\n",*(undefined4 *)(param_1 + 0xd0));
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xd4),auStack_40,0x40);
  nl_dump(param_2,"\tsnd ss threshold: %s\n",uVar1);
  nl_dump(param_2,"\tsend congestion window: %d\n",*(undefined4 *)(param_1 + 0xd8));
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xdc),auStack_40,0x40);
  nl_dump(param_2,"\tadvertised mss: %s\n",uVar1);
  nl_dump(param_2,"\treordering: %d\n",*(undefined4 *)(param_1 + 0xe0));
  nl_dump(param_2,"\trcv rround trip time: %d\n",*(undefined4 *)(param_1 + 0xe4));
  uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xe8),auStack_40,0x40);
  nl_dump(param_2,"\treceive queue space: %s\n",uVar1);
  nl_dump(param_2,"\ttotal retransmits: %d\n",*(undefined4 *)(param_1 + 0xec));
  nl_dump(param_2,&DAT_00105c4c);
  if (*(long *)(param_1 + 0x78) != 0) {
    nl_dump(param_2,"meminfo:  [\n");
    uVar1 = nl_size2str(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x38),auStack_40,0x40);
    nl_dump(param_2,"\trmem: %s\n",uVar1);
    uVar1 = nl_size2str(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x3c),auStack_40,0x40);
    nl_dump(param_2,"\twmem: %s\n",uVar1);
    uVar1 = nl_size2str(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x40),auStack_40,0x40);
    nl_dump(param_2,"\tfmem: %s\n",uVar1);
    uVar1 = nl_size2str(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x44),auStack_40,0x40);
    nl_dump(param_2,"\ttmem: %s\n",uVar1);
    nl_dump(param_2,&DAT_00105c4c);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    nl_dump(param_2,"vegasinfo:  [\n");
    nl_dump(param_2,"\tvegas enabled: %d\n",*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x38));
    if (*(int *)(*(long *)(param_1 + 0x80) + 0x38) != 0) {
      nl_dump(param_2,"\trtt cnt: %d",*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x3c));
      nl_dump(param_2,"\trtt (propagation delay): %d",
              *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x40));
      nl_dump(param_2,"\tmin rtt: %d",*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x44));
    }
    nl_dump(param_2,&DAT_00105c4c);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x13 & 1) != 0) {
    nl_dump(param_2,"skmeminfo:  [\n");
    nl_dump(param_2,"\trmem alloc: %d\n",*(undefined4 *)(param_1 + 0xf0));
    uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xf4),auStack_40,0x40);
    nl_dump(param_2,"\trcv buf: %s\n",uVar1);
    nl_dump(param_2,"\twmem alloc: %d\n",*(undefined4 *)(param_1 + 0xf8));
    uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0xfc),auStack_40,0x40);
    nl_dump(param_2,"\tsnd buf: %s\n",uVar1);
    nl_dump(param_2,"\tfwd alloc: %d\n",*(undefined4 *)(param_1 + 0x100));
    uVar1 = nl_size2str(*(undefined4 *)(param_1 + 0x104),auStack_40,0x40);
    nl_dump(param_2,"\twmem queued: %s\n",uVar1);
    nl_dump(param_2,"\topt mem: %d\n",*(undefined4 *)(param_1 + 0x108));
    nl_dump(param_2,"\tbacklog: %d\n",*(undefined4 *)(param_1 + 0x10c));
    nl_dump(param_2,&DAT_00105d60);
  }
  return;
}

