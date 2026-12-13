// 功能：功能未能确认；可见对 CsrBtHfgFindIndexWithHfgPrim、CsrBtHfgMainCancelPendingConnectHandler 的调用。
// rea decompile_all
// name: CsrBtHfgMainXSecondHfg
// address: 0x3c20b4
// body: available
// range: 0x3c20b4-0x3c220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c2208 to 0x244dc0 CsrBtHfgMainCancelPendingConnectHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainXSecondHfg(long param_1)

{
  long lVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ushort *puVar8;
  
  puVar8 = *(ushort **)(param_1 + 0x290);
  bVar4 = CsrBtHfgFindIndexWithHfgPrim(param_1,*puVar8);
  uVar7 = (ulong)bVar4;
  if (bVar4 == 0xff) {
    if (*puVar8 == 3) {
      CsrBtHfgMainCancelPendingConnectHandler(param_1);
      return;
    }
    bVar4 = 1;
    uVar7 = 0;
    bVar3 = 1;
  }
  else {
    bVar4 = 0;
    bVar3 = 0;
  }
  do {
    lVar1 = param_1 + uVar7 * 0x140;
    *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_1 + 0x290);
    *(undefined2 *)(lVar1 + 0x10) = *(undefined2 *)(param_1 + 0x298);
    uVar2 = *puVar8;
    uVar5 = (uint)uVar2;
    if (uVar2 < 0x21) {
      if (*(uint *)(lVar1 + 0x14) < 4) {
        if (*(code **)(&DAT_006e7b68 +
                      ((ulong)*(uint *)(lVar1 + 0x14) * 0x21 + (long)(int)uVar5) * 8) == (code *)0x0
           ) goto LAB_003c2188;
        (**(code **)(&DAT_006e7b68 + ((ulong)*(uint *)(lVar1 + 0x14) * 0x21 + (long)(int)uVar5) * 8)
        )(lVar1);
      }
      else {
LAB_003c2188:
        if (uVar5 != 0x17) goto LAB_003c2190;
        CsrBtHfgXHfgStatusIndicatorSetReqHandler(lVar1);
      }
    }
    else {
LAB_003c2190:
      if (((bool)(bVar3 ^ 1)) && (uVar5 != 0x872b)) {
        CsrGeneralExceptionWithInfo
                  (&DAT_005e09a0,*(undefined2 *)(param_1 + uVar7 * 0x140 + 0x14),uVar2,
                   "Unknown HFG prim or undefined state",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_con.c"
                   ,0x188);
      }
    }
    iVar6 = (int)uVar7;
    uVar7 = 1;
    if (!(bool)(bVar4 & iVar6 + 1U < 2)) {
      return;
    }
  } while( true );
}

