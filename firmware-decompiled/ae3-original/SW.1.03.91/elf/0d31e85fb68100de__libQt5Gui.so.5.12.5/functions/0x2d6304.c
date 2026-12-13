// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_002d6304
// address: 0x2d6304
// body: available
// range: 0x2d6304-0x2d7b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d6304(long param_1)

{
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar3 = FUN_002e0434();
  if (uVar3 < 9) {
LAB_002d635c:
    if (uVar3 == 0x22) {
      iVar7 = *(int *)(param_1 + 8);
      uVar6 = FUN_002e0434(param_1);
      uVar1 = uVar6 & 0xffff;
      if ((uVar6 & 0xffff) != 0) {
        if ((0x21 < uVar1) || ((0x3ffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
          if (uVar1 == 0x22) {
LAB_002d6b48:
            uVar5 = 0xe;
            iVar7 = *(int *)(param_1 + 8);
            goto LAB_002d6580;
          }
          if (0x38 < (uVar1 - 0x23 & 0xffff)) {
            if (uVar1 == 0x5c) goto LAB_002d6b54;
            if (((uVar1 < 0x5d) ||
                (((0x60 < uVar1 && (0x7a < uVar1)) && ((uVar1 - 0x5b & 0xffff) < 0xa5)))) &&
               (uVar1 < 0x7b)) {
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
          }
        }
LAB_002d7128:
        do {
          do {
            do {
              iVar7 = *(int *)(param_1 + 8);
              uVar6 = FUN_002e0434(param_1);
              uVar1 = uVar6 & 0xffff;
              if ((uVar6 & 0xffff) == 0) {
                uVar5 = 0xf;
                goto LAB_002d6580;
              }
            } while ((uVar1 < 0x22) && ((0x3ffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) != 0));
            if (uVar1 == 0x22) goto LAB_002d6b48;
          } while ((uVar1 - 0x23 & 0xffff) < 0x39);
          if (uVar1 == 0x5c) {
LAB_002d6b54:
            uVar3 = FUN_002e0434(param_1);
            if (uVar3 == 0) {
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
            if (9 < uVar3) {
              if (uVar3 == 10) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                   ((ushort)(uVar3 - 0xe) < 0x14)) goto LAB_002d7128;
                if (uVar3 == 0x22) goto LAB_002d6b48;
                if ((ushort)(uVar3 - 0x23) < 0x39) goto LAB_002d7128;
                if (uVar3 != 0x5c) goto code_r0x002d71f4;
                goto LAB_002d6b54;
              }
              if (uVar3 == 0xb) goto LAB_002d70c8;
              if (uVar3 == 0xc) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                   ((ushort)(uVar3 - 0xe) < 0x14)) goto LAB_002d7128;
                if (uVar3 == 0x22) goto LAB_002d6b48;
                if ((ushort)(uVar3 - 0x23) < 0x39) goto LAB_002d7128;
                if (uVar3 != 0x5c) {
                  if (0x5c < uVar3) goto LAB_002d7128;
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                goto LAB_002d6b54;
              }
              if (uVar3 == 0xd) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (uVar3 != 0) {
                  if (uVar3 < 10) goto LAB_002d7128;
                  if (uVar3 == 10) {
                    iVar7 = *(int *)(param_1 + 8);
                    uVar3 = FUN_002e0434(param_1);
                    if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                       ((ushort)(uVar3 - 0xe) < 0x14)) goto LAB_002d7128;
                    if (uVar3 == 0x22) goto LAB_002d6b48;
                    if ((ushort)(uVar3 - 0x23) < 0x39) goto LAB_002d7128;
                    if (uVar3 != 0x5c) {
                      if (0x5c < uVar3) goto LAB_002d7128;
                      uVar5 = 0xf;
                      goto LAB_002d6580;
                    }
                    goto LAB_002d6b54;
                  }
                  if (uVar3 == 0xb) goto LAB_002d7128;
                }
                if ((ushort)(uVar3 - 0xe) < 0x14) goto LAB_002d7128;
                if (uVar3 == 0x22) goto LAB_002d6b48;
                if ((ushort)(uVar3 - 0x23) < 0x39) goto LAB_002d7128;
                if (uVar3 != 0x5c) {
                  if (0x5c < uVar3) goto LAB_002d7128;
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                goto LAB_002d6b54;
              }
              if (0x21 < (ushort)(uVar3 - 0xe)) {
                if (uVar3 < 0x3a) {
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                if ((ushort)(uVar3 - 0x61) < 6) {
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
              }
            }
LAB_002d70c8:
            iVar7 = *(int *)(param_1 + 8);
            uVar3 = FUN_002e0434(param_1);
            if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) || ((ushort)(uVar3 - 0xe) < 0x14)
               ) goto LAB_002d7128;
            if (uVar3 == 0x22) goto LAB_002d6b48;
            if ((ushort)(uVar3 - 0x23) < 0x39) goto LAB_002d7128;
            if (uVar3 != 0x5c) {
              if (0x5c < uVar3) goto LAB_002d7128;
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
            goto LAB_002d6b54;
          }
        } while (((0x5c < uVar1) &&
                 (((uVar1 < 0x61 || (uVar1 < 0x7b)) || (0xa4 < (uVar1 - 0x5b & 0xffff))))) ||
                (0x7a < uVar1));
        uVar5 = 0xf;
        goto LAB_002d6580;
      }
      uVar5 = 0xf;
      goto LAB_002d6580;
    }
    if (uVar3 == 0x23) {
      uVar3 = FUN_002e0434(param_1);
      if ((uVar3 == 0x2d) || ((ushort)(uVar3 - 0x30) < 10)) {
LAB_002d6670:
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
          if (uVar3 == 0x5c) goto LAB_002d7340;
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                uVar5 = 0x11;
                goto LAB_002d6580;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d72c8;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x11;
              goto LAB_002d6580;
            }
          }
        }
      }
      else {
        if (uVar3 != 0x5c) {
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                return 0xffffffff;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d6670;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              return 0xffffffff;
            }
          }
          goto LAB_002d6670;
        }
        uVar6 = FUN_002e0434(param_1);
        uVar1 = uVar6 & 0xffff;
        if ((uVar6 & 0xffff) == 0) {
          return 0xffffffff;
        }
        if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
          if (uVar1 < 0x3a) {
            return 0xffffffff;
          }
          if ((uVar1 - 0x61 & 0xffff) < 6) {
            return 0xffffffff;
          }
        }
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
          if (uVar3 == 0x5c) goto LAB_002d7340;
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              uVar5 = 0x11;
              if (uVar3 < 0x41) goto LAB_002d6580;
            }
            else if (uVar3 < 0x7b) goto LAB_002d72c8;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x11;
              goto LAB_002d6580;
            }
          }
        }
      }
