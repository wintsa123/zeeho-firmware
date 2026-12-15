// 功能：功能未能确认；可见对 curl_slist_append、curl_slist_free_all 的调用。
// rea decompile_all
// name: curl_easy_setopt
// address: 0x13a410
// body: available
// range: 0x13a410-0x13d08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int curl_easy_setopt(long param_1,uint param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *__dest;
  undefined8 uVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong *puVar12;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (param_2 == 0x2726) {
    iVar4 = FUN_0013a3ac(param_1 + 0xc58,param_3);
    return iVar4;
  }
  if (0x2726 < param_2) {
    if (param_2 == 0x27ec) {
      iVar4 = FUN_0013a3ac(param_1 + 0xe20,param_3);
      return iVar4;
    }
    if (param_2 < 0x27ed) {
      if (param_2 == 0x2786) {
        iVar4 = FUN_0013a3ac(param_1 + 0xcd8,param_3);
        return iVar4;
      }
      if (param_2 < 0x2787) {
        if (param_2 == 0x275c) {
          iVar4 = FUN_0013a3ac(param_1 + 0xd60,param_3);
          return iVar4;
        }
        if (param_2 < 0x275d) {
          if (param_2 == 0x2734) {
            iVar4 = FUN_0013a3ac(param_1 + 0xc68,param_3);
            return iVar4;
          }
          if (param_2 < 0x2735) {
            if (param_2 == 0x272a) {
              iVar4 = FUN_0013a3ac(param_1 + 0xcb0,param_3);
              return iVar4;
            }
            if (param_2 < 0x272b) {
              if (param_2 == 0x2728) {
                *(char **)(param_1 + 0x810) = param_3;
                *(undefined4 *)(param_1 + 0xa30) = 3;
                *(byte *)(param_1 + 0xf23) = *(byte *)(param_1 + 0xf23) & 0xfe;
                return 0;
              }
              if (param_2 < 0x2729) {
                *(char **)(param_1 + 0x800) = param_3;
                return 0;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xc38,param_3);
              return iVar4;
            }
            if (param_2 == 0x272d) {
              *(char **)(param_1 + 0x698) = param_3;
              return 0;
            }
            if (param_2 == 0x272f) {
              if (param_3 == (char *)0x0) {
                return 0;
              }
              lVar7 = curl_slist_append(*(undefined8 *)(param_1 + 0xf38));
              if (lVar7 == 0) {
                curl_slist_free_all(*(undefined8 *)(param_1 + 0xf38));
                *(undefined8 *)(param_1 + 0xf38) = 0;
                return 0x1b;
              }
              *(long *)(param_1 + 0xf38) = lVar7;
              return 0;
            }
            if (param_2 == 0x272c) {
              *(char **)(param_1 + 0x9d8) = param_3;
              return 0;
            }
          }
          else {
            if (param_2 == 0x274e) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc78,param_3);
              return iVar4;
            }
            if (param_2 < 0x274f) {
              if (param_2 == 0x2737) {
                *(char **)(param_1 + 0x9e0) = param_3;
                return 0;
              }
              if (param_2 == 0x2749) {
                *(char **)(param_1 + 0x790) = param_3;
                return 0;
              }
              if (param_2 == 0x2735) {
                *(char **)(param_1 + 0x668) = param_3;
                if (param_3 == (char *)0x0) {
                  *(undefined8 *)(param_1 + 0x668) = _stderr;
                  return 0;
                }
                return 0;
              }
            }
            else {
              if (param_2 == 0x2751) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd18,param_3);
                return iVar4;
              }
              if (param_2 == 0x2756) {
                *(char **)(param_1 + 0xa08) = param_3;
                return 0;
              }
              if (param_2 == 0x274f) {
                iVar4 = FUN_0013a3ac(param_1 + 0xcd0,param_3);
                *(byte *)(param_1 + 0xf23) =
                     *(byte *)(param_1 + 0xf23) & 0xf0 |
                     *(byte *)(param_1 + 0xf23) & 7 | (*(long *)(param_1 + 0xcd0) != 0) << 3;
                return iVar4;
              }
            }
          }
        }
        else {
          if (param_2 == 0x276d) {
            *(char **)(param_1 + 0x9e8) = param_3;
            return 0;
          }
          if (param_2 < 0x276e) {
            if (param_2 == 0x2766) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc48,param_3);
              return iVar4;
            }
            if (param_2 < 0x2767) {
              if (param_2 == 0x2762) {
                iVar4 = FUN_0013a3ac(param_1 + 0xc60,param_3);
                lVar7 = FUN_0010f274(param_1,0,*(undefined8 *)(param_1 + 0xf50),
                                     *(byte *)(param_1 + 0xf20) >> 5 & 1);
                *(long *)(param_1 + 0xf50) = lVar7;
                if (lVar7 == 0) {
                  iVar4 = 0x1b;
                }
                return iVar4;
              }
              if (param_2 == 0x2763) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd38,param_3);
                return iVar4;
              }
              if (param_2 == 0x275d) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd58,param_3);
                return iVar4;
              }
            }
            else {
              if (param_2 == 0x2768) {
                iVar4 = FUN_0013a3ac(param_1 + 0xcc0,param_3);
                return iVar4;
              }
              if (param_2 < 0x2768) {
                iVar4 = FUN_0013a3ac(param_1 + 0xca0,param_3);
                return iVar4;
              }
              if (param_2 == 0x2769) {
                if (param_3 == (char *)0x0) {
                  return 0;
                }
                if (*param_3 == '\0') {
                  return 0;
                }
                iVar4 = FUN_0013a3ac(param_1 + 0xd90,param_3);
                if (iVar4 == 0) {
                  iVar4 = thunk_FUN_00143040(param_1,param_3);
                  return iVar4;
                }
                return iVar4;
              }
            }
          }
          else {
            if (param_2 == 0x2776) {
              if ((param_3 == (char *)0x0) || (*param_3 != '\0')) {
                iVar4 = FUN_0013a3ac(param_1 + 0xc80);
                return iVar4;
              }
              lVar7 = FUN_00128cb4();
              if (lVar7 == 0) {
                return 0x1b;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xc80,lVar7);
              (*(code *)PTR_free_00161b20)(lVar7);
              return iVar4;
            }
            if (param_2 < 0x2777) {
              if (param_2 == 0x2771) {
                if ((*(uint *)(PTR_DAT_00161b50 + 0x10) & 1) == 0) {
                  return 4;
                }
                iVar4 = FUN_0013a3ac(param_1 + 0xd08,param_3);
                return iVar4;
              }
              if (param_2 == 0x2774) {
                if (*(long *)(param_1 + 0xe8) != 0) {
                  FUN_001298b0(param_1,1,2);
                  if (*(int *)(param_1 + 0xd0) == 3) {
                    *(undefined8 *)(param_1 + 200) = 0;
                    *(undefined4 *)(param_1 + 0xd0) = 0;
                  }
                  lVar7 = *(long *)(param_1 + 0xe8);
                  if (*(long *)(lVar7 + 0xa8) == *(long *)(param_1 + 0xf50)) {
                    *(undefined8 *)(param_1 + 0xf50) = 0;
                  }
                  if (*(long *)(lVar7 + 0xb0) == *(long *)(param_1 + 0x1138)) {
                    *(undefined8 *)(param_1 + 0x1138) = 0;
                  }
                  *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + -1;
                  FUN_00129900(param_1,1);
                }
                *(char **)(param_1 + 0xe8) = param_3;
                if (param_3 == (char *)0x0) {
                  return 0;
                }
                FUN_001298b0(param_1,1,2);
                puVar8 = *(uint **)(param_1 + 0xe8);
                puVar8[1] = puVar8[1] + 1;
                if ((*puVar8 >> 3 & 1) != 0) {
                  *(uint **)(param_1 + 200) = puVar8 + 0x1e;
                  *(undefined4 *)(param_1 + 0xd0) = 3;
                }
                if (*(long *)(puVar8 + 0x2a) != 0) {
                  FUN_0010f210(*(undefined8 *)(param_1 + 0xf50));
                  *(undefined8 *)(param_1 + 0xf50) =
                       *(undefined8 *)(*(long *)(param_1 + 0xe8) + 0xa8);
                }
                lVar7 = *(long *)(*(long *)(param_1 + 0xe8) + 0xb0);
                if (lVar7 != 0) {
                  *(undefined8 *)(param_1 + 0xbb0) =
                       *(undefined8 *)(*(long *)(param_1 + 0xe8) + 0xb8);
                  *(long *)(param_1 + 0x1138) = lVar7;
                }
                FUN_00129900(param_1,1);
                return 0;
              }
              if (param_2 == 0x276f) {
                *(char **)(param_1 + 0x670) = param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x2778) {
                *(char **)(param_1 + 0xbe0) = param_3;
                return 0;
              }
              if (param_2 < 0x2778) {
                *(char **)(param_1 + 0xbd8) = param_3;
                return 0;
              }
              if (param_2 == 0x277d) {
                if ((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 3 & 1) == 0) {
                  return 4;
                }
                *(char **)(param_1 + 0xab0) = param_3;
                return 0;
              }
            }
          }
        }
      }
      else {
        if (param_2 == 0x27c3) {
LAB_0013bedc:
          iVar4 = FUN_0013a3ac(param_1 + 0xde0,param_3);
          return iVar4;
        }
        if (param_2 < 0x27c4) {
          if (param_2 == 0x27b8) {
            *(char **)(param_1 + 0x770) = param_3;
            return 0;
          }
          if (param_2 < 0x27b9) {
            if (param_2 == 0x27a3) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc90,param_3);
              return iVar4;
            }
            if (param_2 < 0x27a4) {
              if (param_2 == 0x2796) {
                iVar4 = FUN_0013a3ac(param_1 + 0xc88,param_3);
                return iVar4;
              }
              if (param_2 == 0x2797) {
                if (param_3 == (char *)0x0) {
                  return 0;
                }
                iVar4 = FUN_00121f5c(param_3,"ALL");
                if (iVar4 != 0) {
                  FUN_001298b0(param_1,2);
                  FUN_0010f12c(*(undefined8 *)(param_1 + 0xf50));
                  FUN_00129900(param_1,2);
                  return 0;
                }
                iVar4 = FUN_00121f5c(param_3,"SESS");
                if (iVar4 != 0) {
                  FUN_001298b0(param_1,2);
                  FUN_0010f170(*(undefined8 *)(param_1 + 0xf50));
                  FUN_00129900(param_1,2);
                  return 0;
                }
                iVar4 = FUN_00121f5c(param_3,"FLUSH");
                if (iVar4 != 0) {
                  FUN_0010f5c4(param_1,0);
                  return 0;
                }
                iVar4 = FUN_00121f5c(param_3,"RELOAD");
                if (iVar4 != 0) {
                  FUN_0010f478(param_1);
                  return 0;
                }
                if (*(long *)(param_1 + 0xf50) == 0) {
                  uVar6 = FUN_0010f274(param_1,0,0,1);
                  *(undefined8 *)(param_1 + 0xf50) = uVar6;
                }
                lVar7 = (*(code *)PTR_strdup_00161b30)(param_3);
                if ((lVar7 == 0) || (*(long *)(param_1 + 0xf50) == 0)) {
                  (*(code *)PTR_free_00161b20)(lVar7);
                  return 0x1b;
                }
                FUN_001298b0(param_1,2);
                iVar4 = curl_strnequal("Set-Cookie:",lVar7,0xb);
                if (iVar4 == 0) {
                  lVar11 = lVar7;
                }
                else {
                  lVar11 = lVar7 + 0xb;
                }
                FUN_0010e0d8(param_1,*(undefined8 *)(param_1 + 0xf50),iVar4 != 0,0,lVar11,0,0);
                FUN_00129900(param_1,2);
                (*(code *)PTR_free_00161b20)(lVar7);
                return 0;
              }
              if (param_2 == 0x2793) {
                *(char **)(param_1 + 0x798) = param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x27b4) {
                *(char **)(param_1 + 0x758) = param_3;
                return 0;
              }
              if (param_2 == 0x27b5) {
                if ((param_3 == (char *)0x0) || (*(long *)(param_1 + 0x6f0) == -1)) {
                  iVar4 = FUN_0013a3ac(param_1 + 0xe48,param_3);
                }
                else {
                  if (-1 < *(long *)(param_1 + 0x6f0)) {
                    FUN_0013a3ac(param_1 + 0xe48,0);
                    lVar7 = *(long *)(param_1 + 0x6f0);
                    if (lVar7 == 0) {
                      lVar7 = 1;
                    }
                    __dest = (void *)(*(code *)PTR_malloc_00161b18)(lVar7);
                    if (__dest != (void *)0x0) {
                      if (*(size_t *)(param_1 + 0x6f0) != 0) {
                        memcpy(__dest,param_3,*(size_t *)(param_1 + 0x6f0));
                      }
                      iVar4 = 0;
                      *(void **)(param_1 + 0xe48) = __dest;
                      goto LAB_0013b950;
                    }
                  }
                  iVar4 = 0x1b;
                }
LAB_0013b950:
                *(undefined8 *)(param_1 + 0x6e0) = *(undefined8 *)(param_1 + 0xe48);
                *(undefined4 *)(param_1 + 0xa30) = 2;
                return iVar4;
              }
              if (param_2 == 0x27a5) {
                *(char **)(param_1 + 0x748) = param_3;
                return 0;
              }
            }
          }
          else {
            if (param_2 == 0x27be) {
              iVar4 = FUN_0013a3ac(param_1 + 0xda0,param_3);
              return iVar4;
            }
            if (param_2 < 0x27bf) {
              if (param_2 == 0x27ba) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd80,param_3);
                return iVar4;
              }
              if (param_2 < 0x27ba) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd70,param_3);
                return iVar4;
              }
              if (param_2 == 0x27bd) {
                iVar4 = FUN_0013a3ac(param_1 + 0xd98,param_3);
                return iVar4;
              }
            }
            else {
              if (param_2 == 0x27c0) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdb8,param_3);
                return iVar4;
              }
              if (param_2 < 0x27c0) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdb0,param_3);
                return iVar4;
              }
              if (param_2 == 0x27c1) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdc0,param_3);
                return iVar4;
              }
            }
          }
        }
        else {
          if (param_2 == 0x27da) {
            *(char **)(param_1 + 0xe98) = param_3;
            return 0;
          }
          if (param_2 < 0x27db) {
            if (param_2 == 0x27cf) {
              iVar4 = FUN_0013a3ac(param_1 + 0xdd0,param_3);
              return iVar4;
            }
            if (param_2 < 0x27d0) {
              if (param_2 == 0x27cb) {
                *(char **)(param_1 + 0xe68) = param_3;
                return 0;
              }
              if (param_2 == 0x27ce) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdc8,param_3);
                return iVar4;
              }
              if (param_2 == 0x27ca) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdf0,param_3);
                return iVar4;
              }
            }
            else {
              if (param_2 == 0x27d3) {
                *(char **)(param_1 + 0x6a0) = param_3;
                return 0;
              }
              if (param_2 == 0x27d9) {
                *(char **)(param_1 + 0x15e0) = param_3;
                return 0;
              }
              if (param_2 == 0x27d0) {
                iVar4 = FUN_0013a3ac(param_1 + 0xdd8,param_3);
                return iVar4;
              }
            }
          }
          else {
            if (param_2 == 0x27de) {
              if ((param_3 == (char *)0x0) ||
                 (iVar4 = FUN_00121fdc(param_3,&DAT_0014dd7d,3), iVar4 != 0)) {
                *(undefined4 *)(param_1 + 0xaf0) = 1;
                return 0;
              }
              *(undefined4 *)(param_1 + 0xaf0) = 0;
              return 0;
            }
            if (param_2 < 0x27df) {
              if (param_2 == 0x27dc) {
                iVar4 = FUN_0013a3ac(param_1 + 0xe00,param_3);
                if (*(long *)(param_1 + 0xe00) == 0) {
                  return iVar4;
                }
                if (*(int *)(param_1 + 0xaf0) == 0) {
                  *(undefined4 *)(param_1 + 0xaf0) = 1;
                  return iVar4;
                }
                return iVar4;
              }
              if (param_2 < 0x27dd) {
                *(char **)(param_1 + 0xa10) = param_3;
                *(char **)(param_1 + 0xf40) = param_3;
                return 0;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xe10,param_3);
              if (*(long *)(param_1 + 0xe00) == 0) {
                return iVar4;
              }
              if (*(int *)(param_1 + 0xaf0) == 0) {
                *(undefined4 *)(param_1 + 0xaf0) = 1;
                return iVar4;
              }
              return iVar4;
            }
            if (param_2 == 0x27e3) {
              iVar4 = FUN_00134a10(param_1,param_3);
              return iVar4;
            }
            if (param_2 == 0x27e9) {
              iVar4 = FUN_0013a3ac(param_1 + 0xdf8,param_3);
              return iVar4;
            }
            if (param_2 == 0x27e1) {
              *(char **)(param_1 + 0x768) = param_3;
              return 0;
            }
          }
        }
      }
    }
    else {
      if (param_2 == 0x2824) {
        cVar2 = FUN_001488e8();
        if (cVar2 == '\0') {
          return 4;
        }
        iVar4 = FUN_0013a3ac(param_1 + 0xd48,param_3);
        return iVar4;
      }
      if (param_2 < 0x2825) {
        if (param_2 == 0x280b) {
          iVar4 = FUN_0013a3ac(param_1 + 0xe08,param_3);
          if (*(long *)(param_1 + 0xe08) == 0) {
            return iVar4;
          }
          if (*(int *)(param_1 + 0xba8) == 0) {
            *(undefined4 *)(param_1 + 0xba8) = 1;
            return iVar4;
          }
          return iVar4;
        }
        if (param_2 < 0x280c) {
          if (param_2 == 0x27fb) goto LAB_0013bedc;
          if (param_2 < 0x27fc) {
            if (param_2 == 0x27f0) {
              iVar4 = FUN_0013a3ac(param_1 + 0xda8,param_3);
              return iVar4;
            }
            if (param_2 < 0x27f1) {
              if (param_2 == 0x27ee) {
                iVar4 = FUN_00134a20(param_1,param_3);
                return iVar4;
              }
              if (param_2 < 0x27ef) {
                iVar4 = FUN_00134a18(param_1,param_3);
                return iVar4;
              }
              iVar4 = FUN_00134a28(param_1,param_3);
              return iVar4;
            }
            if (param_2 == 0x27f6) {
              if ((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 2 & 1) == 0) {
                return 4;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xd28,param_3);
              return iVar4;
            }
            if (param_2 == 0x27f7) {
              *(byte *)(param_1 + 0xf26) = *(byte *)(param_1 + 0xf26) & 0xbf;
              iVar4 = FUN_0013a3ac(param_1 + 0xe28,param_3);
              return iVar4;
            }
            if (param_2 == 0x27f4) {
              *(char **)(param_1 + 0x808) = param_3;
              return 0;
            }
          }
          else if (param_2 < 0x2802) {
            if (0x27ff < param_2) {
              return 4;
            }
            if (param_2 == 0x27fc) {
              iVar4 = FUN_0013a3ac(param_1 + 0xde8,param_3);
              return iVar4;
            }
            if (param_2 == 0x27fe) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc70,param_3);
              return iVar4;
            }
          }
          else {
            if (param_2 == 0x2806) {
              iVar4 = FUN_0013a3ac(param_1 + 0xd20,param_3);
              return iVar4;
            }
            if (param_2 == 0x2807) {
              if ((*(uint *)(PTR_DAT_00161b50 + 0x10) & 1) == 0) {
                return 4;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xd10,param_3);
              return iVar4;
            }
            if (param_2 == 0x2803) {
              *(char **)(param_1 + 0xa18) = param_3;
              return 0;
            }
          }
        }
        else {
          if (param_2 == 0x2813) {
            iVar4 = FUN_0013a3ac(param_1 + 0xd40,param_3);
            return iVar4;
          }
          if (param_2 < 0x2814) {
            if (param_2 == 0x280f) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc50,param_3);
              return iVar4;
            }
            if (0x280f < param_2) {
              if (param_2 == 0x2811) {
                iVar4 = FUN_0013a3ac(param_1 + 0xcc8,param_3);
                return iVar4;
              }
              if (param_2 < 0x2812) {
                iVar4 = FUN_0013a3ac(param_1 + 0xca8,param_3);
                return iVar4;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xcb8,param_3);
              return iVar4;
            }
            if (param_2 == 0x280d) {
              if ((param_3 == (char *)0x0) ||
                 (iVar4 = FUN_00121fdc(param_3,&DAT_0014dd7d,3), iVar4 != 0)) {
                *(undefined4 *)(param_1 + 0xba8) = 1;
                return 0;
              }
              *(undefined4 *)(param_1 + 0xba8) = 0;
              return 0;
            }
            if (0x280d < param_2) {
              iVar4 = FUN_0013a3ac(param_1 + 0xc40,param_3);
              return iVar4;
            }
            iVar4 = FUN_0013a3ac(param_1 + 0xe18,param_3);
            if (*(long *)(param_1 + 0xe08) == 0) {
              return iVar4;
            }
            if (*(int *)(param_1 + 0xba8) == 0) {
              *(undefined4 *)(param_1 + 0xba8) = 1;
              return iVar4;
            }
            return iVar4;
          }
          if (param_2 == 0x2818) {
            *(byte *)(param_1 + 0xf26) = *(byte *)(param_1 + 0xf26) | 0x40;
            iVar4 = FUN_0013a3ac(param_1 + 0xe28,param_3);
            return iVar4;
          }
          if (param_2 < 0x2819) {
            if (param_2 == 0x2816) {
              iVar4 = FUN_0013a3ac(param_1 + 0xce8,param_3);
              return iVar4;
            }
            if (0x2816 < param_2) {
              if ((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 2 & 1) == 0) {
                return 4;
              }
              iVar4 = FUN_0013a3ac(param_1 + 0xd30,param_3);
              return iVar4;
            }
            if (param_2 == 0x2814) {
              iVar4 = FUN_0013a3ac(param_1 + 0xd78,param_3);
              return iVar4;
            }
          }
          else {
            if (param_2 == 0x281d) {
              iVar4 = FUN_001398a4(param_1 + 0x818,param_3,0);
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0xa30) = 4;
                *(byte *)(param_1 + 0xf23) = *(byte *)(param_1 + 0xf23) & 0xfe;
                return 0;
              }
              return iVar4;
            }
            if (param_2 == 0x2821) {
              *(char **)(param_1 + 0xee8) = param_3;
              return 0;
            }
            if (param_2 == 0x281a) {
              iVar4 = FUN_0013a3ac(param_1 + 0xe30,param_3);
              return iVar4;
            }
          }
        }
      }
      else {
        if (param_2 == 0x4ec3) {
          *(char **)(param_1 + 0x750) = param_3;
          return 0;
        }
        if (param_2 < 0x4ec4) {
          if (param_2 == 0x4e6f) {
            *(char **)(param_1 + 0x708) = param_3;
            return 0;
          }
          if (param_2 < 0x4e70) {
            if (param_2 == 0x282c) {
              *(char **)(param_1 + 0xf10) = param_3;
              return 0;
            }
            if (param_2 < 0x282d) {
              if (param_2 == 0x2827) {
                iVar4 = FUN_0013a3ac(param_1 + 0xe38,param_3);
                *(byte *)(param_1 + 0xf27) =
                     *(byte *)(param_1 + 0xf27) & 0xfe | *(long *)(param_1 + 0xe38) != 0;
                return iVar4;
              }
              if (param_2 == 0x282a) {
                *(char **)(param_1 + 0xf08) = param_3;
                return 0;
              }
              if (param_2 == 0x2825) {
                cVar2 = FUN_001488e8();
                if (cVar2 == '\0') {
                  return 4;
                }
                iVar4 = FUN_0013a3ac(param_1 + 0xd50,param_3);
                return iVar4;
              }
            }
            else {
              if (param_2 == 0x4e2c) {
                *(char **)(param_1 + 0x718) = param_3;
                if (param_3 == (char *)0x0) {
                  *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) & 0xfe;
                  *(code **)(param_1 + 0x718) = fread;
                  return 0;
                }
                *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) | 1;
                return 0;
              }
              if (param_2 == 0x4e58) {
                *(char **)(param_1 + 0x720) = param_3;
                goto LAB_0013c1b8;
              }
              if (param_2 == 0x4e2b) {
                *(char **)(param_1 + 0x700) = param_3;
                if (param_3 == (char *)0x0) {
                  *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) & 0xfd;
                  *(code **)(param_1 + 0x700) = fwrite;
                  return 0;
                }
                *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) | 2;
                return 0;
              }
            }
          }
          else {
            if (param_2 == 0x4eae) {
              *(char **)(param_1 + 0x778) = param_3;
              return 0;
            }
            if (param_2 < 0x4eaf) {
              if (param_2 == 0x4e8c) {
                if ((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 3 & 1) == 0) {
                  return 4;
                }
                *(char **)(param_1 + 0xaa8) = param_3;
                return 0;
              }
              if (param_2 == 0x4ea2) {
                *(char **)(param_1 + 0x738) = param_3;
                return 0;
              }
              if (param_2 == 0x4e7e) {
                *(char **)(param_1 + 0x730) = param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x4eb0) {
                *(char **)(param_1 + 0x788) = param_3;
                return 0;
              }
              if (param_2 < 0x4eb0) {
                *(char **)(param_1 + 0x780) = param_3;
                return 0;
              }
              if (param_2 == 0x4eb4) {
                *(char **)(param_1 + 0x740) = param_3;
                return 0;
              }
            }
          }
        }
        else {
          if (param_2 == 0x4f30) {
            *(char **)(param_1 + 0xee0) = param_3;
            return 0;
          }
          if (param_2 < 0x4f31) {
            if (param_2 == 0x4ee7) {
              *(char **)(param_1 + 0xe88) = param_3;
              return 0;
            }
            if (param_2 < 0x4ee8) {
              if (param_2 == 0x4ee4) {
                *(char **)(param_1 + 0x710) = param_3;
                return 0;
              }
              if (param_2 == 0x4ee6) {
                *(char **)(param_1 + 0xe80) = param_3;
                return 0;
              }
              if (param_2 == 0x4ec7) {
                *(char **)(param_1 + 0x6e8) = param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x4ef0) {
                *(char **)(param_1 + 0x760) = param_3;
                return 0;
              }
              if (param_2 == 0x4efb) {
                *(char **)(param_1 + 0x728) = param_3;
LAB_0013c1b8:
                if (param_3 == (char *)0x0) {
                  *(byte *)(param_1 + 0x10dc) = *(byte *)(param_1 + 0x10dc) & 0xfe;
                  return 0;
                }
                *(byte *)(param_1 + 0x10dc) = *(byte *)(param_1 + 0x10dc) | 1;
                return 0;
              }
              if (param_2 == 0x4ee8) {
                *(char **)(param_1 + 0xe90) = param_3;
                return 0;
              }
            }
          }
          else {
            if (param_2 == 0x75a5) {
              if ((long)param_3 < 0) {
                return 0x2b;
              }
              *(char **)(param_1 + 0xbf0) = param_3;
              return 0;
            }
            if (param_2 < 0x75a6) {
              if (param_2 == 0x75a3) {
                if ((long)param_3 < -1) {
                  return 0x2b;
                }
                *(char **)(param_1 + 2000) = param_3;
                return 0;
              }
              if (0x75a3 < param_2) {
                if ((long)param_3 < -1) {
                  return 0x2b;
                }
                *(char **)(param_1 + 0x7f8) = param_3;
                return 0;
              }
              if (param_2 == 0x4f3b) {
                *(char **)(param_1 + 0xf18) = param_3;
                return 0;
              }
            }
            else {
              if (param_2 == 0x75c1) {
                if ((long)param_3 < 0) {
                  return 0x2b;
                }
                *(char **)(param_1 + 0x7e8) = param_3;
                return 0;
              }
              if (param_2 < 0x75c2) {
                if (param_2 == 0x75a8) {
                  if ((long)param_3 < -1) {
                    return 0x2b;
                  }
                  if ((*(long *)(param_1 + 0x6f0) < (long)param_3) &&
                     (*(long *)(param_1 + 0x6e0) == *(long *)(param_1 + 0xe48))) {
                    FUN_0013a3ac(param_1 + 0xe48,0);
                    *(undefined8 *)(param_1 + 0x6e0) = 0;
                  }
                  *(char **)(param_1 + 0x6f0) = param_3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x75c2) {
                  if ((long)param_3 < 0) {
                    return 0x2b;
                  }
                  *(char **)(param_1 + 0x7f0) = param_3;
                  return 0;
                }
                if (param_2 == 0x763e) {
                  *(char **)(param_1 + 0xa28) = param_3;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
    return 0x30;
  }
  uVar10 = (uint)param_3;
  if (param_2 == 0x9a) {
    if (param_3 < (char *)0x3) {
      *(uint *)(param_1 + 0xc1c) = uVar10;
      return 0;
    }
    return 0x2b;
  }
  if (0x9a < param_2) {
    if (param_2 == 0xe9) {
      cVar2 = thunk_FUN_001476c0();
      if (cVar2 == '\0') {
        return 4;
      }
      *(byte *)(param_1 + 0xaf4) =
           *(byte *)(param_1 + 0xaf4) & 0xfc |
           *(byte *)(param_1 + 0xaf4) & 1 | (param_3 != (char *)0x0) << 1;
      return 0;
    }
    if (param_2 < 0xea) {
      if (param_2 == 0xc1) {
        *(char **)(param_1 + 0x14f0) = param_3;
        return 0;
      }
      if (0xc1 < param_2) {
        if (param_2 == 0xd7) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0xeb0) = param_3;
          return 0;
        }
        if (0xd7 < param_2) {
          if (param_2 == 0xe2) {
            *(byte *)(param_1 + 0xf25) =
                 *(byte *)(param_1 + 0xf25) & 0x7f | (param_3 != (char *)0x0) << 7;
            return 0;
          }
          if (param_2 < 0xe3) {
            if (param_2 == 0xda) {
              *(byte *)(param_1 + 0xf25) =
                   *(byte *)(param_1 + 0xf25) & 0xf8 |
                   *(byte *)(param_1 + 0xf25) & 3 | (param_3 != (char *)0x0) << 2;
              return 0;
            }
            if (param_2 == 0xe1) {
              *(byte *)(param_1 + 0xf25) =
                   *(byte *)(param_1 + 0xf25) & 0x80 |
                   *(byte *)(param_1 + 0xf25) & 0x3f | (param_3 != (char *)0x0) << 6;
              return 0;
            }
            if (param_2 == 0xd8) {
              *(byte *)(param_1 + 0xaf4) =
                   *(byte *)(param_1 + 0xaf4) & 0xf0 |
                   *(byte *)(param_1 + 0xaf4) & 3 | (byte)((uVar10 & 1) << 2) |
                   (byte)((uVar10 >> 1 & 1) << 3);
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0xe5) {
            *(byte *)(param_1 + 0xf20) =
                 *(byte *)(param_1 + 0xf20) & 0xe0 |
                 *(byte *)(param_1 + 0xf20) & 0xf | (byte)((uVar10 & 1) << 4);
            return 0;
          }
          if (param_2 == 0xe8) {
            cVar2 = thunk_FUN_00142e70();
            if (cVar2 == '\0') {
              return 4;
            }
            *(byte *)(param_1 + 0xa88) =
                 *(byte *)(param_1 + 0xa88) & 0xf8 |
                 *(byte *)(param_1 + 0xa88) & 3 | (param_3 != (char *)0x0) << 2;
            lVar7 = *(long *)(param_1 + 0x10);
            if (lVar7 == 0) {
              return 0;
            }
            *(byte *)(lVar7 + 0x340) =
                 *(byte *)(lVar7 + 0x340) & 0xf8 |
                 *(byte *)(lVar7 + 0x340) & 3 | (param_3 != (char *)0x0) << 2;
            return 0;
          }
          if (param_2 != 0xe3) {
            return 0x30;
          }
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0xec0) = param_3;
          return 0;
        }
        if (param_2 == 0xd2) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0xea0) = param_3;
          return 0;
        }
        if (param_2 < 0xd3) {
          if (param_2 == 0xc5) {
            *(byte *)(param_1 + 0xf25) =
                 *(byte *)(param_1 + 0xf25) & 0xf0 |
                 *(byte *)(param_1 + 0xf25) & 7 | (param_3 != (char *)0x0) << 3;
            return 0;
          }
          if (param_2 == 0xcf) {
            *(byte *)(param_1 + 0xf22) =
                 *(byte *)(param_1 + 0xf22) & 0xf0 |
                 *(byte *)(param_1 + 0xf22) & 7 | (param_3 != (char *)0x0) << 3;
            return 0;
          }
          if (param_2 == 0xc2) {
            *(char **)(param_1 + 0x14f0) = param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0xd5) {
          *(byte *)(param_1 + 0xf25) =
               *(byte *)(param_1 + 0xf25) & 0xe0 |
               *(byte *)(param_1 + 0xf25) & 0xf | (param_3 != (char *)0x0) << 4;
          return 0;
        }
        if (0xd5 < param_2) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0xea8) = param_3;
          return 0;
        }
        if (param_2 != 0xd4) {
          return 0x30;
        }
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        *(char **)(param_1 + 0x7b0) = param_3;
        return 0;
      }
      if (param_2 == 0xa6) {
        if (param_3 == (char *)0x0) {
          *(byte *)(param_1 + 0xf25) = *(byte *)(param_1 + 0xf25) & 0xfd;
          return 0;
        }
        if (param_3 == (char *)0x1) {
          *(byte *)(param_1 + 0xf25) = *(byte *)(param_1 + 0xf25) | 2;
          return 0;
        }
        return 0x30;
      }
      if (0xa6 < param_2) {
        if (param_2 == 0xb5) {
          *(char **)(param_1 + 0xe58) = param_3;
          return 0;
        }
        if (0xb5 < param_2) {
          if (param_2 == 0xbc) {
            *(byte *)(param_1 + 0xf24) = *(byte *)(param_1 + 0xf24) & 0xfe | param_3 != (char *)0x0;
            return 0;
          }
          if (param_2 != 0xbd) {
            if (param_2 == 0xb6) {
              *(char **)(param_1 + 0xe60) = param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_3 + -1 < (char *)0xb) {
            uVar10 = (uint)(byte)param_3[0x14dd2e];
          }
          else {
            uVar10 = 0;
          }
          *(uint *)(param_1 + 0xe70) = uVar10;
          return 0;
        }
        if (param_2 == 0xac) {
          if ((*(uint *)(PTR_DAT_00161b50 + 0x10) >> 1 & 1) == 0) {
            return 4;
          }
          *(byte *)(param_1 + 0xaf4) = *(byte *)(param_1 + 0xaf4) & 0xfe | param_3 != (char *)0x0;
          return 0;
        }
        if (param_2 == 0xb2) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0x7c8) = param_3;
          return 0;
        }
        if (param_2 != 0xab) {
          return 0x30;
        }
        if (param_3 < (char *)0x10) {
          uVar5 = FUN_0013327c();
          *(undefined4 *)(param_1 + 0xe50) = uVar5;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0x9e) {
        *(byte *)(param_1 + 0xf25) = *(byte *)(param_1 + 0xf25) & 0xfe | param_3 == (char *)0x0;
        return 0;
      }
      if (param_2 < 0x9f) {
        if (param_2 == 0x9c) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0x7a8) = param_3;
          return 0;
        }
        if (0x9c < param_2) {
          *(byte *)(param_1 + 0xf24) =
               *(byte *)(param_1 + 0xf24) & 0x7f | (param_3 == (char *)0x0) << 7;
          return 0;
        }
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        *(char **)(param_1 + 0x7a0) = param_3;
        return 0;
      }
      if (param_2 == 0xa0) {
        if (param_3 < (char *)0x200) {
          *(char **)(param_1 + 0xc28) = param_3;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 < 0xa0) {
        if (param_3 < (char *)0x200) {
          *(char **)(param_1 + 0xc20) = param_3;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 != 0xa1) {
        return 0x30;
      }
      if ((long)param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x6d8) = uVar10 & 7;
      return 0;
    }
    if (param_2 == 0x113) {
      *(byte *)(param_1 + 0xf26) =
           *(byte *)(param_1 + 0xf26) & 0xf0 |
           *(byte *)(param_1 + 0xf26) & 7 | (param_3 != (char *)0x0) << 3;
      return 0;
    }
    if (0x113 < param_2) {
      if (param_2 == 0x2715) {
        iVar4 = FUN_0013a2b0(param_3,param_1 + 0xd98,param_1 + 0xda0);
        return iVar4;
      }
      if (0x2715 < param_2) {
        if (param_2 == 0x271a) {
          *(char **)(param_1 + 0x678) = param_3;
          return 0;
        }
        if (param_2 < 0x271b) {
          if (param_2 == 0x2717) {
            iVar4 = FUN_0013a3ac(param_1 + 0xcf0,param_3);
            return iVar4;
          }
          if (param_2 < 0x2717) {
            iVar4 = FUN_0013a2b0(param_3,param_1 + 0xdb0,param_1 + 0xdb8);
            return iVar4;
          }
          if (param_2 == 0x2719) {
            *(char **)(param_1 + 0x690) = param_3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x2720) {
          if ((*(byte *)(param_1 + 0xf48) >> 1 & 1) != 0) {
            (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0xf30));
            *(undefined8 *)(param_1 + 0xf30) = 0;
            *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfd;
          }
          iVar4 = FUN_0013a3ac(param_1 + 0xcf8,param_3);
          *(undefined8 *)(param_1 + 0xf30) = *(undefined8 *)(param_1 + 0xcf8);
          return iVar4;
        }
        if (param_2 < 0x2721) {
          if (param_2 == 0x271f) {
            *(char **)(param_1 + 0x6e0) = param_3;
            FUN_0013a3ac(param_1 + 0xe48,0);
            *(undefined4 *)(param_1 + 0xa30) = 2;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x2721) {
          iVar4 = FUN_0013a3ac(param_1 + 0xc98,param_3);
          *(byte *)(param_1 + 0xf21) =
               *(byte *)(param_1 + 0xf21) & 0x80 |
               *(byte *)(param_1 + 0xf21) & 0x3f | (*(long *)(param_1 + 0xc98) != 0) << 6;
          return iVar4;
        }
        if (param_2 == 0x2722) {
          iVar4 = FUN_0013a3ac(param_1 + 0xd68,param_3);
          return iVar4;
        }
        return 0x30;
      }
      if (param_2 == 0x11d) {
        if ((long)param_3 < 2) {
          *(byte *)(param_1 + 0xf27) =
               *(byte *)(param_1 + 0xf27) & 0xf8 |
               *(byte *)(param_1 + 0xf27) & 3 | (param_3 != (char *)0x0) << 2;
          return 0;
        }
        return 0x2b;
      }
      if (0x11d < param_2) {
        if (param_2 == 0x2712) {
          if ((*(byte *)(param_1 + 0xf48) & 1) != 0) {
            (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0xf28));
            *(undefined8 *)(param_1 + 0xf28) = 0;
            *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfe;
          }
          iVar4 = FUN_0013a3ac(param_1 + 0xd00,param_3);
          *(undefined8 *)(param_1 + 0xf28) = *(undefined8 *)(param_1 + 0xd00);
          return iVar4;
        }
        if (param_2 == 0x2714) {
          iVar4 = FUN_0013a3ac(param_1 + 0xce0,param_3);
          return iVar4;
        }
        if (param_2 == 0x2711) {
          *(char **)(param_1 + 0x688) = param_3;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x118) {
        if ((long)param_3 < 0x4000) {
          param_3 = (char *)0x4000;
        }
        if (0x200000 < (long)param_3) {
          param_3 = (char *)0x200000;
        }
        *(char **)(param_1 + 0xbd0) = param_3;
        (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1118));
        *(undefined8 *)(param_1 + 0x1118) = 0;
        return 0;
      }
      if (param_2 == 0x119) {
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        *(char **)(param_1 + 0xef0) = param_3;
        return 0;
      }
      if (param_2 == 0x116) {
        *(byte *)(param_1 + 0xf26) =
             *(byte *)(param_1 + 0xf26) & 0x7f | (param_3 != (char *)0x0) << 7;
        return 0;
      }
      return 0x30;
    }
    if (param_2 != 0xf9) {
      if (param_2 < 0xfa) {
        if (param_2 == 0xf2) {
          *(byte *)(param_1 + 0xf20) =
               *(byte *)(param_1 + 0xf20) & 0xf0 |
               *(byte *)(param_1 + 0xf20) & 7 | (param_3 != (char *)0x0) << 3;
          return 0;
        }
        if (0xf2 < param_2) {
          if (param_2 == 0xf5) {
            *(byte *)(param_1 + 0xf22) =
                 *(byte *)(param_1 + 0xf22) & 0xfc |
                 *(byte *)(param_1 + 0xf22) & 1 | (param_3 != (char *)0x0) << 1;
            return 0;
          }
          if (param_2 == 0xf8) {
            *(byte *)(param_1 + 0xb40) = *(byte *)(param_1 + 0xb40) & 0xfe | param_3 != (char *)0x0;
            lVar7 = *(long *)(param_1 + 0x10);
            if (lVar7 == 0) {
              return 0;
            }
            *(byte *)(lVar7 + 0x390) = *(byte *)(lVar7 + 0x390) & 0xfe | param_3 != (char *)0x0;
            return 0;
          }
          if (param_2 == 0xf4) {
            *(byte *)(param_1 + 0xf25) =
                 *(byte *)(param_1 + 0xf25) & 0xc0 |
                 *(byte *)(param_1 + 0xf25) & 0x1f | (param_3 != (char *)0x0) << 5;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0xed) {
          *(byte *)(param_1 + 0xf26) =
               *(byte *)(param_1 + 0xf26) & 0xfc |
               *(byte *)(param_1 + 0xf26) & 1 | (param_3 != (char *)0x0) << 1;
          return 0;
        }
        if (param_2 == 0xef) {
          return 4;
        }
        if (param_2 == 0xea) {
          *(byte *)(param_1 + 0xf26) = *(byte *)(param_1 + 0xf26) & 0xfe | param_3 != (char *)0x0;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x10b) {
        *(char **)(param_1 + 0x6c0) = param_3;
        if (((ulong)param_3 & 0xfffffffffffffffa) == 0) {
          return 0;
        }
        return 4;
      }
      if (0x10b < param_2) {
        if (param_2 == 0x10f) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0x7b8) = param_3;
          return 0;
        }
        if (param_2 == 0x112) {
          *(byte *)(param_1 + 0xf26) =
               *(byte *)(param_1 + 0xf26) & 0xc0 |
               *(byte *)(param_1 + 0xf26) & 0x1f | (param_3 != (char *)0x0) << 5;
          return 0;
        }
        if (param_2 == 0x10c) {
          *(byte *)(param_1 + 0xf21) = *(byte *)(param_1 + 0xf21) & 0xfe | param_3 != (char *)0x0;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x105) {
        *(byte *)(param_1 + 0xbac) =
             *(byte *)(param_1 + 0xbac) & 0xf0 |
             *(byte *)(param_1 + 0xbac) & 3 | (byte)((uVar10 & 1) << 2) |
             (byte)((uVar10 >> 1 & 1) << 3);
        return 0;
      }
      if (param_2 == 0x109) {
        *(byte *)(param_1 + 0xf26) =
             *(byte *)(param_1 + 0xf26) & 0xf8 |
             *(byte *)(param_1 + 0xf26) & 3 | (param_3 != (char *)0x0) << 2;
        return 0;
      }
      if (param_2 != 0xfa) {
        return 0x30;
      }
      puVar12 = (ulong *)(param_1 + 0xaf8);
LAB_0013ab0c:
      if (7 < ((ulong)param_3 & 0xffff)) {
        return 0x2b;
      }
      if (((ulong)param_3 & 0xffff0000) < 0x80000) {
        *puVar12 = (ulong)param_3 & 0xffff;
        puVar12[1] = (ulong)param_3 & 0xffff0000;
        return 0;
      }
      return 0x2b;
    }
    if (param_3 != (char *)0x1) {
      *(byte *)(param_1 + 0xb40) =
           *(byte *)(param_1 + 0xb40) & 0xfc |
           *(byte *)(param_1 + 0xb40) & 1 | (param_3 != (char *)0x0) << 1;
      lVar7 = *(long *)(param_1 + 0x10);
      if (lVar7 == 0) {
        return 0;
      }
      *(byte *)(lVar7 + 0x390) =
           *(byte *)(lVar7 + 0x390) & 0xfc |
           *(byte *)(lVar7 + 0x390) & 1 | (param_3 != (char *)0x0) << 1;
      return 0;
    }
LAB_0013c514:
    FUN_00113d60(param_1,"CURLOPT_SSL_VERIFYHOST no longer supports 1 as value!");
    return 0x2b;
  }
  if (param_2 == 0x4a) {
    *(byte *)(param_1 + 0xf23) =
         *(byte *)(param_1 + 0xf23) & 0xc0 |
         *(byte *)(param_1 + 0xf23) & 0x1f | (param_3 != (char *)0x0) << 5;
    return 0;
  }
  if (0x4a < param_2) {
    if (param_2 == 0x6b) {
      if (param_3 == (char *)0x0) {
        *(undefined8 *)(param_1 + 0x6b0) = 0;
        return 0;
      }
      *(byte *)(param_1 + 0x1248) =
           *(byte *)(param_1 + 0x1248) & 0xf8 |
           *(byte *)(param_1 + 0x1248) & 3 | (byte)(((uint)((ulong)param_3 >> 4) & 1) << 2);
      if ((uVar10 >> 4 & 1) != 0) {
        param_3 = (char *)((ulong)param_3 & 0xffffffffffffffef | 2);
      }
      uVar9 = 0;
      do {
        uVar10 = (int)uVar9 + 1;
        if ((((ulong)param_3 & 0xffffffffffffffdb) >> (uVar9 & 0x3f) & 1) != 0) {
          *(ulong *)(param_1 + 0x6b0) = (ulong)param_3 & 0xffffffffffffffdb;
          return 0;
        }
        uVar9 = (ulong)uVar10;
      } while (uVar10 != 0x1f);
      return 4;
    }
    if (0x6b < param_2) {
      if (param_2 == 0x81) {
        if (param_3 < (char *)0x3) {
          *(uint *)(param_1 + 0xc18) = uVar10;
          return 0;
        }
        return 0x2b;
      }
      if (0x81 < param_2) {
        if (param_2 == 0x8b) {
          if (param_3 < (char *)0x10000) {
            uVar3 = FUN_00133280();
            *(undefined2 *)(param_1 + 0x6f8) = uVar3;
            return 0;
          }
          return 0x2b;
        }
        if (0x8b < param_2) {
          if (param_2 == 0x8d) {
            *(byte *)(param_1 + 0xf24) =
                 *(byte *)(param_1 + 0xf24) & 0x80 |
                 *(byte *)(param_1 + 0xf24) & 0x3f | (param_3 != (char *)0x0) << 6;
            return 0;
          }
          if (param_2 < 0x8d) {
            if (param_3 < (char *)0x10000) {
              uVar5 = FUN_00133274();
              *(undefined4 *)(param_1 + 0x6fc) = uVar5;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x96) {
            *(byte *)(param_1 + 0xa88) =
                 *(byte *)(param_1 + 0xa88) & 0xf0 |
                 *(byte *)(param_1 + 0xa88) & 7 | (param_3 != (char *)0x0) << 3;
            *(byte *)(param_1 + 0xb40) =
                 *(byte *)(param_1 + 0xb40) & 0xf0 |
                 *(byte *)(param_1 + 0xb40) & 7 | (param_3 != (char *)0x0) << 3;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x89) {
          *(byte *)(param_1 + 0xf24) =
               *(byte *)(param_1 + 0xf24) & 0xc0 |
               *(byte *)(param_1 + 0xf24) & 0x1f | (param_3 != (char *)0x0) << 5;
          return 0;
        }
        if (param_2 < 0x8a) {
          if (param_2 == 0x88) {
            *(byte *)(param_1 + 0xf24) =
                 *(byte *)(param_1 + 0xf24) & 0xe0 |
                 *(byte *)(param_1 + 0xf24) & 0xf | (param_3 != (char *)0x0) << 4;
            return 0;
          }
          return 0x30;
        }
        if (param_3 < (char *)0x4) {
          *(uint *)(param_1 + 0xbf8) = uVar10;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0x71) {
        if (param_3 < (char *)0x3) {
          *(char **)(param_1 + 0xbe8) = param_3;
          return 0;
        }
        return 0x2b;
      }
      if (0x71 < param_2) {
        if (param_2 == 0x77) {
          if (param_3 < (char *)0x4) {
            *(uint *)(param_1 + 0xc14) = uVar10;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 == 0x79) {
          *(byte *)(param_1 + 0xf24) =
               *(byte *)(param_1 + 0xf24) & 0xf0 |
               *(byte *)(param_1 + 0xf24) & 7 | (param_3 != (char *)0x0) << 3;
          return 0;
        }
        if (param_2 != 0x72) {
          return 0x30;
        }
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        *(char **)(param_1 + 0xbf0) = param_3;
        return 0;
      }
      if (param_2 == 0x6f) {
        if (param_3 == (char *)0x0) {
          *(undefined8 *)(param_1 + 0x6b8) = 0;
          return 0;
        }
        *(byte *)(param_1 + 0x1268) =
             *(byte *)(param_1 + 0x1268) & 0xf8 |
             *(byte *)(param_1 + 0x1268) & 3 | (byte)(((uint)((ulong)param_3 >> 4) & 1) << 2);
        if ((uVar10 >> 4 & 1) != 0) {
          param_3 = (char *)((ulong)param_3 & 0xffffffffffffffef | 2);
        }
        uVar9 = 0;
        do {
          uVar10 = (int)uVar9 + 1;
          if ((((ulong)param_3 & 0xffffffffffffffdb) >> (uVar9 & 0x3f) & 1) != 0) {
            *(ulong *)(param_1 + 0x6b8) = (ulong)param_3 & 0xffffffffffffffdb;
            return 0;
          }
          uVar9 = (ulong)uVar10;
        } while (uVar10 != 0x1f);
        return 4;
      }
      if (0x6f < param_2) {
        if (param_3 < (char *)0x20c49c) {
          *(long *)(param_1 + 0x7c0) = (long)param_3 * 1000;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 != 0x6e) {
        return 0x30;
      }
      if (param_3 == (char *)0x1) {
        *(undefined4 *)(param_1 + 0xbfc) = 1;
        return 0;
      }
      if (param_3 == (char *)0x2) {
        *(undefined4 *)(param_1 + 0xbfc) = 2;
        return 0;
      }
      if (param_3 == (char *)0x0) {
        *(undefined4 *)(param_1 + 0xbfc) = 0;
        return 0;
      }
      return 0x30;
    }
    if (param_2 == 0x5b) {
      return 0;
    }
    if (param_2 < 0x5c) {
      if (param_2 != 0x51) {
        if (param_2 < 0x52) {
          if (param_2 == 0x4e) {
            if (param_3 < (char *)0x20c49c) {
              *(long *)(param_1 + 0x7a8) = (long)param_3 * 1000;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x50) {
            if (param_3 == (char *)0x0) {
              return 0;
            }
            *(undefined4 *)(param_1 + 0xa30) = 1;
            *(byte *)(param_1 + 0xf23) = *(byte *)(param_1 + 0xf23) & 0xfc;
            return 0;
          }
          if (param_2 == 0x4b) {
            *(byte *)(param_1 + 0xf23) =
                 *(byte *)(param_1 + 0xf23) & 0xe0 |
                 *(byte *)(param_1 + 0xf23) & 0xf | (param_3 != (char *)0x0) << 4;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x55) {
          *(byte *)(param_1 + 0xf23) =
               *(byte *)(param_1 + 0xf23) & 0x80 |
               *(byte *)(param_1 + 0xf23) & 0x3f | (param_3 != (char *)0x0) << 6;
          return 0;
        }
        if (param_2 == 0x5a) {
          FUN_0013a3ac(param_1 + 0xd90,0);
          iVar4 = thunk_FUN_001441b0(param_1);
          return iVar4;
        }
        if (param_2 != 0x54) {
          return 0x30;
        }
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        if ((long)param_3 < 3) {
          *(char **)(param_1 + 0xa38) = param_3;
          return 0;
        }
        return 1;
      }
      if (param_3 != (char *)0x1) {
        *(byte *)(param_1 + 0xa88) =
             *(byte *)(param_1 + 0xa88) & 0xfc |
             *(byte *)(param_1 + 0xa88) & 1 | (param_3 != (char *)0x0) << 1;
        lVar7 = *(long *)(param_1 + 0x10);
        if (lVar7 == 0) {
          return 0;
        }
        *(byte *)(lVar7 + 0x340) =
             *(byte *)(lVar7 + 0x340) & 0xfc |
             *(byte *)(lVar7 + 0x340) & 1 | (param_3 != (char *)0x0) << 1;
        return 0;
      }
      goto LAB_0013c514;
    }
    if (param_2 == 99) {
      *(byte *)(param_1 + 0xf24) =
           *(byte *)(param_1 + 0xf24) & 0xfc |
           *(byte *)(param_1 + 0xf24) & 1 | (param_3 != (char *)0x0) << 1;
      return 0;
    }
    if (99 < param_2) {
      if (param_2 == 0x69) {
        *(byte *)(param_1 + 0xf22) =
             *(byte *)(param_1 + 0xf22) & 0xe0 |
             *(byte *)(param_1 + 0xf22) & 0xf | (param_3 != (char *)0x0) << 4;
        return 0;
      }
      if (0x69 < param_2) {
        *(byte *)(param_1 + 0xf23) =
             *(byte *)(param_1 + 0xf23) & 0x7f | (param_3 != (char *)0x0) << 7;
        return 0;
      }
      if (param_2 != 0x65) {
        return 0x30;
      }
      if (param_3 < (char *)0x8) {
        *(uint *)(param_1 + 3000) = uVar10;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 == 0x60) {
      *(byte *)(param_1 + 0xf20) =
           *(byte *)(param_1 + 0xf20) & 0xc0 |
           *(byte *)(param_1 + 0xf20) & 0x1f | (param_3 != (char *)0x0) << 5;
      return 0;
    }
    if (param_2 != 0x62) {
      if (param_2 != 0x5c) {
        return 0x30;
      }
      if ((long)param_3 < -1) {
        return 0x2b;
      }
      *(char **)(param_1 + 0xbc0) = param_3;
      return 0;
    }
    if ((long)param_3 < 0x80001) {
      if ((long)param_3 < 1) {
        param_3 = (char *)0x4000;
      }
      else if ((long)param_3 < 0x400) {
        param_3 = (char *)0x400;
      }
    }
    else {
      param_3 = (char *)0x80000;
    }
    if (*(char **)(param_1 + 0xbc8) != param_3) {
      lVar7 = (*(code *)PTR_realloc_00161b28)(*(undefined8 *)(param_1 + 0x1110),param_3 + 1);
      if (lVar7 == 0) {
        iVar4 = 0x1b;
        goto LAB_0013c7b4;
      }
      *(long *)(param_1 + 0x1110) = lVar7;
    }
    iVar4 = 0;
LAB_0013c7b4:
    *(char **)(param_1 + 0xbc8) = param_3;
    return iVar4;
  }
  if (param_2 != 0x2e) {
    if (param_2 < 0x2f) {
      if (param_2 != 0x20) {
        if (0x20 < param_2) {
          if (param_2 == 0x2a) {
            *(byte *)(param_1 + 0xf22) =
                 *(byte *)(param_1 + 0xf22) & 0xc0 |
                 *(byte *)(param_1 + 0xf22) & 0x1f | (param_3 != (char *)0x0) << 5;
            return 0;
          }
          if (0x2a < param_2) {
            if (param_2 == 0x2c) {
              *(byte *)(param_1 + 0xf23) =
                   *(byte *)(param_1 + 0xf23) & 0xfe | param_3 != (char *)0x0;
              return 0;
            }
            if (0x2c < param_2) {
              *(byte *)(param_1 + 0xf22) =
                   *(byte *)(param_1 + 0xf22) & 0xfe | param_3 != (char *)0x0;
              return 0;
            }
            *(byte *)(param_1 + 0xf21) =
                 *(byte *)(param_1 + 0xf21) & 0x7f | (param_3 != (char *)0x0) << 7;
            if (param_3 == (char *)0x0) {
              *(uint *)(param_1 + 0xf8c) = *(uint *)(param_1 + 0xf8c) & 0xffffffef;
              return 0;
            }
            *(uint *)(param_1 + 0xf8c) = *(uint *)(param_1 + 0xf8c) | 0x10;
            return 0;
          }
          if (param_2 == 0x22) {
            *(char **)(param_1 + 0xa28) = param_3;
            return 0;
          }
          if (param_2 < 0x22) {
            if (param_3 < (char *)0x4) {
              *(uint *)(param_1 + 0xa20) = uVar10;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x29) {
            *(byte *)(param_1 + 0xf23) =
                 *(byte *)(param_1 + 0xf23) & 0xf8 |
                 *(byte *)(param_1 + 0xf23) & 3 | (param_3 != (char *)0x0) << 2;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x13) {
          if ((long)param_3 < 0) {
            return 0x2b;
          }
          *(char **)(param_1 + 0x7d8) = param_3;
          return 0;
        }
        if (0x13 < param_2) {
          if (param_2 == 0x15) {
            if ((long)param_3 < -1) {
              return 0x2b;
            }
            *(char **)(param_1 + 0x7f8) = param_3;
            return 0;
          }
          if (param_2 < 0x15) {
            if ((long)param_3 < 0) {
              return 0x2b;
            }
            *(char **)(param_1 + 0x7e0) = param_3;
            return 0;
          }
          if (param_2 == 0x1b) {
            *(byte *)(param_1 + 0xf20) =
                 *(byte *)(param_1 + 0xf20) & 0x80 |
                 *(byte *)(param_1 + 0xf20) & 0x3f | (param_3 != (char *)0x0) << 6;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0xd) {
          if (param_3 < (char *)0x20c49c) {
            *(long *)(param_1 + 0x7a0) = (long)param_3 * 1000;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 == 0xe) {
          if ((long)param_3 < -1) {
            return 0x2b;
          }
          *(char **)(param_1 + 2000) = param_3;
          return 0;
        }
        if (param_2 != 3) {
          return 0x30;
        }
        if (param_3 < (char *)0x10000) {
          *(char **)(param_1 + 0x6a8) = param_3;
          return 0;
        }
        return 0x2b;
      }
      puVar12 = (ulong *)(param_1 + 0xa40);
      goto LAB_0013ab0c;
    }
    if (param_2 == 0x3a) {
      *(byte *)(param_1 + 0xf22) = *(byte *)(param_1 + 0xf22) & 0x7f | (param_3 != (char *)0x0) << 7
      ;
      return 0;
    }
    if (0x3a < param_2) {
      if (param_2 == 0x40) {
        *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfe | param_3 != (char *)0x0;
        lVar7 = *(long *)(param_1 + 0x10);
        if (lVar7 == 0) {
          return 0;
        }
        *(byte *)(lVar7 + 0x340) = *(byte *)(lVar7 + 0x340) & 0xfe | param_3 != (char *)0x0;
        return 0;
      }
      if (param_2 < 0x41) {
        if (param_2 == 0x3c) {
          if ((long)param_3 < -1) {
            return 0x2b;
          }
          if ((*(long *)(param_1 + 0x6f0) < (long)param_3) &&
             (*(long *)(param_1 + 0x6e0) == *(long *)(param_1 + 0xe48))) {
            FUN_0013a3ac(param_1 + 0xe48,0);
            *(undefined8 *)(param_1 + 0x6e0) = 0;
          }
          *(char **)(param_1 + 0x6f0) = param_3;
          return 0;
        }
        if (param_2 < 0x3c) {
          if (param_3 < (char *)0x10000) {
            *(char **)(param_1 + 0x680) = param_3;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 == 0x3d) {
          *(byte *)(param_1 + 0xf21) =
               *(byte *)(param_1 + 0xf21) & 0xf8 |
               *(byte *)(param_1 + 0xf21) & 3 | (param_3 != (char *)0x0) << 2;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x45) {
        *(byte *)(param_1 + 0xf21) =
             *(byte *)(param_1 + 0xf21) & 0xfc |
             *(byte *)(param_1 + 0xf21) & 1 | (param_3 != (char *)0x0) << 1;
        return 0;
      }
      if (param_2 == 0x47) {
        if ((long)param_3 < 0) {
          return 0x2b;
        }
        *(char **)(param_1 + 0xeb8) = param_3;
        return 0;
      }
      if (param_2 != 0x44) {
        return 0x30;
      }
      if ((long)param_3 < -1) {
        return 0x2b;
      }
      *(char **)(param_1 + 0x6d0) = param_3;
      return 0;
    }
    if (param_2 == 0x33) {
      if (param_3 < (char *)0x3) {
        *(uint *)(param_1 + 0xc10) = uVar10;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 < 0x34) {
      if (param_2 == 0x30) {
        *(byte *)(param_1 + 0xf21) =
             *(byte *)(param_1 + 0xf21) & 0xc0 |
             *(byte *)(param_1 + 0xf21) & 0x1f | (param_3 != (char *)0x0) << 5;
        return 0;
      }
      if (0x2f < param_2) {
        if (param_2 == 0x32) {
          *(byte *)(param_1 + 0xf21) =
               *(byte *)(param_1 + 0xf21) & 0xe0 |
               *(byte *)(param_1 + 0xf21) & 0xf | (param_3 != (char *)0x0) << 4;
          return 0;
        }
        return 0x30;
      }
      if (param_3 != (char *)0x0) {
        *(undefined4 *)(param_1 + 0xa30) = 2;
        *(byte *)(param_1 + 0xf23) = *(byte *)(param_1 + 0xf23) & 0xfe;
        return 0;
      }
      goto LAB_0013b6dc;
    }
    if (param_2 == 0x35) {
      *(byte *)(param_1 + 0xf21) =
           *(byte *)(param_1 + 0xf21) & 0xf0 |
           *(byte *)(param_1 + 0xf21) & 7 | (param_3 != (char *)0x0) << 3;
      return 0;
    }
    if (param_2 < 0x35) {
      *(byte *)(param_1 + 0xf22) =
           *(byte *)(param_1 + 0xf22) & 0xf8 |
           *(byte *)(param_1 + 0xf22) & 3 | (param_3 != (char *)0x0) << 2;
      return 0;
    }
    if (param_2 != 0x36) {
      return 0x30;
    }
  }
  bVar1 = *(byte *)(param_1 + 0xf23) & 0xfc;
  *(byte *)(param_1 + 0xf23) =
       bVar1 | *(byte *)(param_1 + 0xf23) & 1 | (param_3 != (char *)0x0) << 1;
  if (param_3 != (char *)0x0) {
    *(undefined4 *)(param_1 + 0xa30) = 5;
    *(byte *)(param_1 + 0xf23) = bVar1 | 2;
    return 0;
  }
LAB_0013b6dc:
  *(undefined4 *)(param_1 + 0xa30) = 1;
  return 0;
}

