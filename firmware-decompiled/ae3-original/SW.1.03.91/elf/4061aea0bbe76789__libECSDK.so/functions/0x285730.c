// 功能：功能未能确认；可见对 mDNS_Lock_、DNSTypeName 的调用。
// rea decompile_all
// name: LLQGotZoneData
// address: 0x285730
// body: available
// range: 0x285730-0x285977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28582c to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2858c8 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x285918 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void LLQGotZoneData(undefined8 param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_3 + 0x338);
  mDNS_Lock_(param_1,"LLQGotZoneData");
  *(undefined8 *)(lVar2 + 0x170) = 0;
  *(undefined8 *)(lVar2 + 0x178) = 0;
  *(undefined4 *)(lVar2 + 0x180) = 0;
  *(undefined2 *)(lVar2 + 0x184) = 0;
  if (param_2 == 0) {
    if (*(short *)(param_3 + 0x312) != 0) {
      if (*(int *)(param_3 + 0x314) == 4) {
        if (*(int *)(param_3 + 0x318) != 0) goto LAB_002857b0;
      }
      else if ((*(int *)(param_3 + 0x314) != 6) ||
              ((*(int *)(param_3 + 800) != 0 || *(int *)(param_3 + 0x324) != 0) ||
               (*(int *)(param_3 + 0x318) != 0 || *(int *)(param_3 + 0x31c) != 0))) {
LAB_002857b0:
        if (*(char *)(param_3 + 0x212) != '\0') {
          uVar1 = *(undefined8 *)(param_3 + 0x31c);
          *(undefined8 *)(lVar2 + 0x170) = *(undefined8 *)(param_3 + 0x314);
          *(undefined8 *)(lVar2 + 0x178) = uVar1;
          *(undefined4 *)(lVar2 + 0x180) = *(undefined4 *)(param_3 + 0x324);
          *(undefined2 *)(lVar2 + 0x184) = *(undefined2 *)(param_3 + 0x312);
          if (((*(long *)(lVar2 + 0x40) == 0) || (*(long *)(*(long *)(lVar2 + 0x40) + 0x10) == 0))
             && (lVar3 = *(long *)(lVar2 + 0x168), lVar3 != 0)) {
            if (lVar3 != param_3) {
              uVar1 = DNSTypeName(*(undefined2 *)(lVar2 + 0x2d0));
              LogMsgWithLevel(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",lVar3,param_3
                              ,lVar2 + 0x1d0,uVar1);
              param_3 = *(long *)(lVar2 + 0x168);
            }
            CancelGetZoneData(param_1,param_3);
            *(undefined8 *)(lVar2 + 0x168) = 0;
          }
          *(undefined2 *)(lVar2 + 0x1a0) = 0;
          debugf_("LLQGotZoneData %#a:%d",lVar2 + 0x170,
                  CONCAT11(*(undefined1 *)(lVar2 + 0x184),*(undefined1 *)(lVar2 + 0x185)));
          startLLQHandshake(param_1,lVar2);
          goto LAB_00285810;
        }
      }
    }
    lVar3 = *(long *)(lVar2 + 0x168);
    if (lVar3 == 0) {
      FUN_0027ee50(param_1,lVar2);
      mDNS_Unlock_(param_1,"LLQGotZoneData");
      return;
    }
LAB_00285838:
    if (param_3 != lVar3) {
      uVar1 = DNSTypeName(*(undefined2 *)(lVar2 + 0x2d0));
      LogMsgWithLevel(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",lVar3,param_3,
                      lVar2 + 0x1d0,uVar1);
      lVar3 = *(long *)(lVar2 + 0x168);
    }
    CancelGetZoneData(param_1,lVar3);
    *(undefined8 *)(lVar2 + 0x168) = 0;
  }
  else {
    lVar3 = *(long *)(lVar2 + 0x168);
    if (lVar3 != 0) goto LAB_00285838;
  }
  FUN_0027ee50(param_1,lVar2);
  if (param_2 == -0x10002) {
    *(undefined4 *)(lVar2 + 0x170) = 4;
    *(undefined4 *)(lVar2 + 0x174) = 0xffffffff;
    mDNS_Unlock_(param_1,"LLQGotZoneData");
    return;
  }
LAB_00285810:
  mDNS_Unlock_(param_1,"LLQGotZoneData");
  return;
}