LAB_002d72c8:
      do {
        do {
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
        } while (uVar3 == 0x2d);
        if (0x2f < uVar3) {
          if (uVar3 < 0x3a) goto LAB_002d72c8;
          if (uVar3 == 0x5c) {
LAB_002d7340:
            do {
              uVar6 = FUN_002e0434(param_1);
              uVar1 = uVar6 & 0xffff;
              if ((uVar6 & 0xffff) == 0) {
                uVar5 = 0x11;
                goto LAB_002d6580;
              }
              if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
                if (uVar1 < 0x3a) {
                  uVar5 = 0x11;
                  goto LAB_002d6580;
                }
                if ((uVar1 - 0x61 & 0xffff) < 6) {
                  uVar5 = 0x11;
                  goto LAB_002d6580;
                }
              }
              iVar7 = *(int *)(param_1 + 8);
              uVar3 = FUN_002e0434(param_1);
              if ((uVar3 == 0x2d) || ((ushort)(uVar3 - 0x30) < 10)) goto LAB_002d72c8;
            } while (uVar3 == 0x5c);
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x11;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d72c8;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x11;
                goto LAB_002d6580;
              }
            }
            goto LAB_002d72c8;
          }
          if (uVar3 == 0x5f) goto LAB_002d72c8;
        }
        if (uVar3 < 0x61) {
          if (uVar3 < 0x41) {
            uVar5 = 0x11;
            goto LAB_002d6580;
          }
        }
        else if (uVar3 < 0x7b) goto LAB_002d72c8;
      } while (0xa4 < (ushort)(uVar3 - 0x5b));
      uVar5 = 0x11;
      goto LAB_002d6580;
    }
    if (uVar3 == 0x24) {
      sVar4 = FUN_002e0434(param_1);
      uVar5 = 7;
LAB_002d66ec:
      bVar2 = sVar4 == 0x3d;
LAB_002d66f0:
      if (!bVar2) {
        return 0xffffffff;
      }
      goto LAB_002d6858;
    }
    if (uVar3 == 0x27) {
      iVar7 = *(int *)(param_1 + 8);
      uVar6 = FUN_002e0434(param_1);
      uVar1 = uVar6 & 0xffff;
      if ((uVar6 & 0xffff) != 0) {
        if ((0x26 < uVar1) || ((0x7fffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
          if (uVar1 == 0x27) {
LAB_002d6c6c:
            uVar5 = 0xe;
            iVar7 = *(int *)(param_1 + 8);
            goto LAB_002d6580;
          }
          if (0x33 < (uVar1 - 0x28 & 0xffff)) {
            if (uVar1 == 0x5c) goto LAB_002d6c78;
            if (((uVar1 < 0x5d) ||
                (((0x60 < uVar1 && (0x7a < uVar1)) && ((uVar1 - 0x5b & 0xffff) < 0xa5)))) &&
               (uVar1 < 0x7b)) {
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
          }
        }
LAB_002d73f0:
        do {
          do {
            do {
              iVar7 = *(int *)(param_1 + 8);
              uVar6 = FUN_002e0434(param_1);
              uVar1 = uVar6 & 0xffff;
              if ((uVar6 & 0xffff) == 0) {
                uVar5 = 0xf;
                goto LAB_002d6580;
              }
            } while ((uVar1 < 0x27) && ((0x7fffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) != 0));
            if (uVar1 == 0x27) goto LAB_002d6c6c;
          } while ((uVar1 - 0x28 & 0xffff) < 0x34);
          if (uVar1 == 0x5c) {
LAB_002d6c78:
            uVar3 = FUN_002e0434(param_1);
            if (uVar3 == 0) {
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
            if (9 < uVar3) {
              if (uVar3 == 10) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                   ((ushort)(uVar3 - 0xe) < 0x19)) goto LAB_002d73f0;
                if (uVar3 == 0x27) goto LAB_002d6c6c;
                if ((ushort)(uVar3 - 0x28) < 0x34) goto LAB_002d73f0;
                if (uVar3 != 0x5c) goto code_r0x002d74bc;
                goto LAB_002d6c78;
              }
              if (uVar3 == 0xb) goto LAB_002d7390;
              if (uVar3 == 0xc) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                   ((ushort)(uVar3 - 0xe) < 0x19)) goto LAB_002d73f0;
                if (uVar3 == 0x27) goto LAB_002d6c6c;
                if ((ushort)(uVar3 - 0x28) < 0x34) goto LAB_002d73f0;
                if (uVar3 != 0x5c) {
                  if (0x5c < uVar3) goto LAB_002d73f0;
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                goto LAB_002d6c78;
              }
              if (uVar3 == 0xd) {
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (uVar3 != 0) {
                  if (uVar3 < 10) goto LAB_002d73f0;
                  if (uVar3 == 10) {
                    iVar7 = *(int *)(param_1 + 8);
                    uVar3 = FUN_002e0434(param_1);
                    if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) ||
                       ((ushort)(uVar3 - 0xe) < 0x19)) goto LAB_002d73f0;
                    if (uVar3 == 0x27) goto LAB_002d6c6c;
                    if ((ushort)(uVar3 - 0x28) < 0x34) goto LAB_002d73f0;
                    if (uVar3 != 0x5c) {
                      if (0x5c < uVar3) goto LAB_002d73f0;
                      uVar5 = 0xf;
                      goto LAB_002d6580;
                    }
                    goto LAB_002d6c78;
                  }
                  if (uVar3 == 0xb) goto LAB_002d73f0;
                }
                if ((ushort)(uVar3 - 0xe) < 0x19) goto LAB_002d73f0;
                if (uVar3 == 0x27) goto LAB_002d6c6c;
                if ((ushort)(uVar3 - 0x28) < 0x34) goto LAB_002d73f0;
                if (uVar3 != 0x5c) {
                  if (0x5c < uVar3) goto LAB_002d73f0;
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                goto LAB_002d6c78;
              }
              if (0x21 < (ushort)(uVar3 - 0xe)) {
                if (uVar3 < 0x3a) {
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
                if ((ushort)(uVar3 - 0x61) < 6) {
                  uVar5 = 0xf;
                  goto LAB_002d6580;
                }
              }
            }
LAB_002d7390:
            iVar7 = *(int *)(param_1 + 8);
            uVar3 = FUN_002e0434(param_1);
            if (((uVar3 != 0) && ((uVar3 < 10 || (uVar3 == 0xb)))) || ((ushort)(uVar3 - 0xe) < 0x19)
               ) goto LAB_002d73f0;
            if (uVar3 == 0x27) goto LAB_002d6c6c;
            if ((ushort)(uVar3 - 0x28) < 0x34) goto LAB_002d73f0;
            if (uVar3 != 0x5c) {
              if (0x5c < uVar3) goto LAB_002d73f0;
              uVar5 = 0xf;
              goto LAB_002d6580;
            }
            goto LAB_002d6c78;
          }
        } while (((0x5c < uVar1) &&
                 (((uVar1 < 0x61 || (uVar1 < 0x7b)) || (0xa4 < (uVar1 - 0x5b & 0xffff))))) ||
                (0x7a < uVar1));
        uVar5 = 0xf;
        goto LAB_002d6580;
      }
      uVar5 = 0xf;
      goto LAB_002d6580;
    }
    if (uVar3 == 0x28) {
      uVar5 = 0x22;
      goto LAB_002d6858;
    }
    if (uVar3 == 0x29) {
      uVar5 = 0x23;
      goto LAB_002d6858;
    }
    if (uVar3 == 0x2a) {
      iVar7 = *(int *)(param_1 + 8);
      sVar4 = FUN_002e0434(param_1);
      if (sVar4 != 0x3d) {
        uVar5 = 0x1e;
        goto LAB_002d6580;
      }
      uVar5 = 8;
      goto LAB_002d6858;
    }
    if (uVar3 == 0x2b) goto LAB_002d6798;
    if (uVar3 != 0x2c) {
      if (uVar3 == 0x2d) {
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if (uVar3 != 0x2d) {
          if (uVar3 == 0x5c) {
            uVar5 = 0x1c;
            goto LAB_002d69c0;
          }
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              uVar5 = 0x1c;
              if (uVar3 < 0x41) goto LAB_002d6580;
            }
            else if (uVar3 < 0x7b) goto LAB_002d6470;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x1c;
              goto LAB_002d6580;
            }
          }
          goto LAB_002d6470;
        }
        sVar4 = FUN_002e0434(param_1);
        if (sVar4 != 0x3e) {
          uVar5 = 0x1c;
          goto LAB_002d6580;
        }
        uVar5 = 3;
      }
      else {
        if (uVar3 == 0x2e) {
          iVar7 = *(int *)(param_1 + 8);
          sVar4 = FUN_002e0434(param_1);
          if (9 < (ushort)(sVar4 - 0x30U)) {
            uVar5 = 0x1d;
            goto LAB_002d6580;
          }
          goto LAB_002d6cfc;
        }
        if (uVar3 != 0x2f) goto LAB_002d63bc;
        iVar7 = *(int *)(param_1 + 8);
        sVar4 = FUN_002e0434(param_1);
        if (sVar4 != 0x2a) {
          uVar5 = 0x1b;
          goto LAB_002d6580;
        }
        uVar5 = FUN_002d6280(param_1);
      }
      goto LAB_002d6858;
    }
