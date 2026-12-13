// 功能：功能未能确认；检查 uVar23 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042ce80
// address: 0x42ce80
// body: available
// range: 0x42ce80-0x42e4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_0042ce80(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  char *pcVar20;
  undefined8 uVar21;
  long lVar22;
  uint uVar23;
  long *plVar24;
  long *plVar25;
  undefined8 uVar26;
  
  bVar6 = false;
  lVar16 = *(long *)(param_2 + 0x30);
  if ((*(byte *)(lVar16 + 0x138) & 0x1f) == 4) {
    lVar16 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar16 + 0x10),
                          *(undefined8 *)(lVar16 + 0x18));
    bVar6 = lVar16 != 0;
    lVar16 = *(long *)(param_2 + 0x30);
  }
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar16 + 0x20);
  *(undefined8 *)(lVar16 + 0x70) = **(undefined8 **)(param_2 + 0x18);
  lVar16 = *(long *)(param_2 + 0x30);
  piVar17 = *(int **)(lVar16 + 0x20);
  bVar3 = *(byte *)(piVar17 + 1);
  uVar23 = *(uint *)(lVar16 + 100) >> 0xf & 0x1fff;
  if ((*(long *)(lVar16 + 0x70) == 0) ||
     (piVar13 = *(int **)(*(long *)(lVar16 + 0x70) + 8), *piVar13 != 0xc)) {
    uVar21 = 0;
    uVar19 = 0xffffffffffffffff;
  }
  else {
    uVar19 = (ulong)(uint)piVar13[4];
    uVar21 = *(undefined8 *)(piVar13 + 2);
  }
  iVar9 = *piVar17;
  if ((iVar9 == 0x5f) || (iVar9 == 0xc)) {
    piVar13 = piVar17;
    do {
      do {
        piVar13 = *(int **)(piVar13 + 2);
        iVar9 = *piVar13;
      } while (iVar9 == 0x5f);
    } while (iVar9 == 0xc);
  }
  if (iVar9 == 0x2d) {
    if ((((uVar23 + 0x1e00 & 0x1dff) == 0) || (uVar23 == 0x800)) && (*(int *)param_1[4] != 2)) {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "Local storage blocks can be declared only in fragment shaders (block \'%s\').\n"
                   ,lVar16);
      return 0;
    }
    iVar9 = FUN_00425e80(param_1,piVar17,param_2);
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = FUN_00513ea0(param_1 + 0x43,*(undefined8 *)(param_2 + 0x30));
    if (iVar9 == 0) {
      return 0;
    }
  }
  bVar7 = FUN_00427b00(*(undefined8 *)(param_2 + 8));
  if ((bVar7 < (uVar23 != 0x1000)) && ((bVar3 & 0x3e) != 0)) {
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "Memory access qualifiers are allowed only for image variables and buffer variables.\n"
                );
    return 0;
  }
  iVar9 = FUN_0042cbe0(param_1,param_2 + 8,uVar19,uVar21,*(undefined4 *)(param_2 + 0x20));
  if (iVar9 == 0) {
    return 0;
  }
  *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x20) = *(undefined8 *)(param_2 + 8);
  if (**(int **)(param_2 + 8) == 0x5e) {
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "Cannot declare a variable of type void\n");
    return 0;
  }
  piVar17 = &DAT_011ba360;
  uVar21 = *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10);
  iVar9 = **(int **)(*(long *)(param_2 + 0x30) + 0x20);
  do {
    while ((iVar9 == *piVar17 &&
           (lVar16 = *(long *)(param_1[5] + 0x38) + (ulong)(uint)piVar17[1] * 0x20,
           *(int *)(lVar16 + 0x18) == 3))) {
      uVar1 = *(undefined4 *)(lVar16 + 0x14);
      uVar26 = param_1[6];
      piVar17 = piVar17 + 2;
      uVar14 = FUN_003f9620(iVar9);
      FUN_003fe7c0(uVar26,"Extension \'%s\' used, variable \'%s\' with type \'%s\' referred\n",uVar1
                   ,uVar21,uVar14,*(undefined4 *)(param_2 + 0x20));
      if (piVar17 == (int *)&UNK_011ba478) goto LAB_0042d024;
    }
    piVar17 = piVar17 + 2;
  } while (piVar17 != (int *)&UNK_011ba478);
