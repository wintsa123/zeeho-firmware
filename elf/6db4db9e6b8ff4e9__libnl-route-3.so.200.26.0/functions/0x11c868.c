// 功能：功能未能确认；可见对 flnl_result_alloc、flnl_request_alloc 的调用。
// rea decompile_all
// name: FUN_0011c868
// address: 0x11c868
// body: available
// range: 0x11c868-0x11c98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011c868(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  
  lVar2 = flnl_result_alloc();
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 0x28) = (uint)*(ushort *)(param_3 + 4);
    lVar3 = flnl_request_alloc();
    *(long *)(lVar2 + 0x38) = lVar3;
    if (lVar3 != 0) {
      lVar3 = nlmsg_data(param_3);
      lVar4 = nl_addr_build(2,lVar3,4);
      if (lVar4 != 0) {
        iVar1 = flnl_request_set_addr(*(undefined8 *)(lVar2 + 0x38),lVar4);
        nl_addr_put(lVar4);
        if (-1 < iVar1) {
          flnl_request_set_fwmark(*(undefined8 *)(lVar2 + 0x38),*(undefined4 *)(lVar3 + 4));
          flnl_request_set_tos(*(undefined8 *)(lVar2 + 0x38),*(undefined1 *)(lVar3 + 8));
          flnl_request_set_scope(*(undefined8 *)(lVar2 + 0x38),*(undefined1 *)(lVar3 + 9));
          flnl_request_set_table(*(undefined8 *)(lVar2 + 0x38),*(undefined1 *)(lVar3 + 10));
          *(undefined1 *)(lVar2 + 0x40) = *(undefined1 *)(lVar3 + 0xb);
          *(undefined1 *)(lVar2 + 0x41) = *(undefined1 *)(lVar3 + 0xc);
          *(undefined1 *)(lVar2 + 0x42) = *(undefined1 *)(lVar3 + 0xd);
          *(undefined1 *)(lVar2 + 0x43) = *(undefined1 *)(lVar3 + 0xe);
          *(undefined1 *)(lVar2 + 0x44) = *(undefined1 *)(lVar3 + 0xf);
          pcVar5 = (code *)*param_4;
          *(undefined4 *)(lVar2 + 0x48) = *(undefined4 *)(lVar3 + 0x10);
          iVar1 = (*pcVar5)(lVar2,param_4);
          if (-1 < iVar1) {
            iVar1 = 2;
          }
        }
        goto LAB_0011c894;
      }
    }
  }
  iVar1 = -7;
LAB_0011c894:
  flnl_result_put(lVar2);
  return iVar1;
}

