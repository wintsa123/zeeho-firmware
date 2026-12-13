// 功能：功能未能确认；可见对 nl_dump、rtnl_link_get_name 的调用。
// rea decompile_all
// name: FUN_0012c44c
// address: 0x12c44c
// body: available
// range: 0x12c44c-0x12c6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c44c(long param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char acStack_10 [16];
  
  puVar3 = *(undefined1 **)(param_1 + 0x440);
  if ((*(uint *)(puVar3 + 0x1c) & 1) != 0) {
    nl_dump(param_2,"      link ");
    lVar1 = FUN_00126f28(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(puVar3 + 0x10));
    if ((lVar1 == 0) || (lVar1 = rtnl_link_get_name(), lVar1 == 0)) {
      nl_dump_line(param_2,"%u\n",*(undefined4 *)(puVar3 + 0x10));
    }
    else {
      nl_dump_line(param_2,&DAT_0014c91a,lVar1);
    }
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 1 & 1) != 0) {
    nl_dump(param_2,"      iflags ");
    nl_dump_line(param_2,"%x\n",*(undefined2 *)(puVar3 + 4));
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 2 & 1) != 0) {
    nl_dump(param_2,"      oflags ");
    nl_dump_line(param_2,"%x\n",*(undefined2 *)(puVar3 + 6));
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 3 & 1) != 0) {
    nl_dump(param_2,"    ikey   ");
    nl_dump_line(param_2,"%x\n",*(undefined4 *)(puVar3 + 8));
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 4 & 1) != 0) {
    nl_dump(param_2,"      okey ");
    nl_dump_line(param_2,"%x\n",*(undefined4 *)(puVar3 + 0xc));
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 5 & 1) != 0) {
    nl_dump(param_2,"      local ");
    pcVar2 = inet_ntop(2,puVar3 + 0x14,acStack_10,0x10);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,"%#x\n",
                   ((*(uint *)(puVar3 + 0x14) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar3 + 0x14) & 0xff00ff) << 8) & 0xffff);
    }
    else {
      nl_dump_line(param_2,&DAT_0014c91a,acStack_10);
    }
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 6 & 1) != 0) {
    nl_dump(param_2,"      remote ");
    pcVar2 = inet_ntop(2,puVar3 + 0x18,acStack_10,0x10);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,"%#x\n",
                   ((*(uint *)(puVar3 + 0x18) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar3 + 0x18) & 0xff00ff) << 8) & 0xffff);
    }
    else {
      nl_dump_line(param_2,&DAT_0014c91a,acStack_10);
    }
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 7 & 1) != 0) {
    nl_dump(param_2,"      ttl ");
    nl_dump_line(param_2,"%u\n",*puVar3);
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 8 & 1) != 0) {
    nl_dump(param_2,"      tos ");
    nl_dump_line(param_2,"%u\n",puVar3[1]);
  }
  if ((*(uint *)(puVar3 + 0x1c) >> 9 & 1) != 0) {
    nl_dump(param_2,"      pmtudisc ");
    nl_dump_line(param_2,"enabled (%#x)\n",puVar3[2]);
  }
  return;
}