LAB_002d67a4:
    uVar5 = 0xc;
    iVar7 = *(int *)(param_1 + 8);
    goto LAB_002d6580;
  }
  if (10 < uVar3) {
    if (uVar3 != 0xb) {
      if ((0xd < uVar3) && (uVar3 != 0x20)) {
        uVar5 = 0x13;
        if (uVar3 != 0x21) goto LAB_002d635c;
        goto LAB_002d6858;
      }
      goto LAB_002d6518;
    }
LAB_002d63bc:
    if ((ushort)(uVar3 - 0x30) < 10) {
      iVar7 = *(int *)(param_1 + 8);
      uVar3 = FUN_002e0434(param_1);
      if (uVar3 == 0x25) {
LAB_002d63f4:
        uVar5 = 0x15;
        iVar7 = *(int *)(param_1 + 8);
        goto LAB_002d6580;
      }
      if (uVar3 == 0x2d) {
LAB_002d6d74:
        uVar3 = FUN_002e0434(param_1);
        if (uVar3 == 0x5c) goto LAB_002d6e68;
        if (uVar3 != 0x5f) {
          if (uVar3 < 0x61) {
            if (uVar3 < 0x41) {
              uVar5 = 0x16;
              goto LAB_002d6580;
            }
          }
          else if (uVar3 < 0x7b) goto LAB_002d6eb0;
          if ((ushort)(uVar3 - 0x5b) < 0xa5) {
            uVar5 = 0x16;
            goto LAB_002d6580;
          }
        }
LAB_002d6eb0:
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
          if (uVar3 == 0x5c) goto LAB_002d76f0;
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                uVar5 = 0x14;
                goto LAB_002d6580;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d7678;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x14;
              goto LAB_002d6580;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x2e) {
LAB_002d6dc8:
          sVar4 = FUN_002e0434(param_1);
          if (9 < (ushort)(sVar4 - 0x30U)) {
            uVar5 = 0x16;
            goto LAB_002d6580;
          }
LAB_002d6cfc:
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
          if (uVar3 == 0x25) goto LAB_002d63f4;
          if (uVar3 == 0x2d) goto LAB_002d6d74;
          if ((ushort)(uVar3 - 0x30) < 10) {
            do {
              iVar7 = *(int *)(param_1 + 8);
              uVar3 = FUN_002e0434(param_1);
              if (uVar3 == 0x25) goto LAB_002d63f4;
              if (uVar3 == 0x2d) goto LAB_002d6d74;
            } while ((ushort)(uVar3 - 0x30) < 10);
            if (uVar3 != 0x5c) {
              if (uVar3 != 0x5f) {
                if (uVar3 < 0x61) {
                  if (uVar3 < 0x41) {
                    uVar5 = 0x16;
                    goto LAB_002d6580;
                  }
                }
                else if (uVar3 < 0x7b) goto LAB_002d6eb0;
                if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                  uVar5 = 0x16;
                  goto LAB_002d6580;
                }
              }
              goto LAB_002d6eb0;
            }
          }
          else if (uVar3 != 0x5c) {
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x16;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d6eb0;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x16;
                goto LAB_002d6580;
              }
            }
            goto LAB_002d6eb0;
          }
        }
        else if ((ushort)(uVar3 - 0x30) < 10) {
          do {
            iVar7 = *(int *)(param_1 + 8);
            uVar3 = FUN_002e0434(param_1);
            if (uVar3 == 0x25) goto LAB_002d63f4;
            if (uVar3 == 0x2d) goto LAB_002d6d74;
            if (uVar3 == 0x2e) goto LAB_002d6dc8;
          } while ((ushort)(uVar3 - 0x30) < 10);
          if (uVar3 != 0x5c) {
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x16;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d6eb0;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x16;
                goto LAB_002d6580;
              }
            }
            goto LAB_002d6eb0;
          }
        }
        else if (uVar3 != 0x5c) {
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                uVar5 = 0x16;
                goto LAB_002d6580;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d6eb0;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x16;
              goto LAB_002d6580;
            }
          }
          goto LAB_002d6eb0;
        }
