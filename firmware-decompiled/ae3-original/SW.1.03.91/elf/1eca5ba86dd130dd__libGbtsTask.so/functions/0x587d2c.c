// 功能：功能未能确认；可见对 CsrBtGattValidateBtConnIdByMtu、CsrBtGattGetAttPrepareWriteSend 的调用。
// rea decompile_all
// name: CsrBtGattPrepareWriteSecurityHandler
// address: 0x587d2c
// body: available
// range: 0x587d2c-0x587e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
CsrBtGattPrepareWriteSecurityHandler(int *param_1,long param_2,short param_3,short param_4)

{
  long lVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined1 auStack_2 [2];
  
  if (*(char *)(param_2 + 0x20) != '\x04') {
    if ((param_3 == 0) && (param_4 == 0x21)) {
      sVar2 = *(short *)(param_2 + 0x30);
      lVar1 = *(long *)(*(long *)(param_2 + 0x18) + 0x10) +
              (ulong)*(ushort *)(param_2 + 0x32) * 0x10;
      sVar3 = *(short *)(lVar1 + 2);
      uVar4 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(int *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x10),auStack_2)
      ;
      CsrBtGattGetAttPrepareWriteSend
                (param_2,sVar2 + sVar3,uVar4,*(undefined2 *)(lVar1 + 4),*(undefined8 *)(lVar1 + 8));
      *(undefined1 *)(param_2 + 0x20) = 2;
      return 1;
    }
    if (*(int *)(param_2 + 0x14) != *param_1) {
      CsrBtGattWriteCfmSend(*(long *)(param_2 + 0x18),param_3);
    }
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return 0;
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined1 *)(param_2 + 0x20) = 4;
  attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x52),0,0);
  return 1;
}

