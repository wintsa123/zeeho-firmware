// 功能：功能未能确认；可见对 strcmp、realloc 的调用。
// rea decompile_all
// name: FUN_001aa6a8
// address: 0x1aa6a8
// body: available
// range: 0x1aa6a8-0x1aaeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001aa6a8(long param_1,ulong *param_2,undefined8 *param_3,uint *param_4,uint *param_5,
            char *param_6,uint param_7)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  wctype_t wVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  char *__property;
  void *__ptr;
  
  __property = param_6;
  if ((param_7 >> 0x16 & 1) == 0) {
LAB_001aa6f8:
    uVar4 = *param_4;
    __ptr = (void *)*param_3;
    if (*param_5 != uVar4) goto LAB_001aa70c;
  }
  else {
    iVar3 = strcmp(param_6,"upper");
    if (iVar3 == 0) {
      __property = "alpha";
      goto LAB_001aa6f8;
    }
    iVar3 = strcmp(param_6,"lower");
    uVar4 = *param_4;
    __property = "alpha";
    if (iVar3 != 0) {
      __property = param_6;
    }
    __ptr = (void *)*param_3;
    if (*param_5 != uVar4) goto LAB_001aa70c;
  }
  uVar4 = uVar4 * 2 + 1;
  __ptr = realloc(__ptr,-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
  if (__ptr == (void *)0x0) {
    return 0xc;
  }
  *param_3 = __ptr;
  *param_5 = uVar4;
  uVar4 = *param_4;
LAB_001aa70c:
  *param_4 = uVar4 + 1;
  wVar5 = wctype(__property);
  *(wctype_t *)((long)__ptr + (long)(int)uVar4 * 8) = wVar5;
  iVar3 = strcmp(__property,"alnum");
  if (iVar3 == 0) {
    puVar2 = PTR_00246dc8;
    lVar9 = tpidr_el0;
    uVar6 = 0;
    lVar9 = *(long *)(puVar2 + lVar9);
    if (param_1 == 0) {
      do {
        lVar7 = uVar6 * 2;
        uVar4 = (uint)uVar6;
        uVar8 = uVar6 >> 6;
        uVar6 = uVar6 + 1;
        if ((*(ushort *)(lVar9 + lVar7) >> 3 & 1) != 0) {
          param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
        }
      } while (uVar6 != 0x100);
    }
    else {
      do {
        if ((*(ushort *)(lVar9 + uVar6 * 2) >> 3 & 1) != 0) {
          bVar1 = *(byte *)(param_1 + uVar6) >> 6;
          param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != 0x100);
    }
  }
  else {
    iVar3 = strcmp(__property,"cntrl");
    if (iVar3 == 0) {
      puVar2 = PTR_00246dc8;
      lVar9 = tpidr_el0;
      uVar6 = 0;
      lVar9 = *(long *)(puVar2 + lVar9);
      if (param_1 == 0) {
        do {
          lVar7 = uVar6 * 2;
          uVar4 = (uint)uVar6;
          uVar8 = uVar6 >> 6;
          uVar6 = uVar6 + 1;
          if ((*(ushort *)(lVar9 + lVar7) >> 1 & 1) != 0) {
            param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
          }
        } while (uVar6 != 0x100);
      }
      else {
        do {
          if ((*(ushort *)(lVar9 + uVar6 * 2) >> 1 & 1) != 0) {
            bVar1 = *(byte *)(param_1 + uVar6) >> 6;
            param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x100);
      }
    }
    else {
      iVar3 = strcmp(__property,"lower");
      if (iVar3 == 0) {
        puVar2 = PTR_00246dc8;
        lVar9 = tpidr_el0;
        uVar6 = 0;
        lVar9 = *(long *)(puVar2 + lVar9);
        if (param_1 == 0) {
          do {
            lVar7 = uVar6 * 2;
            uVar4 = (uint)uVar6;
            uVar8 = uVar6 >> 6;
            uVar6 = uVar6 + 1;
            if ((*(ushort *)(lVar9 + lVar7) >> 9 & 1) != 0) {
              param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
            }
          } while (uVar6 != 0x100);
        }
        else {
          do {
            if ((*(ushort *)(lVar9 + uVar6 * 2) >> 9 & 1) != 0) {
              bVar1 = *(byte *)(param_1 + uVar6) >> 6;
              param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 0x100);
        }
      }
      else {
        iVar3 = strcmp(__property,"space");
        if (iVar3 == 0) {
          puVar2 = PTR_00246dc8;
          lVar9 = tpidr_el0;
          uVar6 = 0;
          lVar9 = *(long *)(puVar2 + lVar9);
          if (param_1 == 0) {
            do {
              lVar7 = uVar6 * 2;
              uVar4 = (uint)uVar6;
              uVar8 = uVar6 >> 6;
              uVar6 = uVar6 + 1;
              if ((*(ushort *)(lVar9 + lVar7) >> 0xd & 1) != 0) {
                param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
              }
            } while (uVar6 != 0x100);
          }
          else {
            do {
              if ((*(ushort *)(lVar9 + uVar6 * 2) >> 0xd & 1) != 0) {
                bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 != 0x100);
          }
        }
        else {
          iVar3 = strcmp(__property,"alpha");
          if (iVar3 == 0) {
            puVar2 = PTR_00246dc8;
            lVar9 = tpidr_el0;
            uVar6 = 0;
            lVar9 = *(long *)(puVar2 + lVar9);
            if (param_1 == 0) {
              do {
                lVar7 = uVar6 * 2;
                uVar4 = (uint)uVar6;
                uVar8 = uVar6 >> 6;
                uVar6 = uVar6 + 1;
                if ((*(ushort *)(lVar9 + lVar7) >> 10 & 1) != 0) {
                  param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                }
              } while (uVar6 != 0x100);
            }
            else {
              do {
                if ((*(ushort *)(lVar9 + uVar6 * 2) >> 10 & 1) != 0) {
                  bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                  param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 != 0x100);
            }
          }
          else {
            iVar3 = strcmp(__property,"digit");
            if (iVar3 == 0) {
              uVar6 = 0;
              if (param_1 == 0) {
                while( true ) {
                  iVar3 = (int)uVar6;
                  uVar4 = iVar3 + 1;
                  uVar6 = (ulong)uVar4;
                  if (uVar4 == 0x100) break;
                  if (iVar3 - 0x2fU < 10) {
                    *param_2 = *param_2 | 1L << (uVar6 & 0x3f);
                  }
                }
              }
              else {
                pbVar10 = (byte *)(param_1 + 1);
                uVar4 = 0xffffffd1;
                while( true ) {
                  uVar4 = uVar4 + 1;
                  pbVar10 = pbVar10 + 1;
                  if (uVar4 == 0xd0) break;
                  if (uVar4 < 10) {
                    bVar1 = *pbVar10 >> 6;
                    param_2[bVar1] = param_2[bVar1] | 1L << (*pbVar10 & 0x3f);
                  }
                }
              }
            }
            else {
              iVar3 = strcmp(__property,"print");
              if (iVar3 == 0) {
                puVar2 = PTR_00246dc8;
                lVar9 = tpidr_el0;
                uVar6 = 0;
                lVar9 = *(long *)(puVar2 + lVar9);
                if (param_1 == 0) {
                  do {
                    lVar7 = uVar6 * 2;
                    uVar4 = (uint)uVar6;
                    uVar8 = uVar6 >> 6;
                    uVar6 = uVar6 + 1;
                    if ((*(ushort *)(lVar9 + lVar7) >> 0xe & 1) != 0) {
                      param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                    }
                  } while (uVar6 != 0x100);
                }
                else {
                  do {
                    if ((*(ushort *)(lVar9 + uVar6 * 2) >> 0xe & 1) != 0) {
                      bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                      param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                    }
                    uVar6 = uVar6 + 1;
                  } while (uVar6 != 0x100);
                }
              }
              else {
                iVar3 = strcmp(__property,"upper");
                if (iVar3 == 0) {
                  puVar2 = PTR_00246dc8;
                  lVar9 = tpidr_el0;
                  uVar6 = 0;
                  lVar9 = *(long *)(puVar2 + lVar9);
                  if (param_1 == 0) {
                    do {
                      lVar7 = uVar6 * 2;
                      uVar4 = (uint)uVar6;
                      uVar8 = uVar6 >> 6;
                      uVar6 = uVar6 + 1;
                      if ((*(ushort *)(lVar9 + lVar7) >> 8 & 1) != 0) {
                        param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                      }
                    } while (uVar6 != 0x100);
                  }
                  else {
                    do {
                      if ((*(ushort *)(lVar9 + uVar6 * 2) >> 8 & 1) != 0) {
                        bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                        param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                      }
                      uVar6 = uVar6 + 1;
                    } while (uVar6 != 0x100);
                  }
                }
                else {
                  iVar3 = strcmp(__property,"blank");
                  if (iVar3 == 0) {
                    puVar2 = PTR_00246dc8;
                    lVar9 = tpidr_el0;
                    uVar6 = 0;
                    lVar9 = *(long *)(puVar2 + lVar9);
                    if (param_1 == 0) {
                      do {
                        lVar7 = uVar6 * 2;
                        uVar4 = (uint)uVar6;
                        uVar8 = uVar6 >> 6;
                        uVar6 = uVar6 + 1;
                        if ((*(ushort *)(lVar9 + lVar7) & 1) != 0) {
                          param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                        }
                      } while (uVar6 != 0x100);
                    }
                    else {
                      do {
                        if ((*(ushort *)(lVar9 + uVar6 * 2) & 1) != 0) {
                          bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                          param_2[bVar1] =
                               param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                        }
                        uVar6 = uVar6 + 1;
                      } while (uVar6 != 0x100);
                    }
                  }
                  else {
                    iVar3 = strcmp(__property,"graph");
                    if (iVar3 == 0) {
                      puVar2 = PTR_00246dc8;
                      lVar9 = tpidr_el0;
                      uVar6 = 0;
                      lVar9 = *(long *)(puVar2 + lVar9);
                      if (param_1 == 0) {
                        do {
                          if (*(short *)(lVar9 + uVar6 * 2) < 0) {
                            param_2[uVar6 >> 6] = param_2[uVar6 >> 6] | 1L << ((uint)uVar6 & 0x3f);
                          }
                          uVar6 = uVar6 + 1;
                        } while (uVar6 != 0x100);
                      }
                      else {
                        do {
                          if (*(short *)(lVar9 + uVar6 * 2) < 0) {
                            bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                            param_2[bVar1] =
                                 param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                          }
                          uVar6 = uVar6 + 1;
                        } while (uVar6 != 0x100);
                      }
                    }
                    else {
                      iVar3 = strcmp(__property,"punct");
                      if (iVar3 == 0) {
                        puVar2 = PTR_00246dc8;
                        lVar9 = tpidr_el0;
                        uVar6 = 0;
                        lVar9 = *(long *)(puVar2 + lVar9);
                        if (param_1 == 0) {
                          do {
                            lVar7 = uVar6 * 2;
                            uVar4 = (uint)uVar6;
                            uVar8 = uVar6 >> 6;
                            uVar6 = uVar6 + 1;
                            if ((*(ushort *)(lVar9 + lVar7) >> 2 & 1) != 0) {
                              param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                            }
                          } while (uVar6 != 0x100);
                        }
                        else {
                          do {
                            if ((*(ushort *)(lVar9 + uVar6 * 2) >> 2 & 1) != 0) {
                              bVar1 = *(byte *)(param_1 + uVar6) >> 6;
                              param_2[bVar1] =
                                   param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar6) & 0x3f);
                            }
                            uVar6 = uVar6 + 1;
                          } while (uVar6 != 0x100);
                        }
                      }
                      else {
                        iVar3 = strcmp(__property,"xdigit");
                        if (iVar3 != 0) {
                          return 4;
                        }
                        puVar2 = PTR_00246dc8;
                        lVar9 = tpidr_el0;
                        uVar6 = 0;
                        lVar9 = *(long *)(puVar2 + lVar9);
                        if (param_1 == 0) {
                          do {
                            lVar7 = uVar6 * 2;
                            uVar4 = (uint)uVar6;
                            uVar8 = uVar6 >> 6;
                            uVar6 = uVar6 + 1;
                            if ((*(ushort *)(lVar9 + lVar7) >> 0xc & 1) != 0) {
                              param_2[uVar8] = param_2[uVar8] | 1L << (uVar4 & 0x3f);
                            }
                          } while (uVar6 != 0x100);
                        }
                        else {
                          lVar7 = 0;
                          do {
                            if ((*(ushort *)(lVar9 + lVar7 * 2) >> 0xc & 1) != 0) {
                              bVar1 = *(byte *)(param_1 + lVar7) >> 6;
                              param_2[bVar1] =
                                   param_2[bVar1] | 1L << (*(byte *)(param_1 + lVar7) & 0x3f);
                            }
                            lVar7 = lVar7 + 1;
                          } while (lVar7 != 0x100);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

