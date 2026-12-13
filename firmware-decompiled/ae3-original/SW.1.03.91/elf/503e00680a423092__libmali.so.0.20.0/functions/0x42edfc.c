// 功能：功能未能确认；函数体调用了 FUN_003d5240、FUN_003d5260。
// rea decompile_all
// name: FUN_0042edfc
// address: 0x42edfc
// body: available
// range: 0x42edfc-0x42edff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0042edfc(undefined8 *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  long *plVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  ushort *puVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  undefined8 uVar21;
  int iVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  int iVar26;
  long *plVar27;
  uint uVar28;
  undefined1 auStack_68 [8];
  undefined *apuStack_60 [12];
  
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  if ((*param_2 & 0x1ff) == 0x80) {
    param_1[0x5c] = *(undefined8 *)(param_2 + 0x18);
    iVar12 = *(int *)param_1[4];
    if (iVar12 == 4) goto LAB_0042f5b4;
LAB_0042ee44:
    if (iVar12 - 5U < 3) {
      ppuVar5 = apuStack_60 + 4;
      FUN_003d5240(ppuVar5,param_1[0x5c] + 8);
LAB_0042ee88:
      lVar13 = FUN_003d5260(ppuVar5,apuStack_60);
      if (lVar13 != 0) {
        do {
          puVar8 = apuStack_60[0];
          uVar28 = *(uint *)param_1[4];
          if (uVar28 == 5) {
            uVar20 = 0x30;
          }
          else if ((uVar28 < 5) || (7 < uVar28)) {
            uVar20 = 0;
          }
          else {
            uVar20 = 0x10;
          }
          piVar14 = *(int **)(apuStack_60[0] + 0x20);
          if (((piVar14 == (int *)0x0) ||
              (((iVar12 = *piVar14, iVar12 != 0xc && (iVar12 != 0x5f)) ||
               ((apuStack_60[0][0x6a] & 6) == 4)))) ||
             (((uVar20 & *(uint *)(apuStack_60[0] + 100) >> 0xf & 0x1fff) == 0 || (iVar12 != 0x5f)))
             ) goto LAB_0042ee88;
          if (uVar28 == 7) {
            uVar15 = 0x1d;
            lVar13 = *(long *)(piVar14 + 4);
            iVar12 = *(int *)(param_1[7] + 0x2c);
            if (lVar13 == 0) goto LAB_0042f314;
          }
          else {
            lVar13 = *(long *)(piVar14 + 4);
            iVar12 = 0x20;
            if (lVar13 == 0) {
              uVar15 = 0x25;
LAB_0042f314:
              lVar13 = FUN_003f50c0(*param_1,1);
              if (lVar13 != 0) {
                lVar18 = FUN_003f7480(param_1[3],2,1);
                *(long *)(lVar13 + 8) = lVar18;
                if (lVar18 != 0) {
                  iVar11 = FUN_00513ca0(*(undefined8 *)(puVar8 + 0x10),
                                        *(undefined8 *)(puVar8 + 0x18),&DAT_0108f9d0,3);
                  if (iVar11 != 0) {
                    FUN_003fe7c0(param_1[6],"Extension \'%s\' used, unsized array declared\n",uVar15
                                 ,0,0,*(undefined4 *)(puVar8 + 0x80));
                  }
                  if ((*(uint *)(puVar8 + 100) >> 0x13 & 1) == 0) {
                    puVar17 = *(undefined8 **)(lVar13 + 0x38);
                    uVar15 = FUN_0041eda0(*(undefined4 *)(param_1[7] + 0x28));
                    *puVar17 = uVar15;
                  }
                  else {
                    puVar17 = *(undefined8 **)(lVar13 + 0x38);
                    uVar15 = FUN_0041eda0(iVar12);
                    *puVar17 = uVar15;
                  }
                  lVar18 = FUN_003f7640(*param_1,*(undefined8 *)(puVar8 + 0x20));
                  if (lVar18 != 0) {
                    *(long *)(lVar18 + 0x10) = lVar13;
                    *(long *)(puVar8 + 0x20) = lVar18;
                    iVar12 = FUN_0042cbe0(param_1,puVar8 + 0x20,0xffffffffffffffff,0,0);
                    if (iVar12 == 0) {
                      return (ushort *)0x0;
                    }
                    goto LAB_0042ee88;
                  }
                }
              }
              FUN_00512fa0(param_1[2]);
              return (ushort *)0x0;
            }
          }
          iVar11 = FUN_0042cbe0(param_1,apuStack_60[0] + 0x20,0xffffffffffffffff,0,0);
          if (iVar11 == 0) {
            return (ushort *)0x0;
          }
          if (*(int *)param_1[4] - 6U < 2) {
            if (iVar12 != *(int *)(*(long *)(puVar8 + 0x20) + 0x10)) {
LAB_0042f3ec:
              uVar7 = *(undefined4 *)(lVar13 + 0x20);
              uVar23 = param_1[2];
              uVar15 = FUN_00513ce0(param_1[1],*(undefined8 *)(puVar8 + 0x10),
                                    *(undefined8 *)(puVar8 + 0x18));
              FUN_00512fc0(uVar23,0x67,uVar7,
                           "Explicitly declared array size for \'%s\' should be equal to %d.\n",
                           uVar15,iVar12);
            }
            goto LAB_0042ee88;
          }
          if (*(int *)param_1[4] != 5) goto LAB_0042ee88;
          if ((*(uint *)(puVar8 + 100) >> 0x13 & 1) == 0) {
            iVar12 = *(int *)(*(long *)(puVar8 + 0x20) + 0x10);
          }
          else if (iVar12 != *(int *)(*(long *)(puVar8 + 0x20) + 0x10)) goto LAB_0042f3ec;
          iVar11 = *(int *)(param_1[7] + 0x28);
          if ((iVar11 == iVar12) || ((*(uint *)(puVar8 + 100) >> 0x14 & 1) == 0)) goto LAB_0042ee88;
          uVar7 = *(undefined4 *)(lVar13 + 0x20);
          uVar23 = param_1[2];
          uVar15 = FUN_00513ce0(param_1[1],*(undefined8 *)(puVar8 + 0x10),
                                *(undefined8 *)(puVar8 + 0x18));
          FUN_00512fc0(uVar23,0x67,uVar7,
                       "\'vertices\' layout declaration %d has to match explicitly declared array size for \'%s\'.\n"
                       ,iVar11,uVar15);
          lVar13 = FUN_003d5260(ppuVar5,apuStack_60);
          if (lVar13 == 0) break;
        } while( true );
      }
    }
  }
  else {
    iVar12 = *(int *)param_1[4];
    if (iVar12 != 4) goto LAB_0042ee44;
LAB_0042f5b4:
    if (*(uint *)(param_1[6] + 0x10) < 4) {
      uVar6 = *(undefined4 *)(param_2 + 0x10);
      uVar21 = param_1[2];
      uVar15 = FUN_003ff760(iVar12);
      uVar23 = FUN_003ff840(iVar12);
      FUN_00512fc0(uVar21,0xc,uVar6,
                   "Compute shaders are supported starting from language version \'%s %s\'.\n",
                   uVar15,uVar23);
      return (ushort *)0x0;
    }
  }
  puVar16 = (ushort *)FUN_0042c8e0(param_1,param_2,0);
  if (puVar16 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  cVar10 = FUN_003ff240(param_1[6],5);
  if ((cVar10 != '\0') && (*(int *)param_1[4] == 4)) {
    FUN_00426640(param_1,param_2);
  }
  ppuVar5 = apuStack_60 + 4;
  if ((*puVar16 & 0x1ff) == 0x80) {
    thunk_FUN_0053c2a0(ppuVar5,param_1 + 8);
    while (lVar13 = FUN_00513f20(ppuVar5), lVar13 != 0) {
      lVar18 = *(long *)(*(undefined **)(lVar13 + 0x38) + 0x70);
      puVar8 = *(undefined **)(lVar13 + 0x38);
      while (lVar18 == 0) {
        iVar12 = FUN_0053bac0(param_1 + 0x10,puVar8,apuStack_60);
        if (iVar12 != 0) {
          lVar18 = FUN_00513ce0(*(undefined8 *)param_1[2],
                                *(undefined8 *)(*(long *)(lVar13 + 0x38) + 0x10),
                                *(undefined8 *)(*(long *)(lVar13 + 0x38) + 0x18));
          if (lVar18 == 0) {
            FUN_00512fa0(param_1[2]);
            return (ushort *)0x0;
          }
          FUN_00512fc0(param_1[2],0xd,*(undefined4 *)(lVar13 + 0x20),"Function \'%s\' not defined\n"
                      );
          return (ushort *)0x0;
        }
        puVar8 = apuStack_60[0];
        lVar18 = *(long *)(apuStack_60[0] + 0x70);
      }
      *(undefined **)(lVar13 + 0x38) = puVar8;
    }
  }
  thunk_FUN_0053c2a0(ppuVar5,param_1 + 0x43);
  iVar12 = 0;
  iVar11 = 0;
LAB_0042f024:
  lVar13 = FUN_00513f20(ppuVar5);
  iVar26 = iVar11;
  if (lVar13 != 0) {
    while( true ) {
      piVar14 = *(int **)(lVar13 + 0x20);
      uVar28 = *(uint *)(lVar13 + 100) >> 0xf & 0x1fff;
      iVar11 = iVar26;
      if ((*piVar14 == 0xc) && (piVar14 = *(int **)(piVar14 + 2), *piVar14 == 0xc)) {
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(lVar13 + 0x80),
                     "It is not allowed to declare array of arrays of interface blocks.\n");
        goto LAB_0042f024;
      }
      if (((*(byte *)(lVar13 + 0x6b) & 6) == 6) && (piVar14[0xe] != 2)) {
        FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(lVar13 + 0x80),
                     "std430 layout is allowed for storage blocks only.\n");
      }
      if (uVar28 == 8) {
        uVar28 = FUN_00427520(piVar14);
        if (0x4000 < uVar28) {
          lVar18 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar13 + 0x10),
                                *(undefined8 *)(lVar13 + 0x18));
          if (lVar18 == 0) {
            FUN_00512fa0(param_1[2]);
          }
          FUN_00512fc0(param_1[2],0x51,*(undefined4 *)(lVar13 + 0x80),
                       "Too many used members in the uniform block \'%s\'\n",lVar18);
        }
        goto LAB_0042f024;
      }
      if (((uVar28 + 0x1e00 & 0x1dff) != 0) && (uVar28 != 0x800)) goto LAB_0042f024;
      iVar22 = 1;
      if (**(int **)(lVar13 + 0x20) == 0xc) {
        iVar22 = (*(int **)(lVar13 + 0x20))[4];
      }
      if (uVar28 == 0x400) break;
      if (uVar28 == 0x800) {
        if (iVar26 + iVar22 == 1) {
          iVar11 = 1;
          goto LAB_0042f024;
        }
      }
      else {
        iVar12 = iVar12 + iVar22;
        if (iVar12 != 1) {
          FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(lVar13 + 0x80),
                       "It is not allowed to declare more than one local input block.\n");
        }
        iVar11 = iVar26 + iVar22;
        if (iVar26 + iVar22 == 1) goto LAB_0042f024;
      }
      iVar26 = iVar26 + iVar22;
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(lVar13 + 0x80),
                   "It is not allowed to declare more than one local output block.\n");
      lVar13 = FUN_00513f20(ppuVar5);
      if (lVar13 == 0) goto LAB_0042f0f4;
    }
    if (iVar22 + iVar12 != 1) {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(lVar13 + 0x80),
                   "It is not allowed to declare more than one local input block.\n");
    }
    iVar12 = iVar22 + iVar12 + iVar22;
    goto LAB_0042f024;
  }
