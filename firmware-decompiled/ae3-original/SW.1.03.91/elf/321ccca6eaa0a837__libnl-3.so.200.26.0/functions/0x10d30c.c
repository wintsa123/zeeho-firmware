// 功能：功能未能确认；可见对 nl_dump_line、nl_nlfamily2str 的调用。
// rea decompile_all
// name: nl_cache_mngr_info
// address: 0x10d30c
// body: available
// range: 0x10d30c-0x10d4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nl_cache_mngr_info(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_80 [128];
  
  nl_dump_line(param_2,"cache-manager <%p>\n",param_1);
  uVar2 = nl_nlfamily2str(*param_1,auStack_80,0x80);
  nl_dump_line(param_2,"  .protocol = %s\n",uVar2);
  nl_dump_line(param_2,"  .flags    = %#x\n",param_1[1]);
  nl_dump_line(param_2,"  .nassocs  = %u\n",param_1[2]);
  nl_dump_line(param_2,"  .sock     = <%p>\n",*(undefined8 *)(param_1 + 4));
  for (uVar3 = 0; (int)uVar3 < (int)param_1[2]; uVar3 = uVar3 + 1) {
    lVar4 = uVar3 * 0x20;
    lVar5 = *(long *)(param_1 + 8);
    if (*(long *)(lVar5 + lVar4) != 0) {
      nl_dump_line(param_2,"  .cache[%d] = <%p> {\n",uVar3 & 0xffffffff);
      nl_dump_line(param_2,"    .name = %s\n",**(undefined8 **)(*(long *)(lVar5 + lVar4) + 0x30));
      nl_dump_line(param_2,"    .change_func = <%p>\n",*(undefined8 *)(lVar5 + lVar4 + 8));
      nl_dump_line(param_2,"    .change_data = <%p>\n",*(undefined8 *)(lVar5 + lVar4 + 0x18));
      uVar1 = nl_cache_nitems(*(undefined8 *)(lVar5 + lVar4));
      nl_dump_line(param_2,"    .nitems = %u\n",uVar1);
      nl_dump_line(param_2,"    .objects = {\n");
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 6;
      nl_cache_dump(*(undefined8 *)(lVar5 + lVar4),param_2);
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -6;
      nl_dump_line(param_2,&DAT_00116de5);
      nl_dump_line(param_2,&DAT_00116de7);
    }
  }
  return;
}