LAB_002d6e68:
        uVar6 = FUN_002e0434(param_1);
        uVar1 = uVar6 & 0xffff;
        if ((uVar6 & 0xffff) == 0) {
          uVar5 = 0x16;
          goto LAB_002d6580;
        }
        if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
          if (uVar1 < 0x3a) {
            uVar5 = 0x16;
            goto LAB_002d6580;
          }
          if ((uVar1 - 0x61 & 0xffff) < 6) {
            uVar5 = 0x16;
            goto LAB_002d6580;
          }
        }
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
          if (uVar3 == 0x5c) goto LAB_002d76f0;
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                uVar5 = 0x14;
                goto LAB_002d6580;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d7678;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x14;
              goto LAB_002d6580;
            }
          }
        }
      }
LAB_002d7678:
      do {
        do {
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
        } while (uVar3 == 0x2d);
        if (0x2f < uVar3) {
          if (uVar3 < 0x3a) goto LAB_002d7678;
          if (uVar3 == 0x5c) {
LAB_002d76f0:
            do {
              uVar6 = FUN_002e0434(param_1);
              uVar1 = uVar6 & 0xffff;
              if ((uVar6 & 0xffff) == 0) {
                uVar5 = 0x14;
                goto LAB_002d6580;
              }
              if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
                if (uVar1 < 0x3a) {
                  uVar5 = 0x14;
                  goto LAB_002d6580;
                }
                if ((uVar1 - 0x61 & 0xffff) < 6) {
                  uVar5 = 0x14;
                  goto LAB_002d6580;
                }
              }
              iVar7 = *(int *)(param_1 + 8);
              uVar3 = FUN_002e0434(param_1);
              if ((uVar3 == 0x2d) || ((ushort)(uVar3 - 0x30) < 10)) goto LAB_002d7678;
            } while (uVar3 == 0x5c);
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x14;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d7678;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x14;
                goto LAB_002d6580;
              }
            }
            goto LAB_002d7678;
          }
          if (uVar3 == 0x5f) goto LAB_002d7678;
        }
        if (uVar3 < 0x61) {
          if (uVar3 < 0x41) {
            uVar5 = 0x14;
            goto LAB_002d6580;
          }
        }
        else if (uVar3 < 0x7b) goto LAB_002d7678;
      } while (0xa4 < (ushort)(uVar3 - 0x5b));
      uVar5 = 0x14;
      goto LAB_002d6580;
    }
    if (uVar3 == 0x3a) {
      uVar5 = 0x18;
LAB_002d6858:
      iVar7 = *(int *)(param_1 + 8);
      goto LAB_002d6580;
    }
    if (uVar3 == 0x3b) {
      uVar5 = 0x19;
      goto LAB_002d6858;
    }
    if (uVar3 == 0x3c) {
      sVar4 = FUN_002e0434(param_1);
      if (sVar4 != 0x21) {
        return 0xffffffff;
      }
      sVar4 = FUN_002e0434(param_1);
      if (sVar4 != 0x2d) {
        return 0xffffffff;
      }
      sVar4 = FUN_002e0434(param_1);
      uVar5 = 2;
      bVar2 = sVar4 == 0x2d;
      goto LAB_002d66f0;
    }
    if (uVar3 == 0x3d) {
      uVar5 = 0x21;
      goto LAB_002d6858;
    }
    if (uVar3 != 0x3e) {
      if (uVar3 == 0x40) {
        uVar3 = FUN_002e0434(param_1);
        if (uVar3 == 0x2d) {
          uVar3 = FUN_002e0434(param_1);
        }
        if (uVar3 == 0x5c) {
          uVar6 = FUN_002e0434(param_1);
          uVar1 = uVar6 & 0xffff;
          if ((uVar6 & 0xffff) == 0) {
            return 0xffffffff;
          }
          if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
            if (uVar1 < 0x3a) {
              return 0xffffffff;
            }
            if ((uVar1 - 0x61 & 0xffff) < 6) {
              return 0xffffffff;
            }
          }
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
          if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
            if (uVar3 == 0x5c) goto LAB_002d77b8;
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x12;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d7740;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x12;
                goto LAB_002d6580;
              }
            }
          }
        }
        else {
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                return 0xffffffff;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d6958;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              return 0xffffffff;
            }
          }