LAB_0042d024:
  iVar9 = thunk_FUN_003f9388(*(undefined8 *)(param_2 + 8));
  piVar17 = *(int **)(param_2 + 8);
  if (piVar17 == (int *)0x0) {
    bVar5 = false;
    bVar3 = 0;
  }
  else {
    bVar5 = false;
    piVar13 = piVar17;
    do {
      iVar12 = *piVar13;
      if (iVar12 == 0xc) {
        bVar3 = 1;
        if (!bVar5) goto LAB_0042d064;
        goto LAB_0042d2b8;
      }
      piVar13 = *(int **)(piVar13 + 2);
      if (iVar12 == 10) {
        bVar5 = true;
      }
    } while (piVar13 != (int *)0x0);
    bVar3 = 0;
    if (bVar5) {
LAB_0042d2b8:
      cVar8 = FUN_00427240(piVar17,0x30);
      if (cVar8 != '\0') {
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                     "Cannot declare a variable of type atomic_uint inside structure\n");
        return 0;
      }
    }
  }
LAB_0042d064:
  if (uVar23 == 0x20) {
    if (!bVar6) {
      cVar8 = FUN_00428840(param_1,param_2);
      if (cVar8 == '\0') {
        return 0;
      }
      piVar17 = *(int **)(param_2 + 8);
    }
    for (; (iVar9 = *piVar17, iVar9 == 0x5f || (iVar9 == 0xc)); piVar17 = *(int **)(piVar17 + 2)) {
    }
joined_r0x0042d76c:
    if (iVar9 != 0x2d) goto LAB_0042d124;
    iVar9 = FUN_00513ea0(param_1 + 0x53,param_2);
joined_r0x0042d77c:
    if (iVar9 == 0) {
      FUN_00512fa0(param_1[2]);
      return 0;
    }
LAB_0042d124:
    lVar16 = *(long *)(param_2 + 0x30);
  }
  else {
    if (0x20 < uVar23) {
      if (uVar23 == 0x200) {
LAB_0042d7d4:
        cVar8 = FUN_00426380(param_1,param_2);
        if (cVar8 == '\0') {
          return 0;
        }
        piVar17 = *(int **)(param_2 + 8);
        iVar9 = *piVar17;
        if (iVar9 != 0x5f) goto LAB_0042d808;
        do {
          do {
            piVar17 = *(int **)(piVar17 + 2);
            iVar9 = *piVar17;
          } while (iVar9 == 0x5f);
LAB_0042d808:
        } while (iVar9 == 0xc);
        goto joined_r0x0042d76c;
      }
      if (uVar23 < 0x201) {
        if (uVar23 != 0x40) {
          if (uVar23 != 0x100) goto LAB_0042d094;
          goto LAB_0042d124;
        }
        cVar8 = FUN_00428840(param_1,param_2);
      }
      else {
        if (uVar23 == 0x800) goto LAB_0042d7d4;
        if (uVar23 == 0x1000) goto LAB_0042d544;
        if (uVar23 != 0x400) goto LAB_0042d094;
        cVar8 = FUN_00426380(param_1,param_2);
      }
      if (cVar8 == '\0') {
        return 0;
      }
      goto LAB_0042d124;
    }
    if (uVar23 == 2) {
      if (**(long **)(param_2 + 0x18) != 0) {
        lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                              *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x42,*(undefined4 *)(param_2 + 0x20),
                     "Attribute variable \'%s\' with initializer\n",lVar16);
        return 0;
      }
      if (((bool)(bVar3 | bVar5)) || (iVar9 != 1)) {
        lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                              *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x41,*(undefined4 *)(param_2 + 0x20),
                     "Illegal type for attribute variable \'%s\'\n",lVar16);
        return 0;
      }
      if (*(int *)param_1[4] != 1) {
        FUN_00512fc0(param_1[2],0x3c,*(undefined4 *)(param_2 + 0x20),
                     "Attribute qualifier only allowed in vertex shaders\n");
        return 0;
      }
      goto LAB_0042d124;
    }
    if (uVar23 < 3) {
      if (uVar23 == 0) {
        cVar8 = FUN_00426760(param_1,param_2);
        if (cVar8 != '\0') {
          return 0;
        }
      }
      else {
        if (uVar23 != 1) {
LAB_0042d094:
          if (*(int *)param_1[4] != 4) {
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                  *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Shared variables can be used only in compute shaders (\'%s\').\n",lVar16);
            return 0;
          }
          lVar16 = *(long *)(param_2 + 0x30);
          if ((*(byte *)(lVar16 + 0x138) & 0x1f) != 4) {
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),
                                  *(undefined8 *)(lVar16 + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Shared variables must be global (\'%s\').\n",lVar16);
            return 0;
          }
          if (**(long **)(param_2 + 0x18) != 0) {
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),
                                  *(undefined8 *)(lVar16 + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Shared variable %s can\'t have initializer.\n",lVar16);
            return 0;
          }
          goto LAB_0042d128;
        }
        if (**(long **)(param_2 + 0x18) == 0) {
          lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x30,*(undefined4 *)(param_2 + 0x20),
                       "const variable \'%s\' does not have an initializer\n",lVar16);
          return 0;
        }
        cVar8 = FUN_003f5d00();
        if (cVar8 == '\0') {
          lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x1e,*(undefined4 *)(param_2 + 0x20),
                       "Initializer for const variable \'%s\' must be a constant expression.\n",
                       lVar16);
          return 0;
        }
      }
      goto LAB_0042d124;
    }
    if (uVar23 != 8) {
      if (uVar23 != 0x10) {
        if (uVar23 != 4) goto LAB_0042d094;
        if (**(long **)(param_2 + 0x18) != 0) {
          lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x43,*(undefined4 *)(param_2 + 0x20),
                       "Varying variable \'%s\' with initializer\n",lVar16);
          return 0;
        }
        if (iVar9 != 1) {
          lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
          if (lVar16 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x40,*(undefined4 *)(param_2 + 0x20),
                       "Illegal type for varying variable \'%s\'\n",lVar16);
          return 0;
        }
        goto LAB_0042d124;
      }
      if (!bVar6) {
        iVar9 = *(int *)param_1[4];
        iVar12 = thunk_FUN_003f9388();
        cVar8 = FUN_003ff240(param_1[6],5);
        lVar16 = *(long *)(param_2 + 0x30);
        uVar23 = *(uint *)(lVar16 + 0x68);
        lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18)
                             );
        uVar23 = uVar23 >> 0xf & 3;
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        if ((iVar9 - 5U < 3) && (*(int *)(*(long *)(param_2 + 0x30) + 0xc) == 5)) {
          if (*piVar17 != 0xc) {
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Per-vertex input \'%s\' should be declared as an array.\n");
            return 0;
          }
          if (iVar9 == 6) {
            piVar17 = *(int **)(piVar17 + 2);
          }
        }
        iVar11 = *(int *)param_1[4];
        if ((cVar8 == '\0') && (iVar11 == 4)) {
          FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                       "User-defined input variables are not allowed in compute shaders, found \'%s\' \n"
                      );
          return 0;
        }
        if (iVar12 == 0x2d) {
          if (iVar11 == 1) {
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "Input blocks are forbidden in vertex shaders, found \'%s\' \n");
            return 0;
          }
