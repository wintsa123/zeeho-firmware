// 功能：功能未能确认；可见将 0 写入 lVar15 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00696a88
// address: 0x696a88
// body: available
// range: 0x696a88-0x697767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00696a88(long param_1,long *param_2)

{
  undefined8 *******pppppppuVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined8 **ppuVar5;
  undefined4 uVar6;
  code *pcVar7;
  bool bVar8;
  byte bVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  undefined8 *******local_80;
  undefined8 **local_78;
  uint local_70;
  undefined4 local_6c;
  undefined8 *local_68;
  undefined8 *******local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 *******local_50;
  undefined8 *******local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(char *)(param_1 + 0x10) != 'O') {
    return 0;
  }
  lVar15 = *(long *)(param_1 + -0x18);
  if (lVar15 == 0) {
    return 0;
  }
  if (*(char *)(lVar15 + 0x10) != '\0') {
    return 0;
  }
  if ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0) {
    return 0;
  }
  if (*(int *)(lVar15 + 0x24) != 0x550) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    puVar10 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar10 = *(undefined8 **)(param_1 + -8);
  }
  plVar16 = (long *)*puVar10;
  bVar9 = *(byte *)(plVar16 + 2);
  if (bVar9 < 0x18) {
    return 0;
  }
  if (plVar16[1] == 0) {
    return 0;
  }
  if (*(long *)(plVar16[1] + 8) != 0) {
    return 0;
  }
  uVar13 = (uint)bVar9;
  if (uVar13 - 0x18 == 0x35) {
LAB_00696e4c:
    if (uVar13 != 0x27) goto LAB_00696b70;
    if ((*(byte *)((long)plVar16 + 0x11) >> 4 & 1) == 0) {
      bVar9 = *(byte *)((long)plVar16 + 0x17) & 0x40;
      if (bVar9 == 0) {
        plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar17 = (long *)plVar16[-1];
      }
      plVar17 = (long *)*plVar17;
      if (*(byte *)(plVar17 + 2) != 0xe) {
        if (*(char *)(*plVar17 + 8) != '\x10') {
          return 0;
        }
        if (0x10 < *(byte *)(plVar17 + 2)) {
          return 0;
        }
        lVar15 = FUN_00e99134(plVar17);
        if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\x0e')) {
          bVar8 = false;
          iVar19 = 0;
          iVar4 = (int)*(undefined8 *)(*plVar17 + 0x20);
          if (iVar4 != 0) {
            do {
              lVar15 = FUN_00e98888(plVar17,iVar19);
              if (lVar15 == 0) goto LAB_00696efc;
              if (*(char *)(lVar15 + 0x10) != '\t') {
                if (*(char *)(lVar15 + 0x10) != '\x0e') {
                  bVar9 = *(byte *)(plVar16 + 2);
                  goto LAB_00696b70;
                }
                lVar12 = FUN_00fcdc28();
                if (*(long *)(lVar15 + 0x20) == lVar12) {
                  lVar12 = *(long *)(lVar15 + 0x28) + 8;
                  if ((*(byte *)(*(long *)(lVar15 + 0x28) + 0x1a) & 7) != 3) {
                    bVar9 = *(byte *)(plVar16 + 2);
                    goto LAB_00696b70;
                  }
                }
                else {
                  lVar12 = lVar15 + 0x20;
                  if ((*(byte *)(lVar15 + 0x32) & 7) != 3) goto LAB_00696efc;
                }
                if ((*(byte *)(lVar12 + 0x12) >> 3 & 1) == 0) goto LAB_00696efc;
                bVar8 = true;
              }
              iVar19 = iVar19 + 1;
            } while (iVar4 != iVar19);
            if (!bVar8) {
              bVar9 = *(byte *)(plVar16 + 2);
              goto LAB_00696b70;
            }
            goto LAB_00696f48;
          }
          goto LAB_00696efc;
        }
        lVar12 = FUN_00fcdc28();
        if (*(long *)(lVar15 + 0x20) == lVar12) {
          lVar12 = *(long *)(lVar15 + 0x28) + 8;
          if ((*(byte *)(*(long *)(lVar15 + 0x28) + 0x1a) & 7) != 3) {
            bVar9 = *(byte *)(plVar16 + 2);
            goto LAB_00696b70;
          }
        }
        else {
          lVar12 = lVar15 + 0x20;
          if ((*(byte *)(lVar15 + 0x32) & 7) != 3) goto LAB_00696efc;
        }
        if ((*(byte *)(lVar12 + 0x12) >> 3 & 1) == 0) {
          bVar9 = *(byte *)(plVar16 + 2);
          goto LAB_00696b70;
        }
        goto LAB_00696f48;
      }
      lVar15 = FUN_00fcdc28();
      if (plVar17[4] == lVar15) {
        plVar14 = (long *)(plVar17[5] + 8);
        bVar3 = *(byte *)(plVar17[5] + 0x1a);
      }
      else {
        plVar14 = plVar17 + 4;
        bVar3 = *(byte *)((long)plVar17 + 0x32);
      }
      if ((bVar3 & 7) != 3) {
        return 0;
      }
      if ((*(byte *)((long)plVar14 + 0x12) >> 3 & 1) == 0) {
        return 0;
      }
    }
    else {
      if ((*(byte *)((long)plVar16 + 0x17) >> 6 & 1) == 0) {
        plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar17 = (long *)plVar16[-1];
      }
      plVar17 = (long *)*plVar17;
      if (*(byte *)(plVar17 + 2) == 0xe) {
        lVar15 = FUN_00fcdc28();
        plVar14 = plVar17 + 4;
        if (plVar17[4] == lVar15) {
          plVar14 = (long *)(plVar17[5] + 8);
        }
LAB_0069758c:
        bVar8 = (*(byte *)((long)plVar14 + 0x12) & 7) == 3;
      }
      else {
        if (*(char *)(*plVar17 + 8) != '\x10') {
          return 0;
        }
        if (0x10 < *(byte *)(plVar17 + 2)) {
          return 0;
        }
        lVar15 = FUN_00e99134(plVar17);
        if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
          lVar12 = FUN_00fcdc28();
          plVar14 = (long *)(lVar15 + 0x20);
          if (*(long *)(lVar15 + 0x20) == lVar12) {
            plVar14 = (long *)(*(long *)(lVar15 + 0x28) + 8);
          }
          goto LAB_0069758c;
        }
        bVar8 = false;
        iVar19 = 0;
        iVar4 = (int)*(undefined8 *)(*plVar17 + 0x20);
        if (iVar4 != 0) {
          do {
            lVar15 = FUN_00e98888(plVar17,iVar19);
            if (lVar15 == 0) goto LAB_00696efc;
            if (*(char *)(lVar15 + 0x10) != '\t') {
              if (*(char *)(lVar15 + 0x10) != '\x0e') goto LAB_00696efc;
              lVar20 = FUN_00fcdc28();
              lVar12 = lVar15 + 0x20;
              if (*(long *)(lVar15 + 0x20) == lVar20) {
                lVar12 = *(long *)(lVar15 + 0x28) + 8;
              }
              if ((*(byte *)(lVar12 + 0x12) & 7) != 3) goto LAB_00696efc;
              bVar8 = true;
            }
            iVar19 = iVar19 + 1;
          } while (iVar4 != iVar19);
        }
      }
      if (!bVar8) {
LAB_00696efc:
        bVar9 = *(byte *)(plVar16 + 2);
        goto LAB_00696b70;
      }
