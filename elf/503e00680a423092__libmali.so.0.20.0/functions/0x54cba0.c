// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0054cba0
// address: 0x54cba0
// body: available
// range: 0x54cba0-0x54e7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x54d560 to 0x5447a0 FUN_005447a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0054cba0(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  bool bVar4;
  int *piVar7;
  int *piVar6;
  int *piVar5;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  void *pvVar16;
  ulong uVar17;
  char cVar18;
  byte *pbVar19;
  long lVar20;
  int *piVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  undefined4 *puVar26;
  undefined2 *puVar27;
  ushort *puVar28;
  uint uVar29;
  long lVar30;
  undefined1 *puVar31;
  uint *puVar32;
  long lVar33;
  int *piVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar12 = *(uint *)(param_1 + 6);
  uVar29 = *(uint *)(param_1 + 5);
  if (uVar12 + 3 < uVar29) {
    pvVar16 = (void *)param_1[4];
  }
  else {
    uVar12 = uVar29 + 4;
    if (uVar29 + 4 < uVar29 << 2) {
      uVar12 = uVar29 << 2;
    }
    pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar12);
    if (pvVar16 == (void *)0x0) {
      uVar22 = FUN_00543360(param_1);
      if ((int)uVar22 != 0) {
        return uVar22;
      }
      pvVar16 = (void *)param_1[4];
      uVar12 = *(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar16;
      uVar12 = *(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar16 + (ulong)uVar12) = 0x3253424d;
  iVar11 = *(int *)(param_1 + 6);
  *(int *)(param_1 + 6) = iVar11 + 4;
  *(int *)((long)param_1 + 0x2c) = iVar11 + 4;
  piVar34 = *(int **)(param_2 + 0x10);
  lVar25 = *(long *)(param_2 + 0x18);
  bVar4 = piVar34 != (int *)0x0;
  lVar30 = *(long *)(param_2 + 0x20);
  lVar33 = *(long *)(param_2 + 0x28);
  lVar24 = *(long *)(param_2 + 0x30);
  cVar18 = bVar4;
  if (lVar25 != 0) {
    cVar18 = bVar4 + '\x01';
  }
  lVar20 = *(long *)(param_2 + 0x40);
  if (lVar30 != 0) {
    cVar18 = cVar18 + '\x01';
  }
  if (lVar33 != 0) {
    cVar18 = cVar18 + '\x01';
  }
  if (lVar24 != 0) {
    cVar18 = cVar18 + '\x01';
  }
  if (*(long *)(param_2 + 0x38) == 0) {
    if (lVar20 != 0) goto LAB_0054cc48;
    if (cVar18 == '\0') {
      (*(code *)param_1[2])(param_1,3,"Union \'block_mbs2\' has no set block");
      return 3;
    }
  }
  else {
    cVar18 = cVar18 + '\x01';
    if (lVar20 != 0) {
LAB_0054cc48:
      cVar18 = cVar18 + '\x01';
    }
  }
  if (cVar18 != '\x01') {
    (*(code *)param_1[2])(param_1,3,"Union \'block_mbs2\' has more than one field set");
    return 3;
  }
  if (bVar4) {
    iVar35 = *piVar34;
    if (iVar35 == 0) {
      iVar36 = 0;
    }
    else {
      lVar25 = *(long *)(piVar34 + 2);
      iVar36 = 0;
      lVar24 = lVar25 + 0x20;
      do {
        iVar11 = *(int *)(lVar24 + -0x20);
        iVar8 = FUN_005433a0(lVar24);
        piVar21 = (int *)(lVar24 + 0x58);
        piVar5 = (int *)(lVar24 + 0x68);
        piVar6 = (int *)(lVar24 + 0x78);
        if (*(int **)(lVar24 + 0x88) == (int *)0x0) {
          iVar37 = 0;
        }
        else {
          iVar37 = **(int **)(lVar24 + 0x88) * 4 + 0xc;
        }
        lVar24 = lVar24 + 0xb8;
        iVar36 = iVar36 + iVar8 + 0x30 + *piVar21 * 0x10 + *piVar5 * 0x10 + *piVar6 * 0x18 +
                          (iVar11 + 4U & 0xfffffffc) + iVar37;
      } while (lVar24 != lVar25 + (ulong)(iVar35 - 1) * 0xb8 + 0xd8);
    }
    iVar8 = piVar34[8];
    iVar37 = piVar34[4];
    if (iVar8 == 0) {
      iVar13 = 0;
    }
    else {
      lVar25 = *(long *)(piVar34 + 10);
      iVar13 = 0;
      lVar24 = lVar25 + 0x20;
      do {
        iVar11 = *(int *)(lVar24 + -0x20);
        iVar10 = FUN_005433a0(lVar24);
        piVar21 = (int *)(lVar24 + 0x58);
        piVar5 = (int *)(lVar24 + 0x68);
        piVar6 = (int *)(lVar24 + 0x78);
        if (*(int **)(lVar24 + 0x88) == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = **(int **)(lVar24 + 0x88) * 4 + 0xc;
        }
        lVar24 = lVar24 + 0xb8;
        iVar13 = iVar13 + iVar10 + 0x30 + *piVar21 * 0x10 + *piVar5 * 0x10 + *piVar6 * 0x18 +
                          (iVar11 + 4U & 0xfffffffc) + iVar9;
      } while (lVar24 != lVar25 + (ulong)(iVar8 - 1) * 0xb8 + 0xd8);
    }
    iVar11 = FUN_00543500(piVar34 + 0xc);
    iVar11 = (iVar8 + iVar35) * 8 + 0x28 + (iVar37 + 1) * 4 + iVar36 + iVar13 + iVar11;
  }
  else if (lVar25 == 0) {
    if (lVar30 == 0) {
      if (lVar33 == 0) {
        if (lVar24 == 0) {
          if (*(long *)(param_2 + 0x38) == 0) {
            if (lVar20 == 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = FUN_0020f14c(lVar20);
            }
          }
          else {
            iVar11 = FUN_00543f40();
            iVar11 = iVar11 + 0x18;
          }
        }
        else {
          iVar11 = FUN_00543f40(lVar24);
          iVar11 = iVar11 + 0x1c;
        }
      }
      else {
        iVar35 = FUN_00543f40(lVar33);
        iVar11 = 0xc;
        if (*(long *)(lVar33 + 0x90) == 0) {
          iVar11 = 0;
        }
        iVar11 = iVar35 + 8 + iVar11;
      }
    }
    else {
      iVar35 = FUN_00543f40(lVar30);
      pbVar19 = *(byte **)(lVar30 + 0x90);
      if (pbVar19 == (byte *)0x0) {
        iVar36 = 0;
      }
      else {
        bVar1 = *pbVar19;
        if (bVar1 == 0) {
          iVar36 = 0;
        }
        else {
          lVar25 = *(long *)(pbVar19 + 8);
          iVar36 = 0;
          lVar24 = lVar25 + 0x10;
          do {
            lVar33 = lVar24 + 0x70;
            iVar11 = FUN_005433a0(lVar24);
            iVar36 = iVar36 + iVar11 + 0x1c + (*(int *)(lVar24 + -0x10) + 4U & 0xfffffffc);
            lVar24 = lVar33;
          } while (lVar33 != lVar25 + (ulong)(bVar1 - 1) * 0x70 + 0x80);
        }
        iVar36 = (uint)bVar1 * 8 + 0xc + iVar36;
      }
      piVar34 = *(int **)(lVar30 + 0xa8);
      iVar8 = 0xc;
      if (*(long *)(lVar30 + 0x98) == 0) {
        iVar8 = 0;
      }
      iVar37 = 0xc;
      if (*(long *)(lVar30 + 0xa0) == 0) {
        iVar37 = 0;
      }
      if (piVar34 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar11 = *piVar34;
        if (iVar11 == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          piVar21 = *(int **)(piVar34 + 2);
          do {
            piVar5 = piVar21 + 10;
            iVar13 = iVar13 + (*piVar21 + 4U & 0xfffffffc) + (piVar21[4] + 4U & 0xfffffffc) + 0x14;
            piVar21 = piVar5;
          } while (piVar5 != *(int **)(piVar34 + 2) + (ulong)(iVar11 - 1) * 10 + 10);
        }
        iVar13 = iVar11 * 8 + 0xc + iVar13;
      }
      iVar11 = 0xc;
      if (*(long *)(lVar30 + 0xb0) == 0) {
        iVar11 = 0;
      }
      iVar11 = iVar35 + 8 + iVar36 + iVar8 + iVar37 + iVar13 + iVar11;
    }
  }
  else {
    iVar36 = FUN_00543f40(lVar25);
    iVar35 = *(int *)(lVar25 + 0xa0);
    if (iVar35 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      piVar34 = *(int **)(lVar25 + 0xa8);
      do {
        piVar21 = piVar34 + 10;
        iVar8 = iVar8 + (*piVar34 + 4U & 0xfffffffc) + (piVar34[4] + 4U & 0xfffffffc) + 0x14;
        piVar34 = piVar21;
      } while (piVar21 != *(int **)(lVar25 + 0xa8) + (ulong)(iVar35 - 1) * 10 + 10);
    }
    iVar11 = 0x14;
    if (*(long *)(lVar25 + 0xb8) == 0) {
      iVar11 = 0;
    }
    iVar11 = iVar35 * 8 + 0x24 + (*(int *)(lVar25 + 0x90) + 4U & 0xfffffffc) + iVar36 + iVar8 +
             iVar11;
  }
  lVar24 = *(long *)(param_2 + 0x48);
  iVar35 = 0;
  if (lVar24 != 0) {
    uVar12 = *(uint *)(lVar24 + 4);
    if (uVar12 == 0) {
      iVar35 = 0;
    }
    else {
      uVar29 = (uVar12 - 5 >> 2) + 1;
      uVar14 = uVar29 * 4;
      uVar22 = (ulong)uVar14;
      if (uVar12 - 1 < 4) {
        iVar35 = 0;
        uVar22 = 0;
      }
      else {
        iVar35 = 0;
        iVar36 = 0;
        iVar8 = 0;
        iVar37 = 0;
        lVar25 = 0;
        do {
          piVar34 = (int *)(*(long *)(lVar24 + 8) + lVar25 * 0x40);
          lVar25 = lVar25 + 1;
          iVar35 = iVar35 + (*piVar34 + 3U & 0xfffffffc);
          iVar36 = iVar36 + (piVar34[4] + 3U & 0xfffffffc);
          iVar8 = iVar8 + (piVar34[8] + 3U & 0xfffffffc);
          iVar37 = iVar37 + (piVar34[0xc] + 3U & 0xfffffffc);
        } while ((uint)lVar25 < uVar29);
        iVar35 = iVar35 + iVar36 + iVar8 + iVar37;
        if (uVar12 == uVar14) goto LAB_0054cf0c;
      }
      do {
        lVar25 = uVar22 * 0x10;
        uVar29 = (int)uVar22 + 1;
        uVar22 = (ulong)uVar29;
        iVar35 = iVar35 + (*(int *)(*(long *)(lVar24 + 8) + lVar25) + 3U & 0xfffffffc);
      } while (uVar29 < uVar12);
    }
LAB_0054cf0c:
    iVar35 = uVar12 * 8 + 0x10 + iVar35;
  }
  if (*(int **)(param_2 + 0x50) == (int *)0x0) {
    iVar36 = 0;
  }
  else {
    iVar36 = (**(int **)(param_2 + 0x50) + 4U & 0xfffffffc) + 8;
  }
  uVar22 = FUN_005439c0(param_1,iVar11 + 0x20 + iVar35 + iVar36);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,0x20);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,0x57484556);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,0xc);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  if (0x1b < *(uint *)(param_2 + 4)) {
    (*(code *)param_1[2])
              (param_1,3,
               "Trying to write a value larger than VEHW_core_MAX_VALUE_ALLOWED for \'core\'");
    return 3;
  }
  uVar22 = FUN_005439c0(param_1);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,*(undefined4 *)(param_2 + 8));
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,*(undefined4 *)(param_2 + 0xc));
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  piVar34 = *(int **)(param_2 + 0x10);
  if (piVar34 == (int *)0x0) {
    lVar24 = *(long *)(param_2 + 0x18);
    if (lVar24 == 0) {
      lVar24 = *(long *)(param_2 + 0x20);
      if (lVar24 == 0) {
        lVar24 = *(long *)(param_2 + 0x28);
        if (lVar24 == 0) {
          lVar24 = *(long *)(param_2 + 0x30);
          if (lVar24 == 0) {
            lVar24 = *(long *)(param_2 + 0x38);
            if (lVar24 == 0) {
              lVar24 = *(long *)(param_2 + 0x40);
              if (lVar24 == 0) {
                (*(code *)param_1[2])(param_1,3,"Union \'block_mbs2\' has no set field");
                return 3;
              }
              uVar12 = FUN_005439c0(param_1,0x4f454743);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar15 = FUN_0020f14c(lVar24,0);
              uVar12 = FUN_005439c0(param_1,uVar15);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_00549e40(param_1,lVar24);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_005439c0(param_1,0x4f45474d);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_005439c0(param_1,8);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_005438e0(param_1,*(undefined2 *)(lVar24 + 0x90));
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_005438e0(param_1,*(undefined2 *)(lVar24 + 0x92));
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_00543aa0(param_1,*(undefined1 *)(lVar24 + 0x94));
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              if (6 < *(uint *)(lVar24 + 0x98)) {
                (*(code *)param_1[2])
                          (param_1,3,
                           "Trying to write a value larger than MGEO_input_primitive_mode_MAX_VALUE_ALLOWED for \'input_primitive_mode\'"
                          );
                return 3;
              }
              uVar12 = FUN_00543aa0(param_1);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              if (3 < *(uint *)(lVar24 + 0x9c)) {
                (*(code *)param_1[2])
                          (param_1,3,
                           "Trying to write a value larger than MGEO_output_primitive_mode_MAX_VALUE_ALLOWED for \'output_primitive_mode\'"
                          );
                return 3;
              }
              uVar12 = FUN_00543aa0(param_1);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_00543820(param_1,0);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              puVar28 = *(ushort **)(lVar24 + 0xa0);
              if (puVar28 != (ushort *)0x0) {
                uVar12 = FUN_005439c0(param_1,0x43565347);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005439c0(param_1,(*puVar28 + 3) * 4);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005438e0(param_1,*puVar28);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005438e0(param_1,0);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar22 = 0;
                for (uVar17 = 0; (uint)uVar17 < (uint)*puVar28; uVar17 = (ulong)((uint)uVar17 + 1))
                {
                  uVar22 = FUN_005439c0(param_1,*(undefined4 *)(*(long *)(puVar28 + 4) + uVar17 * 4)
                                       );
                  uVar22 = uVar22 & 0xffffffff;
                }
                if ((int)uVar22 != 0) {
                  return uVar22;
                }
                uVar12 = FUN_005439c0(param_1,*(undefined4 *)(puVar28 + 8));
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005439c0(param_1,*(undefined4 *)(puVar28 + 10));
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
              }
            }
            else {
              uVar12 = FUN_005439c0(param_1,0x45535443);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              iVar11 = FUN_00543f40(lVar24,0);
              uVar12 = FUN_005439c0(param_1,iVar11 + 0x18);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_00549e40(param_1,lVar24);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
              uVar12 = FUN_0020da94(param_1,lVar24 + 0x90);
              if (uVar12 != 0) {
                return (ulong)uVar12;
              }
            }
          }
          else {
            uVar12 = FUN_005439c0(param_1,0x43535443);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            iVar11 = FUN_00543f40(lVar24,0);
            uVar12 = FUN_005439c0(param_1,iVar11 + 0x1c);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_00549e40(param_1,lVar24);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_005439c0(param_1,*(undefined4 *)(lVar24 + 0x90));
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_0020da94(param_1,lVar24 + 0x94);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
          }
        }
        else {
          uVar12 = FUN_005439c0(param_1,0x52455643);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          iVar35 = FUN_00543f40(lVar24,0);
          iVar11 = 0xc;
          if (*(long *)(lVar24 + 0x90) == 0) {
            iVar11 = 0;
          }
          uVar12 = FUN_005439c0(param_1,iVar35 + 8 + iVar11);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_00549e40(param_1,lVar24);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          puVar31 = *(undefined1 **)(lVar24 + 0x90);
          if (puVar31 != (undefined1 *)0x0) {
            uVar12 = FUN_005439c0(param_1,0x57564d56);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_005439c0(param_1,4);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_00543aa0(param_1,*puVar31);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_00543820(param_1,0);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_005438e0(param_1,0);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
          }
        }
      }
      else {
        uVar12 = FUN_005439c0(param_1,0x41524643);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        iVar11 = FUN_00543f40(lVar24,0);
        pbVar19 = *(byte **)(lVar24 + 0x90);
        if (pbVar19 == (byte *)0x0) {
          iVar35 = 0;
        }
        else {
          bVar1 = *pbVar19;
          if (bVar1 == 0) {
            iVar35 = 0;
          }
          else {
            lVar30 = *(long *)(pbVar19 + 8);
            iVar35 = 0;
            lVar25 = lVar30 + 0x10;
            do {
              lVar33 = lVar25 + 0x70;
              iVar36 = FUN_005433a0(lVar25);
              iVar35 = iVar35 + iVar36 + 0x1c + (*(int *)(lVar25 + -0x10) + 4U & 0xfffffffc);
              lVar25 = lVar33;
            } while (lVar33 != lVar30 + (ulong)(bVar1 - 1) * 0x70 + 0x80);
          }
          iVar35 = (uint)bVar1 * 8 + 0xc + iVar35;
        }
        piVar34 = *(int **)(lVar24 + 0xa8);
        iVar36 = 0xc;
        if (*(long *)(lVar24 + 0x98) == 0) {
          iVar36 = 0;
        }
        iVar8 = 0xc;
        if (*(long *)(lVar24 + 0xa0) == 0) {
          iVar8 = 0;
        }
        if (piVar34 == (int *)0x0) {
          iVar37 = 0;
        }
        else {
          iVar13 = *piVar34;
          if (iVar13 == 0) {
            iVar37 = 0;
          }
          else {
            iVar37 = 0;
            piVar21 = *(int **)(piVar34 + 2);
            do {
              piVar5 = piVar21 + 10;
              iVar37 = iVar37 + (*piVar21 + 4U & 0xfffffffc) + (piVar21[4] + 4U & 0xfffffffc) + 0x14
              ;
              piVar21 = piVar5;
            } while (piVar5 != *(int **)(piVar34 + 2) + (ulong)(iVar13 - 1) * 10 + 10);
          }
          iVar37 = iVar13 * 8 + 0xc + iVar37;
        }
        iVar13 = 0xc;
        if (*(long *)(lVar24 + 0xb0) == 0) {
          iVar13 = 0;
        }
        uVar12 = FUN_005439c0(param_1,iVar11 + 8 + iVar35 + iVar36 + iVar8 + iVar37 + iVar13);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        uVar12 = FUN_00549e40(param_1,lVar24);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        pbVar19 = *(byte **)(lVar24 + 0x90);
        if (pbVar19 != (byte *)0x0) {
          uVar12 = FUN_005439c0(param_1,0x56544f46);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          bVar1 = *pbVar19;
          if (bVar1 == 0) {
            iVar11 = 0;
          }
          else {
            lVar30 = *(long *)(pbVar19 + 8);
            iVar11 = 0;
            lVar25 = lVar30 + 0x10;
            do {
              lVar33 = lVar25 + 0x70;
              iVar35 = FUN_005433a0(lVar25);
              iVar11 = iVar11 + iVar35 + 0x1c + (*(int *)(lVar25 + -0x10) + 4U & 0xfffffffc);
              lVar25 = lVar33;
            } while (lVar33 != lVar30 + (ulong)(bVar1 - 1) * 0x70 + 0x80);
          }
          uVar12 = FUN_005439c0(param_1,(uint)bVar1 * 8 + 4 + iVar11);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_00543aa0(param_1,*pbVar19);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_00543820(param_1,0);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005438e0(param_1,0);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = (uint)*pbVar19;
          if (*pbVar19 != 0) {
            uVar22 = 0;
            do {
              lVar30 = *(long *)(pbVar19 + 8);
              lVar25 = lVar30 + uVar22 * 0x70;
              if (lVar25 != 0) {
                uVar12 = FUN_005439c0(param_1,0x5654554f);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                iVar11 = FUN_005433a0(lVar25 + 0x10,0);
                uVar12 = FUN_005439c0(param_1,(*(int *)(lVar30 + uVar22 * 0x70) + 4U & 0xfffffffc) +
                                              0x1c + iVar11);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005447a0(param_1,lVar25);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_00544ac0(param_1,lVar25 + 0x10);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = *(uint *)(param_1 + 6);
                uVar29 = *(uint *)(param_1 + 5);
                uVar3 = *(undefined2 *)(lVar25 + 0x68);
                if (uVar29 <= uVar12 + 1) {
                  uVar12 = uVar29 + 4;
                  if (uVar29 + 4 < uVar29 << 2) {
                    uVar12 = uVar29 << 2;
                  }
                  pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar12);
                  if (pvVar16 == (void *)0x0) {
                    uVar12 = FUN_00543360(param_1);
                    if (uVar12 != 0) {
                      return (ulong)uVar12;
                    }
                    uVar12 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar16;
                    uVar12 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)(param_1[4] + (ulong)uVar12) = uVar3;
                iVar11 = *(int *)(param_1 + 6);
                uVar29 = *(uint *)(param_1 + 5);
                uVar12 = iVar11 + 2;
                *(uint *)(param_1 + 6) = uVar12;
                *(uint *)((long)param_1 + 0x2c) = uVar12;
                uVar3 = *(undefined2 *)(lVar25 + 0x6a);
                if (uVar29 <= iVar11 + 3U) {
                  uVar12 = uVar29 + 4;
                  if (uVar29 + 4 < uVar29 << 2) {
                    uVar12 = uVar29 << 2;
                  }
                  pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar12);
                  if (pvVar16 == (void *)0x0) {
                    uVar12 = FUN_00543360(param_1);
                    if (uVar12 != 0) {
                      return (ulong)uVar12;
                    }
                    uVar12 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar16;
                    uVar12 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)(param_1[4] + (ulong)uVar12) = uVar3;
                iVar11 = *(int *)(param_1 + 6);
                *(int *)(param_1 + 6) = iVar11 + 2;
                *(int *)((long)param_1 + 0x2c) = iVar11 + 2;
                uVar12 = (uint)*pbVar19;
              }
              uVar29 = (int)uVar22 + 1;
              uVar22 = (ulong)uVar29;
            } while (uVar29 < uVar12);
          }
        }
        puVar31 = *(undefined1 **)(lVar24 + 0x98);
        if (puVar31 != (undefined1 *)0x0) {
          uVar12 = FUN_005439c0(param_1,0x4c41434c);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005439c0(param_1,4);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_00543aa0(param_1,*puVar31);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_00543820(param_1,0);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005438e0(param_1,0);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
        }
        puVar32 = *(uint **)(lVar24 + 0xa0);
        if (puVar32 != (uint *)0x0) {
          uVar12 = FUN_005439c0(param_1,0x4d444c42);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005439c0(param_1,4);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          if (0x7fff < *puVar32) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than BLDM_flags_MAX_VALUE_ALLOWED for \'flags\'"
                      );
            return 3;
          }
          uVar12 = FUN_005439c0(param_1);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
        }
        puVar32 = *(uint **)(lVar24 + 0xa8);
        if (puVar32 != (uint *)0x0) {
          uVar12 = FUN_005439c0(param_1,0x464e4941);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = *puVar32;
          if (uVar12 == 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            piVar34 = *(int **)(puVar32 + 2);
            do {
              piVar21 = piVar34 + 10;
              iVar11 = iVar11 + (*piVar34 + 4U & 0xfffffffc) + (piVar34[4] + 4U & 0xfffffffc) + 0x14
              ;
              piVar34 = piVar21;
            } while (piVar21 != *(int **)(puVar32 + 2) + (ulong)(uVar12 - 1) * 10 + 10);
          }
          uVar12 = FUN_005439c0(param_1,uVar12 * 8 + 4 + iVar11);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005439c0(param_1,*puVar32);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = *puVar32;
          if (uVar12 != 0) {
            uVar22 = 0;
            do {
              lVar30 = *(long *)(puVar32 + 2);
              lVar25 = lVar30 + uVar22 * 0x28;
              if (lVar25 != 0) {
                uVar12 = FUN_005439c0(param_1,0x4e484341);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005439c0(param_1,(*(int *)(lVar30 + uVar22 * 0x28) + 4U & 0xfffffffc) +
                                              (*(int *)(lVar25 + 0x10) + 4U & 0xfffffffc) + 0x14);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005447a0(param_1,lVar25);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_005447a0(param_1,lVar25 + 0x10);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                if (6 < *(uint *)(lVar25 + 0x20)) {
                  (*(code *)param_1[2])
                            (param_1,3,
                             "Trying to write a value larger than ACHN_kind_MAX_VALUE_ALLOWED for \'kind\'"
                            );
                  return 3;
                }
                uVar12 = FUN_00543aa0(param_1);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_00543aa0(param_1,*(undefined1 *)(lVar25 + 0x24));
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_00543aa0(param_1,*(undefined1 *)(lVar25 + 0x25));
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = FUN_00543aa0(param_1,*(undefined1 *)(lVar25 + 0x26));
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                uVar12 = *puVar32;
              }
              uVar29 = (int)uVar22 + 1;
              uVar22 = (ulong)uVar29;
            } while (uVar29 < uVar12);
          }
        }
        puVar27 = *(undefined2 **)(lVar24 + 0xb0);
        if (puVar27 != (undefined2 *)0x0) {
          uVar12 = FUN_005439c0(param_1,0x53415053);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005439c0(param_1,4);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005438e0(param_1,*puVar27);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
          uVar12 = FUN_005438e0(param_1,puVar27[1]);
          if (uVar12 != 0) {
            return (ulong)uVar12;
          }
        }
      }
    }
    else {
      uVar12 = FUN_005439c0(param_1,0x4d4f4343);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      iVar35 = FUN_00543f40(lVar24,0);
      iVar11 = *(int *)(lVar24 + 0xa0);
      if (iVar11 == 0) {
        iVar36 = 0;
      }
      else {
        iVar36 = 0;
        piVar34 = *(int **)(lVar24 + 0xa8);
        do {
          piVar21 = piVar34 + 10;
          iVar36 = iVar36 + (*piVar34 + 4U & 0xfffffffc) + (piVar34[4] + 4U & 0xfffffffc) + 0x14;
          piVar34 = piVar21;
        } while (piVar21 != *(int **)(lVar24 + 0xa8) + (ulong)(iVar11 - 1) * 10 + 10);
      }
      iVar8 = 0x14;
      if (*(long *)(lVar24 + 0xb8) == 0) {
        iVar8 = 0;
      }
      uVar12 = FUN_005439c0(param_1,iVar11 * 8 + 0x24 + (*(int *)(lVar24 + 0x90) + 4U & 0xfffffffc)
                                    + iVar35 + iVar36 + iVar8);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_00549e40(param_1,lVar24);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_005439c0(param_1,0x4e52454b);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      iVar11 = *(int *)(lVar24 + 0xa0);
      if (iVar11 == 0) {
        iVar35 = 0;
      }
      else {
        iVar35 = 0;
        piVar34 = *(int **)(lVar24 + 0xa8);
        do {
          piVar21 = piVar34 + 10;
          iVar35 = iVar35 + (*piVar34 + 4U & 0xfffffffc) + (piVar34[4] + 4U & 0xfffffffc) + 0x14;
          piVar34 = piVar21;
        } while (piVar21 != *(int **)(lVar24 + 0xa8) + (ulong)(iVar11 - 1) * 10 + 10);
      }
      iVar36 = 0x14;
      if (*(long *)(lVar24 + 0xb8) == 0) {
        iVar36 = 0;
      }
      uVar12 = FUN_005439c0(param_1,iVar11 * 8 + 0x14 + (*(int *)(lVar24 + 0x90) + 4U & 0xfffffffc)
                                    + iVar35 + iVar36);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_005447a0(param_1,(int *)(lVar24 + 0x90));
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_005439c0(param_1,*(undefined4 *)(lVar24 + 0xa0));
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = *(uint *)(lVar24 + 0xa0);
      if (uVar12 != 0) {
        uVar22 = 0;
        do {
          lVar30 = *(long *)(lVar24 + 0xa8);
          lVar25 = lVar30 + uVar22 * 0x28;
          if (lVar25 != 0) {
            uVar12 = *(uint *)(param_1 + 6);
            uVar29 = *(uint *)(param_1 + 5);
            if (uVar12 + 3 < uVar29) {
              pvVar16 = (void *)param_1[4];
            }
            else {
              uVar12 = uVar29 + 4;
              if (uVar29 + 4 < uVar29 << 2) {
                uVar12 = uVar29 << 2;
              }
              pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar12);
              if (pvVar16 == (void *)0x0) {
                uVar12 = FUN_00543360(param_1);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                pvVar16 = (void *)param_1[4];
                uVar12 = *(uint *)(param_1 + 6);
              }
              else {
                memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                if ((code *)param_1[1] != (code *)0x0) {
                  (*(code *)param_1[1])(param_1[3],param_1[4]);
                }
                param_1[4] = pvVar16;
                uVar12 = *(uint *)(param_1 + 6);
              }
            }
            *(undefined4 *)((long)pvVar16 + (ulong)uVar12) = 0x5241504b;
            iVar11 = *(int *)(param_1 + 6);
            uVar29 = *(uint *)(param_1 + 5);
            uVar12 = iVar11 + 4;
            *(uint *)(param_1 + 6) = uVar12;
            *(uint *)((long)param_1 + 0x2c) = uVar12;
            iVar36 = *(int *)(lVar30 + uVar22 * 0x28);
            iVar35 = *(int *)(lVar25 + 0x10);
            if (iVar11 + 7U < uVar29) {
              pvVar16 = (void *)param_1[4];
            }
            else {
              uVar12 = uVar29 + 4;
              if (uVar29 + 4 < uVar29 << 2) {
                uVar12 = uVar29 << 2;
              }
              pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar12);
              if (pvVar16 == (void *)0x0) {
                uVar12 = FUN_00543360(param_1);
                if (uVar12 != 0) {
                  return (ulong)uVar12;
                }
                pvVar16 = (void *)param_1[4];
                uVar12 = *(uint *)(param_1 + 6);
              }
              else {
                memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                if ((code *)param_1[1] != (code *)0x0) {
                  (*(code *)param_1[1])(param_1[3],param_1[4]);
                }
                param_1[4] = pvVar16;
                uVar12 = *(uint *)(param_1 + 6);
              }
            }
            *(uint *)((long)pvVar16 + (ulong)uVar12) =
                 (iVar36 + 4U & 0xfffffffc) + (iVar35 + 4U & 0xfffffffc) + 0x14;
            iVar11 = *(int *)(param_1 + 6);
            *(int *)(param_1 + 6) = iVar11 + 4;
            *(int *)((long)param_1 + 0x2c) = iVar11 + 4;
            uVar12 = FUN_005447a0(param_1,lVar25);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = FUN_005447a0(param_1,lVar25 + 0x10);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            if (1 < *(uint *)(lVar25 + 0x20)) {
              (*(code *)param_1[2])
                        (param_1,3,
                         "Trying to write a value larger than KPAR_flags_MAX_VALUE_ALLOWED for \'flags\'"
                        );
              return 3;
            }
            uVar12 = FUN_005439c0(param_1);
            if (uVar12 != 0) {
              return (ulong)uVar12;
            }
            uVar12 = *(uint *)(lVar24 + 0xa0);
          }
          uVar29 = (int)uVar22 + 1;
          uVar22 = (ulong)uVar29;
        } while (uVar29 < uVar12);
      }
      uVar12 = FUN_005439c0(param_1,*(undefined4 *)(lVar24 + 0xb0));
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_005438e0(param_1,*(undefined2 *)(lVar24 + 0xb4));
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      uVar12 = FUN_005438e0(param_1,0);
      if (uVar12 != 0) {
        return (ulong)uVar12;
      }
      puVar26 = *(undefined4 **)(lVar24 + 0xb8);
      if (puVar26 != (undefined4 *)0x0) {
        uVar12 = FUN_005439c0(param_1,0x5347574b);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        uVar12 = FUN_005439c0(param_1,0xc);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        uVar12 = FUN_005439c0(param_1,*puVar26);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        uVar12 = FUN_005439c0(param_1,puVar26[1]);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
        uVar12 = FUN_005439c0(param_1,puVar26[2]);
        if (uVar12 != 0) {
          return (ulong)uVar12;
        }
      }
    }
  }
  else {
    uVar12 = FUN_005439c0(param_1,0x454c4243);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
    iVar11 = *piVar34;
    if (iVar11 == 0) {
      iVar35 = 0;
    }
    else {
      lVar25 = *(long *)(piVar34 + 2);
      iVar35 = 0;
      lVar24 = lVar25 + 0x20;
      do {
        iVar36 = *(int *)(lVar24 + -0x20);
        iVar8 = FUN_005433a0(lVar24);
        piVar21 = (int *)(lVar24 + 0x58);
        piVar5 = (int *)(lVar24 + 0x68);
        piVar6 = (int *)(lVar24 + 0x78);
        if (*(int **)(lVar24 + 0x88) == (int *)0x0) {
          iVar37 = 0;
        }
        else {
          iVar37 = **(int **)(lVar24 + 0x88) * 4 + 0xc;
        }
        lVar24 = lVar24 + 0xb8;
        iVar35 = iVar35 + iVar8 + 0x30 + *piVar21 * 0x10 + *piVar5 * 0x10 + *piVar6 * 0x18 +
                          (iVar36 + 4U & 0xfffffffc) + iVar37;
      } while (lVar24 != lVar25 + (ulong)(iVar11 - 1) * 0xb8 + 0xd8);
    }
    iVar36 = piVar34[8];
    iVar8 = piVar34[4];
    if (iVar36 == 0) {
      iVar37 = 0;
    }
    else {
      lVar25 = *(long *)(piVar34 + 10);
      iVar37 = 0;
      lVar24 = lVar25 + 0x20;
      do {
        iVar13 = *(int *)(lVar24 + -0x20);
        iVar10 = FUN_005433a0(lVar24);
        piVar21 = (int *)(lVar24 + 0x58);
        piVar5 = (int *)(lVar24 + 0x68);
        piVar6 = (int *)(lVar24 + 0x78);
        if (*(int **)(lVar24 + 0x88) == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = **(int **)(lVar24 + 0x88) * 4 + 0xc;
        }
        lVar24 = lVar24 + 0xb8;
        iVar37 = iVar37 + iVar10 + 0x30 + *piVar21 * 0x10 + *piVar5 * 0x10 + *piVar6 * 0x18 +
                          (iVar13 + 4U & 0xfffffffc) + iVar9;
      } while (lVar24 != lVar25 + (ulong)(iVar36 - 1) * 0xb8 + 0xd8);
    }
    iVar13 = FUN_00543500(piVar34 + 0xc);
    uVar12 = FUN_005439c0(param_1,(iVar36 + iVar11) * 8 + 0x28 + (iVar8 + 1) * 4 + iVar35 + iVar37 +
                                  iVar13);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
    uVar12 = FUN_00549080(param_1,piVar34);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
    uVar12 = FUN_005457c0(param_1,piVar34 + 4);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
    uVar12 = FUN_00549080(param_1,piVar34 + 8);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
    uVar12 = FUN_00545a40(param_1,piVar34 + 0xc);
    if (uVar12 != 0) {
      return (ulong)uVar12;
    }
  }
  puVar26 = *(undefined4 **)(param_2 + 0x48);
  if (puVar26 == (undefined4 *)0x0) goto LAB_0054d540;
  uVar22 = FUN_005439c0(param_1,0x43525353);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar12 = puVar26[1];
  if (uVar12 == 0) {
    iVar11 = 0;
  }
  else {
    uVar29 = (uVar12 - 5 >> 2) + 1;
    piVar34 = *(int **)(puVar26 + 2);
    uVar14 = uVar29 * 4;
    if (uVar12 - 1 < 4) {
      iVar11 = 0;
      uVar14 = 0;
    }
    else {
      iVar11 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar8 = 0;
      uVar23 = 0;
      piVar21 = piVar34;
      do {
        iVar37 = *piVar21;
        piVar5 = piVar21 + 4;
        piVar6 = piVar21 + 8;
        piVar7 = piVar21 + 0xc;
        piVar21 = piVar21 + 0x10;
        uVar23 = uVar23 + 1;
        iVar11 = iVar11 + (iVar37 + 3U & 0xfffffffc);
        iVar35 = iVar35 + (*piVar5 + 3U & 0xfffffffc);
        iVar36 = iVar36 + (*piVar6 + 3U & 0xfffffffc);
        iVar8 = iVar8 + (*piVar7 + 3U & 0xfffffffc);
      } while (uVar23 < uVar29);
      iVar11 = iVar11 + iVar35 + iVar36 + iVar8;
      if (uVar12 == uVar14) goto LAB_0054d400;
    }
    iVar11 = iVar11 + (piVar34[(ulong)uVar14 * 4] + 3U & 0xfffffffc);
    if (uVar14 + 1 < uVar12) {
      iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 1) * 4] + 3U & 0xfffffffc);
      if (uVar14 + 2 < uVar12) {
        iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 2) * 4] + 3U & 0xfffffffc);
        if (uVar14 + 3 < uVar12) {
          iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 3) * 4] + 3U & 0xfffffffc);
          if (uVar14 + 4 < uVar12) {
            iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 4) * 4] + 3U & 0xfffffffc);
            if (uVar14 + 5 < uVar12) {
              iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 5) * 4] + 3U & 0xfffffffc);
              if (uVar14 + 6 < uVar12) {
                iVar11 = iVar11 + (piVar34[(ulong)(uVar14 + 6) * 4] + 3U & 0xfffffffc);
              }
            }
          }
        }
      }
    }
  }