LAB_002d6958:
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
          if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
            if (uVar3 == 0x5c) goto LAB_002d77b8;
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x12;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d7740;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x12;
                goto LAB_002d6580;
              }
            }
          }
        }
LAB_002d7740:
        do {
          do {
            iVar7 = *(int *)(param_1 + 8);
            uVar3 = FUN_002e0434(param_1);
          } while (uVar3 == 0x2d);
          if (0x2f < uVar3) {
            if (uVar3 < 0x3a) goto LAB_002d7740;
            if (uVar3 == 0x5c) {
LAB_002d77b8:
              do {
                uVar6 = FUN_002e0434(param_1);
                uVar1 = uVar6 & 0xffff;
                if ((uVar6 & 0xffff) == 0) {
                  uVar5 = 0x12;
                  goto LAB_002d6580;
                }
                if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
                  if (uVar1 < 0x3a) {
                    uVar5 = 0x12;
                    goto LAB_002d6580;
                  }
                  if ((uVar1 - 0x61 & 0xffff) < 6) {
                    uVar5 = 0x12;
                    goto LAB_002d6580;
                  }
                }
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if ((uVar3 == 0x2d) || ((ushort)(uVar3 - 0x30) < 10)) goto LAB_002d7740;
              } while (uVar3 == 0x5c);
              if (uVar3 != 0x5f) {
                if (uVar3 < 0x61) {
                  if (uVar3 < 0x41) {
                    uVar5 = 0x12;
                    goto LAB_002d6580;
                  }
                }
                else if (uVar3 < 0x7b) goto LAB_002d7740;
                if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                  uVar5 = 0x12;
                  goto LAB_002d6580;
                }
              }
              goto LAB_002d7740;
            }
            if (uVar3 == 0x5f) goto LAB_002d7740;
          }
          if (uVar3 < 0x61) {
            if (uVar3 < 0x41) {
              uVar5 = 0x12;
              goto LAB_002d6580;
            }
          }
          else if (uVar3 < 0x7b) goto LAB_002d7740;
        } while (0xa4 < (ushort)(uVar3 - 0x5b));
        uVar5 = 0x12;
        goto LAB_002d6580;
      }
      if (uVar3 == 0x5b) {
        uVar5 = 0x1f;
        goto LAB_002d6858;
      }
      if (uVar3 == 0x5c) {
        uVar5 = 0xffffffff;
        iVar7 = -1;
LAB_002d69c0:
        uVar6 = FUN_002e0434(param_1);
        uVar1 = uVar6 & 0xffff;
        if (((uVar6 & 0xffff) == 0) ||
           (((0x2f < uVar1 || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) &&
            ((uVar1 < 0x3a || ((uVar1 - 0x61 & 0xffff) < 6)))))) goto LAB_002d6580;
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if (uVar3 != 0x28) {
          if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
            if (uVar3 == 0x5c) goto LAB_002d7088;
            if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (uVar3 < 0x41) {
                  uVar5 = 0x10;
                  goto LAB_002d6580;
                }
              }
              else if (uVar3 < 0x7b) goto LAB_002d7008;
              if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                uVar5 = 0x10;
                goto LAB_002d6580;
              }
            }
          }
          goto LAB_002d7008;
        }
