// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。
// rea decompile_all
// name: FUN_00110bf8
// address: 0x110bf8
// body: available
// range: 0x110bf8-0x110c43 inclusive
// range: 0x110c48-0x110ceb inclusive
// range: 0x110cf0-0x110d77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00110bf8(double *param_1,long param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  void *__s;
  undefined4 *puVar6;
  undefined4 *puVar5;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  
  *param_1 = (double)param_4;
  if (param_3 == 0) {
    return 0;
  }
  lVar3 = (ulong)(param_3 - 1) * 0x20;
  plVar9 = (long *)(param_2 + 0x18);
  plVar2 = (long *)(param_2 + lVar3 + 0x38);
  plVar8 = plVar9;
  do {
    lVar4 = AudioAACENCAllocMemory(0x108);
    if (lVar4 == 0) goto LAB_00110c68;
    plVar7 = plVar8 + 4;
    *plVar8 = lVar4;
    plVar8 = plVar7;
  } while (plVar7 != plVar2);
  puVar10 = (undefined8 *)(param_2 + 8);
  while( true ) {
    *(undefined4 *)(puVar10 + -1) = 0x400;
    puVar1 = puVar10 + 4;
    __s = (void *)AudioAACENCAllocMemory(0x2000);
    *puVar10 = __s;
    if (__s == (void *)0x0) break;
    memset(__s,0,0x2000);
    puVar10 = puVar1;
    if (puVar1 == (undefined8 *)(param_2 + lVar3 + 0x28)) {
      puVar5 = (undefined4 *)(param_2 + 4);
      do {
        puVar6 = puVar5 + 8;
        *puVar5 = 0x80;
        puVar5 = puVar6;
      } while (puVar6 != (undefined4 *)(param_2 + (ulong)(param_3 - 1) * 0x20 + 0x24));
      return 0;
    }
  }
LAB_00110c68:
  plVar8 = (long *)(param_2 + 8);
  if (param_1[1] != 0.0) {
    AudioAACENCFreeMemory();
    param_1[1] = 0.0;
  }
  if (param_1[2] != 0.0) {
    AudioAACENCFreeMemory();
    param_1[2] = 0.0;
  }
  do {
    if (*plVar8 != 0) {
      AudioAACENCFreeMemory(*plVar8);
      *plVar8 = 0;
    }
    plVar8 = plVar8 + 4;
  } while ((long *)(param_2 + lVar3 + 0x28) != plVar8);
  do {
    if (*plVar9 != 0) {
      AudioAACENCFreeMemory(*plVar9);
      *plVar9 = 0;
    }
    plVar9 = plVar9 + 4;
  } while (plVar9 != plVar2);
  return 0xffffffff;
}

