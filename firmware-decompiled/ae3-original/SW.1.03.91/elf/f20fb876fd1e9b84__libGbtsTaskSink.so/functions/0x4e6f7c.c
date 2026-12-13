// 功能：功能未能确认；可见对 CIDME_GetCidcbWithHandle、SIGH_SignalSend 的调用。
// rea decompile_all
// name: FUN_004e6f7c
// address: 0x4e6f7c
// body: available
// range: 0x4e6f7c-0x4e710b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e7034 to 0x4e62e0 FUN_004e62e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e7064 to 0x23e940 L2CA_TimeoutInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e709c to 0x4e62e0 FUN_004e62e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e70c0 to 0x4e62e0 FUN_004e62e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e7108 to 0x4e62e0 FUN_004e62e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004e6f7c(char param_1,long param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_2 + 0x48);
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(param_2 + 0x48);
    if (*(char *)((long)puVar6 + 9) == param_1) {
LAB_004e6fdc:
      uVar2 = *(undefined2 *)((long)puVar6 + 0x1c);
      *puVar5 = *puVar6;
      uVar4 = CIDME_GetCidcbWithHandle(param_2,uVar2);
      *(undefined4 *)(puVar6 + 3) = 0;
      if (*(char *)((long)puVar6 + 10) != '\0') {
        *(char *)((long)puVar6 + 10) = *(char *)((long)puVar6 + 10) + -1;
        SIGH_SignalSend(param_2,puVar6);
        L2CA_TimeoutInd(puVar6,uVar4,param_1);
        return;
      }
      cVar1 = *(char *)(puVar6 + 1);
      if (cVar1 == '\n') {
        uVar2 = *(undefined2 *)((long)puVar6 + 0x1e);
        uVar3 = SIG_ReadGetInfoType(puVar6);
        L2CA_GetInfoCfm(uVar2,param_2 + -0x60,0x803,uVar3,0,0,*(undefined2 *)((long)puVar6 + 0x1c));
        CH_StandardClose(param_2);
        FUN_004e62e0(puVar6);
        return;
      }
      if (cVar1 == '\x12') {
        L2CA_ConnUpdateCfm(*(undefined2 *)((long)puVar6 + 0x1e),0x803,param_2 + -100);
        FUN_004e62e0(puVar6);
        return;
      }
      if (cVar1 == '\b') {
        L2CA_PingCfm(*(undefined2 *)((long)puVar6 + 0x1e),param_2 + -0x60,0x803,0,0,
                     *(undefined2 *)((long)puVar6 + 0x1c));
        CH_StandardClose(param_2);
        FUN_004e62e0(puVar6);
        return;
      }
      CID_Timeout();
      FUN_004e62e0(puVar6);
      return;
    }
    while( true ) {
      puVar5 = puVar6;
      puVar6 = (undefined8 *)*puVar5;
      if (puVar6 == (undefined8 *)0x0) break;
      if (param_1 == *(char *)((long)puVar6 + 9)) goto LAB_004e6fdc;
    }
  }
  return;
}

