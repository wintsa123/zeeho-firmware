// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
// address: 0x1dd470
// body: available
// range: 0x1dd470-0x1dd967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_wday_or_month
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,int *param_6,
          long param_7,ulong param_8,long param_9,uint *param_10)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ctype *pcVar5;
  ulong uVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  ulong auStack_480 [128];
  
  uVar17 = param_3 & 0xffffffff;
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar1 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  if (param_2 != (long *)0x0) {
    if ((int)param_3 == -1) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        uVar17 = (ulong)*(byte *)param_2[2];
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
        if (uVar4 == 0xffffffff) goto LAB_001dd904;
        uVar17 = (ulong)uVar4;
      }
      if (param_4 != (long *)0x0) {
        iVar14 = 0;
        goto LAB_001dd4ec;
      }
    }
    else {
      iVar14 = 0;
      if (param_4 != (long *)0x0) goto LAB_001dd4ec;
    }
    goto LAB_001dd6e0;
  }
LAB_001dd904:
  param_2 = (long *)0x0;
  iVar14 = 1;
  if (param_4 == (long *)0x0) {
    uVar15 = 0;
    puVar12 = (ulong *)0x0;
    uVar11 = 0;
    goto LAB_001dd510;
  }
LAB_001dd4ec:
  iVar2 = 0;
  if (param_5 == 0xffffffff) {
    if ((byte *)param_4[2] < (byte *)param_4[3]) {
      param_5 = (uint)*(byte *)param_4[2];
    }
    else {
      param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      if (param_5 == 0xffffffff) {
        iVar2 = 1;
        param_4 = (long *)0x0;
        goto LAB_001dd4f8;
      }
    }
    if (iVar14 != 0) goto LAB_001dd6d4;
  }
  else {
LAB_001dd4f8:
    if (iVar2 != iVar14) {
LAB_001dd6d4:
      if (param_2 == (long *)0x0) {
        uVar4 = 0xff;
      }
      else {
        if ((int)uVar17 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar17 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar17 = (ulong)uVar4;
            if (uVar4 == 0xffffffff) {
              uVar4 = 0xff;
              param_2 = (long *)0x0;
              goto LAB_001dd6e4;
            }
          }
        }
LAB_001dd6e0:
        uVar4 = (uint)uVar17 & 0xff;
      }
LAB_001dd6e4:
      lVar16 = param_8 * 2;
      if (lVar16 == 0) {
        uVar11 = 0;
        puVar12 = (ulong *)0x0;
        uVar15 = 0;
      }
      else {
        lVar13 = 0;
        uVar11 = 0;
        do {
          while ((**(byte **)(param_7 + lVar13 * 8) == uVar4 ||
                 (uVar3 = (**(code **)(*(long *)pcVar5 + 0x10))(pcVar5), uVar4 == (uVar3 & 0xff))))
          {
            *(int *)((long)auStack_480 + uVar11 * 4 + lVar1 + 0x400) = (int)lVar13;
            lVar13 = lVar13 + 1;
            uVar11 = uVar11 + 1;
            if (lVar13 == lVar16) goto LAB_001dd754;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != lVar16);
LAB_001dd754:
        uVar15 = 0;
        puVar12 = (ulong *)0x0;
        if (uVar11 != 0) {
          if (param_2 != (long *)0x0) {
            if ((ulong)param_2[2] < (ulong)param_2[3]) {
              param_2[2] = param_2[2] + 1;
            }
            else {
              (**(code **)(*param_2 + 0x50))(param_2);
            }
            uVar17 = 0xffffffff;
          }
          uVar15 = 0;
          lVar16 = -(uVar11 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar12 = (ulong *)((long)auStack_480 + lVar16 + lVar1 + 0x400);
          do {
            sVar7 = strlen(*(char **)(param_7 +
                                     (long)*(int *)((long)auStack_480 + uVar15 * 4 + lVar1 + 0x400)
                                     * 8));
            *(size_t *)((long)auStack_480 + uVar15 * 8 + lVar16 + lVar1 + 0x400) = sVar7;
            uVar15 = uVar15 + 1;
          } while (uVar11 != uVar15);
          uVar15 = 1;
        }
      }
      goto LAB_001dd510;
    }
  }
  uVar15 = 0;
  puVar12 = (ulong *)0x0;
  uVar11 = 0;
LAB_001dd510:
  do {
    if (param_2 == (long *)0x0) {
LAB_001dd630:
      param_2 = (long *)0x0;
      if (param_4 == (long *)0x0) break;
      iVar14 = 1;
joined_r0x001dd614:
      iVar2 = 0;
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          if (param_5 == 0xffffffff) {
            iVar2 = 1;
            param_4 = (long *)0x0;
            goto LAB_001dd530;
          }
        }
        iVar2 = 0;
      }
LAB_001dd530:
      if (iVar2 == iVar14) break;
      if (param_2 == (long *)0x0) {
        uVar10 = 0xff;
      }
      else {
        if ((int)uVar17 != -1) goto LAB_001dd544;
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar10 = (ulong)*(byte *)param_2[2];
          uVar17 = uVar10;
        }
        else {
          uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
          uVar17 = (ulong)uVar4;
          if (uVar4 != 0xffffffff) goto LAB_001dd544;
          uVar10 = 0xff;
          param_2 = (long *)0x0;
        }
      }
    }
    else {
      if ((int)uVar17 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar17 = (ulong)*(byte *)param_2[2];
        }
        else {
          uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
          if (uVar4 == 0xffffffff) goto LAB_001dd630;
          uVar17 = (ulong)uVar4;
        }
        if (param_4 != (long *)0x0) {
          iVar14 = 0;
          goto joined_r0x001dd614;
        }
      }
      else {
        iVar14 = 0;
        if (param_4 != (long *)0x0) goto joined_r0x001dd614;
      }
