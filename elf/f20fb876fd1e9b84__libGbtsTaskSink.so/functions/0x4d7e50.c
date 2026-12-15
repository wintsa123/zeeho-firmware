// 功能：功能未能确认；可见对 dm_acl_find_by_handle、timer_start 的调用。
// rea decompile_all
// name: dm_sm_hci_enc_complete
// address: 0x4d7e50
// body: available
// range: 0x4d7e50-0x4d7fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_enc_complete(undefined2 param_1,char param_2,char param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  char local_1;
  
  local_1 = param_2;
  lVar5 = dm_acl_find_by_handle(param_1);
  if (lVar5 == 0) {
    return;
  }
  if (local_1 != '\0') {
    if (((local_1 == '#') && (lVar6 = *(long *)(lVar5 + 0x60), lVar6 != 0)) &&
       (bVar1 = *(char *)(lVar6 + 0x2c) + 1, *(byte *)(lVar6 + 0x2c) = bVar1, bVar1 < 0x10)) {
      uVar8 = 0xffff;
      timer_start(lVar6 + 0x28,2,&LAB_004d3874,10,lVar5);
    }
    else {
      uVar8 = 9;
    }
    goto LAB_004d7e94;
  }
  *(char *)(lVar5 + 0x5c) = param_3;
  *(ushort *)(lVar5 + 0x58) = *(ushort *)(lVar5 + 0x58) & 0xffdf;
  if ((param_3 == '\0') || (dm_acl_idle_timeout_change(lVar5,0x4008,0x13), DAT_00726582 != '\x04'))
  {
LAB_004d7f30:
    uVar8 = 8;
  }
  else {
    lVar6 = *(long *)(lVar5 + 0x60);
    if ((lVar6 == 0) || (*(short *)(lVar6 + 8) != 0x385)) {
      uVar2 = DAT_00726580;
    }
    else {
      uVar2 = *(ushort *)(lVar6 + 0x2e);
    }
    if ((uVar2 & 0xc000) == 0) goto LAB_004d7f30;
    uVar8 = 0xffff;
    FUN_004d341c(*(undefined2 *)(lVar5 + 8));
  }
  if (*(char *)(lVar5 + 0x5a) != '\x03') {
    bVar1 = *(byte *)(lVar5 + 0x5c);
    uVar4 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(lVar5 + 0x1e));
    puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
    puVar7[0xb] = (ushort)bVar1;
    *puVar7 = 0x3ca;
    *(bool *)(puVar7 + 10) = bVar1 != 0;
    *(undefined4 *)(puVar7 + 8) = uVar4;
    send_dm_sm_common(puVar7,lVar5 + 0xc);
  }
LAB_004d7e94:
  FUN_004d3740(lVar5,uVar8,&local_1);
  cVar3 = dm_acl_is_ble(lVar5);
  if (cVar3 != '\0') {
    sm_encryption_changed(param_1,*(undefined1 *)(lVar5 + 0x5c),local_1);
  }
  return;
}