LAB_0042deb4:
          piVar17 = *(int **)(param_2 + 8);
        }
        else {
          if (**(long **)(param_2 + 0x18) != 0) {
            FUN_00512fc0(param_1[2],0x42,*(undefined4 *)(param_2 + 0x20),
                         "Input variable \'%s\' with initializer\n");
            return 0;
          }
          cVar8 = FUN_00426ec0(iVar11,piVar17,0,0);
          if (cVar8 == '\0') {
            if (iVar9 == 2) {
              FUN_00512fc0(param_1[2],0x40,*(undefined4 *)(param_2 + 0x20),
                           "Illegal type for input variable \'%s\'\n",lVar16);
              return 0;
            }
            FUN_00512fc0(param_1[2],0x41,*(undefined4 *)(param_2 + 0x20),
                         "Illegal type for input variable \'%s\'\n",lVar16);
            return 0;
          }
          if (iVar9 == 1) {
            lVar22 = *(long *)(param_2 + 0x30);
            bVar3 = *(byte *)(lVar22 + 0x6a) & 6;
            if (bVar3 == 2) {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                           "\'centroid in\' qualifier can\'t be used in vertex shaders (variable %s)\n"
                           ,lVar16);
              return 0;
            }
            if ((iVar11 != 6) && (bVar3 == 4)) goto LAB_0042e2c0;
            if (bVar3 == 6) {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                           "\'sample in\' qualifier can\'t be used in vertex shaders (variable %s)\n"
                           ,lVar16);
              return 0;
            }
            if (uVar23 != 0) {
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                           "Interpolation qualifiers can\'t be used for vertex shader input variable \'%s\'\n"
                           ,lVar16);
              return 0;
            }
            bVar6 = false;
            lVar16 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar22 + 0x10),
                                  *(undefined8 *)(lVar22 + 0x18));
            if (lVar16 == 0) {
LAB_0042e1f8:
              iVar9 = FUN_00513ea0(param_1 + 0x4b,param_2);
              if (iVar9 == 0) {
LAB_0042e208:
                FUN_00512fa0(param_1[2]);
                return 0;
              }
              goto LAB_0042e184;
            }
          }
          else {
            if ((iVar11 != 6) && ((*(byte *)(*(long *)(param_2 + 0x30) + 0x6a) & 6) == 4)) {
LAB_0042e2c0:
              FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                           "\'patch in\' only allowed in tessellation evaluation shaders (variable %s)\n."
                           ,lVar16);
              return 0;
            }
            bVar6 = iVar9 == 2;
            if (iVar12 == 2) {
              if (bVar6) {
                if (uVar23 != 2) {
                  FUN_00512fc0(param_1[2],0x48,*(undefined4 *)(param_2 + 0x20),
                               "Integer fragment input variable \'%s\' must be qualified with \'flat\' qualifier.\n"
                               ,lVar16);
                  return 0;
                }
                goto LAB_0042e14c;
              }
LAB_0042e25c:
              lVar16 = FUN_003d4880(*(undefined8 *)param_1[7],
                                    *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                                    *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
              if ((lVar16 == 0) && (iVar9 = FUN_00513ea0(param_1 + 0x4b,param_2), iVar9 == 0))
              goto LAB_0042e208;
            }
            else {
              if (!bVar6) goto LAB_0042e25c;
LAB_0042e14c:
              lVar22 = *(long *)(param_2 + 0x30);
              if ((*(long *)(lVar22 + 0x40) != 0xffff) && (*(uint *)(param_1[6] + 0x10) < 4)) {
                FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                             "Qualifier \'location\' is not allowed on fragment input variable \'%s\'.\n"
                             ,lVar16);
                return 0;
              }
              lVar16 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar22 + 0x10),
                                    *(undefined8 *)(lVar22 + 0x18));
              if (lVar16 == 0) goto LAB_0042e1f8;
