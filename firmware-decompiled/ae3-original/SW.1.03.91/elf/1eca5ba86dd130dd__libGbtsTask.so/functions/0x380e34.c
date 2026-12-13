// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00380e34
// address: 0x380e34
// body: available
// range: 0x380e34-0x380f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x380ef4 to 0x23fe20 CsrBtCmSdsRegisterReqExtSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00380e34(undefined2 *param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x8c);
  if (*(long *)(lVar2 + 0x20) == 0) {
    *(undefined1 *)((long)param_1 + 0x1b) = *(undefined1 *)(param_1 + 0xd);
    *(undefined1 *)(param_1 + 0xd) = 0x82;
                    /* WARNING: Could not recover jumptable at 0x00380f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x70))
              (*(undefined8 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x16),param_1[0x90],0,0xc);
    return;
  }
  pvVar1 = (void *)CsrPmemAlloc(*(undefined2 *)(lVar2 + 0x1a));
  pvVar1 = memcpy(pvVar1,*(void **)(lVar2 + 0x20),(ulong)*(ushort *)(lVar2 + 0x1a));
  if (*(ushort *)(lVar2 + 0x16) != 0xffff) {
    *(undefined1 *)((long)pvVar1 + (ulong)*(ushort *)(lVar2 + 0x16)) =
         *(undefined1 *)(param_1 + 0x16);
  }
  if (*(ushort *)(lVar2 + 0x88) != 0xffff) {
    *(undefined1 *)((long)pvVar1 + (ulong)*(ushort *)(lVar2 + 0x88)) =
         *(undefined1 *)((long)param_1 + 0x121);
    *(char *)((long)pvVar1 + (ulong)*(ushort *)(lVar2 + 0x88) + 1) = (char)param_1[0x90];
  }
  if (*(ushort *)(lVar2 + 0x18) != 0xffff) {
    *(undefined1 *)((long)pvVar1 + (ulong)*(ushort *)(lVar2 + 0x18)) =
         *(undefined1 *)(param_1 + 0x16);
  }
  *(undefined1 *)((long)param_1 + 0x1b) = *(undefined1 *)(param_1 + 0xd);
  *(undefined1 *)(param_1 + 0xd) = 0x81;
  CsrBtCmSdsRegisterReqExtSend
            (*param_1,pvVar1,*(undefined2 *)(lVar2 + 0x1a),*(undefined1 *)(param_1 + 1));
  return;
}

