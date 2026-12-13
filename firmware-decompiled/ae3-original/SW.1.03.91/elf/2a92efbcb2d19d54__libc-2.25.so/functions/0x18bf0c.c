// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0018bf0c
// address: 0x18bf0c
// body: available
// range: 0x18bf0c-0x18bf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0018bf0c(long param_1)

{
  byte bVar1;
  long *__ptr;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *__dest;
  long lVar4;
  void *pvVar5;
  char *__src;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  size_t __n;
  undefined1 auStack_c0 [128];
  
  if (DAT_0024c038 == 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      return;
    }
  }
  else {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
    if (*(long *)(param_1 + 0x28) != 0) goto LAB_0018c040;
  }
  __ptr = calloc(1,0x20);
  if (__ptr == (long *)0x0) {
LAB_0018c0b0:
    *(undefined ***)(param_1 + 0x28) = &PTR_DAT_00246088;
  }
  else {
    pbVar6 = *(byte **)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0x34) == 0) {
      __src = "";
      __n = 0;
      lVar8 = 3;
    }
    else {
      __n = 8;
      lVar8 = 0xb;
      __src = "TRANSLIT";
    }
    uVar7 = 0;
    pbVar2 = pbVar6;
    while (bVar1 = *pbVar2, bVar1 != 0) {
      pbVar2 = pbVar2 + 1;
      if (bVar1 == 0x2f) {
        uVar7 = uVar7 + 1;
      }
    }
    bVar1 = *pbVar6;
    lVar8 = -((ulong)(pbVar2 + (lVar8 - (long)pbVar6) + 0x1e) & 0xfffffffffffffff0);
    __dest = auStack_c0 + lVar8 + 0x80;
    if (bVar1 != 0) {
      puVar3 = auStack_c0 + lVar8 + 0x80;
      do {
        __dest = puVar3 + 1;
        *puVar3 = (char)*(undefined4 *)(&LAB_00206e88 + (ulong)bVar1 * 4);
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
        puVar3 = __dest;
      } while (bVar1 != 0);
    }
    if (uVar7 < 2) {
      *__dest = 0x2f;
      if (uVar7 == 0) {
        __dest[1] = 0x2f;
        __dest = __dest + 2;
        if (__n != 0) {
          pvVar5 = memcpy(__dest,__src,__n);
          __dest = (undefined1 *)((long)pvVar5 + __n);
        }
      }
      else {
        __dest = __dest + 1;
      }
    }
    *__dest = 0;
    lVar4 = FUN_0018beb0("INTERNAL",auStack_c0 + lVar8 + 0x80,__ptr + 1);
    *__ptr = lVar4;
    if (lVar4 == 0) {
      if (__ptr[2] == 0) goto LAB_0018c0a8;
    }
    else {
      lVar8 = FUN_0018beb0(auStack_c0 + lVar8 + 0x80,"INTERNAL",__ptr + 3);
      __ptr[2] = lVar8;
      if (lVar8 == 0) {
        if (*__ptr != 0) {
          FUN_00121458(*__ptr,__ptr[1]);
        }
LAB_0018c0a8:
        free(__ptr);
        goto LAB_0018c0b0;
      }
    }
    *(code **)(param_1 + 0x20) = FUN_0018be68;
    *(long **)(param_1 + 0x28) = __ptr;
  }
LAB_0018c040:
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  return;
}

