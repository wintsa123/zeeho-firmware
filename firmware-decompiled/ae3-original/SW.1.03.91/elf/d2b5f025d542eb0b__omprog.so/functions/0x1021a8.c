// 功能：功能未能确认；可见对 pipe、dbgprintf 的调用。
// rea decompile_all
// name: FUN_001021a8
// address: 0x1021a8
// body: available
// range: 0x1021a8-0x1022df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 498f208f0921f8c658e15ad87d23b8c8219f66ea34b6905bec47b910dd60e3de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001021a8(long *param_1)

{
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  undefined8 uVar4;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = pipe(&local_10);
  if ((iVar1 == -1) || (iVar1 = pipe(&local_8), iVar1 == -1)) {
    uVar4 = 0xfffff7bb;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("omprog: executing program \'%s\' with \'%d\' parameters\n",*(undefined8 *)*param_1,
                *(undefined4 *)((undefined8 *)*param_1 + 3));
    }
    _Var2 = fork();
    if (_Var2 == -1) {
      uVar4 = 0xfffff7ba;
    }
    else {
      *(__pid_t *)(param_1 + 1) = _Var2;
      if (_Var2 == 0) {
        close(local_c);
        close(local_8);
        entry(param_1,local_10,local_4);
      }
      if (_Debug != 0) {
        dbgprintf("omprog: child has pid %d\n",_Var2);
      }
      if (*(long *)(*param_1 + 0x28) == 0) {
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      }
      else {
        iVar1 = dup(local_8);
        *(int *)((long)param_1 + 0x14) = iVar1;
        uVar3 = fcntl(iVar1,3);
        fcntl(*(int *)((long)param_1 + 0x14),4,(ulong)(uVar3 | 0x800));
      }
      close(local_10);
      close(local_4);
      *(__pid_t *)(param_1 + 1) = _Var2;
      *(int *)(param_1 + 2) = local_c;
      *(undefined4 *)(param_1 + 3) = 1;
      uVar4 = 0;
    }
  }
  return uVar4;
}

