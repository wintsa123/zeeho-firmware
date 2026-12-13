// 功能：功能未能确认；可见对 sm_acl_from_pairing、CsrPmemAlloc 的调用。
// rea decompile_all
// name: sm_send_pairing_complete
// address: 0x4d66cc
// body: available
// range: 0x4d66cc-0x4d694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d6788 to 0x23aa40 sm_unlock_acl_delayed_disconnect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6810 to 0x23c720 sm_unlock_acl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d6834 to 0x23c720 sm_unlock_acl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_send_pairing_complete(uint *param_1,char param_2,char param_3)

{
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  
  if (*param_1 == 0) {
    if (*(long *)(param_1 + 0x16) == 0) goto LAB_004d67ec;
    lVar5 = sm_acl_from_pairing();
    if ((*(ushort *)(lVar5 + 0x1e) & 1) != 0) {
LAB_004d688c:
      lVar5 = *(long *)(param_1 + 0x16);
      goto joined_r0x004d67e8;
    }
    lVar5 = *(long *)(param_1 + 0x16);
    if (*(short *)(lVar5 + 2) == -1) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar6 = 0x3da;
      lVar5 = sm_acl_from_pairing(param_1);
      tbdaddr_copy(puVar6 + 2,lVar5 + 0xc);
      lVar5 = *(long *)(param_1 + 0x16);
      puVar6[8] = 0;
      uVar3 = *(undefined2 *)(lVar5 + 0x14);
      *(char *)(puVar6 + 0xb) = param_2;
      puVar6[10] = uVar3;
      puVar6[9] = *(undefined2 *)(*(long *)(param_1 + 0x16) + 0x12);
      DM_SendMessageAMphandle(puVar6);
      goto LAB_004d688c;
    }
  }
  else {
    *param_1 = 0;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar6 = 0x3cd;
    lVar5 = sm_acl_from_pairing(param_1);
    tbdaddr_copy(puVar6 + 2,lVar5 + 0xc);
    cVar4 = param_2;
    if ((param_3 == '\x01') && (cVar4 = '\0', param_2 != '\0')) {
      cVar4 = param_2 + -0x40;
    }
    *(char *)(puVar6 + 10) = cVar4;
    *(undefined4 *)(puVar6 + 8) = 1;
    puVar6[0xb] = 2;
    DM_SendMessageAMphandle(puVar6);
    lVar5 = *(long *)(param_1 + 0x16);
joined_r0x004d67e8:
    if (lVar5 == 0) {
LAB_004d67ec:
      lVar5 = sm_acl_from_pairing(param_1);
      sm_unlock_acl(lVar5 + 0xc,1,0);
      return;
    }
  }
  if (param_2 == '\0') {
LAB_004d6720:
    if (2 < *param_1) {
LAB_004d672c:
      *(ushort *)(lVar5 + 0x14) = *(ushort *)(lVar5 + 0x14) | 4;
    }
    if (param_3 != '\x01') {
LAB_004d6740:
      sVar2 = *(short *)(lVar5 + 2);
      goto joined_r0x004d6910;
    }
    if (*(short *)(lVar5 + 2) == -1) goto LAB_004d6914;
    if (param_2 == '\0') {
      *(undefined1 *)(lVar5 + 0x16) = 0;
    }
    else {
      *(char *)(lVar5 + 0x16) = param_2 + -0x40;
    }
  }
  else {
    lVar5 = sm_acl_from_pairing(param_1);
    if ((*(ushort *)(lVar5 + 0x58) >> 5 & 1) == 0) {
      lVar5 = *(long *)(param_1 + 0x16);
      goto LAB_004d6720;
    }
    lVar5 = sm_acl_from_pairing(param_1);
    uVar1 = *param_1;
    *(ushort *)(lVar5 + 0x58) = *(ushort *)(lVar5 + 0x58) & 0xffdf;
    if (uVar1 != 0) {
      lVar5 = *(long *)(param_1 + 0x16);
      param_2 = -0x5f;
      if (2 < uVar1) {
        param_3 = '\0';
        param_2 = -0x5f;
        goto LAB_004d672c;
      }
      goto LAB_004d6740;
    }
    lVar5 = *(long *)(param_1 + 0x16);
    param_2 = -0x5f;
    sVar2 = *(short *)(lVar5 + 2);
joined_r0x004d6910:
    if (sVar2 == -1) {
LAB_004d6914:
      CsrPmemFree();
      goto LAB_004d675c;
    }
    *(char *)(lVar5 + 0x16) = param_2;
  }
  DM_SendMessage(*(undefined8 *)(param_1 + 0x16));
LAB_004d675c:
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_2 == '\0') {
    lVar5 = sm_acl_from_pairing(param_1);
    sm_unlock_acl_delayed_disconnect(lVar5 + 0xc,1,0);
    return;
  }
  lVar5 = sm_acl_from_pairing(param_1);
  sm_unlock_acl(lVar5 + 0xc,1,1);
  return;
}