LAB_0042e184:
              if (((iVar12 == 10) && (bVar6)) &&
                 (cVar8 = FUN_004282e0(param_1,param_2,
                                       *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x20),uVar23,0),
                 cVar8 == '\0')) {
                return 0;
              }
            }
            if (uVar23 != 0) goto LAB_0042deb4;
          }
          uVar23 = *(uint *)(*(long *)(param_2 + 0x30) + 0x68);
          *(uint *)(*(long *)(param_2 + 0x30) + 0x68) =
               uVar23 & 0xfffe0000 | uVar23 & 0x7fff | 0x8000;
          piVar17 = *(int **)(param_2 + 8);
        }
      }
      for (; (iVar9 = *piVar17, iVar9 == 0x5f || (iVar9 == 0xc)); piVar17 = *(int **)(piVar17 + 2))
      {
      }
      if (iVar9 == 0x2d) {
        iVar9 = FUN_00513ea0(param_1 + 0x4b,param_2);
        goto joined_r0x0042d77c;
      }
      goto LAB_0042d124;
    }
LAB_0042d544:
    if (**(long **)(param_2 + 0x18) != 0) {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x44,*(undefined4 *)(param_2 + 0x20),
                   "Uniform or storage buffer variable \'%s\' with initializer\n",lVar16);
      return 0;
    }
    cVar8 = FUN_00426760(param_1,param_2);
    if (cVar8 != '\0') {
      return 0;
    }
    lVar16 = *(long *)(param_2 + 0x30);
    if (*(long *)(lVar16 + 0x48) != 0xffff) {
      cVar8 = thunk_FUN_003f93a8(*(undefined8 *)(lVar16 + 0x20));
      if (cVar8 == '\0') {
        cVar8 = thunk_FUN_003f9428(*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x20));
        lVar16 = *(long *)(param_2 + 0x30);
        if (cVar8 != '\0') goto LAB_0042dbc8;
        piVar17 = *(int **)(lVar16 + 0x20);
        iVar12 = *piVar17;
        bVar6 = iVar12 == 0xc;
        if (bVar6 || iVar12 == 0x5f) {
          piVar13 = piVar17;
          do {
            do {
              piVar13 = *(int **)(piVar13 + 2);
              iVar12 = *piVar13;
            } while (iVar12 == 0x5f);
          } while (iVar12 == 0xc);
          piVar13 = piVar17;
          if (iVar12 != 0x2d) {
            do {
              do {
                piVar13 = *(int **)(piVar13 + 2);
                iVar12 = *piVar13;
              } while (iVar12 == 0x5f);
            } while (iVar12 == 0xc);
            if (iVar12 != 0x30) goto LAB_0042e314;
          }
          uVar23 = *(uint *)(lVar16 + 0x48);
          goto LAB_0042d60c;
        }
        if (iVar12 != 0x2d) {
          if (iVar12 != 0x30) {
LAB_0042e314:
            lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),
                                  *(undefined8 *)(lVar16 + 0x18));
            if (lVar16 == 0) {
              FUN_00512fa0(param_1[2]);
            }
            FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                         "\'binding\' qualifier can be used only for interface blocks, samplers, atomic_uint and image variables, found for \'%s\'\n"
                         ,lVar16);
            return 0;
          }
          uVar23 = *(uint *)(lVar16 + 0x48);
          goto LAB_0042dd58;
        }
        uVar23 = *(uint *)(lVar16 + 0x48);
