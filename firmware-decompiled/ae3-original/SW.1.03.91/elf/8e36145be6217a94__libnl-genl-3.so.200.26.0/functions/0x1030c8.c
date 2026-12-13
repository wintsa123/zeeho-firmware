// 功能：功能未能确认；可见对 nl_dump_line、__flags2str 的调用。
// rea decompile_all
// name: FUN_001030c8
// address: 0x1030c8
// body: available
// range: 0x1030c8-0x10320b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001030c8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auStack_40 [64];
  
  FUN_00103000();
  nl_dump_line(param_2,"    hdrsize %u maxattr %u\n",*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54));
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    for (plVar2 = *(long **)(param_1 + 0x58); plVar2 != (long *)(param_1 + 0x58);
        plVar2 = (long *)*plVar2) {
      __flags2str(*(undefined4 *)((long)plVar2 + -4),auStack_40,0x40,&DAT_00114d48,4);
      genl_op2name(*(undefined2 *)(param_1 + 0x38),*(undefined4 *)(plVar2 + -1),auStack_40,0x40);
      nl_dump_line(param_2,"      op %s (0x%02x)",auStack_40,*(undefined4 *)(plVar2 + -1));
      if (*(int *)((long)plVar2 + -4) != 0) {
        uVar1 = __flags2str(*(int *)((long)plVar2 + -4),auStack_40,0x40,&DAT_00114d48,4);
        nl_dump(param_2," <%s>",uVar1);
      }
      nl_dump(param_2,"\n");
    }
  }
  for (puVar3 = *(undefined8 **)(param_1 + 0x68); puVar3 != (undefined8 *)(param_1 + 0x68);
      puVar3 = (undefined8 *)*puVar3) {
    nl_dump_line(param_2,"      grp %s (0x%02x)\n",puVar3 + 2,*(undefined4 *)(puVar3 + 4));
  }
  return;
}

