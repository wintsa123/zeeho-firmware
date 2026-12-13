// 功能：功能未能确认；可见对 __assert_fail、snd_seq_event_length 的调用。
// rea decompile_all
// name: snd_seq_event_output_buffer
// address: 0x1a0dc8
// body: available
// range: 0x1a0dc8-0x1a0eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0e00 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 snd_seq_event_output_buffer(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (param_1 == 0 || param_2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("seq && ev","seq.c",0xf57,"snd_seq_event_output_buffer");
  }
  iVar4 = snd_seq_event_length(param_2);
  if (-1 < iVar4) {
    if ((ulong)(long)iVar4 < *(ulong *)(param_1 + 0x40)) {
      if (*(ulong *)(param_1 + 0x40) - *(long *)(param_1 + 0x48) < (ulong)(long)iVar4) {
        return 0xfffffff5;
      }
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x48));
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      puVar2[2] = param_2[2];
      *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_2 + 3);
      lVar1 = *(long *)(param_1 + 0x48) + 0x1c;
      *(long *)(param_1 + 0x48) = lVar1;
      if ((*(byte *)((long)param_2 + 1) & 0xc) == 4) {
        memcpy((void *)(*(long *)(param_1 + 0x38) + lVar1),*(void **)((long)param_2 + 0x14),
               (ulong)*(uint *)(param_2 + 2));
        *(ulong *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (ulong)*(uint *)(param_2 + 2);
      }
      return *(undefined4 *)(param_1 + 0x48);
    }
  }
  return 0xffffffea;
}

