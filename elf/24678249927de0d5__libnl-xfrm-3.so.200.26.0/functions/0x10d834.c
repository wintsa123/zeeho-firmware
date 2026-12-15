// 功能：功能未能确认；可见对 nl_addr2str、nl_af2str 的调用。
// rea decompile_all
// name: xfrmnl_user_tmpl_dump
// address: 0x10d834
// body: available
// range: 0x10d834-0x10d91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xfrmnl_user_tmpl_dump(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_f0 [56];
  undefined1 auStack_b8 [56];
  undefined1 auStack_80 [128];
  
  uVar3 = nl_addr2str(param_1[3],auStack_b8,0x33);
  uVar4 = nl_addr2str(*param_1,auStack_f0,0x33);
  uVar5 = nl_af2str(*(undefined2 *)(param_1 + 2),auStack_80,0x80);
  nl_dump_line(param_2,"\t\tsrc %s dst %s family: %s \n",uVar3,uVar4,uVar5);
  uVar3 = nl_ip_proto2str(*(undefined1 *)((long)param_1 + 0xc),auStack_80,0x80);
  uVar1 = *(undefined4 *)(param_1 + 1);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar4 = xfrmnl_user_tmpl_mode2str(*(undefined1 *)((long)param_1 + 0x24),auStack_80,0x80);
  nl_dump_line(param_2,"\t\tprotocol: %s spi: 0x%x reqid: %u mode: %s\n",uVar3,uVar1,uVar2,uVar4);
  nl_dump_line(param_2,"\t\tAuth Algo: 0x%x Crypto Algo: 0x%x Compr Algo: 0x%x\n",
               *(undefined4 *)(param_1 + 5),*(undefined4 *)((long)param_1 + 0x2c),
               *(undefined4 *)(param_1 + 6));
  return;
}

