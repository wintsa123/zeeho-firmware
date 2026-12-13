// 功能：功能未能确认；可见对 CsrMemDup、attlib_read_multi_req 的调用。
// rea decompile_all
// name: FUN_005868dc
// address: 0x5868dc
// body: available
// range: 0x5868dc-0x5869bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005868dc(undefined8 param_1,long param_2,short param_3,short param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar3 = CSR_BT_GATT_IFACEQUEUE;
  if (*(char *)(param_2 + 0x20) == '\x04') {
    return 0;
  }
  lVar4 = *(long *)(param_2 + 0x18);
  if ((param_3 == 0) && (param_4 == 0x21)) {
    uVar1 = *(ushort *)(lVar4 + 0xc);
    uVar2 = *(undefined2 *)(param_2 + 0x52);
    uVar5 = CsrMemDup(*(undefined8 *)(lVar4 + 0x10),(ulong)uVar1 << 1);
    attlib_read_multi_req(uVar3,uVar2,(ulong)uVar1,uVar5,0);
    *(undefined1 *)(param_2 + 0x20) = 2;
    return 1;
  }
  uVar5 = 0;
  if (*(short *)(lVar4 + 0xc) != 0) {
    uVar5 = *(undefined8 *)(lVar4 + 0x10);
  }
  CsrBtGattReadMultiCfmSend
            (*(undefined4 *)(param_2 + 0x14),param_3,param_4,*(undefined4 *)(param_2 + 0x10),0,0,
             uVar5);
  return 0;
}

