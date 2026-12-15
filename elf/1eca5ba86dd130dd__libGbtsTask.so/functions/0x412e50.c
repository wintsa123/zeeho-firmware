// 功能：功能未能确认；可见对 CircBufferPut 的调用。
// rea decompile_all
// name: ResamplingDown
// address: 0x412e50
// body: available
// range: 0x412e50-0x412f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ResamplingDown(long param_1,long param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined2 local_2;
  
  iVar4 = *(int *)(param_1 + 0x18);
  uVar5 = (ulong)(uint)(iVar4 >> 0xe);
  if (iVar4 >> 0xe < param_3) {
    do {
      while( true ) {
        uVar2 = uVar5 << 1;
        uVar3 = uVar5 >> 0x1f;
        local_2 = (undefined2)
                  ((int)*(short *)(param_1 + 0x1c) + (int)*(short *)(param_2 + (long)(int)uVar5 * 2)
                  >> 1);
        CircBufferPut(*(undefined8 *)(param_1 + 0x28),&local_2);
        iVar4 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x24);
        *(int *)(param_1 + 0x18) = iVar4;
        uVar1 = iVar4 >> 0xe;
        if (0 < (int)uVar5) break;
        uVar5 = (ulong)uVar1;
        *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_1 + 0x1e);
        if (param_3 <= (int)uVar1) goto LAB_00412ef0;
      }
      uVar5 = (ulong)uVar1;
      *(undefined2 *)(param_1 + 0x1c) =
           *(undefined2 *)(param_2 + (-uVar3 & 0xfffffffe00000000 | uVar2) + -2);
    } while ((int)uVar1 < param_3);
  }
LAB_00412ef0:
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + (long)param_3 * 2 + -2);
  *(int *)(param_1 + 0x18) = iVar4 - param_3 * *(int *)(param_1 + 0x20);
  return;
}

