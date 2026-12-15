// 功能：功能未能确认；可见对 nl_addr2str、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_0010746c
// address: 0x10746c
// body: available
// range: 0x10746c-0x10766f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010746c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  tm *ptVar3;
  long lVar4;
  long local_180;
  long local_178;
  undefined1 auStack_170 [56];
  undefined1 auStack_138 [56];
  char acStack_100 [128];
  char acStack_80 [128];
  
  uVar1 = nl_addr2str(*(undefined8 *)(param_1 + 0x48),auStack_138,0x33);
  uVar2 = nl_addr2str(*(undefined8 *)(param_1 + 0x38),auStack_170,0x33);
  nl_dump_line(param_2,"src %s dst %s \n",uVar1,uVar2);
  uVar1 = nl_ip_proto2str(*(undefined1 *)(param_1 + 0x46),acStack_80,0x80);
  nl_dump_line(param_2,"\tproto %s spi 0x%x reqid %u ",uVar1,*(undefined4 *)(param_1 + 0x40),
               *(undefined4 *)(param_1 + 0x54));
  xfrmnl_ae_flags2str(*(undefined4 *)(param_1 + 0x50),acStack_100,0x80);
  nl_dump_line(param_2,"flags %s(0x%x) mark mask/value 0x%x/0x%x \n",acStack_100,
               *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x5c),
               *(undefined4 *)(param_1 + 0x58));
  nl_dump_line(param_2,"\tlifetime current: \n");
  nl_dump_line(param_2,"\t\tbytes %llu packets %llu \n",*(undefined8 *)(param_1 + 0x60),
               *(undefined8 *)(param_1 + 0x68));
  if (*(long *)(param_1 + 0x70) == 0) {
    strcpy(acStack_100,"-");
  }
  else {
    local_180 = *(long *)(param_1 + 0x70);
    ptVar3 = gmtime(&local_180);
    strftime(acStack_100,0x80,"%Y-%m-%d %H-%M-%S",ptVar3);
  }
  if (*(long *)(param_1 + 0x78) == 0) {
    strcpy(acStack_80,"-");
  }
  else {
    local_178 = *(long *)(param_1 + 0x78);
    ptVar3 = gmtime(&local_178);
    strftime(acStack_80,0x80,"%Y-%m-%d %H-%M-%S",ptVar3);
  }
  nl_dump_line(param_2,"\t\tadd_time: %s, use_time: %s\n",acStack_100,acStack_80);
  nl_dump_line(param_2,"\treplay info: \n");
  nl_dump_line(param_2,"\t\tmax age %u max diff %u \n",*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84));
  nl_dump_line(param_2,"\treplay state info: \n");
  lVar4 = *(long *)(param_1 + 0x98);
  if (lVar4 == 0) {
    nl_dump_line(param_2,"\t\toseq %u seq %u bitmap: %u \n",*(undefined4 *)(param_1 + 0x88),
                 *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90));
  }
  else {
    nl_dump_line(param_2,"\t\toseq %u seq %u oseq_hi %u seq_hi %u replay window: %u \n",
                 *(undefined4 *)(lVar4 + 4),*(undefined4 *)(lVar4 + 8),*(undefined4 *)(lVar4 + 0xc),
                 *(undefined4 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 0x14));
  }
  nl_dump(param_2,"\n");
  return;
}

