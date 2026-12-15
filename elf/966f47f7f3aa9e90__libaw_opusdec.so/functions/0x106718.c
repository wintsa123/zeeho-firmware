// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: OPUSDecInit
// address: 0x106718
// body: available
// range: 0x106718-0x106813 inclusive
// range: 0x106818-0x106857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 OPUSDecInit(long *param_1)

{
  int iVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  void *__dest;
  long lVar4;
  long lVar5;
  
  __ptr = calloc(0x90,1);
  if (__ptr != (undefined8 *)0x0) {
    puVar2 = calloc(0x48,1);
    *__ptr = puVar2;
    if (puVar2 == (undefined8 *)0x0) {
LAB_00106848:
      free(__ptr);
      return 0xffffffff;
    }
    puVar2[8] = &ff_libopus_decoder;
    if (0 < _DAT_0013bc78) {
      pvVar3 = calloc((long)_DAT_0013bc78,1);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        return 0xffffffff;
      }
    }
    iVar1 = (int)param_1[9];
    if ((0 < iVar1) && (pvVar3 = (void *)param_1[8], pvVar3 != (void *)0x0)) {
      *(int *)(puVar2 + 6) = iVar1;
      __dest = malloc((long)iVar1);
      puVar2[5] = __dest;
      if (__dest == (void *)0x0) {
        free((void *)*puVar2);
        free((void *)*__ptr);
        goto LAB_00106848;
      }
      memcpy(__dest,pvVar3,(long)iVar1);
    }
    lVar4 = *param_1;
    lVar5 = *(long *)(lVar4 + 0x60);
    *(undefined8 **)param_1[2] = __ptr;
    if ((((lVar5 != 0) && (*(long *)(lVar4 + 0x50) != 0)) && (*(long *)(lVar4 + 0x58) != 0)) &&
       (((*(long *)(lVar4 + 0x68) != 0 && (*(long *)(lVar4 + 0x70) != 0)) &&
        (*(long *)(lVar4 + 0x78) != 0)))) {
      return 0;
    }
    printf("(%s),line(%d) : extern read/write api hasn\'t be initialised...\n","AllwinnerAlibs",99);
  }
  return 0xffffffff;
}

