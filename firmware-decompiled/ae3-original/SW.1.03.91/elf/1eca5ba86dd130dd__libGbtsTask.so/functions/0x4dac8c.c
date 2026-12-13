// 功能：功能未能确认；可见对 FLOW_Setup、CID_DisconnectReqInternal 的调用。
// rea decompile_all
// name: CID_StoreConfiguration
// address: 0x4dac8c
// body: available
// range: 0x4dac8c-0x4dad13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4dad10 to 0x239c50 CID_DisconnectReqInternal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CID_StoreConfiguration(long param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  uVar1 = *param_3;
  if ((uVar1 & 1) == 0) {
LAB_004dace0:
    if (((uVar1 | *param_2) >> 3 & 1) == 0) {
      if (*(long *)(param_1 + 0x50) == 0) {
        return;
      }
      iVar2 = FLOW_Setup();
      goto joined_r0x004dacfc;
    }
  }
  else {
    if ((*(long *)(param_1 + 0x50) == 0) || (*(char *)(param_1 + 0x49) == '\0')) {
      uVar3 = param_3[8];
LAB_004dacdc:
      *(ushort *)(param_1 + 0x16) = uVar3;
      goto LAB_004dace0;
    }
    uVar3 = param_3[8];
    if (*(ushort *)(param_1 + 0x16) <= uVar3) goto LAB_004dacdc;
  }
  iVar2 = FLOW_Setup();
joined_r0x004dacfc:
  if (iVar2 == 0) {
    return;
  }
  CID_DisconnectReqInternal(param_1,iVar2);
  return;
}