LAB_0042d660:
        if (piVar17[0xe] == 1) {
          uVar21 = 0x47;
          pcVar20 = 
          "Binding point for variable \'%s\' (binding = %lld) exceeds the number of uniform buffer bindings (maximum allowed is %d).\n"
          ;
          uVar10 = 0x48;
        }
        else {
          uVar21 = 0x45;
          pcVar20 = 
          "Binding point for variable \'%s\' (binding = %lld) exceeds the number of storage buffer bindings (maximum allowed is %d).\n"
          ;
          uVar10 = 0x46;
        }
      }
      else {
        lVar16 = *(long *)(param_2 + 0x30);
LAB_0042dbc8:
        piVar17 = *(int **)(lVar16 + 0x20);
        uVar23 = *(uint *)(lVar16 + 0x48);
        iVar12 = *piVar17;
        bVar6 = iVar12 == 0xc;
        if (bVar6 || iVar12 == 0x5f) {
LAB_0042d60c:
          piVar13 = piVar17;
          do {
            do {
              piVar13 = *(int **)(piVar13 + 2);
              iVar12 = *piVar13;
            } while (iVar12 == 0x5f);
          } while (iVar12 == 0xc);
          if ((iVar12 != 0x30) && (bVar6)) {
LAB_0042dbfc:
            bVar6 = true;
            uVar23 = uVar23 + piVar17[4] + -1;
          }
          piVar13 = piVar17;
          do {
            do {
              piVar13 = *(int **)(piVar13 + 2);
              iVar12 = *piVar13;
            } while (iVar12 == 0x5f);
          } while (iVar12 == 0xc);
LAB_0042d650:
          if (iVar12 == 0x2d) {
            if (bVar6) {
              piVar17 = *(int **)(piVar17 + 2);
            }
            goto LAB_0042d660;
          }
        }
        else if (iVar12 != 0x30) {
          if (bVar6) goto LAB_0042dbfc;
          goto LAB_0042d650;
        }
LAB_0042dd58:
        cVar8 = thunk_FUN_003f93a8();
        if (cVar8 == '\0') {
          cVar8 = thunk_FUN_003f9428(*(undefined8 *)(lVar16 + 0x20));
          if (cVar8 == '\0') {
            uVar21 = 7;
            pcVar20 = 
            "Binding point for variable \'%s\' (binding = %lld) exceeds the number of atomic counter bindings (maximum allowed is %d).\n"
            ;
            uVar10 = 8;
          }
          else {
            uVar21 = 7;
            pcVar20 = 
            "Binding point for variable \'%s\' (binding = %lld) exceeds the number of image units (maximum allowed is %d).\n"
            ;
            uVar10 = 8;
          }
        }
        else {
          uVar21 = 0x5f;
          pcVar20 = 
          "Binding point for variable \'%s\' (binding = %lld) exceeds the number of texture image units (maximum allowed is %d).\n"
          ;
          uVar10 = 0x60;
        }
      }
      if (uVar10 <= uVar23) {
        lVar22 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18)
                             );
        if (lVar22 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0x4b,*(undefined4 *)(param_2 + 0x20),pcVar20,lVar22,
                     *(undefined8 *)(lVar16 + 0x48),uVar21);
        return 0;
      }
      lVar16 = *(long *)(param_2 + 0x30);
    }
    if (iVar9 == 0x30) {
      lVar22 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18));
      if (lVar22 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      lVar18 = *(long *)(lVar16 + 0x48);
      if (lVar18 == 0xffff) {
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                     "\'binding\' qualifier has to be specified for atomic_uint variable (\'%s\')\n"
                     ,lVar22);
        return 0;
      }
      uVar23 = *(uint *)(lVar16 + 0x50);
      if (uVar23 == 0xffff) {
        uVar23 = *(int *)(param_1 + lVar18 + 0x26) + 4;
        *(uint *)(lVar16 + 0x50) = uVar23;
      }
      if ((uVar23 & 3) != 0) {
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                     "\'offset\' qualifier (%u) has to be a multiple of 4, found in variable \'%s\'\n"
                     ,uVar23,lVar22);
        return 0;
      }
      piVar17 = *(int **)(lVar16 + 0x20);
      if (*piVar17 == 0x30) {
        iVar9 = 1;
        uVar10 = 1;
      }
      else {
        uVar10 = 1;
        do {
          piVar13 = piVar17 + 4;
          piVar17 = *(int **)(piVar17 + 2);
          uVar10 = uVar10 * *piVar13;
        } while (*piVar17 != 0x30);
        iVar9 = (1 << (ulong)(uVar10 & 0x1f)) + -1;
      }
      uVar4 = iVar9 << (ulong)(uVar23 >> 2 & 0x1f);
      uVar2 = *(uint *)((long)param_1 + lVar18 * 8 + 0x134);
      uVar15 = uVar4 & uVar2;
      if (uVar15 != 0) {
        uVar15 = uVar15 >> 1;
        iVar9 = 0;
        if (uVar15 != 0) {
          iVar9 = 0;
          do {
            uVar15 = uVar15 >> 1;
            iVar9 = iVar9 + 1;
          } while (uVar15 != 0);
          iVar9 = iVar9 * 4;
        }
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                     "\'offset\' qualifier (%u) has to be unique for a given binding (%ld), found in variable \'%s\'\n"
                     ,iVar9,lVar18,lVar22);
        return 0;
      }
      if (8 < uVar10 + (uVar23 >> 2)) {
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                     "\'offset\' qualifier has to be less than the maximum allowed buffer size (%d) for a given binding (%ld), found in variable \'%s\'\n"
                     ,0x20,lVar18,lVar22);
        return 0;
      }
      uVar23 = uVar4 >> 1;
      *(uint *)((long)param_1 + lVar18 * 8 + 0x134) = uVar4 | uVar2;
      iVar9 = 0;
      if (uVar23 != 0) {
        iVar9 = 0;
        do {
          uVar23 = uVar23 >> 1;
          iVar9 = iVar9 + 1;
        } while (uVar23 != 0);
        iVar9 = iVar9 * 4;
      }
      *(int *)(param_1 + *(long *)(lVar16 + 0x48) + 0x26) = iVar9;
      lVar16 = *(long *)(param_2 + 0x30);
      if (*(long *)(lVar16 + 0x40) != 0xffff) {
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                     "\'location\' qualifier is not allowed for atomic counters.\n");
        return 0;
      }
    }
    else if (iVar9 == 0x60) {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      lVar22 = FUN_00425b20(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x20));
      if (lVar22 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x20),
                   "Uniform or storage buffer variable \'%s\' of type \'%s\'\n",lVar16,lVar22);
      return 0;
    }
  }