LAB_0054d400:
  uVar22 = FUN_005439c0(param_1,uVar12 * 8 + 8 + iVar11);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,*puVar26);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar22 = FUN_005439c0(param_1,puVar26[1]);
  if ((int)uVar22 != 0) {
    return uVar22;
  }
  uVar12 = puVar26[1];
  if (uVar12 != 0) {
    uVar22 = 0;
    do {
      lVar25 = *(long *)(puVar26 + 2);
      lVar24 = uVar22 * 0x10;
      puVar32 = (uint *)(lVar25 + lVar24);
      if (puVar32 != (uint *)0x0) {
        uVar17 = FUN_005439c0(param_1,0x534e4942);
        if ((int)uVar17 != 0) {
          return uVar17;
        }
        uVar12 = *(int *)(lVar25 + lVar24) + 3U & 0xfffffffc;
        uVar17 = FUN_005439c0(param_1,uVar12);
        if ((int)uVar17 != 0) {
          return uVar17;
        }
        if (*(int *)(lVar25 + lVar24) == 0) {
          uVar29 = 0;
        }
        else {
          uVar14 = *(uint *)(param_1 + 6);
          uVar29 = 0;
          do {
            uVar23 = *(uint *)(param_1 + 5);
            uVar2 = *(undefined1 *)(*(long *)(puVar32 + 2) + (ulong)uVar29);
            if (uVar14 < uVar23) {
              pvVar16 = (void *)param_1[4];
            }
            else {
              uVar14 = uVar23 + 4;
              if (uVar23 + 4 < uVar23 << 2) {
                uVar14 = uVar23 << 2;
              }
              pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar14);
              if (pvVar16 == (void *)0x0) goto LAB_0054d9d8;
              memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar16;
              uVar14 = *(uint *)(param_1 + 6);
            }
            *(undefined1 *)((long)pvVar16 + (ulong)uVar14) = uVar2;
            uVar29 = uVar29 + 1;
            uVar14 = *(int *)(param_1 + 6) + 1;
            *(uint *)(param_1 + 6) = uVar14;
            *(uint *)((long)param_1 + 0x2c) = uVar14;
          } while (uVar29 < *puVar32);
        }
        if (uVar29 < uVar12) {
          uVar14 = *(uint *)(param_1 + 6);
          do {
            uVar23 = *(uint *)(param_1 + 5);
            if (uVar14 < uVar23) {
              pvVar16 = (void *)param_1[4];
            }
            else {
              uVar14 = uVar23 + 4;
              if (uVar23 + 4 < uVar23 << 2) {
                uVar14 = uVar23 << 2;
              }
              pvVar16 = (void *)(*(code *)*param_1)(param_1[3],uVar14);
              if (pvVar16 == (void *)0x0) {
LAB_0054d9d8:
                if ((code *)param_1[2] != (code *)0x0) {
                  (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
                }
                return 2;
              }
              memcpy(pvVar16,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar16;
              uVar14 = *(uint *)(param_1 + 6);
            }
            *(undefined1 *)((long)pvVar16 + (ulong)uVar14) = 0;
            uVar29 = uVar29 + 1;
            uVar14 = *(int *)(param_1 + 6) + 1;
            *(uint *)(param_1 + 6) = uVar14;
            *(uint *)((long)param_1 + 0x2c) = uVar14;
          } while (uVar29 != uVar12);
        }
        uVar12 = puVar26[1];
      }
      uVar29 = (int)uVar22 + 1;
      uVar22 = (ulong)uVar29;
    } while (uVar29 < uVar12);
  }
LAB_0054d540:
  uVar22 = FUN_005447a0(param_1,*(undefined8 *)(param_2 + 0x50));
  return uVar22;
}

