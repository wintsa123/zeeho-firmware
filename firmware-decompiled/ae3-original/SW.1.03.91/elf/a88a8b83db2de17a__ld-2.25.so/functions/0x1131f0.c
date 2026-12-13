// 功能：功能未能确认；可见对 _dl_debug_printf、_dl_sysdep_read_whole_file 的调用。
// rea decompile_all
// name: _dl_load_cache_lookup
// address: 0x1131f0
// body: available
// range: 0x1131f0-0x11378b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * _dl_load_cache_lookup(undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  ulong extraout_x8_03;
  ulong extraout_x8_04;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  ulong extraout_x9;
  ulong uVar9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  uint extraout_w10;
  uint extraout_w10_00;
  uint *extraout_x10;
  long *extraout_x10_00;
  long *plVar10;
  uint *extraout_x10_01;
  undefined8 extraout_x10_02;
  long *extraout_x11;
  long *extraout_x11_00;
  long *extraout_x11_01;
  long extraout_x11_02;
  long extraout_x11_03;
  long extraout_x11_04;
  long lVar11;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  undefined8 uVar12;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar13;
  int *extraout_x12_04;
  int *piVar14;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 uVar15;
  undefined8 extraout_x13_02;
  undefined8 extraout_x13_03;
  undefined8 extraout_x13_04;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong uVar16;
  ulong extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 extraout_x14_03;
  undefined8 extraout_x14_04;
  ulong extraout_x15;
  ulong extraout_x15_00;
  undefined8 uVar17;
  undefined8 extraout_x15_01;
  ulong extraout_x15_02;
  ulong extraout_x18;
  ulong uVar18;
  ulong extraout_x18_00;
  char *pcVar19;
  undefined1 auStack_b0 [128];
  
  if ((_rtld_global_ro & 1) != 0) {
    _dl_debug_printf(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (cache == (long *)0x0) {
    plVar6 = (long *)_dl_sysdep_read_whole_file("/etc/ld.so.cache",&cachesize,1);
    if (plVar6 == (long *)0xffffffffffffffff) {
      cache = (long *)0xffffffffffffffff;
      return (char *)0x0;
    }
    if (cachesize < 0x11) {
LAB_001135c8:
      munmap(plVar6,cachesize);
      cache = (long *)0xffffffffffffffff;
      return (char *)0x0;
    }
    if (((*plVar6 != 0x2e312d6f732e646c) || ((short)plVar6[1] != 0x2e37)) ||
       (*(char *)((long)plVar6 + 10) != '0')) {
      if (((cachesize < 0x31) || (*plVar6 != 0x646c2d6362696c67)) ||
         ((plVar6[1] != 0x686361632e6f732e || ((int)plVar6[2] != 0x312e3165)))) goto LAB_001135c8;
      iVar2 = (int)plVar6 + (int)cachesize;
      cache = plVar6;
      cache_new = plVar6;
      goto LAB_0011323c;
    }
    uVar7 = (ulong)*(uint *)((long)plVar6 + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
    cache_new = (long *)((long)plVar6 + uVar7);
    if (((uVar7 + 0x30 <= cachesize) && (*(long *)((long)plVar6 + uVar7) == 0x646c2d6362696c67)) &&
       ((cache_new[1] == 0x686361632e6f732e && (cache = plVar6, (int)cache_new[2] == 0x312e3165))))
    goto LAB_00113228;
    cache_new = (long *)0xffffffffffffffff;
    iVar2 = (int)plVar6 + (int)cachesize;
    cache = plVar6;
LAB_00113510:
    iVar3 = *(uint *)((long)cache + 0xc) - 1;
    lVar11 = (long)cache + (ulong)*(uint *)((long)cache + 0xc) * 0xc + 0x10;
    if (iVar3 < 0) {
      return (char *)0x0;
    }
    uVar8 = *(uint *)((long)cache + (long)(iVar3 >> 1) * 0xc + 0x14);
    if ((uint)(iVar2 - (int)lVar11) <= uVar8) {
      return (char *)0x0;
    }
    while( true ) {
      iVar4 = _dl_cache_libcmp(param_1,lVar11 + (ulong)uVar8);
      iVar3 = (int)extraout_x13_02;
      iVar2 = (int)extraout_x8_02;
      if (iVar4 == 0) break;
      if (iVar4 < 0) {
        iVar2 = iVar2 + 1;
      }
      else {
        iVar3 = iVar2 + -1;
        iVar2 = extraout_w9_01;
      }
      if (iVar3 < iVar2) {
        return (char *)0x0;
      }
      uVar8 = *(uint *)(extraout_x12_02 + (long)((iVar2 + iVar3) / 2) * 0xc + 0x14);
      lVar11 = extraout_x11_02;
      if ((uint)extraout_x14_02 <= uVar8) {
        return (char *)0x0;
      }
    }
    if ((iVar2 < 1) ||
       (uVar8 = *(uint *)(extraout_x12_02 + (long)(iVar2 + -1) * 0xc + 0x14),
       lVar11 = extraout_x11_02, extraout_w10_00 <= uVar8)) {
      uVar9 = extraout_x8_02 & 0xffffffff;
      uVar7 = extraout_x8_02;
      lVar11 = extraout_x11_02;
      lVar13 = extraout_x12_02;
      uVar12 = extraout_x13_02;
      uVar15 = extraout_x14_02;
    }
    else {
      while (iVar2 = _dl_cache_libcmp(param_1,lVar11 + (ulong)uVar8), uVar7 = extraout_x8_03,
            lVar11 = extraout_x11_03, lVar13 = extraout_x12_03, uVar12 = extraout_x13_03,
            uVar15 = extraout_x14_03, iVar2 == 0) {
        uVar9 = extraout_x9_00;
        if (((int)extraout_x9_00 == 0) || (uVar8 = *extraout_x10_01, (uint)extraout_x14_03 <= uVar8)
           ) goto LAB_00113644;
      }
      uVar9 = extraout_x15_02 & 0xffffffff;
    }
LAB_00113644:
    pcVar19 = (char *)0x0;
    uVar17 = 0xa03;
    piVar14 = (int *)(lVar13 + (long)(int)uVar9 * 0xc + 0x10);
    do {
      iVar2 = (int)uVar9;
      uVar9 = (ulong)(iVar2 + 1);
      if (((int)uVar7 < iVar2) &&
         (((uint)uVar15 <= (uint)piVar14[1] ||
          (iVar2 = _dl_cache_libcmp(param_1,lVar11 + (ulong)(uint)piVar14[1]),
          uVar7 = extraout_x8_04, uVar9 = extraout_x9_01, uVar17 = extraout_x10_02,
          lVar11 = extraout_x11_04, piVar14 = extraout_x12_04, uVar12 = extraout_x13_04,
          uVar15 = extraout_x14_04, iVar2 != 0)))) break;
      if ((*piVar14 == 0xa03) && (uVar8 = piVar14[2], uVar8 < (uint)uVar15)) {
        bVar1 = (int)uVar17 == 0xa03;
        if (pcVar19 == (char *)0x0) {
          pcVar19 = (char *)(lVar11 + (ulong)uVar8);
          if (bVar1) break;
        }
        else if (bVar1) {
          pcVar19 = (char *)(lVar11 + (ulong)uVar8);
          break;
        }
      }
      piVar14 = piVar14 + 3;
    } while ((int)uVar9 <= (int)uVar12);
  }
  else {
    if (cache == (long *)0xffffffffffffffff) {
      return (char *)0x0;
    }
LAB_00113228:
    iVar2 = (int)cache + (int)cachesize;
    if (cache_new == (long *)0xffffffffffffffff) goto LAB_00113510;
LAB_0011323c:
    iVar3 = *(int *)((long)cache_new + 0x14) + -1;
    if (iVar3 < 0) {
      return (char *)0x0;
    }
    uVar8 = *(uint *)((long)cache_new + (long)(iVar3 >> 1) * 0x18 + 0x34);
    plVar6 = cache_new;
    if ((uint)(iVar2 - (int)cache_new) <= uVar8) {
      return (char *)0x0;
    }
    while( true ) {
      iVar2 = _dl_cache_libcmp(param_1,(long)plVar6 + (ulong)uVar8);
      iVar3 = (int)extraout_x8;
      if (iVar2 == 0) break;
      if (iVar2 < 0) {
        iVar2 = (int)extraout_x12 + iVar3 + 1;
        if ((int)extraout_x12 < iVar3 + 1) {
          return (char *)0x0;
        }
      }
      else {
        iVar2 = iVar3 + -1 + extraout_w9;
        if (iVar3 + -1 < extraout_w9) {
          return (char *)0x0;
        }
      }
      uVar8 = *(uint *)((long)extraout_x11 + (long)(iVar2 / 2) * 0x18 + 0x34);
      plVar6 = extraout_x11;
      if ((uint)extraout_x13 <= uVar8) {
        return (char *)0x0;
      }
    }
    if ((iVar3 < 1) ||
       (uVar8 = *(uint *)((long)extraout_x11 + (long)(iVar3 + -1) * 0x18 + 0x34),
       plVar6 = extraout_x11, extraout_w10 <= uVar8)) {
      uVar9 = extraout_x8 & 0xffffffff;
      uVar7 = extraout_x8;
      plVar6 = extraout_x11;
      uVar12 = extraout_x12;
      uVar15 = extraout_x13;
      uVar16 = extraout_x14;
      uVar18 = extraout_x15;
    }
    else {
      while (iVar2 = _dl_cache_libcmp(param_1,(long)plVar6 + (ulong)uVar8), uVar7 = extraout_x8_00,
            plVar6 = extraout_x11_00, uVar12 = extraout_x12_00, uVar15 = extraout_x13_00,
            uVar16 = extraout_x14_00, uVar18 = extraout_x15_00, iVar2 == 0) {
        uVar9 = extraout_x9;
        if (((int)extraout_x9 == 0) || (uVar8 = *extraout_x10, (uint)extraout_x13_00 <= uVar8))
        goto LAB_00113354;
      }
      uVar9 = extraout_x18 & 0xffffffff;
    }
LAB_00113354:
    pcVar19 = (char *)0x0;
    uVar16 = ~(uVar16 & uVar18 | 0x8000000000000000);
    uVar18 = (ulong)DAT_0012bccc;
    plVar10 = plVar6 + (long)(int)uVar9 * 3 + 6;
    uVar17 = 0xa03;
    do {
      iVar2 = (int)uVar9;
      if ((((int)uVar7 < iVar2) &&
          (((uint)uVar15 <= *(uint *)((long)plVar10 + 4) ||
           (iVar3 = _dl_cache_libcmp(param_1,(long)plVar6 + (ulong)*(uint *)((long)plVar10 + 4)),
           uVar7 = extraout_x8_01, plVar10 = extraout_x10_00, plVar6 = extraout_x11_01,
           uVar12 = extraout_x12_01, uVar15 = extraout_x13_01, uVar16 = extraout_x14_01,
           uVar17 = extraout_x15_01, uVar18 = extraout_x18_00, iVar2 = extraout_w9_00, iVar3 != 0)))
          ) || (((int)*plVar10 == 0xa03 &&
                (((*(uint *)(plVar10 + 1) < (uint)uVar15 &&
                  ((((pcVar19 == (char *)0x0 || ((int)uVar17 == 0xa03)) &&
                    ((uVar16 & plVar10[2]) == 0)) &&
                   (((uint)uVar18 == 0 || (*(uint *)((long)plVar10 + 0xc) <= (uint)uVar18)))))) &&
                 (pcVar19 = (char *)((long)plVar6 + (ulong)*(uint *)(plVar10 + 1)),
                 (int)uVar17 == 0xa03)))))) break;
      uVar9 = (ulong)(iVar2 + 1U);
      plVar10 = plVar10 + 3;
    } while ((int)(iVar2 + 1U) <= (int)uVar12);
  }
  if ((_rtld_global_ro & 1) == 0) {
    if (pcVar19 != (char *)0x0) {
LAB_0011340c:
      sVar5 = strlen(pcVar19);
      pcVar19 = memcpy(auStack_b0 + (0x80 - (sVar5 + 0x1f & 0xfffffffffffffff0)),pcVar19,sVar5 + 1);
      pcVar19 = strdup(pcVar19);
      return pcVar19;
    }
  }
  else if (pcVar19 != (char *)0x0) {
    _dl_debug_printf("  trying file=%s\n",pcVar19);
    goto LAB_0011340c;
  }
  return (char *)0x0;
}

