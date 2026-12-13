// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00297088
// address: 0x297088
// body: available
// range: 0x297088-0x2971ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2971b4 to 0x1ebcd0 mDNSPlatformSendRawPacket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2971ec to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00297088(long param_1,undefined1 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long *plVar6;
  long lVar7;
  
  plVar6 = *(long **)(param_1 + 0x3048);
  lVar7 = *(long *)(param_3 + 0x20);
  while( true ) {
    if (plVar6 == (long *)0x0) {
      uVar3 = GetRRDisplayString_rdb(param_3 + 8,*(long *)(param_3 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"SendARP: No interface with InterfaceID %p found %s",lVar7,uVar3);
      return;
    }
    if (lVar7 == plVar6[0x314]) break;
    plVar6 = (long *)*plVar6;
  }
  lVar7 = 0;
  do {
    *(undefined1 *)(param_1 + 0x6e74 + lVar7) = *(undefined1 *)(param_7 + lVar7);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 6);
  puVar4 = (undefined1 *)(param_1 + 0x6e7a);
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = *(undefined1 *)(plVar6 + 0x31a);
    puVar4 = puVar5;
  } while ((undefined1 *)(param_1 + 0x6e80) != puVar5);
  lVar1 = param_1 + 0x6e8a;
  *(undefined8 *)(param_1 + 0x6e80) = 0x406000801000608;
  lVar7 = 0;
  *(undefined1 *)(param_1 + 0x6e88) = 0;
  *(undefined1 *)(param_1 + 0x6e89) = param_2;
  do {
    *(undefined1 *)(lVar1 + lVar7) = *(undefined1 *)((long)plVar6 + lVar7 + 0x18d0);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 6);
  lVar7 = 0;
  do {
    lVar2 = lVar1 + lVar7;
    puVar4 = (undefined1 *)(param_4 + lVar7);
    lVar7 = lVar7 + 1;
    *(undefined1 *)(lVar2 + 6) = *puVar4;
  } while (lVar7 != 4);
  lVar7 = 0;
  do {
    lVar2 = lVar1 + lVar7;
    puVar4 = (undefined1 *)(param_5 + lVar7);
    lVar7 = lVar7 + 1;
    *(undefined1 *)(lVar2 + 10) = *puVar4;
  } while (lVar7 != 6);
  lVar7 = 0;
  do {
    lVar2 = lVar1 + lVar7;
    puVar4 = (undefined1 *)(param_6 + lVar7);
    lVar7 = lVar7 + 1;
    *(undefined1 *)(lVar2 + 0x10) = *puVar4;
  } while (lVar7 != 4);
  mDNSPlatformSendRawPacket(param_1 + 0x6e74,param_1 + 0x6e9e,*(undefined8 *)(param_3 + 0x20));
  return;
}

