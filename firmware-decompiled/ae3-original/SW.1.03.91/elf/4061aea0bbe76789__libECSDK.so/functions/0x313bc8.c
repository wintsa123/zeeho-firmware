// 功能：功能未能确认；可见对 FilePos::FileReadNextBuffer、x_AddResult 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::TokenPos::ParseNode
// address: 0x313bc8
// body: available
// range: 0x313bc8-0x3144bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::TokenPos::ParseNode(ECSDK_MARKUP::NodePos&) */

uint __thiscall ECSDK_MARKUP::TokenPos::ParseNode(TokenPos *this,NodePos *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  FilePos *this_00;
  ulong uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  undefined4 uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined *puVar21;
  undefined *local_18;
  uint local_8;
  uint local_4;
  
  local_18 = &DAT_00423f20;
  iVar15 = *(int *)(this + 8);
  iVar18 = 0;
  uVar20 = 0;
  lVar7 = *(long *)(this + 0x10);
  *(int *)(param_1 + 4) = iVar15;
  local_8 = 0;
  local_4 = 0;
  pbVar16 = (byte *)(lVar7 + iVar15);
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar21 = (undefined *)0x0;
  uVar9 = 0;
  uVar19 = 0;
  uVar12 = 0xffffffff;
LAB_00313c38:
  do {
    uVar6 = (uint)*pbVar16;
    if (*pbVar16 == 0) {
      this_00 = *(FilePos **)(this + 0x28);
      iVar15 = (int)pbVar16 - (int)*(undefined8 *)(this + 0x10);
      *(int *)(this + 8) = iVar15;
      if (this_00 != (FilePos *)0x0) {
        iVar17 = *(int *)(this_00 + 0xfc);
        cVar5 = FilePos::FileReadNextBuffer(this_00);
        if (cVar5 == '\0') {
          iVar15 = *(int *)(this + 8);
          if (iVar17 != 0) {
            *(int *)(*(long *)(this + 0x28) + 0xfc) = iVar17;
          }
        }
        else {
          lVar7 = *(long *)(this + 0x28);
          iVar11 = *(int *)(param_1 + 4);
          iVar3 = *(int *)(this + 8);
          iVar4 = *(int *)(lVar7 + 0xfc);
          iVar15 = iVar3 - iVar11;
          if (iVar4 != 0) {
            iVar11 = iVar11 - iVar4;
            *(int *)(param_1 + 4) = iVar11;
            if (uVar20 == 0) {
              if (iVar18 == 0) {
                uVar20 = 0;
              }
              else {
                *(int *)this = *(int *)this - iVar4;
                *(int *)(this + 4) = *(int *)(this + 4) - iVar4;
              }
            }
            else {
              uVar20 = uVar20 - iVar4;
            }
            *(int *)(this + 8) = iVar3 - iVar4;
          }
          iVar15 = iVar15 + iVar11;
          lVar13 = **(long **)(lVar7 + 0x70);
          *(long *)(this + 0x10) = lVar13;
          pbVar16 = (byte *)(lVar13 + iVar15);
          uVar6 = (uint)*(byte *)(lVar13 + iVar15);
          if (iVar17 != 0) {
            *(int *)(lVar7 + 0xfc) = iVar17;
          }
          if (uVar6 != 0) goto LAB_00313cb8;
          iVar15 = *(int *)(this + 8);
        }
      }
      iVar18 = *(int *)(param_1 + 4);
      if (iVar18 == iVar15) {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        return 0xfffffffe;
      }
      if ((uVar12 - 2 & 0xfffffffd) != 0) {
        pcVar10 = "document_type";
        if (uVar12 != 0x40 && (uVar9 & 0x20) == 0) {
          if (uVar12 == 1) {
            pcVar10 = "start_tag";
          }
          else if (uVar12 == 0) {
            pcVar10 = "end_tag";
          }
          else if (uVar12 == 8) {
            pcVar10 = "cdata_section";
          }
          else if (uVar12 == 0x10) {
            pcVar10 = "processing_instruction";
          }
          else {
            pcVar10 = "comment";
            if (uVar12 != 0x20) {
              pcVar10 = "tag";
            }
          }
        }
        uVar12 = 0xffffffff;
        x_AddResult(param_1 + 0x10,"unterminated_tag_syntax",pcVar10,2);
        iVar18 = *(int *)(param_1 + 4);
        iVar15 = *(int *)(this + 8);
      }
      goto LAB_00313d80;
    }
LAB_00313cb8:
    iVar15 = (int)pbVar16;
    if (uVar20 != 0) {
      if (uVar6 - 9 < 0x36) {
        if ((&DAT_00423e40)[uVar6 - 9] != '\0') {
          uVar19 = 0;
          local_4 = 0;
          iVar17 = iVar15 - (int)*(undefined8 *)(this + 0x10);
          iVar18 = iVar17 - uVar20;
          *(uint *)this = uVar20;
          *(int *)(this + 4) = iVar17 + -1;
          goto LAB_00313cf4;
        }
      }
      goto LAB_00313d58;
    }
LAB_00313cf4:
    if (puVar21 == (undefined *)0x0) {
      if (uVar9 == 0) {
        if (uVar6 == 0x3c) {
          uVar20 = 0;
          uVar9 = 1;
          pbVar16 = pbVar16 + 1;
        }
        else if (uVar6 - 9 < 0x18) {
          uVar20 = 0;
          pbVar16 = pbVar16 + 1;
          if ((&DAT_00423c28)[uVar6 - 9] == '\0') {
            local_8 = 1;
          }
          uVar12 = 4;
          if ((&DAT_00423c28)[uVar6 - 9] == '\0') {
            uVar12 = 2;
            puVar21 = local_18;
          }
          else {
            uVar9 = 0x10;
          }
        }
        else {
          uVar20 = 0;
          uVar12 = 2;
          local_8 = 1;
          pbVar16 = pbVar16 + 1;
          puVar21 = local_18;
        }
      }
      else {
        uVar20 = uVar9 & 0x10;
        if ((uVar9 >> 4 & 1) == 0) {
          uVar2 = uVar9 & 1;
          if ((uVar9 & 1) == 0) {
            uVar20 = uVar9 & 2;
            if ((uVar9 >> 1 & 1) == 0) {
              if ((uVar9 >> 2 & 1) == 0) {
                if ((uVar9 >> 3 & 1) == 0) {
                  uVar20 = uVar9 & 0x20;
                  if ((uVar9 >> 5 & 1) == 0) goto LAB_00313d58;
                  if (uVar6 != 0x3c) {
                    if (uVar6 != 0x3e) goto LAB_00314138;
                    uVar12 = 0x40;
                    iVar18 = *(int *)(param_1 + 4);
                    iVar15 = (iVar15 - (int)*(undefined8 *)(this + 0x10)) + 1;
                    *(int *)(this + 8) = iVar15;
                    goto LAB_00313d80;
                  }
                  uVar9 = uVar9 | 1;
                  uVar20 = 0;
                  pbVar16 = pbVar16 + 1;
                }
                else {
                  uVar9 = uVar9 ^ 8;
                  if (uVar6 != 0x43) {
                    uVar14 = *(undefined4 *)(this + 8);
                    pcVar10 = "cdata_section_syntax";
                    goto LAB_003142b8;
                  }
                  uVar12 = 8;
                  local_8 = 3;
                  pbVar16 = pbVar16 + 1;
                  puVar21 = &DAT_00423f38;
                }
              }
              else {
                uVar9 = uVar9 ^ 4;
                if (uVar6 != 0x2d) {
                  pcVar10 = "comment_tag_syntax";
                  uVar14 = *(undefined4 *)(this + 8);
                  goto LAB_003142b8;
                }
                uVar12 = 0x20;
                local_8 = 3;
                pbVar16 = pbVar16 + 1;
                puVar21 = &DAT_00423f18;
              }
            }
            else {
              uVar2 = uVar9 ^ 2;
              if (uVar6 == 0x2d) {
                uVar9 = uVar2 | 4;
                uVar20 = 0;
                pbVar16 = pbVar16 + 1;
              }
              else {
                uVar20 = uVar2 & 0x20;
                if ((uVar9 >> 5 & 1) == 0) {
                  if (uVar6 == 0x5b) {
                    uVar9 = uVar2 | 8;
                    pbVar16 = pbVar16 + 1;
                  }
                  else if (uVar6 == 0x44) {
                    uVar9 = uVar2 | 0x20;
                    pbVar16 = pbVar16 + 1;
                  }
                  else {
                    pcVar10 = "exclamation_tag_syntax";
                    uVar14 = *(undefined4 *)(this + 8);
                    uVar9 = uVar2;
LAB_003142b8:
                    local_8 = 1;
                    uVar12 = 0xffffffff;
                    x_AddResult(param_1 + 0x10,pcVar10,0,0,uVar14,0xffffffff);
                    pbVar16 = pbVar16 + 1;
                    puVar21 = &LAB_004309e8;
                  }
                }
                else if ((uVar6 - 0x41 < 0xe) && ((&DAT_00423e98)[uVar6 - 0x41] != '\0')) {
                  uVar20 = 0;
                  uVar12 = 0x40;
                  local_8 = 1;
                  pbVar16 = pbVar16 + 1;
                  puVar21 = &LAB_004309e8;
                  uVar9 = uVar2;
                }
                else {
                  uVar20 = 0;
                  x_AddResult(param_1 + 0x10,"doctype_tag_syntax",0,0,*(undefined4 *)(this + 8),
                              0xffffffff);
                  uVar12 = 0xffffffff;
                  local_8 = 1;
                  pbVar16 = pbVar16 + 1;
                  puVar21 = &LAB_004309e8;
                  uVar9 = uVar2;
                }
              }
            }
          }
          else {
            uVar9 = uVar9 ^ 1;
            if ((uVar6 < 0x61 && 0x19 < uVar6 - 0x41) && (uVar6 != 0x5f && uVar6 != 0x3a)) {
              if (uVar6 == 0x2f) {
                uVar20 = (iVar15 - (int)*(undefined8 *)(this + 0x10)) + 1;
                pbVar16 = pbVar16 + 1;
                puVar21 = &LAB_004309e8;
                local_8 = uVar2;
                uVar12 = 0;
              }
              else if (uVar6 == 0x21) {
                pbVar16 = pbVar16 + 1;
                uVar9 = uVar9 | 2;
              }
              else if (uVar6 == 0x3f) {
                uVar20 = (iVar15 - (int)*(undefined8 *)(this + 0x10)) + 1;
                local_8 = 2;
                pbVar16 = pbVar16 + 1;
                puVar21 = &DAT_00423f08;
                uVar12 = 0x10;
              }
              else {
                x_AddResult(param_1 + 0x10,"first_tag_syntax",0,0,*(undefined4 *)(this + 8),
                            0xffffffff);
                pbVar16 = pbVar16 + 1;
                puVar21 = &LAB_004309e8;
                local_8 = uVar2;
                uVar12 = 0xffffffff;
              }
            }
            else {
              uVar20 = iVar15 - (int)*(undefined8 *)(this + 0x10);
              pbVar16 = pbVar16 + 1;
              puVar21 = &LAB_004309e8;
              local_8 = uVar2;
              uVar12 = uVar2;
            }
          }
        }
        else {
          if (uVar6 == 0x3c) {
            uVar12 = 4;
            iVar18 = *(int *)(param_1 + 4);
            iVar15 = iVar15 - (int)*(undefined8 *)(this + 0x10);
            *(int *)(this + 8) = iVar15;
            goto LAB_00313d80;
          }
          if ((uVar6 - 9 < 0x18) && (uVar20 = 0, (&DAT_00423c28)[uVar6 - 9] != '\0'))
          goto LAB_00313d58;
          uVar20 = 0;
          pbVar16 = pbVar16 + 1;
          local_8 = 1;
          puVar21 = local_18;
          uVar9 = uVar9 ^ 0x10;
          uVar12 = 2;
        }
      }
      goto LAB_00313c38;
    }
    if (uVar6 != 0x3e) {
      if ((uVar6 == 0x3c) && (uVar12 == 2 || uVar12 == 0xffffffff)) {
        iVar18 = *(int *)(param_1 + 4);
        iVar15 = iVar15 - (int)*(undefined8 *)(this + 0x10);
        *(int *)(this + 8) = iVar15;
        goto LAB_00313d80;
      }
LAB_00313d08:
      if ((uVar12 & 1) == 0) {
        uVar20 = uVar12 & 0x40;
        if ((uVar12 >> 6 & 1) == 0) {
LAB_00313d58:
          pbVar16 = pbVar16 + 1;
          goto LAB_00313c38;
        }
        if (uVar6 == 0x22) {
          uVar20 = uVar9 & 0x40;
          if ((uVar9 >> 6 & 1) == 0) {
            pbVar16 = pbVar16 + 1;
            uVar9 = uVar9 ^ 0x80;
            goto LAB_00313c38;
          }
        }
        else {
          uVar20 = 0;
          if (uVar6 != 0x27) goto LAB_00313d58;
          uVar20 = uVar9 & 0x80;
          if ((uVar9 >> 7 & 1) == 0) {
            pbVar16 = pbVar16 + 1;
            uVar9 = uVar9 ^ 0x40;
            goto LAB_00313c38;
          }
        }
LAB_00314138:
        uVar20 = 0;
        pbVar16 = pbVar16 + 1;
        goto LAB_00313c38;
      }
      local_4 = uVar19;
      if ((uVar9 & 0x2c0) == 0) {
        uVar20 = uVar9 & 0x100;
        if (uVar6 == 0x22) {
          if (uVar20 != 0) {
            uVar20 = 0;
            pbVar16 = pbVar16 + 1;
            uVar9 = uVar9 ^ 0x180;
            uVar19 = 0x22;
            goto LAB_00313c38;
          }
        }
        else {
          if (uVar6 != 0x27) {
            if (uVar6 == 0x3d && uVar19 != 0x3d) {
              if (uVar20 == 0) {
                pbVar16 = pbVar16 + 1;
                uVar9 = uVar9 ^ 0x100;
                uVar19 = 0x3d;
                goto LAB_00313c38;
              }
            }
            else if (uVar20 == 0) goto LAB_003140f0;
            if ((uVar6 - 9 < 0x18) && ((&DAT_00423c28)[uVar6 - 9] != '\0')) {
LAB_00313dcc:
              uVar20 = 0;
              pbVar16 = pbVar16 + 1;
              uVar19 = uVar6;
            }
            else {
              uVar20 = 0;
              pbVar16 = pbVar16 + 1;
              uVar9 = uVar9 ^ 0x300;
              uVar19 = uVar6;
            }
            goto LAB_00313c38;
          }
          if (uVar20 != 0) {
            uVar20 = 0;
            pbVar16 = pbVar16 + 1;
            uVar9 = uVar9 ^ 0x140;
            uVar19 = 0x27;
            goto LAB_00313c38;
          }
        }
      }
      else if (uVar6 == 0x22) {
        uVar20 = uVar9 & 0x80;
        if ((uVar9 >> 7 & 1) != 0) {
          uVar20 = 0;
          pbVar16 = pbVar16 + 1;
          uVar9 = uVar9 ^ 0x80;
          uVar19 = 0x22;
          goto LAB_00313c38;
        }
      }
      else if (uVar6 == 0x27) {
        uVar20 = uVar9 & 0x40;
        if ((uVar9 >> 6 & 1) != 0) {
          uVar20 = 0;
          pbVar16 = pbVar16 + 1;
          uVar9 = uVar9 ^ 0x40;
          uVar19 = 0x27;
          goto LAB_00313c38;
        }
      }
      else {
        uVar20 = uVar9 & 0x200;
        if (uVar9 >> 9 != 0) {
          if ((uVar6 - 9 < 0x18) && ((&DAT_00423c28)[uVar6 - 9] != '\0')) {
            uVar9 = uVar9 ^ 0x200;
            uVar20 = 0;
            uVar19 = uVar6;
            goto LAB_00313d58;
          }
          goto LAB_00313dcc;
        }
      }
LAB_003140f0:
      pbVar16 = pbVar16 + 1;
      uVar19 = uVar6;
      goto LAB_00313c38;
    }
    if ((uVar9 & 0xc0) != 0) goto LAB_00313d08;
    iVar17 = iVar15 - (int)*(undefined8 *)(this + 0x10);
    iVar15 = iVar17 + 1;
    *(int *)(this + 8) = iVar15;
    uVar20 = 0;
    if (local_8 == 1) {
      if ((uVar19 == 0x2f && uVar12 == 1) &&
         (((local_4 == 0 || (uVar9 >> 9 == 0)) ||
          ((local_4 - 9 < 0x1f && ((&DAT_00423e78)[local_4 - 9] != '\0')))))) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10000;
      }
LAB_00313f20:
      if ((uVar9 >> 5 & 1) == 0) {
        iVar18 = *(int *)(param_1 + 4);
LAB_00313d80:
        *(uint *)param_1 = uVar12;
        *(int *)(param_1 + 8) = iVar15 - iVar18;
        return uVar12;
      }
      pbVar16 = pbVar16 + 1;
      puVar21 = (undefined *)0x0;
      uVar9 = uVar9 & 0xfffffdff;
    }
    else {
      if ((int)local_8 < iVar17) {
        uVar8 = 0;
        do {
          if (local_8 - 1 == uVar8) goto LAB_00313f20;
          lVar7 = uVar8 + (1 - (long)(int)local_8);
          pbVar1 = puVar21 + uVar8;
          uVar8 = uVar8 + 1;
        } while (*pbVar1 == pbVar16[lVar7]);
      }
      pbVar16 = pbVar16 + 1;
      uVar9 = uVar9 & 0xfffffdff;
    }
  } while( true );
}