LAB_0042d128:
  if ((*(uint *)(lVar16 + 100) & 0xfff8000) != 0x40000) {
    cVar8 = FUN_00427e00(*(undefined8 *)(param_2 + 8),0);
    if (cVar8 != '\0') {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],3,*(undefined4 *)(param_2 + 0x20),
                   "Sampler variable \'%s\' declared without uniform qualifier\n",lVar16);
      return 0;
    }
    cVar8 = FUN_00427b00(*(undefined8 *)(param_2 + 8));
    if (cVar8 != '\0') {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],3,*(undefined4 *)(param_2 + 0x20),
                   "Image variable \'%s\' declared without uniform qualifier\n",lVar16);
      return 0;
    }
    lVar16 = *(long *)(param_2 + 0x30);
    if ((*(uint *)(lVar16 + 100) & 0xfff8000) != 0x40000) {
      piVar17 = *(int **)(param_2 + 8);
      iVar9 = *piVar17;
      if (iVar9 != 0x5f) goto LAB_0042d190;
      do {
        do {
          piVar17 = *(int **)(piVar17 + 2);
          iVar9 = *piVar17;
        } while (iVar9 == 0x5f);
LAB_0042d190:
      } while (iVar9 == 0xc);
      if (iVar9 == 0x30) {
        lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18)
                             );
        if (lVar16 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],3,*(undefined4 *)(param_2 + 0x20),
                     "atomic_uint variable \'%s\' declared without uniform qualifier\n",lVar16);
        return 0;
      }
    }
  }
  if (*(int *)(param_1[6] + 0x10) == 1) {
    if ((((*(byte *)(lVar16 + 0x6c) & 1) != 0) &&
        (iVar9 = *(int *)(lVar16 + 0xc), iVar9 != 0x14 && iVar9 != 0x19)) && (1 < iVar9 - 0x11U))
    goto LAB_0042d4b0;
  }
  else if ((((*(byte *)(lVar16 + 0x6c) & 1) != 0) &&
           (uVar23 = *(uint *)(lVar16 + 0xc), (uVar23 & 0xfffffff7) != 0x11 && uVar23 != 0x14)) &&
          ((uVar23 - 6 & 0xfffffffd) != 0)) {
LAB_0042d4b0:
    FUN_00512fc0(param_1[2],0x33,*(undefined4 *)(param_2 + 0x20),
                 "Variables of this kind cannot be declared invariant\n");
    return 0;
  }
  lVar22 = **(long **)(param_2 + 0x18);
  if (lVar22 != 0) {
    if (*(int *)(lVar16 + 0xc) == 0x19) {
      lVar16 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18));
      if (lVar16 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x20),
                   "Built-in variable \'%s\' can\'t have initializer\n",lVar16);
      return 0;
    }
    if ((*(ulong *)(lVar16 + 0x68) & 0x180000000) != 0) {
      *(undefined1 *)(param_1[7] + 0x41) = 1;
    }
    cVar8 = FUN_003f8820(*(undefined8 *)(param_2 + 8),*(undefined8 *)(lVar22 + 8),1);
    if (cVar8 == '\0') {
      lVar16 = FUN_00425b20(*param_1,*(undefined8 *)(lVar22 + 8));
      lVar22 = FUN_00425b20(*param_1,*(undefined8 *)(param_2 + 8));
      if ((lVar22 == 0) || (lVar16 == 0)) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0x12,*(undefined4 *)(param_2 + 0x20),
                   "Type mismatch, cannot convert from \'%s\' to \'%s\'\n",lVar16,lVar22);
      return 0;
    }
    if (*(int *)(param_1[6] + 0x10) == 1) {
      piVar13 = *(int **)(lVar22 + 8);
      piVar17 = piVar13;
LAB_0042d7a8:
      if (*piVar17 != 0x5f) {
        if (*(int **)(piVar17 + 2) != (int *)0x0) goto code_r0x0042d7a4;
        if (*piVar17 == 10) {
          for (plVar25 = *(long **)(piVar17 + 8); plVar25 != (long *)0x0; plVar25 = (long *)*plVar25
              ) {
            piVar17 = (int *)plVar25[1];
            while( true ) {
              if (*piVar17 == 0x5f) goto LAB_0042d7b4;
              if (*(int **)(piVar17 + 2) == (int *)0x0) break;
              piVar17 = *(int **)(piVar17 + 2);
            }
            if (*piVar17 == 10) {
              for (plVar24 = *(long **)(piVar17 + 8); plVar24 != (long *)0x0;
                  plVar24 = (long *)*plVar24) {
                cVar8 = FUN_00427240(plVar24[1],0x5f);
                if (cVar8 != '\0') goto LAB_0042d7b4;
              }
            }
          }
        }
        cVar8 = FUN_00427240(piVar13,0xc);
        if (cVar8 == '\0') {
          uVar23 = (uint)*(byte *)(lVar16 + 0x138);
          if ((uVar23 & 0x1f) != 4) goto LAB_0042d24c;
          cVar8 = FUN_004268c0(lVar22);
          *(byte *)(lVar16 + 0x139) = *(byte *)(lVar16 + 0x139) & 0x7f | cVar8 << 7;
          goto LAB_0042d428;
        }
      }
LAB_0042d7b4:
      FUN_00512fc0(param_1[2],0x2c,*(undefined4 *)(param_2 + 0x20),
                   "Cannot assign to arrays or structs with arrays\n");
      return 0;
    }
    uVar23 = (uint)*(byte *)(lVar16 + 0x138);
    if ((*(byte *)(lVar16 + 0x138) & 0x1f) != 4) goto LAB_0042d24c;
    cVar8 = FUN_003f5d00(lVar22);
    *(byte *)(lVar16 + 0x139) = *(byte *)(lVar16 + 0x139) & 0x7f | cVar8 << 7;
