// 功能：功能未能确认；可见对 execvpe 的调用。
// rea decompile_all
// name: execlp
// address: 0x19e118
// body: available
// range: 0x19e118-0x19e297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int execlp(char *__file,char *__arg,...)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined1 uStack0000000000000000;
  char *pcStack_78;
  
  iVar5 = -0x30;
  lVar6 = 1;
  plVar10 = (long *)register0x00000008;
  while( true ) {
    plVar7 = plVar10;
    if (iVar5 < 0) {
      iVar1 = iVar5 + 8;
      if (iVar1 < 1) {
        plVar7 = (long *)(&uStack0000000000000000 + iVar5);
        iVar5 = iVar1;
      }
      else {
        plVar10 = plVar10 + 1;
        iVar5 = iVar1;
      }
    }
    else {
      plVar10 = plVar10 + 1;
    }
    bVar4 = lVar6 == 0x7fffffff;
    lVar6 = lVar6 + 1;
    if (*plVar7 == 0) break;
    if (bVar4) {
      puVar3 = PTR_00246e40;
      lVar6 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar6) = 7;
      return -1;
    }
  }
  lVar2 = -(lVar6 * 8 + 0x16U & 0xfffffffffffffff0);
  puVar8 = (undefined8 *)((long)register0x00000008 + lVar2 + -0x70);
  iVar5 = -0x30;
  *(char **)((long)register0x00000008 + lVar2 + -0x70) = __arg;
  puVar11 = (undefined8 *)register0x00000008;
  do {
    puVar9 = puVar11;
    if (iVar5 < 0) {
      iVar1 = iVar5 + 8;
      if (iVar1 < 1) {
        puVar9 = (undefined8 *)(&uStack0000000000000000 + iVar5);
        iVar5 = iVar1;
      }
      else {
        puVar11 = puVar11 + 1;
        iVar5 = iVar1;
      }
    }
    else {
      puVar11 = puVar11 + 1;
    }
    puVar8 = puVar8 + 1;
    *puVar8 = *puVar9;
  } while ((undefined8 *)((long)&pcStack_78 + lVar6 * 8 + lVar2) != puVar8);
  iVar5 = execvpe(__file,(char **)((long)register0x00000008 + lVar2 + -0x70),environ);
  return iVar5;
}

