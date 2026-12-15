// 功能：功能未能确认；可见对 CsrPmemAlloc、get_btsnoop_dump_persist 的调用。
// rea decompile_all
// name: FUN_0050964c
// address: 0x50964c
// body: available
// range: 0x50964c-0x5097bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050964c(char param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = CsrPmemAlloc(0x28);
  *(char *)(lVar3 + 0x20) = param_1;
  *(undefined1 *)(lVar3 + 0x21) = 1;
  *(undefined8 *)(lVar3 + 8) = param_2;
  *(undefined4 *)(lVar3 + 0x10) = param_3;
  *(undefined4 *)(lVar3 + 0x14) = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  cVar1 = get_btsnoop_dump_persist(&local_80);
  if (cVar1 == '\0') {
    btsnoop_close();
    iVar2 = ap_get_module();
    if (0x8208 < iVar2) goto LAB_005096e8;
LAB_00509748:
    if ((iVar2 < 0x8204) && (1 < iVar2 - 0x8201U)) goto LAB_00509710;
  }
  else {
    btsnoop_capture(&local_80,param_1,param_2,0);
    iVar2 = ap_get_module();
    if (iVar2 < 0x8209) goto LAB_00509748;
LAB_005096e8:
    if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        if (iVar2 != 0x820c) goto LAB_00509710;
      }
      else if ((iVar2 != 0x8901) && (iVar2 != 0x8b01)) goto LAB_00509710;
    }
  }
  if (param_1 == '\x06') {
    *(undefined1 *)(lVar3 + 0x20) = 2;
  }
  else if (param_1 == '\x05') {
    *(undefined1 *)(lVar3 + 0x20) = 1;
  }
  else if (param_1 == '\a') {
    *(undefined1 *)(lVar3 + 0x20) = 3;
  }
  *(undefined1 *)(lVar3 + 0x21) = 1;
LAB_00509710:
  CsrTmBlueCoreTransportMsgTx(DAT_00718da0,lVar3);
  return;
}