LAB_001dd544:
      uVar10 = (ulong)((uint)uVar17 & 0xff);
    }
    if (uVar11 == 0) goto LAB_001dd660;
    uVar6 = 0;
    uVar9 = 0;
    do {
      while (puVar12[uVar6] <= uVar15) {
        uVar9 = uVar9 + 1;
LAB_001dd560:
        uVar6 = uVar6 + 1;
        if (uVar11 <= uVar6) goto LAB_001dd5a8;
      }
      if ((uint)*(byte *)(*(long *)(param_7 +
                                   (long)*(int *)((long)auStack_480 + uVar6 * 4 + lVar1 + 0x400) * 8
                                   ) + uVar15) == (uint)uVar10) goto LAB_001dd560;
      uVar11 = uVar11 - 1;
      uVar8 = puVar12[uVar11];
      *(undefined4 *)((long)auStack_480 + uVar6 * 4 + lVar1 + 0x400) =
           *(undefined4 *)((long)auStack_480 + uVar11 * 4 + lVar1 + 0x400);
      puVar12[uVar6] = uVar8;
    } while (uVar6 < uVar11);
LAB_001dd5a8:
    if (uVar9 == uVar11) break;
    if (param_2 != (long *)0x0) {
      if ((ulong)param_2[2] < (ulong)param_2[3]) {
        uVar17 = 0xffffffff;
        param_2[2] = param_2[2] + 1;
      }
      else {
        uVar17 = 0xffffffff;
        (**(code **)(*param_2 + 0x50))(param_2);
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
  if (uVar11 == 1) {
    uVar11 = *puVar12;
joined_r0x001dd86c:
    if (uVar11 == uVar15) {
LAB_001dd870:
      iVar2 = *(int *)((long)auStack_480 + lVar1 + 0x400);
      iVar14 = iVar2 - (int)param_8;
      if ((ulong)(long)iVar2 < param_8) {
        iVar14 = iVar2;
      }
      *param_6 = iVar14;
      goto LAB_001dd674;
    }
  }
  else if (uVar11 == 2) {
    if (*puVar12 != uVar15) {
      uVar11 = puVar12[1];
      goto joined_r0x001dd86c;
    }
    goto LAB_001dd870;
  }
LAB_001dd660:
  *param_10 = *param_10 | 4;
LAB_001dd674:
  auVar18._8_8_ = param_3 & 0xffffffff00000000 | uVar17;
  auVar18._0_8_ = param_2;
  return auVar18;
}

