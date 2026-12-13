// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy_to_bd_addr 的调用。
// rea decompile_all
// name: acl_af_send_hci_connect_req
// address: 0x4cbd78
// body: available
// range: 0x4cbd78-0x4cbf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 acl_af_send_hci_connect_req(long param_1)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
  switch(*(ushort *)(param_1 + 0x1e) & 0x1c) {
  case 0:
    puVar2 = (undefined8 *)CsrPmemAlloc(0x14);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    DAT_00710c50 = DAT_00710c50 | 1;
    lVar3 = CsrPmemAlloc(0x14);
    tbdaddr_copy_to_bd_addr(lVar3 + 4,param_1 + 0xc);
    *(ushort *)(lVar3 + 0xc) = DAT_00720be8 & 0xcc18;
    uVar1 = dm_acl_role_policy(0,param_1 + 0x10);
    *(undefined1 *)(lVar3 + 0x12) = uVar1;
    dm_acl_obtain_connection_details(lVar3 + 4,lVar3 + 0xf,lVar3 + 0xe,lVar3 + 0x10);
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_1 + 0x1e);
    *(undefined2 *)puVar2 = 0x356;
    tbdaddr_copy((long)puVar2 + 4,param_1 + 0xc);
    DM_SendMessageAMphandle(puVar2);
    dm_acl_send_to_hci(lVar3,0x405);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 0;
    break;
  case 4:
    uVar6 = 0;
    break;
  case 8:
    FUN_004cae0c(param_1 + 0xc,param_1 + 0x48);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 0;
    break;
  case 0xc:
    FUN_004cae0c(0,param_1 + 0x48);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 0;
    break;
  case 0x10:
    dm_ble_advertising_slave_connect(param_1 + 0xc,0x10);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 1;
    break;
  default:
    dm_ble_advertising_slave_connect(0);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 1;
    break;
  case 0x1c:
    dm_ble_advertising_slave_connect(param_1 + 0xc,0x1c);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
    uVar6 = 1;
  }
  if ((uVar5 >> 1 & 1) != 0) {
    puVar4 = p_dm_ble_conn_params;
    if (p_dm_ble_conn_params == (undefined1 *)0x0) {
      puVar4 = dm_ble_default_conn_params;
    }
    timer_start(param_1 + 0x34,(ulong)((uint)*(ushort *)(puVar4 + 0xe) * 1000000) / 10,&LAB_004cadbc
                ,uVar6,param_1);
  }
  return 0xffffffff;
}

