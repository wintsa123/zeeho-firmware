// 功能：功能未能确认；可见对 xfrmnl_sel_cmp、nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_00108374
// address: 0x108374
// body: available
// range: 0x108374-0x108aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00108374(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int *__s1;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int *__s2;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  char *pcVar31;
  char *pcVar32;
  
  uVar15 = (uint)param_3;
  if ((param_3 & 1) == 0) {
LAB_001088fc:
    uVar18 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_001088fc;
    iVar1 = xfrmnl_sel_cmp(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x38));
    uVar18 = (ulong)(iVar1 != 0);
  }
  else {
    uVar18 = 1;
  }
  if ((uVar15 >> 1 & 1) == 0) {
LAB_001083d4:
    uVar23 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x40)),
        iVar1 == 0)))) goto LAB_001083d4;
    uVar23 = 2;
  }
  uVar2 = param_3 & 4;
  uVar16 = *(ulong *)(param_2 + 0x30);
  uVar10 = *(ulong *)(param_1 + 0x30);
  uVar17 = (uint)uVar10;
  uVar27 = (uint)uVar16;
  if ((uVar15 >> 2 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 2 & 1) == 0) {
      uVar2 = 0;
      if ((uVar16 & 4 & uVar10) != 0) {
        uVar2 = (ulong)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) << 2;
      }
    }
    else {
      uVar2 = 4;
    }
  }
  uVar19 = param_3 & 8;
  if ((uVar15 >> 3 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 3 & 1) == 0) {
      uVar19 = 0;
      if ((uVar16 & 8 & uVar10) != 0) {
        uVar19 = (ulong)(*(char *)(param_1 + 0x4c) != *(char *)(param_2 + 0x4c)) << 3;
      }
    }
    else {
      uVar19 = 8;
    }
  }
  if (((uVar15 >> 4 & 1) == 0) ||
     ((((uVar17 ^ uVar27) >> 4 & 1) == 0 &&
      (((uVar16 & 0x10 & uVar10) == 0 ||
       (iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x50)),
       iVar1 == 0)))))) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x10;
  }
  if ((uVar15 >> 5 & 1) == 0) {
LAB_00108458:
    uVar16 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_2 + 0x30) ^ (uint)*(ulong *)(param_1 + 0x30)) >> 5 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar1 = xfrmnl_ltime_cfg_cmp
                           (*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x58)),
        iVar1 == 0)))) goto LAB_00108458;
    uVar16 = 0x20;
  }
  uVar22 = *(ulong *)(param_2 + 0x30);
  uVar3 = param_3 & 0x200;
  uVar20 = *(ulong *)(param_1 + 0x30);
  uVar17 = (uint)uVar20;
  uVar27 = (uint)uVar22;
  if ((uVar15 >> 9 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 9 & 1) == 0) {
      uVar3 = 0;
      if ((uVar22 & 0x200 & uVar20) != 0) {
        uVar3 = (ulong)(*(int *)(param_1 + 0x90) != *(int *)(param_2 + 0x90)) << 9;
      }
    }
    else {
      uVar3 = 0x200;
    }
  }
  uVar11 = param_3 & 0x400;
  if ((uVar15 >> 10 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 10 & 1) == 0) {
      uVar11 = 0;
      if ((uVar22 & 0x400 & uVar20) != 0) {
        uVar11 = (ulong)(*(short *)(param_1 + 0x94) != *(short *)(param_2 + 0x94)) << 10;
      }
    }
    else {
      uVar11 = 0x400;
    }
  }
  uVar28 = param_3 & 0x800;
  if ((uVar15 >> 0xb & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0xb & 1) == 0) {
      uVar28 = 0;
      if ((uVar22 & 0x800 & uVar20) != 0) {
        uVar28 = (ulong)(*(char *)(param_1 + 0x96) != *(char *)(param_2 + 0x96)) << 0xb;
      }
    }
    else {
      uVar28 = 0x800;
    }
  }
  uVar24 = param_3 & 0x1000;
  if ((uVar15 >> 0xc & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0xc & 1) == 0) {
      uVar24 = 0;
      if ((uVar22 & 0x1000 & uVar20) != 0) {
        uVar24 = (ulong)(*(char *)(param_1 + 0x97) != *(char *)(param_2 + 0x97)) << 0xc;
      }
    }
    else {
      uVar24 = 0x1000;
    }
  }
  uVar29 = param_3 & 0x2000;
  if ((uVar15 >> 0xd & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0xd & 1) == 0) {
      uVar29 = 0;
      if ((uVar22 & 0x2000 & uVar20) != 0) {
        uVar29 = (ulong)(*(char *)(param_1 + 0x98) != *(char *)(param_2 + 0x98)) << 0xd;
      }
    }
    else {
      uVar29 = 0x2000;
    }
  }
  uVar4 = param_3 & 0x4000;
  if ((uVar15 >> 0xe & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0xe & 1) == 0) {
      uVar4 = 0;
      if ((uVar22 & 0x4000 & uVar20) != 0) {
        pcVar32 = *(char **)(param_2 + 0xa0);
        pcVar31 = *(char **)(param_1 + 0xa0);
        iVar1 = strcmp(pcVar31,pcVar32);
        if (((iVar1 != 0) || (*(int *)(pcVar31 + 0x40) != *(int *)(pcVar32 + 0x40))) ||
           (*(int *)(pcVar31 + 0x44) != *(int *)(pcVar32 + 0x44))) goto LAB_001089d0;
        iVar1 = memcmp(pcVar31 + 0x48,pcVar32 + 0x48,(ulong)(*(int *)(pcVar31 + 0x40) + 7U >> 3));
        uVar4 = (ulong)(iVar1 != 0) << 0xe;
      }
    }
    else {
LAB_001089d0:
      uVar4 = 0x4000;
    }
  }
  uVar25 = param_3 & 0x8000;
  if ((uVar15 >> 0xf & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0xf & 1) == 0) {
      uVar25 = 0;
      if ((uVar22 & 0x8000 & uVar20) != 0) {
        pcVar32 = *(char **)(param_2 + 0xa8);
        pcVar31 = *(char **)(param_1 + 0xa8);
        iVar1 = strcmp(pcVar31,pcVar32);
        if (((iVar1 != 0) || (*(int *)(pcVar31 + 0x40) != *(int *)(pcVar32 + 0x40))) ||
           (*(int *)(pcVar31 + 0x44) != *(int *)(pcVar32 + 0x44))) goto LAB_001089d8;
        iVar1 = memcmp(pcVar31 + 0x48,pcVar32 + 0x48,(ulong)(*(int *)(pcVar31 + 0x40) + 7U >> 3));
        uVar25 = (ulong)(iVar1 != 0) << 0xf;
      }
    }
    else {
LAB_001089d8:
      uVar25 = 0x8000;
    }
  }
  uVar5 = param_3 & 0x10000;
  if ((uVar15 >> 0x10 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0x10 & 1) == 0) {
      uVar5 = 0;
      if ((uVar22 & 0x10000 & uVar20) != 0) {
        pcVar32 = *(char **)(param_2 + 0xb0);
        pcVar31 = *(char **)(param_1 + 0xb0);
        iVar1 = strcmp(pcVar31,pcVar32);
        if ((iVar1 != 0) || (*(int *)(pcVar31 + 0x40) != *(int *)(pcVar32 + 0x40)))
        goto LAB_001089e0;
        iVar1 = memcmp(pcVar31 + 0x44,pcVar32 + 0x44,(ulong)(*(int *)(pcVar31 + 0x40) + 7U >> 3));
        uVar5 = (ulong)(iVar1 != 0) << 0x10;
      }
    }
    else {
LAB_001089e0:
      uVar5 = 0x10000;
    }
  }
  uVar26 = param_3 & 0x20000;
  if ((uVar15 >> 0x11 & 1) != 0) {
    if (((uVar17 ^ uVar27) >> 0x11 & 1) == 0) {
      uVar26 = 0;
      if ((uVar22 & 0x20000 & uVar20) != 0) {
        pcVar32 = *(char **)(param_2 + 0xb8);
        pcVar31 = *(char **)(param_1 + 0xb8);
        iVar1 = strcmp(pcVar31,pcVar32);
        if ((iVar1 != 0) || (*(int *)(pcVar31 + 0x40) != *(int *)(pcVar32 + 0x40)))
        goto LAB_001089e8;
        iVar1 = memcmp(pcVar31 + 0x44,pcVar32 + 0x44,(ulong)(*(int *)(pcVar31 + 0x40) + 7U >> 3));
        uVar26 = (ulong)(iVar1 != 0) << 0x11;
      }
    }
    else {
LAB_001089e8:
      uVar26 = 0x20000;
    }
  }
  if ((uVar15 >> 0x12 & 1) == 0) {
LAB_00108730:
    uVar20 = 0;
  }
  else {
    if (((uVar17 ^ uVar27) >> 0x12 & 1) == 0) {
      if ((uVar22 & 0x40000 & uVar20) != 0) {
        if (((**(ulong **)(param_1 + 0xc0) & 0xffffffffffff) !=
             (**(ulong **)(param_2 + 0xc0) & 0xffffffffffff)) ||
           (iVar1 = nl_addr_cmp((*(ulong **)(param_1 + 0xc0))[1],(*(ulong **)(param_2 + 0xc0))[1]),
           iVar1 != 0)) goto LAB_00108a34;
      }
      goto LAB_00108730;
    }
LAB_00108a34:
    uVar20 = 0x40000;
  }
  uVar22 = param_3 & 0x80000;
  uVar6 = *(ulong *)(param_2 + 0x30);
  uVar12 = *(ulong *)(param_1 + 0x30);
  if ((uVar15 >> 0x13 & 1) != 0) {
    if ((((uint)uVar6 ^ (uint)uVar12) >> 0x13 & 1) == 0) {
      uVar22 = 0;
      if ((uVar6 & 0x80000 & uVar12) != 0) {
        uVar22 = (ulong)(*(int *)(param_1 + 200) != *(int *)(param_2 + 200)) << 0x13;
      }
    }
    else {
      uVar22 = 0x80000;
    }
  }
  if (((uVar15 >> 0x14 & 1) == 0) ||
     (((((uint)uVar6 ^ (uint)uVar12) >> 0x14 & 1) == 0 &&
      (((uVar6 & 0x100000 & uVar12) == 0 ||
       (iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_2 + 0xd0)),
       iVar1 == 0)))))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x100000;
  }
  uVar30 = *(ulong *)(param_2 + 0x30);
  uVar21 = *(ulong *)(param_1 + 0x30);
  uVar12 = param_3 & 0x200000;
  uVar27 = (uint)uVar30;
  uVar17 = (uint)uVar21;
  if ((uVar15 >> 0x15 & 1) != 0) {
    if (((uVar27 ^ uVar17) >> 0x15 & 1) == 0) {
      uVar12 = 0;
      if ((uVar30 & 0x200000 & uVar21) != 0) {
        uVar12 = (ulong)(*(long *)(param_1 + 0xd8) != *(long *)(param_2 + 0xd8)) << 0x15;
      }
    }
    else {
      uVar12 = 0x200000;
    }
  }
  uVar7 = param_3 & 0x400000;
  if ((uVar15 >> 0x16 & 1) == 0) goto LAB_00108818;
  if (((uVar27 ^ uVar17) >> 0x16 & 1) == 0) {
    uVar7 = 0;
    if ((uVar30 & 0x400000 & uVar21) == 0) goto LAB_00108818;
    lVar13 = *(long *)(param_2 + 0xe0);
    lVar8 = *(long *)(param_1 + 0xe0);
    if ((*(short *)(lVar8 + 4) == *(short *)(lVar13 + 4)) &&
       (*(short *)(lVar8 + 6) == *(short *)(lVar13 + 6))) {
      iVar1 = strcmp((char *)(lVar8 + 8),(char *)(lVar13 + 8));
      uVar7 = (ulong)(iVar1 != 0) << 0x16;
      goto LAB_00108818;
    }
  }
  uVar7 = 0x400000;
