// 功能：功能未能确认；可见将 1 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00101ce8
// address: 0x101ce8
// body: available
// range: 0x101ce8-0x101d3b inclusive
// range: 0x101d40-0x101d8b inclusive
// range: 0x101d90-0x101daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101ce8(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  void *__s;
  
  if ((code *)param_1[6] != (code *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 != 0) {
      uVar2 = (int)param_1[1] - (int)*param_1;
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      uVar1 = (*(code *)param_1[6])(*param_1,uVar2);
      if (uVar1 == 0) {
        memset((void *)*param_1,-1,param_1[1] - (long)*param_1);
        __s = (void *)*param_1;
        *(undefined4 *)(param_1 + 5) = 1;
      }
      else {
        __s = (void *)*param_1;
        param_1[1] = (long)__s + (ulong)uVar1;
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - uVar1;
        if (*(int *)(param_1 + 5) == 0) {
          param_1[2] = __s;
          return;
        }
      }
      goto LAB_00101d14;
    }
  }
  __s = (void *)*param_1;
  *(undefined4 *)(param_1 + 5) = 1;
LAB_00101d14:
  memset(__s,-1,param_1[1] - (long)__s);
  param_1[2] = *param_1;
  return;
}

