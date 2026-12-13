// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: atbm_process_wsm_cmd_frame
// address: 0x162778
// body: available
// range: 0x162778-0x16287b inclusive
// range: 0x162880-0x162883 inclusive
// range: 0x162888-0x1628ab inclusive
// range: 0x1628b0-0x1628b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_process_wsm_cmd_frame(undefined8 *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  ushort *puVar11;
  long local_8;
  
  _mcount();
  lVar10 = param_1[1];
  uVar3 = **(undefined2 **)(lVar10 + 200);
  uVar2 = (*(undefined2 **)(lVar10 + 200))[1] & 0xd3f;
  if (uVar2 == 0x804 || uVar2 == 0x812) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x162884);
    (*pcVar8)();
  }
  piVar1 = (int *)(lVar10 + 0xd4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = *piVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  skb_put(lVar10,uVar3);
  puVar11 = *(ushort **)(lVar10 + 200);
  *(byte *)(lVar10 + 0x88) = *(byte *)(lVar10 + 0x88) & 0xf8 | *(byte *)(param_1[1] + 0x88) & 7;
  uVar4 = *puVar11;
  uVar5 = puVar11[1];
  local_8 = lVar10;
  skb_trim(lVar10,0);
  uVar2 = uVar5 & 0xfff;
  skb_put(local_8,uVar4);
  if (uVar2 == 0x800) {
    wsm_handle_exception(*param_1,*(long *)(local_8 + 200) + 4,uVar4 - 4);
    atbm_bh_halt(*param_1);
  }
  else {
    if (((uVar5 >> 10 & 1) != 0) && (iVar9 = wsm_release_tx_buffer(*param_1,1), iVar9 < 0)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x16287c);
      (*pcVar8)();
    }
    iVar9 = wsm_handle_rx(*param_1,uVar2,puVar11,&local_8);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1628b4);
      (*pcVar8)();
    }
  }
  if (local_8 != 0) {
    consume_skb();
  }
  return 1;
}

