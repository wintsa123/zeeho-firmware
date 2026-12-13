// 功能：功能未能确认；可见对 CsrMemDup、sm_lock_acl 的调用。
// rea decompile_all
// name: sm_handle_security_req
// address: 0x4d60b4
// body: available
// range: 0x4d60b4-0x4d6227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d61ac to 0x238ba0 DM_SendMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6224 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_handle_security_req(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined2 *puVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = param_1 + 4;
  puVar4 = (undefined2 *)CsrMemDup(param_1,0x18);
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar2 = *(ushort *)(param_1 + 0x10) | 1;
  *puVar4 = 0x3d9;
  *(ushort *)(param_1 + 0x14) = uVar1 | 0x4000;
  cVar3 = sm_lock_acl(lVar6,uVar2);
  if ((cVar3 != '\0') && (lVar5 = sm_add(lVar6,0,1), lVar5 != 0)) {
    if (*(short *)(lVar5 + 4) == 0) {
      lVar6 = sm_acl_from_pairing();
      L2CA_MapFixedCidReq(lVar6 + 0xc,6,*(undefined2 *)(param_1 + 0x14),uVar2);
      CsrPmemFree(*(undefined8 *)(lVar5 + 0x58));
      *(undefined2 **)(lVar5 + 0x58) = puVar4;
      return;
    }
    if (((*(ushort *)(lVar5 + 6) & 9) != 0) && (*(long *)(lVar5 + 0x58) == 0)) {
      sm_fixed_cid_mapped(lVar5,*(undefined2 *)(param_1 + 0x14));
      CsrPmemFree(*(undefined8 *)(lVar5 + 0x58));
      *(undefined2 **)(lVar5 + 0x58) = puVar4;
      return;
    }
  }
  sm_unlock_acl(lVar6,1,1);
  if (puVar4[1] == -1) {
    CsrPmemFree(puVar4);
    return;
  }
  *(undefined1 *)(puVar4 + 0xb) = 0x38;
  DM_SendMessage(puVar4);
  return;
}

