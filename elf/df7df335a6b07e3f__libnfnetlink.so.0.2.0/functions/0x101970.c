// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: nfnl_dump_packet
// address: 0x101970
// body: available
// range: 0x101970-0x101a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint nfnl_dump_packet(uint *param_1,uint param_2,char *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint *param1;
  
  uVar3 = *param_1;
  param1 = param_1 + 5;
  printf("%s called from %s\n","nfnl_dump_packet",param_3);
  uVar3 = uVar3 - 0x14;
  printf("  nlmsghdr = %p, received_len = %u\n",param_1,param_2);
  printf("  NLMSG_DATA(nlh) = %p (+%td bytes)\n",param_1 + 4,0x10);
  printf("  NFM_NFA(NLMSG_DATA(nlh)) = %p (+%td bytes)\n",param1,0x14);
  printf("  NFM_PAYLOAD(nlh) = %u\n",uVar3);
  uVar2 = printf("  nlmsg_type = %u, nlmsg_len = %u, nlmsg_seq = %u nlmsg_flags = 0x%x\n",
                 (uint)(ushort)param_1[1],*param_1,param_1[2],(uint)*(ushort *)((long)param_1 + 6));
  for (; ((0 < (int)uVar3 && (uVar1 = (ushort)*param1, 3 < uVar1)) &&
         ((int)(uint)uVar1 <= (int)uVar3)); param1 = (uint *)((long)param1 + (long)(int)uVar2)) {
    printf("    nfa@%p: nfa_type=%u, nfa_len=%u\n",param1,*(ushort *)((long)param1 + 2) & 0x7fff,
           (uint)uVar1);
    uVar2 = (ushort)*param1 + 3 & 0xfffffffc;
    uVar3 = uVar3 - uVar2;
  }
  return uVar2;
}