LAB_002d6ffc:
        uVar5 = 0x17;
        iVar7 = *(int *)(param_1 + 8);
        goto LAB_002d6580;
      }
      if (uVar3 == 0x5d) {
        uVar5 = 0x20;
        goto LAB_002d6858;
      }
      if (uVar3 == 0x5e) {
        uVar5 = 6;
        sVar4 = FUN_002e0434(param_1);
        goto LAB_002d66ec;
      }
      if (uVar3 == 0x5f) {
LAB_002d6470:
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = FUN_002e0434(param_1);
        if (uVar3 == 0x28) goto LAB_002d6ffc;
        if ((uVar3 != 0x2d) && (9 < (ushort)(uVar3 - 0x30))) {
          if (uVar3 == 0x5c) goto LAB_002d7088;
          if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              if (uVar3 < 0x41) {
                uVar5 = 0x10;
                goto LAB_002d6580;
              }
            }
            else if (uVar3 < 0x7b) goto LAB_002d7008;
            if ((ushort)(uVar3 - 0x5b) < 0xa5) {
              uVar5 = 0x10;
              goto LAB_002d6580;
            }
          }
        }
LAB_002d7008:
        do {
          do {
            iVar7 = *(int *)(param_1 + 8);
            uVar3 = FUN_002e0434(param_1);
            if (uVar3 == 0x28) goto LAB_002d6ffc;
          } while (uVar3 == 0x2d);
          if (0x2f < uVar3) {
            if (uVar3 < 0x3a) goto LAB_002d7008;
            if (uVar3 == 0x5c) {
LAB_002d7088:
              do {
                uVar6 = FUN_002e0434(param_1);
                uVar1 = uVar6 & 0xffff;
                if ((uVar6 & 0xffff) == 0) {
                  uVar5 = 0x10;
                  goto LAB_002d6580;
                }
                if ((0x2f < uVar1) || ((0xffffffffcbffU >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
                  if (uVar1 < 0x3a) {
                    uVar5 = 0x10;
                    goto LAB_002d6580;
                  }
                  if ((uVar1 - 0x61 & 0xffff) < 6) {
                    uVar5 = 0x10;
                    goto LAB_002d6580;
                  }
                }
                iVar7 = *(int *)(param_1 + 8);
                uVar3 = FUN_002e0434(param_1);
                if (uVar3 == 0x28) goto LAB_002d6ffc;
                if ((uVar3 == 0x2d) || ((ushort)(uVar3 - 0x30) < 10)) goto LAB_002d7008;
              } while (uVar3 == 0x5c);
              if (uVar3 != 0x5f) {
                if (uVar3 < 0x61) {
                  if (uVar3 < 0x41) {
                    uVar5 = 0x10;
                    goto LAB_002d6580;
                  }
                }
                else if (uVar3 < 0x7b) goto LAB_002d7008;
                if ((ushort)(uVar3 - 0x5b) < 0xa5) {
                  uVar5 = 0x10;
                  goto LAB_002d6580;
                }
              }
              goto LAB_002d7008;
            }
            if (uVar3 == 0x5f) goto LAB_002d7008;
          }
          if (uVar3 < 0x61) {
            if (uVar3 < 0x41) {
              uVar5 = 0x10;
              goto LAB_002d6580;
            }
          }
          else if (uVar3 < 0x7b) goto LAB_002d7008;
        } while (0xa4 < (ushort)(uVar3 - 0x5b));
        uVar5 = 0x10;
        goto LAB_002d6580;
      }
      if (0x60 < uVar3) {
        if (0x7a < uVar3) goto LAB_002d6460;
        goto LAB_002d6470;
      }
      if (0x40 < uVar3) {
LAB_002d6460:
        if (0xa4 < (ushort)(uVar3 - 0x5b)) goto LAB_002d6470;
      }
      if (uVar3 != 0x7b) {
        if (uVar3 == 0x7c) {
          iVar7 = *(int *)(param_1 + 8);
          sVar4 = FUN_002e0434(param_1);
          if (sVar4 != 0x3d) {
            uVar5 = 0x24;
            goto LAB_002d6580;
          }
          uVar5 = 5;
        }
        else if (uVar3 == 0x7d) {
          uVar5 = 0x1a;
        }
        else {
          if (uVar3 != 0x7e) {
            return 0xffffffff;
          }
          iVar7 = *(int *)(param_1 + 8);
          sVar4 = FUN_002e0434(param_1);
          if (sVar4 != 0x3d) {
            uVar5 = 0xd;
            goto LAB_002d6580;
          }
          uVar5 = 4;
        }
        goto LAB_002d6858;
      }
      goto LAB_002d6a94;
    }
