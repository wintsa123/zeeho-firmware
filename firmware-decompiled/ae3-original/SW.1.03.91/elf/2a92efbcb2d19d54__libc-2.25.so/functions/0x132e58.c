// 功能：功能未能确认；可见对 sysconf、DataMemoryBarrier 的调用。
// rea decompile_all
// name: qsort_r
// address: 0x132e58
// body: available
// range: 0x132e58-0x133147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qsort_r(void *__base,size_t __nmemb,size_t __size,__compar_d_fn_t __compar,void *__arg)

{
  undefined8 *puVar1;
  undefined8 *__dest;
  long lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  void *pvVar5;
  void *__dest_00;
  long lVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  ulong uVar9;
  void *__src;
  ulong uVar10;
  undefined1 *__ptr;
  undefined1 auStack_110 [128];
  size_t local_28 [2];
  __compar_d_fn_t local_18;
  void *pvStack_10;
  undefined1 *local_8;
  
  uVar10 = __size + __nmemb * 0x10;
  if (__size < 0x21) {
    uVar10 = __nmemb * __size;
  }
  if (uVar10 < 0x400) {
    __ptr = (undefined1 *)0x0;
    local_8 = auStack_110 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    if (DAT_002489f8 == 0) {
      lVar6 = sysconf(0x55);
      DAT_00248a00 = 0x1fffffffffffffff;
      if (lVar6 != -1) {
        lVar2 = lVar6 + 3;
        if (-1 < lVar6) {
          lVar2 = lVar6;
        }
        DAT_00248a00 = lVar2 >> 2;
      }
      DataMemoryBarrier(2,3);
      lVar6 = sysconf(0x1e);
      DAT_002489f8 = (int)lVar6;
      uVar9 = 0;
      if ((long)DAT_002489f8 != 0) {
        uVar9 = uVar10 / (ulong)(long)DAT_002489f8;
      }
      if (DAT_00248a00 < uVar9) goto LAB_00133000;
    }
    else {
      uVar9 = 0;
      if ((long)DAT_002489f8 != 0) {
        uVar9 = uVar10 / (ulong)(long)DAT_002489f8;
      }
      if (DAT_00248a00 < uVar9) goto LAB_00133000;
    }
    puVar4 = PTR_00246e40;
    lVar6 = tpidr_el0;
    uVar3 = *(undefined4 *)(puVar4 + lVar6);
    __ptr = malloc(uVar10);
    *(undefined4 *)(puVar4 + lVar6) = uVar3;
    if (__ptr == (undefined1 *)0x0) {
LAB_00133000:
      FUN_00132780(__base,__nmemb,__size,__compar,__arg);
      return;
    }
    local_8 = __ptr;
  }
  local_28[1] = 4;
  local_18 = __compar;
  pvStack_10 = __arg;
  if (__size < 0x21) {
    if ((((ulong)__base | __size) & 3) == 0) {
      if (__size == 4) {
        local_28[1] = 0;
      }
      else if ((__size == 8) && (((ulong)__base & 7) == 0)) {
        local_28[1] = 1;
      }
      else if ((((ulong)__base | __size) & 7) == 0) {
        local_28[1] = 2;
      }
    }
    local_28[0] = __size;
    if (1 < __nmemb) {
      FUN_00132b40(local_28,__base,__nmemb);
      free(__ptr);
      return;
    }
  }
  else {
    puVar1 = (undefined8 *)(local_8 + __nmemb * 8);
    __dest = puVar1 + __nmemb;
    if (puVar1 < __dest) {
      pvVar5 = __base;
      puVar7 = puVar1;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = pvVar5;
        pvVar5 = (void *)((long)pvVar5 + __size);
        puVar7 = puVar8;
      } while (puVar8 < __dest);
    }
    local_28[0] = 8;
    local_28[1] = 3;
    if (__nmemb < 2) {
      if (__nmemb == 0) goto LAB_00132fb4;
    }
    else {
      FUN_00132b40(local_28,local_8 + __nmemb * 8,__nmemb);
    }
    uVar10 = 0;
    pvVar5 = __base;
    do {
      while (__src = (void *)puVar1[uVar10], __src != pvVar5) {
        memcpy(__dest,pvVar5,__size);
        __dest_00 = pvVar5;
        uVar9 = uVar10;
        while( true ) {
          puVar1[uVar9] = __dest_00;
          uVar9 = 0;
          if (__size != 0) {
            uVar9 = (ulong)((long)__src - (long)__base) / __size;
          }
          memcpy(__dest_00,__src,__size);
          if ((void *)puVar1[uVar9] == pvVar5) break;
          __dest_00 = __src;
          __src = (void *)puVar1[uVar9];
        }
        puVar1[uVar9] = __src;
        uVar10 = uVar10 + 1;
        memcpy(__src,__dest,__size);
        pvVar5 = (void *)((long)pvVar5 + __size);
        if (__nmemb == uVar10) goto LAB_00132fb4;
      }
      uVar10 = uVar10 + 1;
      pvVar5 = (void *)((long)pvVar5 + __size);
    } while (__nmemb != uVar10);
  }
LAB_00132fb4:
  free(__ptr);
  return;
}

