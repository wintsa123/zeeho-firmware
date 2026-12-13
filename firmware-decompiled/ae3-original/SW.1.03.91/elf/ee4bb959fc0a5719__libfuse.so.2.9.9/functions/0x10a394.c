// 功能：功能未能确认；可见对 mmap64 的调用。
// rea decompile_all
// name: FUN_0010a394
// address: 0x10a394
// body: available
// range: 0x10a394-0x10a4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010a394(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  long *__s;
  undefined8 *puVar10;
  
  if (param_1 + 0x138 == *(long *)(param_1 + 0x138)) {
    uVar1 = 0xb8;
    if (*(int *)(param_1 + 0xcc) < 1) {
      uVar1 = 0x98;
    }
    plVar5 = mmap64((void *)0x0,(long)*(int *)(param_1 + 0x130),3,0x22,-1,0);
    if (plVar5 == (long *)0xffffffffffffffff) {
      return (void *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x130);
    plVar8 = plVar5 + 2;
    uVar9 = 0;
    plVar5[2] = (long)plVar8;
    plVar5[3] = (long)plVar8;
    *(undefined4 *)(plVar5 + 4) = 0;
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = ((long)iVar3 - 0x28U) / uVar1;
    }
    puVar7 = (undefined8 *)((long)plVar5 + ((long)iVar3 - uVar1 * uVar4));
    for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
      puVar10 = (undefined8 *)plVar5[3];
      plVar5[3] = (long)puVar7;
      *puVar7 = plVar8;
      puVar7[1] = puVar10;
      *puVar10 = puVar7;
      puVar7 = (undefined8 *)((long)puVar7 + uVar1);
    }
    puVar7 = *(undefined8 **)(param_1 + 0x140);
    *(long **)(param_1 + 0x140) = plVar5;
    *plVar5 = param_1 + 0x138;
    plVar5[1] = (long)puVar7;
    *puVar7 = plVar5;
  }
  plVar8 = *(long **)(param_1 + 0x138);
  *(int *)(plVar8 + 4) = (int)plVar8[4] + 1;
  __s = (long *)plVar8[2];
  lVar2 = *__s;
  plVar5 = (long *)__s[1];
  *(long **)(lVar2 + 8) = plVar5;
  *plVar5 = lVar2;
  if ((long *)plVar8[2] == plVar8 + 2) {
    lVar2 = *plVar8;
    plVar5 = (long *)plVar8[1];
    *(long **)(lVar2 + 8) = plVar5;
    *plVar5 = lVar2;
    puVar7 = *(undefined8 **)(param_1 + 0x150);
    *(long **)(param_1 + 0x150) = plVar8;
    *plVar8 = param_1 + 0x148;
    plVar8[1] = (long)puVar7;
    *puVar7 = plVar8;
  }
  pvVar6 = memset(__s,0,0x98);
  return pvVar6;
}