LAB_00696f48:
      bVar9 = *(byte *)((long)plVar16 + 0x17) & 0x40;
    }
    if (bVar9 == 0) {
      plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar17 = (long *)plVar16[-1];
    }
    puVar10 = (undefined8 *)plVar17[3];
    if (puVar10 == (undefined8 *)0x0) {
      bVar9 = *(byte *)(plVar16 + 2);
      goto LAB_00696b70;
    }
  }
  else {
    if ((uVar13 - 0x18 < 0x35) || (2 < uVar13 - 0x54)) {
      cVar2 = *(char *)(*plVar16 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(*plVar16 + 0x10) + 8);
      }
      if ((byte)(cVar2 - 1U) < 6) goto LAB_00696e4c;
    }
LAB_00696b70:
    if (bVar9 != 0x4f) {
      return 0;
    }
    lVar15 = plVar16[-3];
    if (lVar15 == 0) {
      return 0;
    }
    if (*(char *)(lVar15 + 0x10) != '\0') {
      return 0;
    }
    if ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0) {
      return 0;
    }
    uVar13 = *(uint *)(lVar15 + 0x24);
    if (uVar13 != 0x96) {
      if (uVar13 < 0x97) {
        if (uVar13 != 8) {
          if (uVar13 < 8) {
            return 0;
          }
          if (1 < uVar13 - 0x67) {
            return 0;
          }
        }
      }
      else {
        if (uVar13 < 0xbe) {
          return 0;
        }
        if ((0xbf < uVar13) && (uVar13 != 0xd5)) {
          return 0;
        }
      }
    }
    puVar10 = (undefined8 *)plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3];
    if (puVar10 == (undefined8 *)0x0) {
      return 0;
    }
  }
  if ((((*(byte *)(puVar10 + 2) < 0x18) || (*(byte *)(puVar10 + 2) != 0x44)) || (puVar10[1] == 0))
     || (*(long *)(puVar10[1] + 8) != 0)) {
    return 0;
  }
  if ((*(byte *)((long)puVar10 + 0x17) >> 6 & 1) == 0) {
    puVar18 = puVar10 + ((ulong)*(uint *)((long)puVar10 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar18 = (undefined8 *)puVar10[-1];
  }
  bVar9 = *(byte *)(plVar16 + 2);
  puVar18 = (undefined8 *)*puVar18;
  if ((bVar9 < 0x18) || (plVar16 == (long *)0x0)) {
    if ((bVar9 == 5) && (plVar16 != (long *)0x0)) {
      uVar13 = (uint)*(ushort *)((long)plVar16 + 0x12);
      goto LAB_00696c40;
    }
  }
  else {
    uVar13 = bVar9 - 0x18;
LAB_00696c40:
    if (uVar13 == 0x35) {
LAB_00696f9c:
      if (bVar9 < 0x18) {
        uVar13 = (uint)*(ushort *)((long)plVar16 + 0x12);
      }
      else {
        uVar13 = bVar9 - 0x18;
      }
      if (uVar13 == 0xf) {
        if ((*(byte *)((long)plVar16 + 0x11) >> 4 & 1) == 0) {
          bVar9 = *(byte *)((long)plVar16 + 0x17) & 0x40;
          if (bVar9 == 0) {
            plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar17 = (long *)plVar16[-1];
          }
          plVar17 = (long *)*plVar17;
          if (*(byte *)(plVar17 + 2) == 0xe) {
            lVar15 = FUN_00fcdc28();
            if (plVar17[4] == lVar15) {
              plVar14 = (long *)(plVar17[5] + 8);
              bVar3 = *(byte *)(plVar17[5] + 0x1a);
            }
            else {
              plVar14 = plVar17 + 4;
              bVar3 = *(byte *)((long)plVar17 + 0x32);
            }
            if (((bVar3 & 7) == 3) && ((*(byte *)((long)plVar14 + 0x12) >> 3 & 1) != 0))
            goto LAB_006970a8;
          }
          else if ((*(char *)(*plVar17 + 8) == '\x10') && (*(byte *)(plVar17 + 2) < 0x11)) {
            lVar15 = FUN_00e99134(plVar17);
            if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\x0e')) {
              bVar8 = false;
              iVar19 = 0;
              iVar4 = (int)*(undefined8 *)(*plVar17 + 0x20);
              if (iVar4 != 0) {
                do {
                  lVar15 = FUN_00e98888(plVar17,iVar19);
                  if (lVar15 == 0) goto LAB_00696c58;
                  if (*(char *)(lVar15 + 0x10) != '\t') {
                    if (*(char *)(lVar15 + 0x10) != '\x0e') goto LAB_00696c58;
                    lVar12 = FUN_00fcdc28();
                    if (*(long *)(lVar15 + 0x20) == lVar12) {
                      lVar12 = *(long *)(lVar15 + 0x28) + 8;
                      bVar9 = *(byte *)(*(long *)(lVar15 + 0x28) + 0x1a);
                    }
                    else {
                      lVar12 = lVar15 + 0x20;
                      bVar9 = *(byte *)(lVar15 + 0x32);
                    }
                    if (((bVar9 & 7) != 3) || ((*(byte *)(lVar12 + 0x12) >> 3 & 1) == 0))
                    goto LAB_00696c58;
                    bVar8 = true;
                  }
                  iVar19 = iVar19 + 1;
                } while (iVar4 != iVar19);
                if (bVar8) goto LAB_0069709c;
              }
            }
            else {
              lVar12 = FUN_00fcdc28();
              if (*(long *)(lVar15 + 0x20) == lVar12) {
                lVar12 = *(long *)(lVar15 + 0x28) + 8;
                bVar9 = *(byte *)(*(long *)(lVar15 + 0x28) + 0x1a);
              }
              else {
                lVar12 = lVar15 + 0x20;
                bVar9 = *(byte *)(lVar15 + 0x32);
              }
              if (((bVar9 & 7) == 3) && ((*(byte *)(lVar12 + 0x12) >> 3 & 1) != 0))
              goto LAB_0069709c;
            }
          }
        }
        else {
          if ((*(byte *)((long)plVar16 + 0x17) >> 6 & 1) == 0) {
            plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar17 = (long *)plVar16[-1];
          }
          plVar17 = (long *)*plVar17;
          if (*(byte *)(plVar17 + 2) == 0xe) {
            lVar15 = FUN_00fcdc28();
            plVar14 = plVar17 + 4;
            if (plVar17[4] == lVar15) {
              plVar14 = (long *)(plVar17[5] + 8);
            }
LAB_006975bc:
            bVar8 = (*(byte *)((long)plVar14 + 0x12) & 7) == 3;
          }
          else {
            if ((*(char *)(*plVar17 + 8) != '\x10') || (0x10 < *(byte *)(plVar17 + 2)))
            goto LAB_00696c58;
            lVar15 = FUN_00e99134(plVar17);
            if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
              lVar12 = FUN_00fcdc28();
              plVar14 = (long *)(lVar15 + 0x20);
              if (*(long *)(lVar15 + 0x20) == lVar12) {
                plVar14 = (long *)(*(long *)(lVar15 + 0x28) + 8);
              }
              goto LAB_006975bc;
            }
            bVar8 = false;
            iVar19 = 0;
            iVar4 = (int)*(undefined8 *)(*plVar17 + 0x20);
            if (iVar4 != 0) {
              do {
                lVar15 = FUN_00e98888(plVar17,iVar19);
                if (lVar15 == 0) goto LAB_00696c58;
                if (*(char *)(lVar15 + 0x10) != '\t') {
                  if (*(char *)(lVar15 + 0x10) != '\x0e') goto LAB_00696c58;
                  lVar20 = FUN_00fcdc28();
                  lVar12 = lVar15 + 0x20;
                  if (*(long *)(lVar15 + 0x20) == lVar20) {
                    lVar12 = *(long *)(lVar15 + 0x28) + 8;
                  }
                  if ((*(byte *)(lVar12 + 0x12) & 7) != 3) goto LAB_00696c58;
                  bVar8 = true;
                }
                iVar19 = iVar19 + 1;
              } while (iVar4 != iVar19);
            }
          }
          if (bVar8) {
LAB_0069709c:
            bVar9 = *(byte *)((long)plVar16 + 0x17) & 0x40;
LAB_006970a8:
            if (bVar9 == 0) {
              plVar17 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar17 = (long *)plVar16[-1];
            }
            if (plVar17[3] != 0) {
              local_30 = FUN_00f0e9b0(plVar16);
              local_48 = (undefined8 *******)0x0;
              local_38 = plVar16 + 3;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_40 = plVar16[5];
              local_60 = (undefined8 *******)plVar16[6];
              if (local_60 == (undefined8 *******)0x0) {
                local_48 = (undefined8 *******)0x0;
              }
              else {
                FUN_00ef4498(&local_60,local_60,2);
                if (local_48 != (undefined8 *******)0x0) {
                  FUN_00ef1b74(&local_48);
                }
                local_48 = local_60;
                if (local_60 != (undefined8 *******)0x0) {
                  FUN_00ef4ba0(&local_60,local_60,&local_48);
                }
              }
              local_68 = (undefined8 *)CONCAT62(local_68._2_6_,0x101);
              if (*(byte *)(puVar18 + 2) < 0x11) {
                lVar15 = FUN_00e9b234();
              }
              else {
                local_50 = (undefined8 *******)CONCAT62(local_50._2_6_,0x101);
                lVar15 = FUN_00ed4170(puVar18,&local_60,0);
                uVar6 = local_20;
                if (local_28 != 0) {
                  FUN_00efbf54(lVar15,3);
                }
                FUN_00ecdf6c(lVar15,uVar6);
                plVar17 = local_38;
                if (local_40 != 0) {
                  FUN_00e7cee0(local_40 + 0x28,lVar15);
                  if (lVar15 == 0) {
                    _DAT_00000008 = plVar17;
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1000,0x697640);
                    (*pcVar7)();
                  }
                  lVar12 = *plVar17;
                  *(long **)(lVar15 + 0x20) = plVar17;
                  *(long *)(lVar15 + 0x18) = lVar12;
                  *(long *)(lVar12 + 8) = lVar15 + 0x18;
                  *plVar17 = lVar15 + 0x18;
                }
                FUN_00f115ec(lVar15,&local_78,1);
                if (local_48 != (undefined8 *******)0x0) {
                  pppppppuVar1 = (undefined8 *******)(lVar15 + 0x30);
                  local_80 = local_48;
                  FUN_00ef4498(&local_80,local_48,2);
                  if ((undefined8 ********)pppppppuVar1 == &local_80) {
                    if (local_80 != (undefined8 *******)0x0) {
                      FUN_00ef1b74(pppppppuVar1);
                    }
                  }
                  else {
                    if (*(long *)(lVar15 + 0x30) != 0) {
                      FUN_00ef1b74(pppppppuVar1);
                    }
                    *(undefined8 ********)(lVar15 + 0x30) = local_80;
                    if (local_80 != (undefined8 *******)0x0) {
                      FUN_00ef4ba0(&local_80,local_80,pppppppuVar1);
                    }
                  }
                }
              }
              if (0x17 < *(byte *)(lVar15 + 0x10)) {
                FUN_00ece000(lVar15,plVar16);
              }
              if (local_48 != (undefined8 *******)0x0) {
                FUN_00ef1b74(&local_48);
              }
              goto LAB_00696d80;
            }
          }
        }
      }
    }
    else if ((uVar13 < 0x35) || (2 < uVar13 - 0x3c)) {
      cVar2 = *(char *)(*plVar16 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(*plVar16 + 0x10) + 8);
      }
      if ((byte)(cVar2 - 1U) < 6) goto LAB_00696f9c;
    }
  }
