// 功能：功能未能确认；可见对 nl_dump_line、nl_dump 的调用。
// rea decompile_all
// name: FUN_0011f050
// address: 0x11f050
// body: available
// range: 0x11f050-0x11f22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f050(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_80 [128];
  
  FUN_0011eed4();
  if ((*(ulong *)(param_1 + 0x30) & 0x620) != 0) {
    nl_dump_line(param_2,&DAT_0014e988);
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
      nl_dump(param_2," label %s",param_1 + 0x80);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) != 0) {
      uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x58),auStack_80,0x80);
      nl_dump(param_2," broadcast %s",uVar1);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) != 0) {
      uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x68),auStack_80,0x80);
      nl_dump(param_2," multicast %s",uVar1);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
      uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x60),auStack_80,0x80);
      nl_dump(param_2," anycast %s",uVar1);
    }
    nl_dump(param_2,"\n");
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    if (*(int *)(param_1 + 0x74) == -1) {
      pcVar2 = "forever";
    }
    else {
      pcVar2 = (char *)nl_msec2str(*(int *)(param_1 + 0x74) * 1000,auStack_80,0x80);
    }
    nl_dump_line(param_2,"   valid-lifetime %s",pcVar2);
    if (*(int *)(param_1 + 0x70) == -1) {
      pcVar2 = "forever";
    }
    else {
      pcVar2 = (char *)nl_msec2str(*(int *)(param_1 + 0x70) * 1000,auStack_80,0x80);
    }
    nl_dump(param_2," preferred-lifetime %s\n",pcVar2);
    uVar1 = nl_msec2str(*(int *)(param_1 + 0x78) * 10,auStack_80,0x80);
    nl_dump_line(param_2,"   created boot-time+%s ",uVar1);
    uVar1 = nl_msec2str(*(int *)(param_1 + 0x7c) * 10,auStack_80,0x80);
    nl_dump(param_2,"last-updated boot-time+%s\n",uVar1);
  }
  return;
}

