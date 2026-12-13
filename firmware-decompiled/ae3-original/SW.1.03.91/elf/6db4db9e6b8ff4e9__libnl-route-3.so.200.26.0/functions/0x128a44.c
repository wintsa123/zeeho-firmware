// 功能：功能未能确认；可见对 nl_dump_line、nl_dump 的调用。
// rea decompile_all
// name: FUN_00128a44
// address: 0x128a44
// body: available
// range: 0x128a44-0x128cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128a44(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 auStack_40 [64];
  
  FUN_00128768();
  nl_dump_line(param_2,"    mtu %u ",*(undefined4 *)(param_1 + 0x5c));
  nl_dump(param_2,"txqlen %u weight %u ",*(undefined4 *)(param_1 + 0x68),
          *(undefined4 *)(param_1 + 0x6c));
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    nl_dump(param_2,"qdisc %s ",param_1 + 0x88);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) && (*(short *)(param_1 + 0xc0) != 0))
  {
    nl_dump(param_2,"irq %u ");
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
    nl_dump(param_2,"index %u ",*(undefined4 *)(param_1 + 0x50));
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x15 & 1) != 0) && (*(int *)(param_1 + 0x450) != 0)
     ) {
    nl_dump(param_2,"promisc-mode (%u users) ");
  }
  nl_dump(param_2,"\n");
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x13 & 1) != 0) {
    nl_dump_line(param_2,"    alias %s\n",*(undefined8 *)(param_1 + 0x448));
  }
  nl_dump_line(param_2,&DAT_0014e986);
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x16 & 1) != 0) {
    nl_dump(param_2,"txq %u ",*(undefined4 *)(param_1 + 0x454));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x17 & 1) != 0) {
    nl_dump(param_2,"rxq %u ",*(undefined4 *)(param_1 + 0x458));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 8 & 1) != 0) {
    uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x80),auStack_40,0x40);
    nl_dump(param_2,"brd %s ",uVar1);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x10 & 1) != 0) &&
     (*(char *)(param_1 + 0x2d0) != '\0')) {
    rtnl_link_operstate2str(*(char *)(param_1 + 0x2d0),auStack_40,0x40);
    nl_dump(param_2,"state %s ",auStack_40);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x14 & 1) != 0) {
    nl_dump(param_2,"num-vf %u ",*(undefined4 *)(param_1 + 0x2cc));
  }
  uVar1 = rtnl_link_mode2str(*(undefined1 *)(param_1 + 0x2d1),auStack_40,0x40);
  nl_dump(param_2,"mode %s ",uVar1);
  uVar1 = rtnl_link_carrier2str(*(undefined1 *)(param_1 + 0x468),auStack_40,0x40);
  nl_dump(param_2,"carrier %s",uVar1);
  if ((*(ulong *)(param_1 + 0x30) >> 0x22 & 1) != 0) {
    nl_dump(param_2," carrier-changes %u",*(undefined4 *)(param_1 + 0x46c));
  }
  nl_dump(param_2,"\n");
  if ((*(long *)(param_1 + 0x2e0) != 0) &&
     (pcVar2 = *(code **)(*(long *)(param_1 + 0x2e0) + 0x28), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1,param_2);
  }
  FUN_001266a8(param_1,&LAB_00125c48,param_2);
  if ((*(ulong *)(param_1 + 0x30) >> 0x21 & 1) != 0) {
    FUN_00135310(param_1,param_2);
  }
  return;
}