LAB_0042d428:
    if (-1 < *(char *)(lVar16 + 0x139)) {
      cVar8 = FUN_003ff240(param_1[6],0x15);
      if (cVar8 == '\0') {
        FUN_00512fc0(param_1[2],0x1d,*(undefined4 *)(param_2 + 0x20),
                     "Global variable initializer must be a constant expression\n");
        return 0;
      }
      FUN_003fe7c0(param_1[6],"Extension \'%s\' used, non-constant global variable initializer\n",
                   0x15,0,0,*(undefined4 *)(param_2 + 0x20));
      uVar23 = (uint)*(byte *)(lVar16 + 0x138);
      goto LAB_0042d24c;
    }
  }
  uVar23 = (uint)*(byte *)(lVar16 + 0x138);
LAB_0042d24c:
  if ((uVar23 >> 5 & 1) != 0) {
    piVar17 = *(int **)(lVar16 + 0x20);
    iVar9 = *piVar17;
    if (iVar9 != 0x5f) goto LAB_0042d270;
    do {
      do {
        piVar17 = *(int **)(piVar17 + 2);
        iVar9 = *piVar17;
      } while (iVar9 == 0x5f);
LAB_0042d270:
    } while (iVar9 == 0xc);
    if (iVar9 == 0x2d) {
      return param_2;
    }
    lVar22 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar16 + 0x10),
                          *(undefined8 *)(lVar16 + 0x18));
    if (lVar22 != 0) {
      return param_2;
    }
    if ((*(byte *)(lVar16 + 0x138) >> 5 & 1) == 0) {
      iVar9 = *(int *)(lVar16 + 0xc);
    }
    else {
      iVar9 = *(int *)(lVar16 + 0xc);
      if (iVar9 == 0x10) {
        iVar9 = FUN_003f77e0(*(undefined8 *)(param_2 + 8));
        *(int *)(param_1 + 0x42) = *(int *)(param_1 + 0x42) + iVar9;
        return param_2;
      }
      if (iVar9 - 0x11U < 2) {
        iVar9 = FUN_003f77e0(*(undefined8 *)(param_2 + 8));
        *(int *)((long)param_1 + 0x20c) = *(int *)((long)param_1 + 0x20c) + iVar9;
        return param_2;
      }
    }
    if (iVar9 == 4) {
      iVar12 = 0;
      iVar9 = FUN_003f78a0(*(undefined8 *)(param_2 + 8),0);
      if (3 < *(uint *)(param_1[6] + 0x10)) {
        iVar12 = FUN_003f80a0(*(undefined8 *)(param_2 + 8));
      }
      iVar11 = FUN_003f77e0(*(undefined8 *)(param_2 + 8));
      *(int *)(param_1 + 0x41) = *(int *)(param_1 + 0x41) + ((iVar11 - iVar9) - iVar12);
      return param_2;
    }
  }
  return param_2;
code_r0x0042d7a4:
  piVar17 = *(int **)(piVar17 + 2);
  goto LAB_0042d7a8;
}

