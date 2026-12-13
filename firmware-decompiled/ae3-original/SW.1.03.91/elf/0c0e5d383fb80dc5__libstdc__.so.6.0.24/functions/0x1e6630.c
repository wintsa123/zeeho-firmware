// 功能：功能未能确认；可见对 wcslen 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_wday_or_month
// address: 0x1e6630
// body: available
// range: 0x1e6630-0x1e6b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_wday_or_month
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,int *param_6,
          long param_7,ulong param_8,long param_9,uint *param_10)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ctype *pcVar6;
  int *piVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  ulong auStack_480 [128];
  
  uVar18 = param_3 & 0xffffffff;
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar2 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  uVar16 = uVar18;
  if (param_2 == (long *)0x0) {
LAB_001e692c:
    if (param_4 != (long *)0x0) {
      if (param_5 == -1) {
        bVar3 = true;
        param_2 = (long *)0x0;
        goto LAB_001e6940;
      }
      param_2 = (long *)0x0;
LAB_001e6ab8:
      uVar16 = 0xffffffff;
      goto LAB_001e698c;
    }
    param_2 = (long *)0x0;
    uVar16 = 0;
    puVar14 = (ulong *)0x0;
    uVar13 = 0;
  }
  else {
    if ((int)param_3 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar5 = *(uint *)param_2[2];
      }
      else {
        uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar5 == 0xffffffff) goto LAB_001e692c;
      uVar16 = (ulong)uVar5;
    }
    if (param_4 == (long *)0x0) {
LAB_001e68bc:
      uVar18 = uVar16;
LAB_001e698c:
      lVar17 = param_8 * 2;
      if (lVar17 == 0) {
        uVar13 = 0;
        puVar14 = (ulong *)0x0;
        uVar16 = 0;
      }
      else {
        lVar15 = 0;
        uVar13 = 0;
        do {
          while ((**(int **)(param_7 + lVar15 * 8) == (int)uVar16 ||
                 (iVar4 = (**(code **)(*(long *)pcVar6 + 0x30))(pcVar6), iVar4 == (int)uVar16))) {
            *(int *)((long)auStack_480 + uVar13 * 4 + lVar2 + 0x400) = (int)lVar15;
            lVar15 = lVar15 + 1;
            uVar13 = uVar13 + 1;
            if (lVar15 == lVar17) goto LAB_001e69fc;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 != lVar17);
LAB_001e69fc:
        uVar16 = 0;
        puVar14 = (ulong *)0x0;
        if (uVar13 != 0) {
          if (param_2 != (long *)0x0) {
            if ((ulong)param_2[2] < (ulong)param_2[3]) {
              param_2[2] = param_2[2] + 4;
            }
            else {
              (**(code **)(*param_2 + 0x50))(param_2);
            }
            uVar18 = 0xffffffff;
          }
          uVar16 = 0;
          lVar17 = -(uVar13 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar14 = (ulong *)((long)auStack_480 + lVar17 + lVar2 + 0x400);
          do {
            sVar9 = wcslen(*(wchar_t **)
                            (param_7 +
                            (long)*(int *)((long)auStack_480 + uVar16 * 4 + lVar2 + 0x400) * 8));
            *(size_t *)((long)auStack_480 + uVar16 * 8 + lVar17 + lVar2 + 0x400) = sVar9;
            uVar16 = uVar16 + 1;
          } while (uVar13 != uVar16);
          uVar16 = 1;
        }
      }
    }
    else {
      uVar18 = uVar16;
      if (param_5 == -1) {
        bVar3 = false;
LAB_001e6940:
        if ((int *)param_4[2] < (int *)param_4[3]) {
          param_5 = *(int *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        if (param_5 == -1) {
          param_4 = (long *)0x0;
        }
        uVar18 = uVar16;
        if ((param_5 == -1) != bVar3) {
          if (param_2 == (long *)0x0) goto LAB_001e6ab8;
          if ((int)uVar16 == -1) {
            if ((uint *)param_2[2] < (uint *)param_2[3]) {
              uVar5 = *(uint *)param_2[2];
            }
            else {
              uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar16 = (ulong)uVar5;
            if (uVar5 == 0xffffffff) {
              param_2 = (long *)0x0;
            }
            uVar18 = uVar16;
            goto LAB_001e698c;
          }
          goto LAB_001e68bc;
        }
      }
      uVar16 = 0;
      puVar14 = (ulong *)0x0;
      uVar13 = 0;
    }
  }
  lVar17 = uVar16 << 2;
  if (param_2 == (long *)0x0) goto LAB_001e6824;
LAB_001e66d0:
  if ((int)uVar18 == -1) {
    if ((uint *)param_2[2] < (uint *)param_2[3]) {
      uVar5 = *(uint *)param_2[2];
    }
    else {
      uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    if (uVar5 == 0xffffffff) goto LAB_001e6824;
    uVar18 = (ulong)uVar5;
  }
  uVar8 = uVar18;
  if (param_4 == (long *)0x0) goto LAB_001e6794;
  if (param_5 == -1) {
    piVar7 = (int *)param_4[2];
    bVar3 = false;
    if ((int *)param_4[3] <= piVar7) goto LAB_001e6848;
LAB_001e6750:
    param_5 = *piVar7;
    do {
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      if ((param_5 == -1) == bVar3) break;
      if (param_2 == (long *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = uVar18;
        if ((int)uVar18 == -1) {
          if ((uint *)param_2[2] < (uint *)param_2[3]) {
            uVar8 = (ulong)*(uint *)param_2[2];
          }
          else {
            uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar5 = (uint)uVar8;
          bVar3 = uVar5 == 0xffffffff;
          if (bVar3) {
            uVar5 = 0xffffffff;
          }
          uVar18 = (ulong)uVar5;
          if (bVar3) {
            param_2 = (long *)0x0;
          }
        }
      }
LAB_001e6794:
      do {
        if (uVar13 == 0) goto LAB_001e6700;
        uVar10 = 0;
        uVar12 = 0;
        do {
          while (puVar14[uVar10] <= uVar16) {
            uVar12 = uVar12 + 1;
LAB_001e67ac:
            uVar10 = uVar10 + 1;
            if (uVar13 <= uVar10) goto LAB_001e67f4;
          }
          if (*(int *)(*(long *)(param_7 +
                                (long)*(int *)((long)auStack_480 + uVar10 * 4 + lVar2 + 0x400) * 8)
                      + lVar17) == (int)uVar8) goto LAB_001e67ac;
          uVar13 = uVar13 - 1;
          uVar11 = puVar14[uVar13];
          *(undefined4 *)((long)auStack_480 + uVar10 * 4 + lVar2 + 0x400) =
               *(undefined4 *)((long)auStack_480 + uVar13 * 4 + lVar2 + 0x400);
          puVar14[uVar10] = uVar11;
        } while (uVar10 < uVar13);
LAB_001e67f4:
        if (uVar12 == uVar13) goto LAB_001e66e8;
        if (param_2 != (long *)0x0) {
          if ((ulong)param_2[2] < (ulong)param_2[3]) {
            param_2[2] = param_2[2] + 4;
          }
          else {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          uVar18 = 0xffffffff;
        }
        uVar16 = uVar16 + 1;
        lVar17 = lVar17 + 4;
        if (param_2 != (long *)0x0) goto LAB_001e66d0;
LAB_001e6824:
        param_2 = (long *)0x0;
        if (param_4 == (long *)0x0) goto LAB_001e66e8;
        uVar8 = 0xffffffff;
        bVar3 = true;
      } while (param_5 != -1);
      piVar7 = (int *)param_4[2];
      if (piVar7 < (int *)param_4[3]) goto LAB_001e6750;
LAB_001e6848:
      param_5 = (**(code **)(*param_4 + 0x48))(param_4);
    } while( true );
  }
LAB_001e66e8:
  if (uVar13 == 1) {
    uVar13 = *puVar14;
joined_r0x001e68e0:
    if (uVar13 == uVar16) {
LAB_001e68e4:
      iVar1 = *(int *)((long)auStack_480 + lVar2 + 0x400);
      iVar4 = iVar1 - (int)param_8;
      if ((ulong)(long)iVar1 < param_8) {
        iVar4 = iVar1;
      }
      *param_6 = iVar4;
      goto LAB_001e6714;
    }
  }
  else if (uVar13 == 2) {
    if (*puVar14 != uVar16) {
      uVar13 = puVar14[1];
      goto joined_r0x001e68e0;
    }
    goto LAB_001e68e4;
  }
LAB_001e6700:
  *param_10 = *param_10 | 4;
LAB_001e6714:
  auVar19._8_8_ = param_3 & 0xffffffff00000000 | uVar18;
  auVar19._0_8_ = param_2;
  return auVar19;
}