LAB_00696c58:
  local_6c = 1;
  local_78 = &local_68;
  local_70 = 1;
  local_50 = (undefined8 *******)*puVar18;
  local_54 = 1;
  local_58 = 1;
  local_68 = puVar18;
  local_60 = &local_50;
  local_48 = local_50;
  uVar11 = FUN_00ecdb60(plVar16);
  lVar15 = plVar16[-3];
  if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x69719c);
    (*pcVar7)();
  }
  lVar12 = FUN_00ec6cdc(uVar11,*(undefined4 *)(lVar15 + 0x24),local_60,local_58);
  uVar13 = local_70;
  ppuVar5 = local_78;
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  iVar19 = local_70 + 1;
  lVar20 = *(long *)(lVar12 + 0x18);
  lVar15 = FUN_00f0bbf8(0x48,iVar19);
  FUN_00ecda34(lVar15,**(undefined8 **)(lVar20 + 0x10),0x37,lVar15 + (ulong)uVar13 * -0x18 + -0x18,
               iVar19,0);
  *(undefined8 *)(lVar15 + 0x38) = 0;
  FUN_00ed19b4(lVar15,lVar20,lVar12,ppuVar5,uVar13,0,0,&local_48);
  FUN_00ece000(lVar15,plVar16);
  FUN_00ecdc50(lVar15,plVar16);
  if ((undefined8 ********)local_60 != &local_50) {
    free(local_60);
  }
  if (local_78 != &local_68) {
    free(local_78);
  }
LAB_00696d80:
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  lVar12 = FUN_00ed5a14(lVar15,*puVar10,&local_48,0);
  if (0x17 < *(byte *)(lVar12 + 0x10)) {
    if (*(byte *)(lVar15 + 0x10) < 0x18) {
      FUN_00ecdc50(lVar12,puVar10);
    }
    else {
      FUN_00ecdc50(lVar12,lVar15);
    }
  }
  FUN_00f11284(plVar16,lVar12);
  uVar13 = *(uint *)(param_2 + 1);
  if (*(uint *)((long)param_2 + 0xc) <= uVar13) {
    FUN_00ffe354(param_2,param_2 + 2,0,8);
    uVar13 = *(uint *)(param_2 + 1);
  }
  *(long **)(*param_2 + (ulong)uVar13 * 8) = plVar16;
  uVar13 = (int)param_2[1] + 1;
  *(uint *)(param_2 + 1) = uVar13;
  if (*(uint *)((long)param_2 + 0xc) <= uVar13) {
    FUN_00ffe354(param_2,param_2 + 2,0,8);
    uVar13 = *(uint *)(param_2 + 1);
  }
  *(undefined8 **)(*param_2 + (ulong)uVar13 * 8) = puVar10;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return 1;
}

