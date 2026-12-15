// 功能：功能未能确认；可见对 LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_StopNATOperation_internal
// address: 0x281ff0
// body: available
// range: 0x281ff0-0x282203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_StopNATOperation_internal(long param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = *(long **)(param_1 + 0x39b8);
  if (plVar2 != (long *)0x0) {
    plVar3 = plVar2;
    if (plVar2 == param_2) {
      plVar3 = (long *)(param_1 + 0x39b8);
LAB_0028206c:
      *plVar3 = *plVar2;
      if (mDNS_LoggingEnabled == 0) {
        plVar2 = *(long **)(param_1 + 0x39c0);
      }
      else {
        LogMsgWithLevel(3,"mDNS_StopNATOperation_internal %p %d %d %d %d",param_2,(char)param_2[6],
                        CONCAT11(*(undefined1 *)((long)param_2 + 0x32),
                                 *(undefined1 *)((long)param_2 + 0x33)),
                        CONCAT11(*(undefined1 *)((long)param_2 + 0x34),
                                 *(undefined1 *)((long)param_2 + 0x35)),(int)param_2[7]);
        plVar2 = *(long **)(param_1 + 0x39c0);
      }
      if (plVar2 == param_2) {
        *(long *)(param_1 + 0x39c0) = *param_2;
      }
      if ((char)param_2[6] == '\0') {
        if ((int)param_2[1] == 0) {
          return 0;
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x39b8);
        if (plVar2 == (long *)0x0) {
          bVar1 = true;
        }
        else {
          bVar1 = true;
          do {
            while (((*(uint *)(param_2 + 6) & 0xffff00ff) == (*(uint *)(plVar2 + 6) & 0xffff00ff) &&
                   (bVar1 = false, *(short *)((long)param_2 + 0x32) != 0x1600))) {
              LogMsgWithLevel(0,
                              "Warning: Removed port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                              ,param_2,(char)param_2[6],
                              CONCAT11(*(undefined1 *)((long)param_2 + 0x32),
                                       *(undefined1 *)((long)param_2 + 0x33)),(int)param_2[7],plVar2
                              ,(char)plVar2[6],
                              CONCAT11(*(undefined1 *)((long)plVar2 + 0x32),
                                       *(undefined1 *)((long)plVar2 + 0x33)),(int)plVar2[7]);
              plVar2 = (long *)*plVar2;
              if (plVar2 == (long *)0x0) goto LAB_00282188;
            }
            plVar2 = (long *)*plVar2;
          } while (plVar2 != (long *)0x0);
        }
LAB_00282188:
        if ((int)param_2[1] == 0 || !bVar1) {
          return 0;
        }
      }
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      FUN_00280598(param_1,param_2);
      return 0;
    }
    while( true ) {
      plVar2 = (long *)*plVar3;
      if (plVar2 == (long *)0x0) break;
      if (param_2 == plVar2) {
        plVar2 = param_2;
        goto LAB_0028206c;
      }
      plVar3 = plVar2;
    }
  }
  LogMsgWithLevel(0,"mDNS_StopNATOperation_internal: NATTraversalInfo %p not found in list",param_2)
  ;
  return 0xfffefffb;
}