LAB_00108818:
  uVar9 = param_3 & 0x800000;
  if ((uVar15 >> 0x17 & 1) != 0) {
    if (((uVar27 ^ uVar17) >> 0x17 & 1) == 0) {
      uVar9 = 0;
      if ((uVar30 & 0x800000 & uVar21) != 0) {
        uVar9 = (ulong)(*(int *)(param_1 + 0xe8) != *(int *)(param_2 + 0xe8)) << 0x17;
      }
    }
    else {
      uVar9 = 0x800000;
    }
  }
  uVar14 = param_3 & 0x1000000;
  if ((uVar15 >> 0x18 & 1) != 0) {
    if (((uVar27 ^ uVar17) >> 0x18 & 1) == 0) {
      uVar14 = 0;
      if ((uVar30 & 0x1000000 & uVar21) != 0) {
        uVar14 = (ulong)(*(int *)(param_1 + 0xec) != *(int *)(param_2 + 0xec)) << 0x18;
      }
    }
    else {
      uVar14 = 0x1000000;
    }
  }
  param_3 = param_3 & 0x4000000;
  if ((uVar15 >> 0x1a & 1) != 0) {
    if (((uVar27 ^ uVar17) >> 0x1a & 1) == 0) {
      param_3 = 0;
      if ((uVar30 & 0x4000000 & uVar21) != 0) {
        param_3 = (ulong)(*(char *)(param_1 + 0x108) != *(char *)(param_2 + 0x108)) << 0x1a;
      }
    }
    else {
      param_3 = 0x4000000;
    }
  }
  param_3 = uVar9 | uVar14 |
            uVar12 | uVar7 |
            uVar22 | uVar6 |
            uVar26 | uVar20 |
            uVar25 | uVar5 |
            uVar29 | uVar4 |
            uVar28 | uVar24 | uVar3 | uVar11 | uVar10 | uVar16 | uVar2 | uVar19 | uVar18 | uVar23 |
            param_3;
  if (((uVar17 ^ uVar27) >> 0x19 & 1) != 0) {
    return param_3;
  }
  __s1 = *(int **)(param_1 + 0x100);
  __s2 = *(int **)(param_2 + 0x100);
  if (__s1 == (int *)0x0) {
    if (__s2 != (int *)0x0) {
      return param_3;
    }
    if ((*(long *)(param_1 + 0xf0) == *(long *)(param_2 + 0xf0)) &&
       (*(int *)(param_1 + 0xf8) == *(int *)(param_2 + 0xf8))) {
      return param_3;
    }
  }
  else {
    if (__s2 == (int *)0x0) {
      return param_3;
    }
    if (*__s1 == *__s2) {
      iVar1 = memcmp(__s1,__s2,(ulong)(uint)((*__s1 + 6) * 4));
      return param_3 | (long)iVar1;
    }
  }
  return param_3 | 1;
}

