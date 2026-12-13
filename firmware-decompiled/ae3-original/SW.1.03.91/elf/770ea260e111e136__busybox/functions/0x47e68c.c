// 功能：功能未能确认；可见关闭文件流、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0047e68c
// address: 0x47e68c
// body: available
// range: 0x47e68c-0x47e7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047e68c(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  FILE *__stream;
  char *pcVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  long local_1f38 [999];
  
  __stream = (FILE *)FUN_004860d0(*(undefined8 *)(param_1 + 0x20));
  if (__stream != (FILE *)0x0) {
    uVar6 = (ulong)*(uint *)(param_1 + 0x10);
    while ((int)uVar6 != 0) {
      uVar6 = (ulong)((int)uVar6 - 1);
      lVar7 = param_1 + uVar6 * 8;
      free(*(void **)(lVar7 + 0x28));
      *(undefined8 *)(lVar7 + 0x28) = 0;
    }
    memset(local_1f38,0,0x1f38);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    while (pcVar4 = (char *)FUN_0047bedc(__stream), pcVar4 != (char *)0x0) {
      if (*pcVar4 == '\0') {
        free(pcVar4);
      }
      else {
        uVar3 = (int)uVar6 + 1;
        free((void *)local_1f38[uVar6]);
        local_1f38[uVar6] = (long)pcVar4;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        if (*(uint *)(param_1 + 0x18) == uVar3) {
          uVar3 = 0;
        }
        uVar6 = (ulong)uVar3;
      }
    }
    fclose(__stream);
    uVar3 = *(uint *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x1c) != 0) {
      while (local_1f38[uVar6] == 0) {
        uVar2 = (int)uVar6 + 1;
        if (uVar2 == uVar3) {
          uVar2 = 0;
        }
        uVar6 = (ulong)uVar2;
      }
    }
    lVar7 = 0;
    while (((uint)lVar7 < uVar3 && (pcVar4 = (char *)local_1f38[uVar6], pcVar4 != (char *)0x0))) {
      uVar2 = (int)uVar6 + 1;
      if (uVar3 == uVar2) {
        uVar2 = 0;
      }
      uVar6 = (ulong)uVar2;
      sVar5 = strlen(pcVar4);
      if (0x3ff < (uint)sVar5) {
        pcVar4[0x3ff] = '\0';
      }
      lVar1 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      *(char **)(param_1 + lVar1 + 0x28) = pcVar4;
    }
    *(uint *)(param_1 + 0x10) = (uint)lVar7;
  }
  return;
}

