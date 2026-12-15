// 功能：功能未能确认；可见对 xfree、strlen 的调用。
// rea decompile_all
// name: rl_set_keymap_name
// address: 0x124c9c
// body: available
// range: 0x124c9c-0x124def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rl_set_keymap_name(char *param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  
  uVar2 = FUN_00122474(param_2);
  if (7 < uVar2) {
    uVar3 = FUN_00122734(param_1);
    if (7 < uVar3) {
      if (-1 < (int)uVar2) {
        uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
        xfree(*(undefined8 *)(PTR_PTR_00152e10 + uVar8));
        sVar4 = strlen(param_1);
        pcVar5 = (char *)xmalloc(sVar4 + 1);
        puVar1 = PTR_PTR_00152e10;
        pcVar5 = strcpy(pcVar5,param_1);
        *(char **)(puVar1 + uVar8) = pcVar5;
        return (ulong)uVar2;
      }
      if (-1 < (int)uVar3) {
        *(undefined8 *)(PTR_PTR_00152e10 + (long)(int)uVar3 * 0x10 + 8) = param_2;
        return (ulong)uVar3;
      }
      uVar8 = 0;
      while( true ) {
        sVar4 = uVar8 * 0x10;
        if (*(long *)(PTR_PTR_00152e10 + sVar4) == 0) break;
        uVar8 = uVar8 + 1;
      }
      uVar2 = (int)uVar8 + 2;
      if ((undefined **)PTR_PTR_00152e10 == &PTR_s_emacs_00152d80) {
        PTR_PTR_00152e10 =
             (undefined *)xmalloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4);
        memcpy(PTR_PTR_00152e10,&PTR_s_emacs_00152d80,sVar4);
      }
      else {
        PTR_PTR_00152e10 = (undefined *)xrealloc(PTR_PTR_00152e10);
      }
      sVar6 = strlen(param_1);
      pcVar5 = (char *)xmalloc(sVar6 + 1);
      puVar1 = PTR_PTR_00152e10;
      pcVar5 = strcpy(pcVar5,param_1);
      *(char **)(puVar1 + sVar4) = pcVar5;
      lVar7 = (uVar8 + 1) * 0x10;
      *(undefined8 *)(puVar1 + sVar4 + 8) = param_2;
      *(undefined8 *)(puVar1 + lVar7) = 0;
      *(undefined8 *)(puVar1 + lVar7 + 8) = 0;
      return uVar8 & 0xffffffff;
    }
  }
  return 0xffffffff;
}

