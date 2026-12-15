// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001b5f14
// address: 0x1b5f14
// body: available
// range: 0x1b5f14-0x1b5f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b5f14(int *param_1,int param_2,undefined8 *param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined4 *__src;
  size_t __nmemb;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  
  plVar6 = (long *)*param_4;
  if ((long *)*param_4 != (long *)0x0) {
    while ((long *)*plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
    }
    param_4 = plVar6;
  }
  plVar6 = (long *)param_3[3];
  if (*plVar6 == 0) {
    return 1;
  }
  __nmemb = 0;
  do {
    __nmemb = __nmemb + 1;
  } while (plVar6[__nmemb] != 0);
  uVar4 = 1;
  if ((__nmemb != 0) && (*(uint *)((long)param_3 + 0x14) < 0x11)) {
    pvVar5 = calloc(__nmemb,0x28);
    uVar4 = 0;
    if (pvVar5 != (void *)0x0) {
      lVar8 = 0;
      puVar3 = pvVar5;
      while( true ) {
        pvVar7 = puVar3 + 5;
        __src = *(undefined4 **)((long)plVar6 + lVar8);
        if ((param_2 == 2) && (*param_1 == 10)) {
          *(undefined4 *)(puVar3 + 2) = 10;
          uVar1 = *__src;
          *puVar3 = pvVar7;
          *(undefined4 *)((long)puVar3 + 0x1c) = 0xffff0000;
          *(undefined4 *)(puVar3 + 4) = uVar1;
        }
        else {
          iVar2 = *(int *)((long)param_3 + 0x14);
          *(int *)(puVar3 + 2) = param_2;
          memcpy((void *)((long)puVar3 + 0x14),__src,(long)iVar2);
          *puVar3 = pvVar7;
        }
        if (lVar8 + 8 == __nmemb * 8) break;
        lVar8 = lVar8 + 8;
        plVar6 = (long *)param_3[3];
        puVar3 = pvVar7;
      }
      *(undefined8 *)((long)pvVar5 + 8) = *param_3;
      *(undefined8 *)((long)pvVar5 + __nmemb * 0x28 + -0x28) = 0;
      *param_4 = (long)pvVar5;
      return 1;
    }
  }
  return uVar4;
}

