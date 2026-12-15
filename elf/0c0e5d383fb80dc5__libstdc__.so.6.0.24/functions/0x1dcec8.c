// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
// address: 0x1dcec8
// body: available
// range: 0x1dcec8-0x1dd46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,int *param_6,
          long param_7,long param_8,long param_9,uint *param_10)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ctype *pcVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  char *__s;
  undefined1 auVar16 [16];
  int aiStack_280 [128];
  
  uVar15 = param_3 & 0xffffffff;
  pcVar7 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar2 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  if (param_2 == (long *)0x0) {
LAB_001dd354:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar11 = 1;
      goto LAB_001dcf44;
    }
    goto LAB_001dcf58;
  }
  if ((int)param_3 == -1) {
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      uVar15 = (ulong)*(byte *)param_2[2];
    }
    else {
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      if (uVar6 == 0xffffffff) goto LAB_001dd354;
      uVar15 = (ulong)uVar6;
    }
  }
  iVar11 = 0;
  if (param_4 == (long *)0x0) goto LAB_001dcfdc;
LAB_001dcf44:
  iVar3 = 0;
  if (param_5 == 0xffffffff) {
    if ((byte *)param_4[2] < (byte *)param_4[3]) {
      param_5 = (uint)*(byte *)param_4[2];
    }
    else {
      param_5 = (**(code **)(*param_4 + 0x48))(param_4);
      if (param_5 == 0xffffffff) {
        iVar3 = 1;
        param_4 = (long *)0x0;
        goto LAB_001dcf50;
      }
    }
    if (iVar11 != 0) goto LAB_001dcfd0;
  }
  else {
LAB_001dcf50:
    if (iVar3 != iVar11) {
LAB_001dcfd0:
      if (param_2 == (long *)0x0) {
        uVar10 = 0xff;
      }
      else if ((int)uVar15 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar10 = (ulong)*(byte *)param_2[2];
          uVar15 = uVar10;
        }
        else {
          uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
          uVar15 = (ulong)uVar6;
          if (uVar6 != 0xffffffff) goto LAB_001dcfdc;
          uVar10 = 0xff;
          param_2 = (long *)0x0;
        }
      }
      else {
LAB_001dcfdc:
        uVar10 = (ulong)((uint)uVar15 & 0xff);
      }
      if (param_8 != 0) {
        lVar14 = 0;
        uVar13 = 0;
        do {
          while (((uint)**(byte **)(param_7 + lVar14 * 8) != (uint)uVar10 &&
                 (uVar6 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7),
                 (uint)uVar10 != (uVar6 & 0xff)))) {
            lVar14 = lVar14 + 1;
            if (param_8 == lVar14) goto LAB_001dd040;
          }
          *(int *)((long)aiStack_280 + uVar13 * 4 + lVar2 + 0x200) = (int)lVar14;
          lVar14 = lVar14 + 1;
          uVar13 = uVar13 + 1;
        } while (param_8 != lVar14);
LAB_001dd040:
        uVar10 = 0;
        while (1 < uVar13) {
          uVar12 = 1;
          uVar8 = strlen(*(char **)(param_7 + (long)*(int *)((long)aiStack_280 + lVar2 + 0x200) * 8)
                        );
          do {
            lVar14 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            sVar9 = strlen(*(char **)(param_7 +
                                     (long)*(int *)((long)aiStack_280 + lVar14 + lVar2 + 0x200) * 8)
                          );
            if (sVar9 < uVar8) {
              uVar8 = sVar9;
            }
          } while (uVar12 < uVar13);
          uVar10 = uVar10 + 1;
          if (param_2 == (long *)0x0) {
            if (uVar8 <= uVar10) goto LAB_001dcf58;
LAB_001dd214:
            if (param_4 == (long *)0x0) goto LAB_001dcf58;
            iVar11 = 1;
LAB_001dd0c4:
            iVar3 = 0;
            if (param_5 == 0xffffffff) {
              if ((byte *)param_4[2] < (byte *)param_4[3]) {
                param_5 = (uint)*(byte *)param_4[2];
              }
              else {
                param_5 = (**(code **)(*param_4 + 0x48))(param_4);
                if (param_5 == 0xffffffff) {
                  iVar3 = 1;
                  param_4 = (long *)0x0;
                  goto LAB_001dd0d0;
                }
              }
              iVar3 = 0;
            }
LAB_001dd0d0:
            if (iVar3 == iVar11) goto LAB_001dcf58;
          }
          else {
            if ((ulong)param_2[2] < (ulong)param_2[3]) {
              param_2[2] = param_2[2] + 1;
            }
            else {
              (**(code **)(*param_2 + 0x50))(param_2);
            }
            if (uVar8 <= uVar10) {
              uVar15 = 0xffffffff;
              goto LAB_001dcf58;
            }
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar15 = (ulong)*(byte *)param_2[2];
            }
            else {
              uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar15 = (ulong)uVar6;
              if (uVar6 == 0xffffffff) {
                param_2 = (long *)0x0;
                goto LAB_001dd214;
              }
            }
            if (param_4 != (long *)0x0) {
              iVar11 = 0;
              goto LAB_001dd0c4;
            }
          }
          uVar12 = 0;
          do {
            bVar1 = *(byte *)(*(long *)(param_7 +
                                       (long)*(int *)((long)aiStack_280 + uVar12 * 4 + lVar2 + 0x200
                                                     ) * 8) + uVar10);
            if (param_2 == (long *)0x0) {
              uVar6 = 0xff;
            }
            else {
              if ((int)uVar15 == -1) {
                if ((byte *)param_2[2] < (byte *)param_2[3]) {
                  uVar15 = (ulong)*(byte *)param_2[2];
                }
                else {
                  uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
                  uVar15 = (ulong)uVar6;
                  if (uVar6 == 0xffffffff) {
                    uVar6 = 0xff;
                    param_2 = (long *)0x0;
                    goto LAB_001dd100;
                  }
                }
              }
              uVar6 = (uint)uVar15 & 0xff;
            }
LAB_001dd100:
            if (bVar1 == uVar6) {
              uVar12 = uVar12 + 1;
            }
            else {
              uVar13 = uVar13 - 1;
              *(undefined4 *)((long)aiStack_280 + uVar12 * 4 + lVar2 + 0x200) =
                   *(undefined4 *)((long)aiStack_280 + uVar13 * 4 + lVar2 + 0x200);
            }
          } while (uVar12 < uVar13);
        }
        if (uVar13 == 1) {
          if (param_2 != (long *)0x0) {
            if ((ulong)param_2[2] < (ulong)param_2[3]) {
              param_2[2] = param_2[2] + 1;
            }
            else {
              (**(code **)(*param_2 + 0x50))(param_2);
            }
            uVar15 = 0xffffffff;
          }
          iVar11 = *(int *)((long)aiStack_280 + lVar2 + 0x200);
          uVar10 = uVar10 + 1;
          __s = *(char **)(param_7 + (long)iVar11 * 8);
          sVar9 = strlen(__s);
          if (uVar10 < sVar9) {
            do {
              if (param_2 == (long *)0x0) {
LAB_001dd440:
                param_2 = (long *)0x0;
                if (param_4 == (long *)0x0) goto LAB_001dd398;
                iVar3 = 1;
LAB_001dd17c:
                iVar4 = 0;
                if (param_5 == 0xffffffff) {
                  if ((byte *)param_4[2] < (byte *)param_4[3]) {
                    param_5 = (uint)*(byte *)param_4[2];
                  }
                  else {
                    param_5 = (**(code **)(*param_4 + 0x48))(param_4);
                    if (param_5 == 0xffffffff) {
                      iVar4 = 1;
                      param_4 = (long *)0x0;
                      goto LAB_001dd188;
                    }
                  }
                  iVar4 = 0;
                }
LAB_001dd188:
                if (iVar4 == iVar3) goto LAB_001dd398;
                uVar6 = (uint)(byte)__s[uVar10];
                if (param_2 != (long *)0x0) {
                  if ((int)uVar15 == -1) {
                    if ((byte *)param_2[2] < (byte *)param_2[3]) {
                      uVar15 = (ulong)*(byte *)param_2[2];
                    }
                    else {
                      uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
                      uVar15 = (ulong)uVar5;
                      if (uVar5 == 0xffffffff) {
                        param_2 = (long *)0x0;
                        goto LAB_001dd38c;
                      }
                    }
                  }
                  goto LAB_001dd1a0;
                }
LAB_001dd38c:
                if (uVar6 != 0xff) goto LAB_001dd398;
              }
              else {
                if ((int)uVar15 == -1) {
                  if ((byte *)param_2[2] < (byte *)param_2[3]) {
                    uVar15 = (ulong)*(byte *)param_2[2];
                  }
                  else {
                    uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
                    if (uVar6 == 0xffffffff) goto LAB_001dd440;
                    uVar15 = (ulong)uVar6;
                  }
                }
                iVar3 = 0;
                if (param_4 != (long *)0x0) goto LAB_001dd17c;
                uVar6 = (uint)(byte)__s[uVar10];
LAB_001dd1a0:
                if (uVar6 != ((uint)uVar15 & 0xff)) goto LAB_001dd398;
                if ((ulong)param_2[2] < (ulong)param_2[3]) {
                  param_2[2] = param_2[2] + 1;
                }
                else {
                  (**(code **)(*param_2 + 0x50))(param_2);
                }
                uVar15 = 0xffffffff;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != sVar9);
          }
          else {
LAB_001dd398:
            if (sVar9 != uVar10) goto LAB_001dcf58;
          }
          *param_6 = iVar11;
          goto LAB_001dcf6c;
        }
      }
    }
  }
LAB_001dcf58:
  *param_10 = *param_10 | 4;
LAB_001dcf6c:
  auVar16._8_8_ = param_3 & 0xffffffff00000000 | uVar15;
  auVar16._0_8_ = param_2;
  return auVar16;
}

