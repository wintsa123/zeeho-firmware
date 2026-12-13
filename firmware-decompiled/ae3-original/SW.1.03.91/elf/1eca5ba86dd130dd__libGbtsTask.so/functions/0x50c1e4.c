// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0050c1e4
// address: 0x50c1e4
// body: available
// range: 0x50c1e4-0x50c30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50c228 to 0x50c198 FUN_0050c198 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050c1e4(undefined2 *param_1,short param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  void *__dest;
  undefined2 *puVar3;
  undefined1 *puVar4;
  
  puVar4 = *(undefined1 **)(param_1 + 4);
  if ((param_2 == 0) && (puVar4 != (undefined1 *)0x0)) {
    uVar1 = *(ushort *)(puVar4 + 2);
    if ((uint)uVar1 < (uint)*(ushort *)(puVar4 + 4)) {
      if (uVar1 + 0x11 < (uint)*(ushort *)(puVar4 + 4)) {
        uVar1 = *(short *)(*(long *)(puVar4 + 8) + (ulong)uVar1 + 2) * 2;
        if (0x11 < uVar1) {
          __dest = (void *)CsrPmemAlloc((ulong)uVar1);
          memcpy(__dest,(void *)(*(long *)(puVar4 + 8) + (ulong)*(ushort *)(puVar4 + 2)),
                 (ulong)uVar1);
          if ((ushort)(*(short *)((long)__dest + 6) + 0xbfffU) < 2) {
            *puVar4 = 1;
            uVar2 = *param_1;
            puVar3 = (undefined2 *)CsrPmemAlloc(2);
            *puVar3 = 0x8002;
            CsrSchedMessagePut(uVar2,0x601,puVar3);
          }
          FUN_0050c034(__dest,uVar1);
          *(ushort *)(puVar4 + 2) = uVar1 + *(short *)(puVar4 + 2);
          return;
        }
      }
      param_2 = 8;
    }
  }
  FUN_0050c198(param_1,param_2);
  return;
}

