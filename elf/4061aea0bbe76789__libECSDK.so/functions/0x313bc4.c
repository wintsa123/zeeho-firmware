// 功能：功能未能确认；可见对 ECSDK_MARKUP::FilePos::FileReadNextBuffer、ECSDK_MARKUP::x_AddResult 的调用。
// rea decompile_all
// name: FUN_00313bc4
// address: 0x313bc4
// body: available
// range: 0x313bc4-0x313bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00313bc4(uint *param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  FilePos *this;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  undefined *puStack_18;
  uint uStack_8;
  uint uStack_4;
  
  puStack_18 = &DAT_00423f20;
  uVar8 = param_1[2];
  iVar15 = 0;
  uVar17 = 0;
  lVar6 = *(long *)(param_1 + 4);
  param_2[1] = uVar8;
  uStack_8 = 0;
  uStack_4 = 0;
  pbVar13 = (byte *)(lVar6 + (int)uVar8);
  param_2[3] = 0;
  puVar18 = (undefined *)0x0;
  uVar8 = 0;
  uVar16 = 0;
  uVar10 = 0xffffffff;
LAB_00313c38:
  do {
    uVar12 = (uint)*pbVar13;
    if (*pbVar13 == 0) {
      this = *(FilePos **)(param_1 + 10);
      uVar12 = (int)pbVar13 - (int)*(undefined8 *)(param_1 + 4);
      param_1[2] = uVar12;
      if (this != (FilePos *)0x0) {
        iVar5 = *(int *)(this + 0xfc);
        cVar4 = ECSDK_MARKUP::FilePos::FileReadNextBuffer(this);
        if (cVar4 == '\0') {
          uVar12 = param_1[2];
          if (iVar5 != 0) {
            *(int *)(*(long *)(param_1 + 10) + 0xfc) = iVar5;
          }
        }
        else {
          lVar6 = *(long *)(param_1 + 10);
          uVar12 = param_2[1];
          uVar2 = param_1[2];
          iVar3 = *(int *)(lVar6 + 0xfc);
          iVar14 = uVar2 - uVar12;
          if (iVar3 != 0) {
            uVar12 = uVar12 - iVar3;
            param_2[1] = uVar12;
            if (uVar17 == 0) {
              if (iVar15 == 0) {
                uVar17 = 0;
              }
              else {
                *param_1 = *param_1 - iVar3;
                param_1[1] = param_1[1] - iVar3;
              }
            }
            else {
              uVar17 = uVar17 - iVar3;
            }
            param_1[2] = uVar2 - iVar3;
          }
          iVar14 = iVar14 + uVar12;
          lVar11 = **(long **)(lVar6 + 0x70);
          *(long *)(param_1 + 4) = lVar11;
          pbVar13 = (byte *)(lVar11 + iVar14);
          uVar12 = (uint)*(byte *)(lVar11 + iVar14);
          if (iVar5 != 0) {
            *(int *)(lVar6 + 0xfc) = iVar5;
          }
          if (uVar12 != 0) goto LAB_00313cb8;
          uVar12 = param_1[2];
        }
      }
      uVar17 = param_2[1];
      if (uVar17 == uVar12) {
        *param_2 = 0;
        param_2[2] = 0;
        return 0xfffffffe;
      }
      if ((uVar10 - 2 & 0xfffffffd) != 0) {
        pcVar9 = "document_type";
        if (uVar10 != 0x40 && (uVar8 & 0x20) == 0) {
          if (uVar10 == 1) {
            pcVar9 = "start_tag";
          }
          else if (uVar10 == 0) {
            pcVar9 = "end_tag";
          }
          else if (uVar10 == 8) {
            pcVar9 = "cdata_section";
          }
          else if (uVar10 == 0x10) {
            pcVar9 = "processing_instruction";
          }
          else {
            pcVar9 = "comment";
            if (uVar10 != 0x20) {
              pcVar9 = "tag";
            }
          }
        }
        uVar10 = 0xffffffff;
        ECSDK_MARKUP::x_AddResult(param_2 + 4,"unterminated_tag_syntax",pcVar9,2);
        uVar17 = param_2[1];
        uVar12 = param_1[2];
      }
      goto LAB_00313d80;
    }
LAB_00313cb8:
    iVar5 = (int)pbVar13;
    if (uVar17 != 0) {
      if (uVar12 - 9 < 0x36) {
        if ((&DAT_00423e40)[uVar12 - 9] != '\0') {
          uVar16 = 0;
          uStack_4 = 0;
          iVar14 = iVar5 - (int)*(undefined8 *)(param_1 + 4);
          iVar15 = iVar14 - uVar17;
          *param_1 = uVar17;
          param_1[1] = iVar14 - 1;
          goto LAB_00313cf4;
        }
      }
      goto LAB_00313d58;
    }
LAB_00313cf4:
    if (puVar18 == (undefined *)0x0) {
      if (uVar8 == 0) {
        if (uVar12 == 0x3c) {
          uVar17 = 0;
          uVar8 = 1;
          pbVar13 = pbVar13 + 1;
        }
        else if (uVar12 - 9 < 0x18) {
          uVar17 = 0;
          pbVar13 = pbVar13 + 1;
          if ((&DAT_00423c28)[uVar12 - 9] == '\0') {
            uStack_8 = 1;
          }
          uVar10 = 4;
          if ((&DAT_00423c28)[uVar12 - 9] == '\0') {
            uVar10 = 2;
            puVar18 = puStack_18;
          }
          else {
            uVar8 = 0x10;
          }
        }
        else {
          uVar17 = 0;
          uVar10 = 2;
          uStack_8 = 1;
          pbVar13 = pbVar13 + 1;
          puVar18 = puStack_18;
        }
      }
      else {
        uVar17 = uVar8 & 0x10;
        if ((uVar8 >> 4 & 1) == 0) {
          uVar2 = uVar8 & 1;
          if ((uVar8 & 1) == 0) {
            uVar17 = uVar8 & 2;
            if ((uVar8 >> 1 & 1) == 0) {
              if ((uVar8 >> 2 & 1) == 0) {
                if ((uVar8 >> 3 & 1) == 0) {
                  uVar17 = uVar8 & 0x20;
                  if ((uVar8 >> 5 & 1) == 0) goto LAB_00313d58;
                  if (uVar12 != 0x3c) {
                    if (uVar12 != 0x3e) goto LAB_00314138;
                    uVar10 = 0x40;
                    uVar17 = param_2[1];
                    uVar12 = (iVar5 - (int)*(undefined8 *)(param_1 + 4)) + 1;
                    param_1[2] = uVar12;
                    goto LAB_00313d80;
                  }
                  uVar8 = uVar8 | 1;
                  uVar17 = 0;
                  pbVar13 = pbVar13 + 1;
                }
                else {
                  uVar8 = uVar8 ^ 8;
                  if (uVar12 != 0x43) {
                    uVar12 = param_1[2];
                    pcVar9 = "cdata_section_syntax";
                    goto LAB_003142b8;
                  }
                  uVar10 = 8;
                  uStack_8 = 3;
                  pbVar13 = pbVar13 + 1;
                  puVar18 = &DAT_00423f38;
                }
              }
              else {
                uVar8 = uVar8 ^ 4;
                if (uVar12 != 0x2d) {
                  pcVar9 = "comment_tag_syntax";
                  uVar12 = param_1[2];
                  goto LAB_003142b8;
                }
                uVar10 = 0x20;
                uStack_8 = 3;
                pbVar13 = pbVar13 + 1;
                puVar18 = &DAT_00423f18;
              }
            }
            else {
              uVar2 = uVar8 ^ 2;
              if (uVar12 == 0x2d) {
                uVar8 = uVar2 | 4;
                uVar17 = 0;
                pbVar13 = pbVar13 + 1;
              }
              else {
                uVar17 = uVar2 & 0x20;
                if ((uVar8 >> 5 & 1) == 0) {
                  if (uVar12 == 0x5b) {
                    uVar8 = uVar2 | 8;
                    pbVar13 = pbVar13 + 1;
                  }
                  else if (uVar12 == 0x44) {
                    uVar8 = uVar2 | 0x20;
                    pbVar13 = pbVar13 + 1;
                  }
                  else {
                    pcVar9 = "exclamation_tag_syntax";
                    uVar12 = param_1[2];
                    uVar8 = uVar2;
LAB_003142b8:
                    uStack_8 = 1;
                    uVar10 = 0xffffffff;
                    ECSDK_MARKUP::x_AddResult(param_2 + 4,pcVar9,0,0,uVar12,0xffffffff);
                    pbVar13 = pbVar13 + 1;
                    puVar18 = &LAB_004309e8;
                  }
                }
                else if ((uVar12 - 0x41 < 0xe) && ((&DAT_00423e98)[uVar12 - 0x41] != '\0')) {
                  uVar17 = 0;
                  uVar10 = 0x40;
                  uStack_8 = 1;
                  pbVar13 = pbVar13 + 1;
                  puVar18 = &LAB_004309e8;
                  uVar8 = uVar2;
                }
                else {
                  uVar17 = 0;
                  ECSDK_MARKUP::x_AddResult
                            (param_2 + 4,"doctype_tag_syntax",0,0,param_1[2],0xffffffff);
                  uVar10 = 0xffffffff;
                  uStack_8 = 1;
                  pbVar13 = pbVar13 + 1;
                  puVar18 = &LAB_004309e8;
                  uVar8 = uVar2;
                }
              }
            }
          }
          else {
            uVar8 = uVar8 ^ 1;
            if ((uVar12 < 0x61 && 0x19 < uVar12 - 0x41) && (uVar12 != 0x5f && uVar12 != 0x3a)) {
              if (uVar12 == 0x2f) {
                uVar17 = (iVar5 - (int)*(undefined8 *)(param_1 + 4)) + 1;
                pbVar13 = pbVar13 + 1;
                puVar18 = &LAB_004309e8;
                uStack_8 = uVar2;
                uVar10 = 0;
              }
              else if (uVar12 == 0x21) {
                pbVar13 = pbVar13 + 1;
                uVar8 = uVar8 | 2;
              }
              else if (uVar12 == 0x3f) {
                uVar17 = (iVar5 - (int)*(undefined8 *)(param_1 + 4)) + 1;
                uStack_8 = 2;
                pbVar13 = pbVar13 + 1;
                puVar18 = &DAT_00423f08;
                uVar10 = 0x10;
              }
              else {
                ECSDK_MARKUP::x_AddResult(param_2 + 4,"first_tag_syntax",0,0,param_1[2],0xffffffff);
                pbVar13 = pbVar13 + 1;
                puVar18 = &LAB_004309e8;
                uStack_8 = uVar2;
                uVar10 = 0xffffffff;
              }
            }
            else {
              uVar17 = iVar5 - (int)*(undefined8 *)(param_1 + 4);
              pbVar13 = pbVar13 + 1;
              puVar18 = &LAB_004309e8;
              uStack_8 = uVar2;
              uVar10 = uVar2;
            }
          }
        }
        else {
          if (uVar12 == 0x3c) {
            uVar10 = 4;
            uVar17 = param_2[1];
            uVar12 = iVar5 - (int)*(undefined8 *)(param_1 + 4);
            param_1[2] = uVar12;
            goto LAB_00313d80;
          }
          if ((uVar12 - 9 < 0x18) && (uVar17 = 0, (&DAT_00423c28)[uVar12 - 9] != '\0'))
          goto LAB_00313d58;
          uVar17 = 0;
          pbVar13 = pbVar13 + 1;
          uStack_8 = 1;
          puVar18 = puStack_18;
          uVar8 = uVar8 ^ 0x10;
          uVar10 = 2;
        }
      }
      goto LAB_00313c38;
    }
    if (uVar12 != 0x3e) {
      if ((uVar12 == 0x3c) && (uVar10 == 2 || uVar10 == 0xffffffff)) {
        uVar17 = param_2[1];
        uVar12 = iVar5 - (int)*(undefined8 *)(param_1 + 4);
        param_1[2] = uVar12;
        goto LAB_00313d80;
      }
LAB_00313d08:
      if ((uVar10 & 1) == 0) {
        uVar17 = uVar10 & 0x40;
        if ((uVar10 >> 6 & 1) == 0) {
LAB_00313d58:
          pbVar13 = pbVar13 + 1;
          goto LAB_00313c38;
        }
        if (uVar12 == 0x22) {
          uVar17 = uVar8 & 0x40;
          if ((uVar8 >> 6 & 1) == 0) {
            pbVar13 = pbVar13 + 1;
            uVar8 = uVar8 ^ 0x80;
            goto LAB_00313c38;
          }
        }
        else {
          uVar17 = 0;
          if (uVar12 != 0x27) goto LAB_00313d58;
          uVar17 = uVar8 & 0x80;
          if ((uVar8 >> 7 & 1) == 0) {
            pbVar13 = pbVar13 + 1;
            uVar8 = uVar8 ^ 0x40;
            goto LAB_00313c38;
          }
        }
LAB_00314138:
        uVar17 = 0;
        pbVar13 = pbVar13 + 1;
        goto LAB_00313c38;
      }
      uStack_4 = uVar16;
      if ((uVar8 & 0x2c0) == 0) {
        uVar17 = uVar8 & 0x100;
        if (uVar12 == 0x22) {
          if (uVar17 != 0) {
            uVar17 = 0;
            pbVar13 = pbVar13 + 1;
            uVar8 = uVar8 ^ 0x180;
            uVar16 = 0x22;
            goto LAB_00313c38;
          }
        }
        else {
          if (uVar12 != 0x27) {
            if (uVar12 == 0x3d && uVar16 != 0x3d) {
              if (uVar17 == 0) {
                pbVar13 = pbVar13 + 1;
                uVar8 = uVar8 ^ 0x100;
                uVar16 = 0x3d;
                goto LAB_00313c38;
              }
            }
            else if (uVar17 == 0) goto LAB_003140f0;
            if ((uVar12 - 9 < 0x18) && ((&DAT_00423c28)[uVar12 - 9] != '\0')) {
LAB_00313dcc:
              uVar17 = 0;
              pbVar13 = pbVar13 + 1;
              uVar16 = uVar12;
            }
            else {
              uVar17 = 0;
              pbVar13 = pbVar13 + 1;
              uVar8 = uVar8 ^ 0x300;
              uVar16 = uVar12;
            }
            goto LAB_00313c38;
          }
          if (uVar17 != 0) {
            uVar17 = 0;
            pbVar13 = pbVar13 + 1;
            uVar8 = uVar8 ^ 0x140;
            uVar16 = 0x27;
            goto LAB_00313c38;
          }
        }
      }
      else if (uVar12 == 0x22) {
        uVar17 = uVar8 & 0x80;
        if ((uVar8 >> 7 & 1) != 0) {
          uVar17 = 0;
          pbVar13 = pbVar13 + 1;
          uVar8 = uVar8 ^ 0x80;
          uVar16 = 0x22;
          goto LAB_00313c38;
        }
      }
      else if (uVar12 == 0x27) {
        uVar17 = uVar8 & 0x40;
        if ((uVar8 >> 6 & 1) != 0) {
          uVar17 = 0;
          pbVar13 = pbVar13 + 1;
          uVar8 = uVar8 ^ 0x40;
          uVar16 = 0x27;
          goto LAB_00313c38;
        }
      }
      else {
        uVar17 = uVar8 & 0x200;
        if (uVar8 >> 9 != 0) {
          if ((uVar12 - 9 < 0x18) && ((&DAT_00423c28)[uVar12 - 9] != '\0')) {
            uVar8 = uVar8 ^ 0x200;
            uVar17 = 0;
            uVar16 = uVar12;
            goto LAB_00313d58;
          }
          goto LAB_00313dcc;
        }
      }
LAB_003140f0:
      pbVar13 = pbVar13 + 1;
      uVar16 = uVar12;
      goto LAB_00313c38;
    }
    if ((uVar8 & 0xc0) != 0) goto LAB_00313d08;
    iVar5 = iVar5 - (int)*(undefined8 *)(param_1 + 4);
    uVar12 = iVar5 + 1;
    param_1[2] = uVar12;
    uVar17 = 0;
    if (uStack_8 == 1) {
      if ((uVar16 == 0x2f && uVar10 == 1) &&
         (((uStack_4 == 0 || (uVar8 >> 9 == 0)) ||
          ((uStack_4 - 9 < 0x1f && ((&DAT_00423e78)[uStack_4 - 9] != '\0')))))) {
        param_2[3] = param_2[3] | 0x10000;
      }
LAB_00313f20:
      if ((uVar8 >> 5 & 1) == 0) {
        uVar17 = param_2[1];
LAB_00313d80:
        *param_2 = uVar10;
        param_2[2] = uVar12 - uVar17;
        return uVar10;
      }
      pbVar13 = pbVar13 + 1;
      puVar18 = (undefined *)0x0;
      uVar8 = uVar8 & 0xfffffdff;
    }
    else {
      if ((int)uStack_8 < iVar5) {
        uVar7 = 0;
        do {
          if (uStack_8 - 1 == uVar7) goto LAB_00313f20;
          lVar6 = uVar7 + (1 - (long)(int)uStack_8);
          pbVar1 = puVar18 + uVar7;
          uVar7 = uVar7 + 1;
        } while (*pbVar1 == pbVar13[lVar6]);
      }
      pbVar13 = pbVar13 + 1;
      uVar8 = uVar8 & 0xfffffdff;
    }
  } while( true );
}

