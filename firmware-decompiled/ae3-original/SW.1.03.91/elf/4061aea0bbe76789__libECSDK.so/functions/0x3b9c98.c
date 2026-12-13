// 功能：功能未能确认；可见对 wcslen 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
// address: 0x3b9c98
// body: available
// range: 0x3b9c98-0x3ba273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_name(undefined8 param_1,long *param_2,ulong param_3,long *param_4,int param_5,
               int *param_6,long param_7,long param_8,long param_9,uint *param_10)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ctype *pcVar8;
  ulong uVar9;
  size_t sVar10;
  int *piVar11;
  bool bVar12;
  wchar_t wVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  wchar_t *__s;
  undefined1 auVar19 [16];
  int aiStack_290 [128];
  int local_10;
  
  pcVar8 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar4 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  uVar17 = param_3;
  if (param_2 == (long *)0x0) {
LAB_003ba084:
    if (param_4 == (long *)0x0) {
LAB_003ba07c:
      param_2 = (long *)0x0;
      goto LAB_003b9d20;
    }
    if (param_5 == -1) {
      bVar12 = true;
      param_2 = (long *)0x0;
      goto LAB_003b9d6c;
    }
    param_2 = (long *)0x0;
LAB_003ba0b8:
    uVar7 = 0xffffffff;
LAB_003b9dc4:
    if (param_8 != 0) {
      lVar14 = 0;
      uVar18 = 0;
      do {
        while ((**(uint **)(param_7 + lVar14 * 8) == uVar7 ||
               (uVar6 = (**(code **)(*(long *)pcVar8 + 0x30))(pcVar8), uVar6 == uVar7))) {
          *(int *)((long)aiStack_290 + uVar18 * 4 + lVar4 + 0x200) = (int)lVar14;
          lVar14 = lVar14 + 1;
          uVar18 = uVar18 + 1;
          if (param_8 == lVar14) goto LAB_003b9e1c;
        }
        lVar14 = lVar14 + 1;
      } while (param_8 != lVar14);
LAB_003b9e1c:
      uVar15 = 0;
      if (1 < uVar18) {
LAB_003b9e28:
        lVar14 = (long)*(int *)((long)aiStack_290 + lVar4 + 0x200);
        uVar16 = 1;
        uVar9 = wcslen(*(wchar_t **)(param_7 + lVar14 * 8));
        do {
          lVar1 = uVar16 * 4;
          uVar16 = uVar16 + 1;
          sVar10 = wcslen(*(wchar_t **)
                           (param_7 + (long)*(int *)((long)aiStack_290 + lVar1 + lVar4 + 0x200) * 8)
                         );
          if (sVar10 < uVar9) {
            uVar9 = sVar10;
          }
        } while (uVar16 < uVar18);
        uVar15 = uVar15 + 1;
        if (param_2 == (long *)0x0) {
          if ((uVar9 <= uVar15) || (param_4 == (long *)0x0)) goto LAB_003b9d20;
LAB_003b9fc0:
          param_2 = (long *)0x0;
          bVar12 = true;
          if (param_5 != -1) goto LAB_003b9ea0;
          piVar11 = (int *)param_4[2];
          bVar5 = bVar12;
          if ((int *)param_4[3] <= piVar11) goto LAB_003ba03c;
LAB_003b9fe0:
          param_5 = *piVar11;
        }
        else {
          if ((ulong)param_2[2] < (ulong)param_2[3]) {
            param_2[2] = param_2[2] + 4;
          }
          else {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          if (uVar9 <= uVar15) {
            uVar17 = 0xffffffff;
            goto LAB_003b9d20;
          }
          if ((uint *)param_2[2] < (uint *)param_2[3]) {
            uVar7 = *(uint *)param_2[2];
          }
          else {
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar17 = (ulong)uVar7;
          if (uVar7 == 0xffffffff) {
            if (param_4 != (long *)0x0) goto LAB_003b9fc0;
            goto LAB_003ba07c;
          }
          if (param_4 == (long *)0x0) goto LAB_003b9ea0;
          if (param_5 != -1) goto LAB_003b9d20;
          piVar11 = (int *)param_4[2];
          bVar12 = false;
          bVar5 = false;
          if (piVar11 < (int *)param_4[3]) goto LAB_003b9fe0;
LAB_003ba03c:
          bVar12 = bVar5;
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        }
        bVar5 = param_5 == -1;
        if (bVar5) {
          param_5 = -1;
          param_4 = (long *)0x0;
        }
        if (bVar5 != bVar12) {
LAB_003b9ea0:
          uVar16 = 0;
          do {
            uVar7 = *(uint *)(*(long *)(param_7 + lVar14 * 8) + uVar15 * 4);
            if (param_2 == (long *)0x0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = (uint)uVar17;
              if (uVar6 == 0xffffffff) {
                if ((uint *)param_2[2] < (uint *)param_2[3]) {
                  uVar6 = *(uint *)param_2[2];
                }
                else {
                  uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
                }
                uVar2 = uVar6;
                if (uVar6 == 0xffffffff) {
                  uVar2 = 0xffffffff;
                }
                uVar17 = (ulong)uVar2;
                if (uVar6 == 0xffffffff) {
                  param_2 = (long *)0x0;
                }
              }
            }
            if (uVar7 == uVar6) {
              uVar16 = uVar16 + 1;
              if (uVar18 <= uVar16) goto LAB_003b9ef0;
            }
            else {
              uVar18 = uVar18 - 1;
              *(undefined4 *)((long)aiStack_290 + uVar16 * 4 + lVar4 + 0x200) =
                   *(undefined4 *)((long)aiStack_290 + uVar18 * 4 + lVar4 + 0x200);
              if (uVar18 <= uVar16) goto LAB_003b9ef0;
            }
            lVar14 = (long)*(int *)((long)aiStack_290 + uVar16 * 4 + lVar4 + 0x200);
          } while( true );
        }
        goto LAB_003b9d20;
      }
LAB_003b9ef8:
      if (uVar18 == 1) {
        if (param_2 != (long *)0x0) {
          if ((ulong)param_2[2] < (ulong)param_2[3]) {
            param_2[2] = param_2[2] + 4;
          }
          else {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          uVar17 = 0xffffffff;
        }
        iVar3 = *(int *)((long)aiStack_290 + lVar4 + 0x200);
        uVar15 = uVar15 + 1;
        __s = *(wchar_t **)(param_7 + (long)iVar3 * 8);
        sVar10 = wcslen(__s);
        if (uVar15 < sVar10) {
          if (param_2 == (long *)0x0) goto LAB_003ba1ac;
LAB_003b9f40:
          if ((int)uVar17 == -1) {
            if ((uint *)param_2[2] < (uint *)param_2[3]) {
              uVar7 = *(uint *)param_2[2];
            }
            else {
              uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            if (uVar7 == 0xffffffff) goto LAB_003ba1ac;
            uVar17 = (ulong)uVar7;
          }
          if (param_4 == (long *)0x0) {
            wVar13 = __s[uVar15];
            goto LAB_003ba17c;
          }
          if (param_5 == -1) {
            bVar12 = false;
LAB_003ba140:
            if ((int *)param_4[2] < (int *)param_4[3]) {
              param_5 = *(int *)param_4[2];
            }
            else {
              param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            }
            if (param_5 == -1) {
              param_4 = (long *)0x0;
            }
            if ((param_5 == -1) != bVar12) {
              wVar13 = __s[uVar15];
              if (param_2 == (long *)0x0) goto LAB_003ba1c8;
              if ((int)uVar17 == -1) {
                if ((uint *)param_2[2] < (uint *)param_2[3]) {
                  uVar7 = *(uint *)param_2[2];
                }
                else {
                  uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
                }
                uVar17 = (ulong)uVar7;
                if (uVar7 == 0xffffffff) {
                  param_2 = (long *)0x0;
                  if (wVar13 == L'\xffffffff') goto LAB_003ba19c;
                  goto LAB_003b9f58;
                }
              }
LAB_003ba17c:
              if ((wchar_t)uVar17 == wVar13) {
                if ((ulong)param_2[2] < (ulong)param_2[3]) {
                  param_2[2] = param_2[2] + 4;
                }
                else {
                  (**(code **)(*param_2 + 0x50))(param_2);
                }
                uVar17 = 0xffffffff;
LAB_003ba19c:
                do {
                  uVar15 = uVar15 + 1;
                  if (sVar10 <= uVar15) break;
                  if (param_2 != (long *)0x0) goto LAB_003b9f40;
LAB_003ba1ac:
                  if (param_4 == (long *)0x0) {
LAB_003ba26c:
                    param_2 = (long *)0x0;
                    break;
                  }
                  bVar12 = true;
                  param_2 = (long *)0x0;
                  if (param_5 == -1) goto LAB_003ba140;
                  wVar13 = __s[uVar15];
LAB_003ba1c8:
                  if (wVar13 != L'\xffffffff') goto LAB_003ba26c;
                  param_2 = (long *)0x0;
                } while( true );
              }
            }
          }
        }
LAB_003b9f58:
        if (sVar10 == uVar15) {
          *param_6 = iVar3;
          goto LAB_003b9d34;
        }
      }
    }
  }
  else {
    local_10 = (int)param_3;
    if (local_10 == -1) {
      if ((uint *)param_2[2] < (uint *)param_2[3]) {
        uVar7 = *(uint *)param_2[2];
      }
      else {
        uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      if (uVar7 == 0xffffffff) goto LAB_003ba084;
      uVar17 = (ulong)uVar7;
    }
    uVar7 = (uint)uVar17;
    if (param_4 == (long *)0x0) goto LAB_003b9dc4;
    if (param_5 == -1) {
      bVar12 = false;
LAB_003b9d6c:
      if ((int *)param_4[2] < (int *)param_4[3]) {
        param_5 = *(int *)param_4[2];
      }
      else {
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      }
      if (param_5 == -1) {
        param_4 = (long *)0x0;
      }
      if ((param_5 == -1) != bVar12) {
        if (param_2 == (long *)0x0) goto LAB_003ba0b8;
        uVar7 = (uint)uVar17;
        if (uVar7 == 0xffffffff) {
          if ((uint *)param_2[2] < (uint *)param_2[3]) {
            uVar7 = *(uint *)param_2[2];
          }
          else {
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          uVar17 = (ulong)uVar7;
          if (uVar7 == 0xffffffff) {
            param_2 = (long *)0x0;
          }
        }
        goto LAB_003b9dc4;
      }
    }
  }
LAB_003b9d20:
  *param_10 = *param_10 | 4;
LAB_003b9d34:
  auVar19._8_8_ = param_3 & 0xffffffff00000000 | uVar17 & 0xffffffff;
  auVar19._0_8_ = param_2;
  return auVar19;
LAB_003b9ef0:
  if (uVar18 < 2) goto LAB_003b9ef8;
  goto LAB_003b9e28;
}

