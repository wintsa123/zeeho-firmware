// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: _obstack_newchunk
// address: 0x177178
// body: available
// range: 0x177178-0x177307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _obstack_newchunk(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar2 = param_1[1];
  uVar12 = param_1[3] - param_1[2];
  lVar10 = uVar12 + (long)param_2 + ((long)uVar12 >> 3) + (long)(int)param_1[6] + 100;
  lVar1 = *param_1;
  if (*param_1 < lVar10) {
    lVar1 = lVar10;
  }
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    plVar5 = (long *)(*(code *)param_1[7])(lVar1);
  }
  else {
    plVar5 = (long *)(*(code *)param_1[7])(param_1[9],lVar1);
  }
  if (plVar5 == (long *)0x0) {
    (*(code *)obstack_alloc_failed_handler)();
  }
  param_1[1] = (long)plVar5;
  uVar3 = *(uint *)(param_1 + 6);
  plVar5[1] = lVar2;
  uVar6 = 0;
  param_1[4] = (long)plVar5 + lVar1;
  *plVar5 = (long)plVar5 + lVar1;
  uVar11 = (long)plVar5 + (long)(int)uVar3 + 0x10 & (long)(int)~uVar3;
  if (0xe < (int)uVar3) {
    if (uVar12 >> 2 != 0) {
      lVar10 = param_1[2];
      puVar7 = (undefined4 *)(uVar11 + (uVar12 >> 2) * 4 + -4);
      do {
        puVar8 = puVar7 + -1;
        *puVar7 = *(undefined4 *)((lVar10 - uVar11) + (long)puVar7);
        puVar7 = puVar8;
      } while ((undefined4 *)(uVar11 - 4) != puVar8);
    }
    uVar6 = uVar12 & 0xfffffffffffffffc;
  }
  if ((long)uVar6 < (long)uVar12) {
    do {
      *(undefined1 *)(uVar11 + uVar6) = *(undefined1 *)(param_1[2] + uVar6);
      uVar6 = uVar6 + 1;
    } while (uVar12 != uVar6);
  }
  bVar4 = *(byte *)(param_1 + 10);
  if ((bVar4 >> 1 & 1) == 0) {
    if (param_1[2] ==
        (lVar2 + 0x10 + (long)(int)*(uint *)(param_1 + 6) & (long)(int)~*(uint *)(param_1 + 6))) {
      pcVar9 = (code *)param_1[8];
      plVar5[1] = *(long *)(lVar2 + 8);
      if ((bVar4 & 1) == 0) {
        (*pcVar9)(lVar2);
      }
      else {
        (*pcVar9)(param_1[9],lVar2);
      }
    }
  }
  param_1[2] = uVar11;
  param_1[3] = uVar11 + uVar12;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfd;
  return;
}

