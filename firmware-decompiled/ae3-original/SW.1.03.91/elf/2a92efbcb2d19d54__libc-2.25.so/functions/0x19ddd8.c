// 功能：功能未能确认；可见对 execve 的调用。
// rea decompile_all
// name: execle
// address: 0x19ddd8
// body: available
// range: 0x19ddd8-0x19df83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int execle(char *__path,char *__arg,...)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined1 uStack0000000000000000;
  char *pcStack_78;
  int local_38;
  
  iVar6 = -0x30;
  lVar8 = 1;
  plVar11 = (long *)register0x00000008;
  while( true ) {
    plVar9 = plVar11;
    if (iVar6 < 0) {
      iVar1 = iVar6 + 8;
      if (iVar1 < 1) {
        plVar9 = (long *)(&uStack0000000000000000 + iVar6);
        iVar6 = iVar1;
      }
      else {
        plVar11 = plVar11 + 1;
        iVar6 = iVar1;
      }
    }
    else {
      plVar11 = plVar11 + 1;
    }
    bVar5 = lVar8 == 0x7fffffff;
    lVar8 = lVar8 + 1;
    if (*plVar9 == 0) break;
    if (bVar5) {
      puVar4 = PTR_00246e40;
      lVar8 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar8) = 7;
      return -1;
    }
  }
  lVar2 = -(lVar8 * 8 + 0x16U & 0xfffffffffffffff0);
  puVar7 = (undefined8 *)((long)register0x00000008 + lVar2 + -0x70);
  iVar6 = -0x30;
  bVar3 = false;
  *(char **)((long)register0x00000008 + lVar2 + -0x70) = __arg;
  bVar5 = false;
  local_38 = -0x30;
  puVar12 = (undefined8 *)register0x00000008;
  do {
    puVar10 = puVar12;
    if (iVar6 < 0) {
      iVar1 = iVar6 + 8;
      if (iVar1 < 1) {
        puVar10 = (undefined8 *)(&uStack0000000000000000 + iVar6);
        bVar3 = true;
        iVar6 = iVar1;
      }
      else {
        bVar5 = true;
        bVar3 = true;
        puVar12 = puVar12 + 1;
        iVar6 = iVar1;
      }
    }
    else {
      bVar5 = true;
      puVar12 = puVar12 + 1;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar10;
  } while ((undefined8 *)((long)&pcStack_78 + lVar8 * 8 + lVar2) != puVar7);
  puVar7 = (undefined8 *)register0x00000008;
  if (bVar5) {
    puVar7 = puVar12;
  }
  if (bVar3) {
    local_38 = iVar6;
  }
  if ((local_38 < 0) && (local_38 + 8 < 1)) {
    puVar7 = (undefined8 *)(&uStack0000000000000000 + local_38);
  }
  iVar6 = execve(__path,(char **)((long)register0x00000008 + lVar2 + -0x70),(char **)*puVar7);
  return iVar6;
}