LAB_0042f0f4:
  lVar13 = 0;
  iVar12 = FUN_00416200(param_1 + 0x32,puVar16,*(undefined1 *)(param_1[7] + 0x41));
  if (iVar12 == 0) {
    return (ushort *)0x0;
  }
  cVar10 = FUN_003ff240(param_1[6],0x22);
  if (cVar10 == '\0') {
    uVar28 = *(uint *)(param_1[6] + 0x10);
  }
  else {
    apuStack_60[0] = PTR_s_gl_in_013b9bd0;
    apuStack_60[1] = (undefined *)DAT_013b9bd8;
    apuStack_60[2] = PTR_s_gl_out_013b9be0;
    apuStack_60[3] = (undefined *)DAT_013b9be8;
    apuStack_60[4] = PTR_s_gl_FragCoord_013b9b90;
    apuStack_60[5] = (undefined *)DAT_013b9b98;
    apuStack_60[6] = PTR_s_gl_FragDepth_013b9ba0;
    apuStack_60[7] = (undefined *)DAT_013b9ba8;
    apuStack_60[8] = PTR_s_gl_Position_013b9bb0;
    apuStack_60[9] = (undefined *)DAT_013b9bb8;
    apuStack_60[10] = PTR_s_gl_PointSize_013b9bc0;
    apuStack_60[0xb] = (undefined *)DAT_013b9bc8;
    do {
      uVar15 = *(undefined8 *)((long)ppuVar5 + lVar13);
      uVar23 = *(undefined8 *)((long)apuStack_60 + lVar13 + 0x28);
      lVar18 = FUN_005140c0(param_1[0x5c],uVar15,uVar23);
      if ((lVar18 != 0) && ((*(byte *)(lVar18 + 0x69) & 0x60) != 0x60)) {
        lVar19 = FUN_00513ce0(*(undefined8 *)param_1[2],uVar15,uVar23);
        if (lVar19 == 0) {
          FUN_00512fa0(param_1[2],0x29);
        }
        else {
          FUN_00512fc0(param_1[2],0x29,*(undefined4 *)(lVar18 + 0x80));
        }
      }
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != 0x40);
    lVar13 = 0;
    do {
      lVar18 = FUN_005140c0(param_1[0x5c],*(undefined8 *)((long)apuStack_60 + lVar13),
                            *(undefined8 *)((long)apuStack_60 + lVar13 + 8));
      if (lVar18 != 0) {
        for (plVar27 = *(long **)(*(long *)(*(long *)(lVar18 + 0x20) + 8) + 0x20);
            plVar27 != (long *)0x0; plVar27 = (long *)*plVar27) {
          if ((*(byte *)((long)plVar27 + 0x59) & 0x60) != 0x60) {
            lVar19 = FUN_00513ce0(*(undefined8 *)param_1[2],plVar27[0xc],plVar27[0xd]);
            if (lVar19 == 0) {
              FUN_00512fa0(param_1[2],0x29);
            }
            else {
              FUN_00512fc0(param_1[2],0x29,*(undefined4 *)(lVar18 + 0x80));
            }
          }
        }
      }
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != 0x20);
    uVar28 = *(uint *)(param_1[6] + 0x10);
  }
  if (1 < uVar28) {
    FUN_0053c2a0(ppuVar5,param_1 + 0x10);
    do {
      iVar12 = FUN_0053c2e0(ppuVar5,apuStack_60,auStack_68);
      if ((iVar12 != 0) || (apuStack_60[0] == (undefined *)0x0)) goto LAB_0042f550;
      puVar17 = (undefined8 *)
                FUN_005140c0(param_1[0x5c],*(undefined8 *)(apuStack_60[0] + 0x10),
                             *(undefined8 *)(apuStack_60[0] + 0x18));
      if (puVar17 == (undefined8 *)0x0) {
        return (ushort *)0x0;
      }
      plVar27 = (long *)*puVar17;
      if (plVar27 != (long *)0x0) {
        plVar25 = (long *)puVar17[0x11];
        plVar24 = (long *)plVar27[0x11];
        bVar9 = plVar25 != (long *)0x0;
        if (plVar24 == (long *)0x0) goto LAB_0042f21c;
LAB_0042f19c:
        if (bVar9) {
          bVar9 = true;
          while( true ) {
            cVar10 = FUN_003f8820(plVar25[1],plVar24[1],1);
            plVar3 = plVar25 + 1;
            plVar4 = plVar24 + 1;
            puVar1 = (ushort *)((long)plVar24 + 0x5a);
            puVar2 = (ushort *)((long)plVar25 + 0x5a);
            plVar25 = (long *)*plVar25;
            plVar24 = (long *)*plVar24;
            if (((*puVar1 ^ *puVar2) & 0x180) != 0) {
              bVar9 = false;
            }
            if (*(char *)(*plVar3 + 4) != *(char *)(*plVar4 + 4)) {
              bVar9 = false;
            }
            if (plVar24 == (long *)0x0) break;
            if ((plVar25 == (long *)0x0) || (cVar10 == '\0')) goto LAB_0042f200;
          }
          if (((plVar25 == (long *)0x0) && (bVar9)) && (cVar10 != '\0')) goto LAB_0042f504;
        }
LAB_0042f200:
        plVar27 = (long *)*plVar27;
        if (plVar27 != (long *)0x0) {
          do {
            plVar25 = (long *)puVar17[0x11];
            plVar24 = (long *)plVar27[0x11];
            bVar9 = plVar25 != (long *)0x0;
            if (plVar24 != (long *)0x0) goto LAB_0042f19c;
LAB_0042f21c:
            if (bVar9) {
              plVar27 = (long *)*plVar27;
            }
            else {
LAB_0042f504:
              if (((*(byte *)((long)puVar17 + 0x69) ^ *(byte *)((long)plVar27 + 0x69)) & 0x60) == 0)
              goto LAB_0042f200;
              lVar13 = FUN_00513ce0(*(undefined8 *)param_1[2],puVar17[2],puVar17[3]);
              if (lVar13 == 0) {
                FUN_00512fa0(param_1[2]);
                plVar27 = (long *)*plVar27;
              }
              else {
                FUN_00512fc0(param_1[2],0x28,*(undefined4 *)(puVar17 + 0x10),
                             "Function \'%s\' redeclared with a different precision qualifier on the return type\n"
                            );
                plVar27 = (long *)*plVar27;
              }
            }
            if (plVar27 == (long *)0x0) break;
          } while( true );
        }
      }
    } while( true );
  }
  if (*(uint *)(param_1 + 0x42) < 0x281) goto LAB_0042f468;
  goto LAB_0042f4dc;
LAB_0042f550:
  if (*(uint *)(param_1 + 0x42) < 0x281) goto LAB_0042f468;
  if (1 < *(uint *)(param_1[6] + 0x10)) {
    FUN_00512fc0(param_1[2],0x53,uVar6,"Too many vertex input variables\n");
    goto LAB_0042f468;
  }
LAB_0042f4dc:
  FUN_00512fc0(param_1[2],0x50,uVar6,"Too many attributes\n");
LAB_0042f468:
  if (600 < *(uint *)((long)param_1 + 0x20c)) {
    if (*(uint *)(param_1[6] + 0x10) < 2) {
      FUN_00512fc0(param_1[2],0x52,uVar6,"Too many varyings\n");
    }
    else if (*(int *)param_1[4] == 2) {
      FUN_00512fc0(param_1[2],0x54,uVar6,"Too many fragment input variables\n");
    }
    else {
      FUN_00512fc0(param_1[2],0x54,uVar6,"Too many vertex output variables\n");
    }
  }
  if (*(uint *)(param_1 + 0x41) < 0xa001) {
    return puVar16;
  }
  FUN_00512fc0(param_1[2],0x51,uVar6,"Too many uniforms\n");
  return puVar16;
}

