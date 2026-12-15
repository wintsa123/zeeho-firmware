// 功能：功能未能确认；可见对 QTransform::QTransform、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0029eaac
// address: 0x29eaac
// body: available
// range: 0x29eaac-0x29ecc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029eaac(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  void *__src_00;
  long lVar6;
  void *__dest_00;
  undefined8 *puVar7;
  QTransform *pQVar8;
  size_t __n;
  
  puVar7 = (undefined8 *)*param_1;
  cVar3 = FUN_00229bf8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar4 = puVar7[2];
      for (pQVar8 = (QTransform *)((long)puVar7 + lVar4 + (long)*(int *)((long)puVar7 + 4) * 0x58);
          (QTransform *)((long)puVar7 + lVar4 + (long)param_2 * 0x58) != pQVar8;
          pQVar8 = pQVar8 + 0x58) {
        if (pQVar8 != (QTransform *)0x0) {
          QTransform::QTransform(pQVar8);
        }
      }
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(0x58,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar6 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    __src = (void *)(lVar4 + lVar6);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    pvVar1 = (void *)(lVar4 + lVar6 + (long)iVar2 * 0x58);
    __dest = (void *)((long)puVar7 + puVar7[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
    }
    else {
      __src_00 = __src;
      __dest_00 = __dest;
      while (__src_00 != pvVar1) {
        pvVar5 = (void *)0x0;
        if (__dest_00 != (void *)0x0) {
          pvVar5 = memcpy(__dest_00,__src_00,0x58);
        }
        __dest_00 = (void *)((long)pvVar5 + 0x58);
        __src_00 = (void *)((long)__src_00 + 0x58);
      }
      __n = (((ulong)((long)__src_00 - (long)__src) >> 3) * 0xe8ba2e8ba2e8ba3 & 0x1fffffffffffffff)
            * 0x58;
    }
    pQVar8 = (QTransform *)((long)__dest + __n);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar8 != (QTransform *)
                       ((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x58);
          pQVar8 = pQVar8 + 0x58) {
        if (pQVar8 != (QTransform *)0x0) {
          QTransform::QTransform(pQVar8);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar3 = FUN_00217750();
    if (cVar3 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x58,8);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