LAB_002d6908:
    uVar5 = 0xb;
    iVar7 = *(int *)(param_1 + 8);
    goto LAB_002d6580;
  }
LAB_002d6518:
  iVar7 = *(int *)(param_1 + 8);
  uVar3 = FUN_002e0434(param_1);
  if (uVar3 < 9) {
LAB_002d6558:
    if (uVar3 == 0x2c) goto LAB_002d67a4;
    if (uVar3 == 0x3e) goto LAB_002d6908;
    if (uVar3 != 0x7b) {
      if (uVar3 != 0x7e) goto LAB_002d7ad8;
LAB_002d6578:
      iVar7 = *(int *)(param_1 + 8);
      uVar5 = 0xd;
      goto LAB_002d6580;
    }
LAB_002d6a94:
    uVar5 = 9;
    iVar7 = *(int *)(param_1 + 8);
  }
  else {
    if (uVar3 < 0xb) {
LAB_002d6ae0:
      do {
        do {
          iVar7 = *(int *)(param_1 + 8);
          uVar3 = FUN_002e0434(param_1);
          if (uVar3 < 9) goto LAB_002d6b20;
        } while (uVar3 < 0xb);
        if (uVar3 == 0xb) goto LAB_002d6b40;
      } while ((uVar3 < 0xe) || (uVar3 == 0x20));
      if (uVar3 != 0x2b) {
LAB_002d6b20:
        if (uVar3 == 0x2c) goto LAB_002d67a4;
        if (uVar3 == 0x3e) goto LAB_002d6908;
        if (uVar3 != 0x7b) {
          if (uVar3 != 0x7e) {
LAB_002d6b40:
            uVar5 = 1;
            goto LAB_002d6580;
          }
          goto LAB_002d6578;
        }
        goto LAB_002d6a94;
      }
    }
    else {
      if (uVar3 == 0xb) {
LAB_002d7ad8:
        uVar5 = 1;
        goto LAB_002d6580;
      }
      if ((uVar3 < 0xe) || (uVar3 == 0x20)) goto LAB_002d6ae0;
      if (uVar3 != 0x2b) goto LAB_002d6558;
    }
LAB_002d6798:
    uVar5 = 10;
    iVar7 = *(int *)(param_1 + 8);
  }
  goto LAB_002d6580;
code_r0x002d71f4:
  if (uVar3 < 0x5d) goto code_r0x002d71f8;
  goto LAB_002d7128;
code_r0x002d71f8:
  uVar5 = 0xf;
  goto LAB_002d6580;
code_r0x002d74bc:
  if (uVar3 < 0x5d) goto code_r0x002d74c0;
  goto LAB_002d73f0;
code_r0x002d74c0:
  uVar5 = 0xf;
LAB_002d6580:
  if (iVar7 != -1) {
    *(int *)(param_1 + 8) = iVar7;
    *(int *)(param_1 + 0x10) = iVar7 - *(int *)(param_1 + 0xc);
  }
  return uVar5;
}

