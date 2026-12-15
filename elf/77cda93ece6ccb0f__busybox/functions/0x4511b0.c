// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004511b0
// address: 0x4511b0
// body: available
// range: 0x4511b0-0x45150b inclusive
// range: 0x451510-0x4516f3 inclusive
// range: 0x4516f8-0x4519f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004511b0(long param_1,ulong *param_2,long *param_3,uint *param_4,uint *param_5,char *param_6,
            uint param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  
  if ((param_7 >> 0x16 & 1) != 0) {
    iVar2 = FUN_00400fc0(param_6,"upper");
    if (iVar2 == 0) {
      param_6 = "alpha";
    }
    else {
      iVar2 = FUN_00400fc0(param_6,"lower");
      if (iVar2 == 0) {
        param_6 = "alpha";
      }
    }
  }
  uVar3 = *param_4;
  if (*param_5 == uVar3) {
    uVar3 = uVar3 * 2 + 1;
    lVar9 = FUN_00438090(*param_3,-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
    if (lVar9 == 0) {
      return 0xc;
    }
    *param_3 = lVar9;
    *param_5 = uVar3;
    uVar3 = *param_4;
  }
  else {
    lVar9 = *param_3;
  }
  *param_4 = uVar3 + 1;
  uVar4 = FUN_004631a8(param_6);
  *(undefined8 *)(lVar9 + (long)(int)uVar3 * 8) = uVar4;
  iVar2 = FUN_00400fc0(param_6,"alnum");
  if (iVar2 == 0) {
    lVar9 = tpidr_el0;
    uVar5 = 0;
    if (param_1 == 0) {
      lVar9 = *(long *)((undefined *)0x60 + lVar9);
      do {
        lVar7 = uVar5 * 2;
        uVar3 = (uint)uVar5;
        uVar6 = uVar5 >> 6;
        uVar5 = uVar5 + 1;
        if ((*(ushort *)(lVar9 + lVar7) >> 3 & 1) != 0) {
          param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
        }
      } while (uVar5 != 0x100);
    }
    else {
      lVar9 = *(long *)((undefined *)0x60 + lVar9);
      do {
        if ((*(ushort *)(lVar9 + uVar5 * 2) >> 3 & 1) != 0) {
          bVar1 = *(byte *)(param_1 + uVar5) >> 6;
          param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x100);
    }
  }
  else {
    iVar2 = FUN_00400fc0(param_6,"cntrl");
    if (iVar2 == 0) {
      lVar9 = tpidr_el0;
      uVar5 = 0;
      if (param_1 == 0) {
        lVar9 = *(long *)((undefined *)0x60 + lVar9);
        do {
          lVar7 = uVar5 * 2;
          uVar3 = (uint)uVar5;
          uVar6 = uVar5 >> 6;
          uVar5 = uVar5 + 1;
          if ((*(ushort *)(lVar9 + lVar7) >> 1 & 1) != 0) {
            param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
          }
        } while (uVar5 != 0x100);
      }
      else {
        lVar9 = *(long *)((undefined *)0x60 + lVar9);
        do {
          if ((*(ushort *)(lVar9 + uVar5 * 2) >> 1 & 1) != 0) {
            bVar1 = *(byte *)(param_1 + uVar5) >> 6;
            param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != 0x100);
      }
    }
    else {
      iVar2 = FUN_00400fc0(param_6,"lower");
      if (iVar2 == 0) {
        lVar9 = tpidr_el0;
        uVar5 = 0;
        if (param_1 == 0) {
          lVar9 = *(long *)((undefined *)0x60 + lVar9);
          do {
            lVar7 = uVar5 * 2;
            uVar3 = (uint)uVar5;
            uVar6 = uVar5 >> 6;
            uVar5 = uVar5 + 1;
            if ((*(ushort *)(lVar9 + lVar7) >> 9 & 1) != 0) {
              param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
            }
          } while (uVar5 != 0x100);
        }
        else {
          lVar9 = *(long *)((undefined *)0x60 + lVar9);
          do {
            if ((*(ushort *)(lVar9 + uVar5 * 2) >> 9 & 1) != 0) {
              bVar1 = *(byte *)(param_1 + uVar5) >> 6;
              param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 0x100);
        }
      }
      else {
        iVar2 = FUN_00400fc0(param_6,"space");
        if (iVar2 == 0) {
          lVar9 = tpidr_el0;
          uVar5 = 0;
          if (param_1 == 0) {
            lVar9 = *(long *)((undefined *)0x60 + lVar9);
            do {
              lVar7 = uVar5 * 2;
              uVar3 = (uint)uVar5;
              uVar6 = uVar5 >> 6;
              uVar5 = uVar5 + 1;
              if ((*(ushort *)(lVar9 + lVar7) >> 0xd & 1) != 0) {
                param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
              }
            } while (uVar5 != 0x100);
          }
          else {
            lVar9 = *(long *)((undefined *)0x60 + lVar9);
            do {
              if ((*(ushort *)(lVar9 + uVar5 * 2) >> 0xd & 1) != 0) {
                bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 != 0x100);
          }
        }
        else {
          iVar2 = FUN_00400fc0(param_6,"alpha");
          if (iVar2 == 0) {
            lVar9 = tpidr_el0;
            uVar5 = 0;
            if (param_1 == 0) {
              lVar9 = *(long *)((undefined *)0x60 + lVar9);
              do {
                lVar7 = uVar5 * 2;
                uVar3 = (uint)uVar5;
                uVar6 = uVar5 >> 6;
                uVar5 = uVar5 + 1;
                if ((*(ushort *)(lVar9 + lVar7) >> 10 & 1) != 0) {
                  param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                }
              } while (uVar5 != 0x100);
            }
            else {
              lVar9 = *(long *)((undefined *)0x60 + lVar9);
              do {
                if ((*(ushort *)(lVar9 + uVar5 * 2) >> 10 & 1) != 0) {
                  bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                  param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 != 0x100);
            }
          }
          else {
            uVar5 = FUN_00400fc0(param_6,"digit");
            if ((int)uVar5 == 0) {
              if (param_1 == 0) {
                while( true ) {
                  iVar2 = (int)uVar5;
                  uVar3 = iVar2 + 1;
                  uVar5 = (ulong)uVar3;
                  if (uVar3 == 0x100) break;
                  if (iVar2 - 0x2fU < 10) {
                    *param_2 = *param_2 | 1L << (uVar5 & 0x3f);
                  }
                }
              }
              else {
                pbVar8 = (byte *)(param_1 + 1);
                uVar3 = 0xffffffd1;
                while( true ) {
                  uVar3 = uVar3 + 1;
                  pbVar8 = pbVar8 + 1;
                  if (uVar3 == 0xd0) break;
                  if (uVar3 < 10) {
                    bVar1 = *pbVar8 >> 6;
                    param_2[bVar1] = param_2[bVar1] | 1L << (*pbVar8 & 0x3f);
                  }
                }
              }
            }
            else {
              iVar2 = FUN_00400fc0(param_6,"print");
              if (iVar2 == 0) {
                lVar9 = tpidr_el0;
                uVar5 = 0;
                if (param_1 == 0) {
                  lVar9 = *(long *)((undefined *)0x60 + lVar9);
                  do {
                    lVar7 = uVar5 * 2;
                    uVar3 = (uint)uVar5;
                    uVar6 = uVar5 >> 6;
                    uVar5 = uVar5 + 1;
                    if ((*(ushort *)(lVar9 + lVar7) >> 0xe & 1) != 0) {
                      param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                    }
                  } while (uVar5 != 0x100);
                }
                else {
                  lVar9 = *(long *)((undefined *)0x60 + lVar9);
                  do {
                    if ((*(ushort *)(lVar9 + uVar5 * 2) >> 0xe & 1) != 0) {
                      bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                      param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
                    }
                    uVar5 = uVar5 + 1;
                  } while (uVar5 != 0x100);
                }
              }
              else {
                iVar2 = FUN_00400fc0(param_6,"upper");
                if (iVar2 == 0) {
                  lVar9 = tpidr_el0;
                  uVar5 = 0;
                  if (param_1 == 0) {
                    lVar9 = *(long *)((undefined *)0x60 + lVar9);
                    do {
                      lVar7 = uVar5 * 2;
                      uVar3 = (uint)uVar5;
                      uVar6 = uVar5 >> 6;
                      uVar5 = uVar5 + 1;
                      if ((*(ushort *)(lVar9 + lVar7) >> 8 & 1) != 0) {
                        param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                      }
                    } while (uVar5 != 0x100);
                  }
                  else {
                    lVar9 = *(long *)((undefined *)0x60 + lVar9);
                    do {
                      if ((*(ushort *)(lVar9 + uVar5 * 2) >> 8 & 1) != 0) {
                        bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                        param_2[bVar1] = param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
                      }
                      uVar5 = uVar5 + 1;
                    } while (uVar5 != 0x100);
                  }
                }
                else {
                  iVar2 = FUN_00400fc0(param_6,"blank");
                  if (iVar2 == 0) {
                    lVar9 = tpidr_el0;
                    uVar5 = 0;
                    if (param_1 == 0) {
                      lVar9 = *(long *)((undefined *)0x60 + lVar9);
                      do {
                        lVar7 = uVar5 * 2;
                        uVar3 = (uint)uVar5;
                        uVar6 = uVar5 >> 6;
                        uVar5 = uVar5 + 1;
                        if ((*(ushort *)(lVar9 + lVar7) & 1) != 0) {
                          param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                        }
                      } while (uVar5 != 0x100);
                    }
                    else {
                      lVar9 = *(long *)((undefined *)0x60 + lVar9);
                      do {
                        if ((*(ushort *)(lVar9 + uVar5 * 2) & 1) != 0) {
                          bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                          param_2[bVar1] =
                               param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
                        }
                        uVar5 = uVar5 + 1;
                      } while (uVar5 != 0x100);
                    }
                  }
                  else {
                    iVar2 = FUN_00400fc0(param_6,"graph");
                    if (iVar2 == 0) {
                      lVar9 = tpidr_el0;
                      uVar5 = 0;
                      lVar9 = *(long *)((undefined *)0x60 + lVar9);
                      if (param_1 == 0) {
                        do {
                          if (*(short *)(lVar9 + uVar5 * 2) < 0) {
                            param_2[uVar5 >> 6] = param_2[uVar5 >> 6] | 1L << ((uint)uVar5 & 0x3f);
                          }
                          uVar5 = uVar5 + 1;
                        } while (uVar5 != 0x100);
                      }
                      else {
                        do {
                          if (*(short *)(lVar9 + uVar5 * 2) < 0) {
                            bVar1 = *(byte *)(param_1 + uVar5) >> 6;
                            param_2[bVar1] =
                                 param_2[bVar1] | 1L << (*(byte *)(param_1 + uVar5) & 0x3f);
                          }
                          uVar5 = uVar5 + 1;
                        } while (uVar5 != 0x100);
                      }
                    }
                    else {
                      iVar2 = FUN_00400fc0(param_6,"punct");
                      if (iVar2 == 0) {
                        if (param_1 == 0) {
                          lVar9 = tpidr_el0;
                          uVar5 = 0;
                          lVar9 = *(long *)((undefined *)0x60 + lVar9);
                          do {
                            lVar7 = uVar5 * 2;
                            uVar3 = (uint)uVar5;
                            uVar6 = uVar5 >> 6;
                            uVar5 = uVar5 + 1;
                            if ((*(ushort *)(lVar9 + lVar7) >> 2 & 1) != 0) {
                              param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                            }
                          } while (uVar5 != 0x100);
                        }
                        else {
                          lVar7 = tpidr_el0;
                          lVar9 = 0;
                          lVar7 = *(long *)((undefined *)0x60 + lVar7);
                          do {
                            if ((*(ushort *)(lVar7 + lVar9 * 2) >> 2 & 1) != 0) {
                              bVar1 = *(byte *)(param_1 + lVar9) >> 6;
                              param_2[bVar1] =
                                   param_2[bVar1] | 1L << (*(byte *)(param_1 + lVar9) & 0x3f);
                            }
                            lVar9 = lVar9 + 1;
                          } while (lVar9 != 0x100);
                        }
                      }
                      else {
                        iVar2 = FUN_00400fc0(param_6,"xdigit");
                        if (iVar2 != 0) {
                          return 4;
                        }
                        if (param_1 == 0) {
                          lVar9 = tpidr_el0;
                          uVar5 = 0;
                          lVar9 = *(long *)((undefined *)0x60 + lVar9);
                          do {
                            lVar7 = uVar5 * 2;
                            uVar3 = (uint)uVar5;
                            uVar6 = uVar5 >> 6;
                            uVar5 = uVar5 + 1;
                            if ((*(ushort *)(lVar9 + lVar7) >> 0xc & 1) != 0) {
                              param_2[uVar6] = param_2[uVar6] | 1L << (uVar3 & 0x3f);
                            }
                          } while (uVar5 != 0x100);
                        }
                        else {
                          lVar7 = tpidr_el0;
                          lVar9 = 0;
                          lVar7 = *(long *)((undefined *)0x60 + lVar7);
                          do {
                            if ((*(ushort *)(lVar7 + lVar9 * 2) >> 0xc & 1) != 0) {
                              bVar1 = *(byte *)(param_1 + lVar9) >> 6;
                              param_2[bVar1] =
                                   param_2[bVar1] | 1L << (*(byte *)(param_1 + lVar9) & 0x3f);
                            }
                            lVar9 = lVar9 + 1;
                          } while (lVar9 != 0x100);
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

