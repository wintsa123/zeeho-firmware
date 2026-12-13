// 功能：功能未能确认；函数体调用了 FUN_00460f5c。
// rea decompile_all
// name: FUN_00460f5c
// address: 0x460f5c
// body: available
// range: 0x460f5c-0x461203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460f5c(long param_1,ushort param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (-1 < *(short *)(param_1 + ((long)(int)(uint)param_2 + 0x20c) * 4 + 4)) {
    FUN_00460f5c(param_1,*(undefined2 *)(param_1 + ((long)(int)(uint)param_2 + 0x20c) * 4 + 4));
  }
  if (*(int *)(param_1 + 0x8860) < *(int *)(param_1 + 0x8858)) {
    iVar1 = *(int *)(param_1 + 0x885c) + *(int *)(param_1 + 0x8860);
    puVar2 = (undefined1 *)(*(long *)(param_1 + 8) + (long)iVar1);
    iVar4 = iVar1 + 3;
    if (-1 < iVar1) {
      iVar4 = iVar1;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x18) + (long)(iVar4 >> 2)) = 1;
    puVar3 = (undefined1 *)
             (*(long *)(param_1 + 0x8838) +
             (long)(int)((uint)*(byte *)(param_1 + ((long)(int)(uint)param_2 + 0x20c) * 4 + 7) << 2)
             );
    if (0x80 < (byte)puVar3[3]) {
      *puVar2 = puVar3[2];
      puVar2[1] = puVar3[1];
      puVar2[2] = *puVar3;
      puVar2[3] = puVar3[3];
    }
    *(int *)(param_1 + 0x885c) = *(int *)(param_1 + 0x885c) + 4;
    if (*(int *)(param_1 + 0x8854) <= *(int *)(param_1 + 0x885c)) {
      *(undefined4 *)(param_1 + 0x885c) = *(undefined4 *)(param_1 + 0x884c);
      *(int *)(param_1 + 0x8860) = *(int *)(param_1 + 0x8860) + *(int *)(param_1 + 0x8844);
      while ((*(int *)(param_1 + 0x8858) <= *(int *)(param_1 + 0x8860) &&
             (0 < *(int *)(param_1 + 0x8840)))) {
        *(int *)(param_1 + 0x8844) =
             *(int *)(param_1 + 0x8864) << (ulong)(*(uint *)(param_1 + 0x8840) & 0x1f);
        *(int *)(param_1 + 0x8860) = *(int *)(param_1 + 0x8850) + (*(int *)(param_1 + 0x8844) >> 1);
        *(int *)(param_1 + 0x8840) = *(int *)(param_1 + 0x8840) + -1;
      }
    }
  }
  return;
}

