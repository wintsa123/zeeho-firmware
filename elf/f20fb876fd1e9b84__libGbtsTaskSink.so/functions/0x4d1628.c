// 功能：功能未能确认；可见对 dm_acl_callback_opened、send_hci_write_auth_enable 的调用。
// rea decompile_all
// name: acl_af_connect_complete
// address: 0x4d1628
// body: available
// range: 0x4d1628-0x4d1803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 acl_af_connect_complete(long param_1,char *param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  cVar2 = *param_2;
  dm_acl_callback_opened(param_1,cVar2);
  if ((*(ushort *)(param_1 + 0x1e) & 0x1c) == 0) {
    DAT_00726538 = DAT_00726538 & 0xfffe;
  }
  if ((*(ushort *)(param_1 + 0x1e) >> 0xd & 1) != 0) {
    send_hci_write_auth_enable(0,2);
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xdfff;
  }
  if (cVar2 == '\0') {
    if ((*(ushort *)(param_1 + 0x1e) & 0x1c) == 0) {
      uVar3 = ap_get_module();
      switch(uVar3) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
      case 0x8010:
        break;
      default:
        uVar1 = *(undefined2 *)(param_1 + 8);
        lVar4 = CsrPmemAlloc(0x10);
        *(undefined2 *)(lVar4 + 4) = uVar1;
        tbdaddr_copy_to_bd_addr(lVar4 + 8,param_1 + 0xc);
        dm_acl_send_to_hci(lVar4,0x41b);
      }
      lVar4 = CsrPmemAlloc(0x14);
      tbdaddr_copy_to_bd_addr(lVar4 + 8,param_1 + 0xc);
      *(undefined1 *)(lVar4 + 0x10) = 1;
      dm_acl_send_to_hci_with_handle(lVar4,0x41c);
    }
    cVar2 = dm_acl_is_ble(param_1);
    if (((cVar2 != '\0') && ((*(ushort *)(param_1 + 0x1e) & 1) != 0)) &&
       ((DAT_007364d2 >> 0xd & 1) != 0)) {
      lVar4 = CsrPmemAlloc(0x14);
      *(undefined2 *)(lVar4 + 4) = *(undefined2 *)(param_1 + 8);
      tbdaddr_copy(lVar4 + 8,param_1 + 0xc);
      dm_acl_send_to_hci(lVar4,0x2016);
    }
    if (ap_acl_state_callback == (code *)0x0) {
      return 0xffff;
    }
    (*ap_acl_state_callback)(param_1 + 0x10,1);
    uVar5 = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x20) = 0;
    timer_cancel(param_1 + 0x2c);
    *(undefined2 *)(param_1 + 8) = 0xffff;
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xffbf;
    uVar5 = 0xc;
    if (*(short *)(param_1 + 0x20) == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0xff;
      return 0xffff;
    }
  }
  return uVar5;
}

