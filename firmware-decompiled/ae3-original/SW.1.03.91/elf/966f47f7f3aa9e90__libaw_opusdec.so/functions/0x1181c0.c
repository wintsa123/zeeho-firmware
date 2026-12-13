// 功能：功能未能确认；可见对 opus_repacketizer_init、opus_packet_parse_impl 的调用。
// rea decompile_all
// name: opus_multistream_packet_unpad
// address: 0x1181c0
// body: available
// range: 0x1181c0-0x11822b inclusive
// range: 0x118230-0x1182fb inclusive
// range: 0x118300-0x118323 inclusive
// range: 0x118328-0x11835b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong opus_multistream_packet_unpad(long param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined1 uStack_255;
  int local_254;
  undefined1 auStack_250 [96];
  undefined1 auStack_1f0 [4];
  undefined4 local_1ec;
  
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if (param_3 < 1) {
    uVar4 = 0;
  }
  else {
    bVar1 = param_3 == 1;
    uVar7 = 0;
    iVar5 = 0;
    lVar6 = param_1;
    while( true ) {
      bVar1 = !bVar1;
      iVar5 = iVar5 + 1;
      opus_repacketizer_init(auStack_1f0);
      uVar3 = opus_packet_parse_impl(param_1,param_2,bVar1,&uStack_255,0,auStack_250,0,&local_254);
      if (((int)uVar3 < 0) ||
         (uVar3 = FUN_001179b0(auStack_1f0,param_1,local_254,bVar1), (int)uVar3 < 0)) break;
      uVar4 = opus_repacketizer_out_range_impl(auStack_1f0,0,local_1ec,lVar6,param_2,bVar1,0);
      iVar2 = (int)uVar4;
      uVar7 = uVar7 + iVar2;
      lVar6 = lVar6 + iVar2;
      if (iVar2 < 0) {
        return uVar4;
      }
      param_2 = param_2 - local_254;
      param_1 = param_1 + local_254;
      if (param_3 == iVar5) {
        return (ulong)uVar7;
      }
      bVar1 = iVar5 == param_3 + -1;
      if (param_2 < 1) {
        return 0xfffffffc;
      }
    }
    uVar4 = (ulong)uVar3;
  }
  return uVar4;
}

