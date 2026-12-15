// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_0047484c
// address: 0x47484c
// body: available
// range: 0x47484c-0x474a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x474a18 to 0x474730 FUN_00474730 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047484c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  
  param_1[0x40] = 1;
  FUN_004161dc(2,"EAP: EAP entering state PROPOSE_METHOD");
  *param_1 = 7;
  param_1[0x83] = 0;
  do {
    if ((*(long *)(param_1 + 0x4a) == 0) || (param_1[0x2f] == -1)) {
      iVar5 = 0;
      iVar6 = 1;
      param_1[0x5b] = 1;
    }
    else {
      lVar3 = *(long *)(param_1 + 0x52);
      if (lVar3 != 0) {
        uVar1 = param_1[0x54];
        if ((int)uVar1 < 8) {
          uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
          iVar5 = *(int *)(lVar3 + uVar4);
          iVar6 = *(int *)(lVar3 + uVar4 + 4);
          if ((iVar5 != 0) || (iVar6 != 0)) {
            param_1[0x54] = uVar1 + 1;
          }
          goto LAB_004748b8;
        }
      }
      iVar5 = 0;
      iVar6 = 0;
    }
LAB_004748b8:
    FUN_004161dc(2,"EAP: getNextMethod: vendor %d type %d",iVar5,iVar6);
    iVar2 = iVar6;
    if (iVar5 != 0) {
      iVar2 = 0xfe;
    }
    param_1[0x2e] = iVar2;
    if ((*(long *)(param_1 + 0x3e) != 0) && (*(long *)(param_1 + 0x48) != 0)) {
      (**(code **)(*(long *)(param_1 + 0x3e) + 0x20))(param_1);
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    lVar3 = FUN_00475fbc(iVar5,iVar6);
    *(long *)(param_1 + 0x3e) = lVar3;
    if (lVar3 == 0) {
LAB_00474984:
      if (*(long *)(param_1 + 0x3e) == 0) {
        FUN_004161dc(2,"EAP: Could not find suitable EAP method");
        FUN_00474730(param_1,"Could not find suitable EAP method");
        param_1[0x3c] = 1;
        return;
      }
      param_1[0x30] = (uint)(param_1[0x2e] - 1 < 2);
      FUN_0041654c(*(undefined8 *)(param_1 + 0x44),3,
                   "CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u",iVar5);
      FUN_00474730(param_1,"Propose EAP method vendor=%u method=%u",iVar5,param_1[0x2e]);
      return;
    }
    lVar3 = (**(code **)(lVar3 + 0x10))(param_1);
    *(long *)(param_1 + 0x48) = lVar3;
    if (lVar3 != 0) goto LAB_00474984;
    FUN_004161dc(2,"EAP: Failed to initialize EAP method %d",param_1[0x2e]);
    param_1[0x2e] = 0;
    *(undefined8 *)(param_1 + 0x3e) = 0;
  } while( true );
}

