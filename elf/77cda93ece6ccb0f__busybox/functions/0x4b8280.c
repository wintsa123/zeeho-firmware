// 功能：功能未能确认；可见将 3 写入 lVar10 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_004b8280
// address: 0x4b8280
// body: available
// range: 0x4b8280-0x4b8deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004b8280(undefined8 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long local_a8;
  int local_a0;
  long local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  int local_38;
  uint local_30;
  int local_2c;
  int local_20;
  int local_1c;
  undefined4 local_14;
  int local_10;
  
  iVar3 = 0;
  *(int *)(DAT_00529358 + 0x180) = *(int *)(DAT_00529358 + 0x180) + 1;
  FUN_004b5f98(&local_60);
  FUN_004b5d10(&local_40,0);
  local_38 = 0;
LAB_004b82d4:
  do {
    iVar2 = FUN_004b9578(param_1);
    if (iVar2 == -1) {
      if (iVar3 != 0) {
LAB_004b82ec:
        FUN_004a516c("syntax error: unterminated %s","here document");
        goto LAB_004b8d54;
      }
      if (param_2 == 0x29) {
        uVar9 = 0x28;
      }
      else {
        if (param_2 != 0x7d) {
          iVar3 = FUN_004b7ed4(&local_60);
          if (iVar3 == 0) {
            FUN_004b5fd0(&local_40);
            FUN_004b7b98(&local_60,0);
            if ((*(int *)(local_60 + 8) == 0) && (*(int *)(local_60 + 0x38) == 0)) {
              FUN_004b48cc();
              local_60 = 0;
            }
            goto LAB_004b8870;
          }
          goto LAB_004b8d54;
        }
        uVar9 = 0x7b;
      }
LAB_004b8328:
      FUN_004b4780(uVar9);
      goto LAB_004b8d54;
    }
    if (iVar2 == 0x5c) {
      iVar4 = FUN_004b9578(param_1);
      if ((iVar4 != 10) && (FUN_004b5d10(&local_40,0x5c), iVar4 != -1)) {
        local_2c = 1;
        goto LAB_004b8a2c;
      }
      goto LAB_004b82d4;
    }
    if (iVar2 != 0x27) {
      uVar14 = 0;
      if (iVar2 != 10) {
        uVar14 = FUN_004b96d0(param_1);
        uVar14 = uVar14 & 0xffffffff;
      }
      uVar8 = (uint)uVar14;
      if (((*(long *)(local_50 + 0x28) == 0) && (local_38 == 0)) && (local_2c == 0)) {
        uVar5 = 1;
        if (uVar8 < 0x3c) {
          uVar5 = (uint)(0x800034000000000 >> (uVar14 & 0x3f)) & 1 ^ 1;
        }
        if (((uVar8 != 0x7c & uVar5) != 0) &&
           (lVar10 = FUN_00401f70(&DAT_0050d9a1,uVar14), lVar10 == 0)) goto LAB_004b84b4;
        puVar11 = &DAT_0050d360;
      }
      else {
LAB_004b84b4:
        puVar11 = &DAT_0050d362;
      }
      lVar10 = FUN_00401f70(puVar11,iVar2);
      lVar12 = FUN_00401f70(&DAT_0050d9a1,iVar2);
      if (lVar10 == 0 && lVar12 == 0) goto LAB_004b84f0;
      iVar4 = iVar2;
      if (lVar12 == 0) {
LAB_004b8788:
        if (iVar4 != 0x7d) goto LAB_004b87d0;
        iVar2 = 0x7d;
        if ((local_38 != 0) || (local_2c != 0)) {
LAB_004b84f0:
          FUN_004b5c8c(&local_40,iVar2);
          if (((local_20 == 0 || local_20 == 3) && iVar2 == 0x3d) &&
             (iVar2 = FUN_004bd0d4(local_40), iVar2 != 0)) {
            local_20 = 1;
          }
          goto LAB_004b82d4;
        }
        if (*(long *)(local_50 + 0x18) != 0) goto LAB_004b87d0;
        if ((*(long *)(local_50 + 0x28) != 0) || (*(long *)(local_50 + 0x30) != 0))
        goto LAB_004b84f0;
        if ((*(int *)(local_58 + 8) == 0) && (*(int *)(local_58 + 0x38) == 0)) goto LAB_004b87d0;
LAB_004b8974:
        lVar10 = local_50;
        if ((local_20 == 0) && (local_48 == 0)) {
          local_20 = 2;
        }
        if (iVar4 == 0x28) {
          if (((local_1c == 0xe) && (*(long *)(local_50 + 0x28) == 0)) &&
             ((local_38 == 0 && (local_2c == 0)))) goto LAB_004b82d4;
LAB_004b8bf0:
          if (iVar4 == 0x28) {
            if (local_2c == 0) {
              if ((local_38 != 0) && (iVar2 = FUN_004b7ed4(&local_60), iVar2 != 0))
              goto LAB_004b8d54;
              if (*(long *)(lVar10 + 0x28) != 0) {
                if (*(long *)(*(long *)(lVar10 + 0x28) + 8) == 0) {
                  do {
                    uVar9 = FUN_004b9578(param_1);
                    iVar2 = (int)uVar9;
                  } while (iVar2 == 0x20 || iVar2 == 9);
                  if (iVar2 == 0x29) {
                    do {
                      uVar9 = FUN_004b9578(param_1);
                      iVar2 = (int)uVar9;
                    } while (iVar2 - 9U < 2 || iVar2 == 0x20);
                    if (iVar2 == 0x7b || iVar2 == 0x28) {
                      *(undefined4 *)(lVar10 + 0xc) = 3;
                      if (iVar2 != 0x28) goto LAB_004b8c94;
                      goto LAB_004b8db4;
                    }
                  }
                }
                else {
                  uVar9 = 0x28;
                }
LAB_004b8cb0:
                FUN_004b604c(uVar9);
                goto LAB_004b8d54;
              }
            }
LAB_004b8db4:
            if (*(int *)(lVar10 + 0xc) != 3) {
              *(undefined4 *)(lVar10 + 0xc) = 1;
            }
            iVar2 = 0x29;
          }
          else {
LAB_004b8c94:
            uVar9 = FUN_004b951c(param_1);
            uVar8 = (uint)uVar9;
            if ((uVar8 & 0xfffffff7) != 0x20 && 1 < uVar8 - 9) goto LAB_004b8cb0;
            iVar2 = 0x7d;
            if (uVar8 != 0x28) {
              FUN_004b9578(param_1);
            }
          }
          uVar14 = FUN_004b8280(param_1,iVar2);
          if (uVar14 < 2) goto LAB_004b8d54;
          if (*(int *)(lVar10 + 0xc) == 3 && iVar2 == 0x29) {
            lVar12 = FUN_004a5984(0x38);
            *(ulong *)(lVar12 + 0x18) = uVar14;
            *(undefined4 *)(lVar12 + 0xc) = 1;
            uVar14 = FUN_004a5984(0x40);
            *(undefined4 *)(uVar14 + 8) = 1;
            *(long *)(uVar14 + 0x28) = lVar12;
          }
          *(ulong *)(lVar10 + 0x18) = uVar14;
        }
        else {
          if (iVar4 < 0x29) {
            if (iVar4 == 0x23) {
LAB_004b8a2c:
              FUN_004b5d10(&local_40,iVar4);
              goto LAB_004b82d4;
            }
            if (iVar4 < 0x24) {
              if (iVar4 == 3) {
                FUN_004b5d10(&local_40,3);
                FUN_004b5d10(&local_40,1);
                goto LAB_004b8a2c;
              }
              if (iVar4 == 0x22) {
                local_2c = 1;
                if ((uVar8 == 0x22) && (local_48 == 0)) {
                  FUN_004b9578(param_1);
                  goto LAB_004b8a6c;
                }
                if (local_20 == 2) {
                  local_30 = local_30 | 1;
                }
                iVar2 = FUN_004b9eac(&local_40,param_1,0x22,1);
                if (iVar2 == 0) goto LAB_004b8d54;
                local_30 = local_30 & 0xfffffffe;
                goto LAB_004b82d4;
              }
            }
            else {
              if (iVar4 == 0x24) {
                iVar2 = FUN_004b9ad0(&local_40,param_1,0);
                if (iVar2 == 0) goto LAB_004b8d54;
                goto LAB_004b82d4;
              }
              if (iVar4 == 0x26) {
                iVar2 = FUN_004b7ed4(&local_60);
                if (iVar2 == 0) {
                  uVar9 = 3;
                  if (uVar8 == 0x26) {
                    FUN_004b9578(param_1,3);
                    uVar9 = 1;
                  }
                  goto LAB_004b8bb0;
                }
                goto LAB_004b8d54;
              }
            }
LAB_004b8d44:
            FUN_004a50f4("BUG: unexpected %c",iVar4);
            goto LAB_004b8d54;
          }
          if (iVar4 == 0x60) {
            FUN_004b5d10(&local_40,3);
            FUN_004b5d10(&local_40,0x60);
            iVar2 = FUN_004b9614(&local_40,param_1,0);
            if (iVar2 != 0) goto LAB_004b8af0;
            goto LAB_004b8d54;
          }
          if (0x60 < iVar4) {
            if (iVar4 != 0x7c) {
              if (iVar4 == 0x7d) goto LAB_004b8d2c;
              if (iVar4 == 0x7b) goto LAB_004b8bf0;
              goto LAB_004b8d44;
            }
            iVar2 = FUN_004b7ed4(&local_60);
            if (iVar2 != 0) goto LAB_004b8d54;
            if (local_1c != 0xe) {
              if (uVar8 == 0x7c) {
                FUN_004b9578(param_1);
                uVar9 = 2;
LAB_004b8bb0:
                FUN_004b7b98(&local_60,uVar9);
              }
              else {
                FUN_004b5f08(&local_60);
              }
              goto LAB_004b8b54;
            }
            goto LAB_004b82d4;
          }
          if (iVar4 == 0x29) {
            if (local_1c != 0xe) {
LAB_004b8d2c:
              *(undefined4 *)(DAT_00529358 + 0x6c) = 2;
              FUN_004b604c(iVar4);
              goto LAB_004b8d60;
            }
          }
          else if (iVar4 != 0x3b) goto LAB_004b8d44;
          iVar2 = FUN_004b7ed4(&local_60);
          if (iVar2 != 0) goto LAB_004b8d54;
          FUN_004b7b98(&local_60,0);
          do {
            iVar2 = FUN_004b96d0(param_1);
            if (iVar2 != 0x3b) goto LAB_004b8b54;
            FUN_004b9578(param_1);
          } while (local_1c != 0xf);
          local_14 = 1;
          local_1c = 0xe;
        }
LAB_004b8b54:
        local_20 = 0;
        goto LAB_004b82d4;
      }
      while (uVar8 = (uint)uVar14, iVar2 != 10) {
        uVar13 = FUN_004b951c(param_1);
        uVar14 = uVar13 & 0xffffffff;
        uVar8 = (uint)uVar13;
        if (1 < uVar8 - 9 && uVar8 != 0x20) break;
        iVar2 = FUN_004b9578(param_1);
      }
      iVar4 = FUN_004b7ed4(&local_60);
      if (iVar4 != 0) goto LAB_004b8d54;
      iVar4 = iVar2;
      if (iVar2 != 10) goto LAB_004b8788;
      if (((*(long *)(local_50 + 0x18) != 0) || (*(long *)(local_50 + 0x28) != 0)) ||
         ((*(long *)(local_50 + 0x30) != 0 ||
          ((((local_38 != 0 || (local_2c != 0)) || (*(int *)(local_60 + 8) == 0)) ||
           (*(int *)(local_60 + 0x30) == 3)))))) {
        FUN_004b7b98(&local_60,0);
        if (iVar3 != 0) {
          for (plVar16 = (long *)local_60; plVar16 != (long *)0x0 && iVar3 != 0;
              plVar16 = (long *)*plVar16) {
            local_a8 = plVar16[5];
            for (local_a0 = 0; local_a0 < *(int *)(plVar16 + 1); local_a0 = local_a0 + 1) {
              for (plVar15 = *(long **)(local_a8 + 0x30); plVar15 != (long *)0x0;
                  plVar15 = (long *)*plVar15) {
                if (*(int *)(plVar15 + 3) == 4) {
                  *(undefined4 *)(plVar15 + 3) = 5;
                  uVar9 = plVar15[1];
                  uVar5 = *(uint *)((long)plVar15 + 0x14);
                  local_80 = 0;
                  local_78 = 0;
                  local_70 = 0;
                  uStack_68 = 0;
                  uVar14 = local_78;
                  iVar2 = 0;
LAB_004b865c:
                  do {
                    iVar4 = FUN_004b9578(param_1);
                  } while (((uint)(iVar4 == 9) & uVar5 & 1) != 0);
                  iVar6 = iVar2;
                  if (iVar4 != 10) goto LAB_004b86f0;
                  do {
                    if ((uVar5 & 2) == 0 && iVar2 == 0x5c) {
                      iVar6 = 0x5c;
                    }
                    else {
                      puVar1 = (undefined1 *)(local_80 + (uVar14 & 0xffffffff));
                      iVar6 = FUN_00400fc0(puVar1,uVar9);
                      lVar10 = local_80;
                      if (iVar6 == 0) {
                        *puVar1 = 0;
                        if (local_80 != 0) {
                          iVar3 = iVar3 + -1;
                          FUN_00437fd0(plVar15[1]);
                          plVar15[1] = lVar10;
                          break;
                        }
LAB_004b873c:
                        FUN_004b601c("unexpected EOF in here document");
                        goto LAB_004b8d54;
                      }
                      iVar6 = iVar2;
                      if (iVar4 == 10) goto code_r0x004b86d8;
                    }
LAB_004b86f0:
                    do {
                      iVar2 = iVar4;
                      if (iVar2 == -1) {
                        FUN_00437fd0(local_80);
                        goto LAB_004b873c;
                      }
                      FUN_004b5d10(&local_80,iVar2);
                      if (iVar6 == 0x5c && iVar2 == 0x5c) {
                        iVar2 = 0;
                      }
                      iVar4 = FUN_004b9578(param_1);
                      iVar6 = iVar2;
                    } while (iVar4 != 10 && iVar4 != -1);
                  } while( true );
                }
              }
              local_a8 = local_a8 + 0x38;
            }
          }
        }
        iVar4 = 0x3b;
        iVar3 = 0;
        local_20 = 0;
LAB_004b87d0:
        if ((!(param_2 != 0 && param_2 == iVar4)) || (!(iVar4 != 0x3b || iVar3 == 0))) {
LAB_004b8884:
          if (lVar12 == 0) {
            if (iVar4 == 0x3c) {
              uVar7 = FUN_004b4b6c(&local_40);
              iVar2 = FUN_004b7ed4(&local_60);
              if (iVar2 != 0) goto LAB_004b8d54;
              if (uVar8 == 0x3c) {
                iVar3 = iVar3 + 1;
                FUN_004b9578(param_1);
                uVar9 = 4;
              }
              else {
                uVar9 = 0;
                if (uVar8 == 0x3e) {
                  FUN_004b9578(param_1,extraout_x1_00,0);
                  uVar9 = 3;
                }
              }
            }
            else {
              if (iVar4 != 0x3e) {
                if (((iVar4 != 0x23) || (local_38 != 0)) || (local_2c != 0)) goto LAB_004b8974;
                do {
                  iVar2 = FUN_004b951c(param_1);
                  if (iVar2 == 10) break;
                  iVar2 = FUN_004b9578(param_1);
                } while (iVar2 != -1);
                goto LAB_004b82d4;
              }
              uVar7 = FUN_004b4b6c(&local_40);
              iVar2 = FUN_004b7ed4(&local_60);
              if (iVar2 != 0) goto LAB_004b8d54;
              uVar9 = 1;
              if (uVar8 == 0x3e) {
                FUN_004b9578(param_1,extraout_x1,1);
                uVar9 = 2;
              }
            }
            iVar2 = FUN_004b9744(&local_60,uVar7,uVar9,param_1);
            if (iVar2 != 0) {
LAB_004b8d54:
              *(undefined4 *)(DAT_00529358 + 0x6c) = 1;
LAB_004b8d60:
              plVar16 = &local_60;
              do {
                FUN_004b7b98(plVar16,0);
                FUN_004b48cc(*plVar16);
                plVar15 = (long *)plVar16[0xb];
                if (plVar16 != &local_60) {
                  FUN_00437fd0(plVar16);
                }
                plVar16 = plVar15;
              } while (plVar15 != (long *)0x0);
              FUN_004b5fd0(&local_40);
              *(int *)(DAT_00529358 + 0x180) = *(int *)(DAT_00529358 + 0x180) + -1;
              return 1;
            }
          }
        }
        else {
          if ((iVar4 != 0x29) ||
             ((local_1c != 0xe ||
              ((local_2c == 0 && (iVar2 = FUN_00400fc0(local_40,&DAT_0050ca1a), iVar2 == 0)))))) {
            if (iVar3 != 0) goto LAB_004b82ec;
            iVar2 = FUN_004b7ed4(&local_60);
            if (iVar2 == 0) {
              FUN_004b7b98(&local_60,0);
              local_20 = 0;
              if ((local_1c != 0) || (local_10 != 0)) goto LAB_004b8884;
              FUN_004b5fd0(&local_40);
              if ((iVar4 == 0x3b) ||
                 ((*(int *)(local_60 + 8) != 0 || (*(int *)(local_60 + 0x38) != 0)))) {
LAB_004b8870:
                *(int *)(DAT_00529358 + 0x180) = *(int *)(DAT_00529358 + 0x180) + -1;
                return local_60;
              }
              goto LAB_004b8d2c;
            }
            goto LAB_004b8d54;
          }
          if (lVar12 == 0) goto LAB_004b8974;
        }
      }
      goto LAB_004b82d4;
    }
    local_2c = 1;
    iVar2 = FUN_004b9578(param_1);
    if (iVar2 == 0x27) {
      if (local_48 == 0) {
LAB_004b8a6c:
        FUN_004b5d10(&local_40,3);
LAB_004b8af0:
        iVar4 = 3;
        goto LAB_004b8a2c;
      }
    }
    else {
      while( true ) {
        if (iVar2 == -1) {
          uVar9 = 0x27;
          goto LAB_004b8328;
        }
        if (iVar2 == 0x27) break;
        if (iVar2 == 3) {
          FUN_004b5d10(&local_40,3);
          FUN_004b5d10(&local_40,1);
        }
        FUN_004b5c0c(&local_40,iVar2);
        iVar2 = FUN_004b9578(param_1);
      }
    }
  } while( true );
code_r0x004b86d8:
  FUN_004b5d10(&local_80,10);
  uVar14 = local_78;
  iVar2 = iVar4;
  goto LAB_004b865c;
}

