// 功能：功能未能确认；可见对 nl_dump、nl_cancel_down_bytes 的调用。
// rea decompile_all
// name: FUN_0012a18c
// address: 0x12a18c
// body: available
// range: 0x12a18c-0x12a50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a18c(long param_1,undefined8 param_2)

{
  double dVar1;
  undefined8 local_8;
  
  nl_dump(param_2,
          "    IPv6:       InPkts           InOctets         InDiscards         InDelivers\n");
  nl_dump(param_2,&DAT_0014e57f,*(undefined8 *)(param_1 + 0x180));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0x240),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",local_8);
  }
  nl_dump(param_2,"%18lu %18lu\n",*(undefined8 *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 0x1c0))
  ;
  nl_dump(param_2,
          "               OutPkts          OutOctets        OutDiscards        OutForwards\n");
  nl_dump(param_2,&DAT_0014e57f,*(undefined8 *)(param_1 + 0x1d0));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0x248),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",local_8);
  }
  nl_dump(param_2,"%18lu %18lu\n",*(undefined8 *)(param_1 + 0x1d8),*(undefined8 *)(param_1 + 0x1c8))
  ;
  nl_dump(param_2,
          "           InMcastPkts      InMcastOctets        InBcastPkts     InBcastOctests\n");
  nl_dump(param_2,&DAT_0014e57f,*(undefined8 *)(param_1 + 0x220));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0x250),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",local_8);
  }
  nl_dump(param_2,"%18lu ",*(undefined8 *)(param_1 + 0x230));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0x260),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B\n",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s\n",local_8);
  }
  nl_dump(param_2,
          "          OutMcastPkts     OutMcastOctets       OutBcastPkts    OutBcastOctests\n");
  nl_dump(param_2,&DAT_0014e57f,*(undefined8 *)(param_1 + 0x228));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 600),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B ",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s ",local_8);
  }
  nl_dump(param_2,"%18lu ",*(undefined8 *)(param_1 + 0x238));
  dVar1 = (double)nl_cancel_down_bytes(*(undefined8 *)(param_1 + 0x268),&local_8);
  if (dVar1 == 0.0) {
    nl_dump(param_2,"%16lu B\n",0);
  }
  else {
    nl_dump(param_2,"%14.2f %3s\n",local_8);
  }
  nl_dump(param_2,
          "              ReasmOKs         ReasmFails         ReasmReqds       ReasmTimeout\n");
  nl_dump(param_2,"    %18lu %18lu %18lu %18lu\n",*(undefined8 *)(param_1 + 0x1f8),
          *(undefined8 *)(param_1 + 0x200),*(undefined8 *)(param_1 + 0x1f0),
          *(undefined8 *)(param_1 + 0x1e8));
  nl_dump(param_2,"               FragOKs          FragFails        FragCreates\n");
  nl_dump(param_2,&DAT_0014e753,*(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x210),
          *(undefined8 *)(param_1 + 0x218));
  nl_dump(param_2,
          "           InHdrErrors      InTooBigErrors        InNoRoutes       InAddrErrors\n");
  nl_dump(param_2,"    %18lu %18lu %18lu %18lu\n",*(undefined8 *)(param_1 + 0x188),
          *(undefined8 *)(param_1 + 400),*(undefined8 *)(param_1 + 0x198),
          *(undefined8 *)(param_1 + 0x1a0));
  nl_dump(param_2,
          "       InUnknownProtos     InTruncatedPkts       OutNoRoutes       InCsumErrors\n");
  nl_dump(param_2,"    %18lu %18lu %18lu %18lu\n",*(undefined8 *)(param_1 + 0x1a8),
          *(undefined8 *)(param_1 + 0x1b0),*(undefined8 *)(param_1 + 0x1e0),
          *(undefined8 *)(param_1 + 0x298));
  nl_dump(param_2,
          "           InNoECTPkts          InECT1Pkts        InECT0Pkts           InCEPkts\n");
  nl_dump(param_2,"    %18lu %18lu %18lu %18lu\n",*(undefined8 *)(param_1 + 0x2a0),
          *(undefined8 *)(param_1 + 0x2a8),*(undefined8 *)(param_1 + 0x2b0),
          *(undefined8 *)(param_1 + 0x2b8));
  nl_dump(param_2,
          "    ICMPv6:     InMsgs           InErrors            OutMsgs          OutErrors       InCsumErrors\n"
         );
  nl_dump(param_2,"    %18lu %18lu %18lu %18lu %18lu\n",*(undefined8 *)(param_1 + 0x270),
          *(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x280),
          *(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x290));
  return;
}

