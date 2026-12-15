// 功能：功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00475424
// address: 0x475424
// body: available
// range: 0x475424-0x475637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00475424(char *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  void *__ptr;
  char *__dest;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 auStack_80 [16];
  uint local_70;
  
  sVar4 = strlen(param_1);
  if ((int)sVar4 == 0) {
    if ((param_3 & 1) != 0) {
      uVar7 = sVar4 & 0xffffffff;
      while( true ) {
        lVar6 = uVar7 * 8;
        if (*(long *)((long)param_2 + lVar6) == 0) break;
        iVar3 = FUN_0047ef80(*(long *)((long)param_2 + lVar6),auStack_80);
        if ((iVar3 == 0) && ((local_70 & 0xf000) == 0x4000)) {
          pcVar9 = *(char **)((long)param_2 + lVar6);
          sVar4 = strlen(pcVar9);
          pvVar5 = realloc(pcVar9,(ulong)((int)sVar4 + 2));
          if (pvVar5 == (void *)0x0) goto LAB_004754cc;
          *(undefined1 *)((long)pvVar5 + (sVar4 & 0xffffffff)) = 0x2f;
          *(undefined1 *)((long)pvVar5 + (ulong)((int)sVar4 + 1)) = 0;
          *(void **)((long)param_2 + lVar6) = pvVar5;
        }
        uVar7 = (ulong)((int)uVar7 + 1);
      }
    }
    pvVar5 = param_2;
  }
  else {
    cVar2 = param_1[(int)sVar4 - 1];
    uVar7 = 0;
    do {
      lVar6 = uVar7 * 8;
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (*(long *)((long)param_2 + lVar6) != 0);
    pvVar5 = malloc(uVar7 << 3);
    if (pvVar5 == (void *)0x0) {
LAB_004754cc:
      pvVar5 = (void *)0x0;
    }
    else {
      uVar7 = sVar4 & 0xffffffff;
      uVar8 = 0;
LAB_0047553c:
      lVar6 = uVar8 * 8;
      plVar1 = (long *)((long)pvVar5 + lVar6);
      pcVar9 = *(char **)((long)param_2 + lVar6);
      if (pcVar9 != (char *)0x0) {
        sVar4 = strlen(pcVar9);
        __dest = malloc(uVar7 + 3 + sVar4);
        *(char **)((long)pvVar5 + lVar6) = __dest;
        if (__dest != (char *)0x0) goto LAB_004755b8;
        for (lVar6 = 0; (uint)lVar6 < (uint)uVar8; lVar6 = lVar6 + 1) {
          free(*(void **)((long)pvVar5 + lVar6 * 8));
        }
        free(pvVar5);
        goto LAB_004754cc;
      }
      *plVar1 = 0;
      for (uVar7 = 0; __ptr = *(void **)((long)param_2 + uVar7 * 8), __ptr != (void *)0x0;
          uVar7 = (ulong)((int)uVar7 + 1)) {
        free(__ptr);
      }
      free(param_2);
    }
  }
  return pvVar5;
LAB_004755b8:
  strcpy(__dest,param_1);
  if (cVar2 != '/') {
    __dest[uVar7] = '/';
  }
  strcpy(__dest + (cVar2 != '/') + uVar7,pcVar9);
  if ((((param_3 & 1) != 0) && (iVar3 = FUN_0047ef80(__dest,auStack_80), iVar3 == 0)) &&
     ((local_70 & 0xf000) == 0x4000)) {
    pcVar9 = (char *)*plVar1;
    sVar4 = strlen(pcVar9);
    pcVar9[sVar4] = '/';
    *(undefined1 *)(*plVar1 + sVar4 + 1) = 0;
  }
  uVar8 = (ulong)((uint)uVar8 + 1);
  goto LAB_0047553c;
}

