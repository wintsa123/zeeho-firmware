// 功能：功能未能确认；根据 *param_2 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_00527860
// address: 0x527860
// body: available
// range: 0x527860-0x52983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ushort * FUN_00527860(undefined8 *param_1,ushort *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ushort *puVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 uVar22;
  ushort *puVar23;
  ushort **ppuVar24;
  int iVar25;
  ulong uVar26;
  undefined8 uVar27;
  int *piVar28;
  ulong uVar29;
  long lVar30;
  long *plVar31;
  ulong uVar32;
  undefined8 *puVar33;
  long *plVar34;
  int local_b8;
  long local_b0;
  long local_90;
  long local_88;
  ushort *local_80 [16];
  
LAB_00527894:
  puVar12 = param_2;
  switch(*param_2 & 0x1ff) {
  case 0x21:
    goto switchD_005278b4_caseD_21;
  case 0x22:
    lVar11 = **(long **)(param_2 + 0xc);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    lVar30 = (*(long **)(param_2 + 0xc))[1];
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    break;
  case 0x23:
    if (*(int *)(param_2 + 0x18) - 0x3eU < 10) {
      puVar12 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      if (puVar12 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      lVar11 = (*(undefined8 **)(param_2 + 0xc))[1];
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      lVar30 = FUN_003f5c40(param_2);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      uVar27 = *param_1;
      plVar31 = &local_88;
      plVar34 = &local_90;
      do {
        *plVar34 = (long)puVar12;
        *plVar31 = (long)puVar12;
        switch(*puVar12 & 0x1ff) {
        case 0x21:
          if (*(int *)(puVar12 + 0x18) != 4) goto switchD_00527c9c_caseD_25;
          break;
        case 0x22:
          if (**(int **)(**(long **)(puVar12 + 0xc) + 8) - 0xbU < 2) goto switchD_00527c9c_caseD_25;
          break;
        case 0x25:
        case 0x26:
          goto switchD_00527c9c_caseD_25;
        }
        lVar30 = FUN_003f4640(uVar27,puVar12);
        *plVar31 = lVar30;
        if (lVar30 == 0) {
          return (ushort *)0x0;
        }
        if ((((*puVar12 & 0x1ff) == 0x22) && (*(int *)(puVar12 + 0x18) == 0x31)) &&
           (1 < **(int **)(**(long **)(puVar12 + 0xc) + 8) - 0xbU)) {
          *(undefined4 *)(lVar30 + 0x30) = 0x3c;
        }
        if (*(int *)(puVar12 + 10) == 0) goto switchD_00527c9c_caseD_25;
        puVar12 = (ushort *)**(undefined8 **)(puVar12 + 0xc);
        plVar34 = *(long **)(*plVar34 + 0x18);
        plVar31 = *(long **)(*plVar31 + 0x18);
      } while( true );
    }
  default:
    goto switchD_005278b4_caseD_24;
  case 0x27:
    if (**(int **)(param_2 + 4) == 0xb) {
      puVar12 = (ushort *)FUN_00526f80(param_1,param_2);
    }
    else {
      if (**(int **)(param_2 + 4) != 0xc) goto switchD_005278b4_caseD_24;
      puVar12 = (ushort *)FUN_005270a0(param_1,param_2);
    }
    goto joined_r0x00527cc8;
  case 0x29:
    iVar9 = *(int *)(param_2 + 0x18);
    if (iVar9 != 0x78) {
      if (iVar9 != 0xa6) {
        if (iVar9 == 0xb8) {
          lVar11 = **(long **)(param_2 + 0xc);
          if (lVar11 == 0) {
            return (ushort *)0x0;
          }
          uVar7 = FUN_003f87c0(*(undefined8 *)(lVar11 + 8));
          lVar30 = FUN_003f9280(*(undefined8 *)(lVar11 + 8));
          if (lVar30 == 0) {
            return (ushort *)0x0;
          }
          uVar8 = FUN_003f8780();
          puVar12 = (ushort *)FUN_003f51a0(*param_1,uVar8);
          if (puVar12 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
          lVar13 = 0;
          FUN_003f5c00(puVar12,param_2);
          if (uVar7 != 0) {
            do {
              lVar15 = FUN_003f50c0(*param_1,1);
              if (lVar15 == 0) {
                return (ushort *)0x0;
              }
              puVar33 = *(undefined8 **)(lVar15 + 0x38);
              uVar27 = FUN_0041eda0(lVar13);
              *puVar33 = uVar27;
              lVar21 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
              *(long *)(lVar15 + 8) = lVar21;
              if (lVar21 == 0) {
                return (ushort *)0x0;
              }
              lVar15 = FUN_00527860(param_1,lVar15);
              if (lVar15 == 0) {
                return (ushort *)0x0;
              }
              uVar14 = *param_1;
              uVar27 = FUN_003f9280(*(undefined8 *)(lVar11 + 8));
              puVar23 = (ushort *)FUN_003f5420(uVar14,lVar11,lVar15,uVar27);
              local_80[lVar13] = puVar23;
              if (puVar23 == (ushort *)0x0) {
                return (ushort *)0x0;
              }
              puVar23 = (ushort *)FUN_00527860(param_1,puVar23);
              local_80[lVar13] = puVar23;
              if (puVar23 == (ushort *)0x0) {
                return (ushort *)0x0;
              }
              lVar13 = lVar13 + 1;
            } while ((uint)lVar13 < uVar7);
          }
          for (uVar26 = 0; uVar26 != uVar8; uVar26 = uVar26 + 1) {
            lVar11 = FUN_003f90c0(param_1[3],lVar30,uVar7);
            if (lVar11 == 0) {
              return (ushort *)0x0;
            }
            lVar13 = FUN_003f5040(*param_1,uVar7);
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            FUN_003f5c00(lVar13,param_2);
            *(long *)(lVar13 + 8) = lVar11;
            if (uVar7 != 0) {
              uVar32 = 0;
              do {
                lVar15 = FUN_003f4e60(*param_1,4,local_80[uVar32]);
                if (lVar15 == 0) {
                  return (ushort *)0x0;
                }
                FUN_003f5c00(lVar15,param_2);
                thunk_FUN_004cd4c0(lVar15 + 0x38);
                *(long *)(lVar15 + 8) = lVar11;
                *(char *)(lVar15 + (uVar32 & 0xffffffff) + 0x38) = (char)uVar26;
                *(char *)(lVar13 + uVar32 + 0x38) = (char)uVar32;
                *(long *)(*(long *)(lVar13 + 0x18) + uVar32 * 8) = lVar15;
                uVar32 = uVar32 + 1;
              } while ((uint)uVar32 < uVar7);
            }
            *(long *)(*(long *)(puVar12 + 0xc) + uVar26 * 8) = lVar13;
          }
          goto switchD_005278b4_caseD_24;
        }
        if (iVar9 == 0xb9) {
          if (**(long **)(param_2 + 0xc) == 0) {
            return (ushort *)0x0;
          }
          lVar11 = FUN_003f9280(*(undefined8 *)(**(long **)(param_2 + 0xc) + 8));
          if (lVar11 == 0) {
            return (ushort *)0x0;
          }
          lVar11 = FUN_003f90c0(param_1[3],lVar11,1);
          if (lVar11 == 0) {
            return (ushort *)0x0;
          }
        }
        else {
          if (iVar9 != 0xba) {
            if (iVar9 == 0xb7) {
              lVar11 = **(long **)(param_2 + 0xc);
              if (lVar11 == 0) {
                return (ushort *)0x0;
              }
              iVar9 = FUN_003f8780(*(undefined8 *)(lVar11 + 8));
              lVar30 = *(long *)(*(long *)(param_2 + 0xc) + 8);
              if (lVar30 == 0) {
                return (ushort *)0x0;
              }
              iVar10 = FUN_003f8780(*(undefined8 *)(lVar30 + 8));
              puVar12 = (ushort *)FUN_003f51a0(*param_1,iVar10);
              if (puVar12 == (ushort *)0x0) {
                return (ushort *)0x0;
              }
              FUN_003f5c00(puVar12,param_2);
              if (iVar10 != 0) {
                lVar13 = 0;
                iVar25 = 0;
                if (iVar9 == 0) {
                  do {
                    lVar15 = FUN_003f4e60(*param_1,4,lVar30);
                    if (lVar15 == 0) {
                      return (ushort *)0x0;
                    }
                    FUN_003f5c00(lVar15,lVar11);
                    thunk_FUN_004cd4c0(lVar15 + 0x38);
                    lVar15 = FUN_003f4f00(*param_1,lVar15,0xe,lVar11);
                    if (lVar15 == 0) {
                      return (ushort *)0x0;
                    }
                    iVar25 = iVar25 + 1;
                    FUN_003f5c00(lVar15,lVar11);
                    *(long *)(*(long *)(puVar12 + 0xc) + lVar13) = lVar15;
                    lVar13 = lVar13 + 8;
                  } while (iVar25 != iVar10);
                }
                else {
                  do {
                    lVar15 = FUN_003f4e60(*param_1,4,lVar30);
                    if (lVar15 == 0) {
                      return (ushort *)0x0;
                    }
                    FUN_003f5c00(lVar15,lVar11);
                    thunk_FUN_004cd4c0((void *)(lVar15 + 0x38));
                    memset((void *)(lVar15 + 0x38),(int)(char)iVar25,(ulong)(iVar9 - 1) + 1);
                    lVar15 = FUN_003f4f00(*param_1,lVar15,0xe,lVar11);
                    if (lVar15 == 0) {
                      return (ushort *)0x0;
                    }
                    iVar25 = iVar25 + 1;
                    FUN_003f5c00(lVar15,lVar11);
                    *(long *)(*(long *)(puVar12 + 0xc) + lVar13) = lVar15;
                    lVar13 = lVar13 + 8;
                  } while (iVar25 != iVar10);
                }
              }
            }
            else if (iVar9 == 0xbe) {
              uVar27 = **(undefined8 **)(param_2 + 0xc);
              lVar11 = FUN_003f52e0(*param_1,0xbc,uVar27,0,0);
              if (lVar11 == 0) {
                return (ushort *)0x0;
              }
              FUN_003f5c00(lVar11,param_2);
              lVar30 = FUN_003f52e0(*param_1,0xbd,uVar27,0,0);
              if (lVar30 == 0) {
                return (ushort *)0x0;
              }
              FUN_003f5c00(lVar30,param_2);
              lVar11 = FUN_003f52e0(*param_1,0x5f,lVar11,0,0);
              if (lVar11 == 0) {
                return (ushort *)0x0;
              }
              FUN_003f5c00(lVar11,param_2);
              lVar30 = FUN_003f52e0(*param_1,0x5f,lVar30,0,0);
              if (lVar30 == 0) {
                return (ushort *)0x0;
              }
              FUN_003f5c00(lVar30,param_2);
              puVar12 = (ushort *)FUN_003f4f00(*param_1,lVar11,0xc,lVar30);
              if (puVar12 == (ushort *)0x0) {
                return (ushort *)0x0;
              }
              goto LAB_005279bc;
            }
            goto switchD_005278b4_caseD_24;
          }
          lVar11 = *(long *)(param_2 + 4);
        }
        puVar12 = (ushort *)FUN_00529a80(param_1,param_2,iVar9,lVar11);
        goto joined_r0x00527cc8;
      }
      lVar11 = **(long **)(param_2 + 0xc);
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      lVar30 = FUN_003f52e0(*param_1,0xbb,lVar11,0,0);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar30,lVar11);
      if (*(long *)(*(long *)(param_2 + 0xc) + 8) == 0) {
        return (ushort *)0x0;
      }
      lVar13 = FUN_003f4f60(*param_1,*(long *)(*(long *)(param_2 + 0xc) + 8),0x3d,lVar30);
      if (lVar13 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar13,lVar30);
      param_2 = (ushort *)FUN_003f4f00(*param_1,lVar11,0xd,lVar30);
      if (param_2 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(param_2,lVar11);
      puVar12 = (ushort *)FUN_003f4f00(*param_1,lVar13,0x32,param_2);
      if (puVar12 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
LAB_005279bc:
      FUN_003f5c00(puVar12,param_2);
      goto switchD_005278b4_caseD_24;
    }
LAB_00528cfc:
    uVar4 = 0xe;
LAB_005280f0:
    puVar12 = (ushort *)FUN_00529840(param_1,param_2,uVar4);
    goto joined_r0x00527cc8;
  case 0x2e:
    puVar23 = (ushort *)**(undefined8 **)(param_2 + 0xc);
    if (**(int **)(param_2 + 4) - 0xbU < 2) {
      uVar4 = thunk_FUN_003f8808();
      uVar27 = *(undefined8 *)(*(long *)(puVar23 + 4) + 8);
      if ((*puVar23 & 0x1ff) == 0x2a) {
        puVar12 = (ushort *)FUN_003f51a0(*param_1,*(undefined4 *)(puVar23 + 10));
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
        *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(param_2 + 4);
        if (*(int *)(puVar23 + 10) != 0) {
          lVar11 = 0;
          uVar26 = 0;
          lVar30 = **(long **)(puVar23 + 0xc);
          while( true ) {
            if (lVar30 == 0) {
              return (ushort *)0x0;
            }
            lVar13 = FUN_003f8920(param_1[3],*(undefined8 *)(lVar30 + 8),uVar4);
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            lVar30 = FUN_003f54a0(*param_1,0x4a,lVar30,*(undefined8 *)(lVar30 + 8));
            if (lVar30 == 0) {
              return (ushort *)0x0;
            }
            *(long *)(lVar30 + 8) = lVar13;
            lVar30 = FUN_00527860(param_1,lVar30);
            if (lVar30 == 0) {
              return (ushort *)0x0;
            }
            uVar7 = (int)uVar26 + 1;
            uVar26 = (ulong)uVar7;
            *(long *)(*(long *)(puVar12 + 0xc) + lVar11) = lVar30;
            if (*(uint *)(puVar23 + 10) <= uVar7) break;
            lVar11 = uVar26 << 3;
            lVar30 = *(long *)(*(long *)(puVar23 + 0xc) + (ulong)uVar7 * 8);
          }
        }
      }
      else {
        lVar11 = FUN_003f8920(param_1[3],uVar27,uVar4);
        if (lVar11 == 0) {
          return (ushort *)0x0;
        }
        if (**(int **)(param_2 + 4) == 0xc) {
          iVar9 = (*(int **)(param_2 + 4))[4];
        }
        else {
          iVar9 = FUN_003f87c0();
        }
        puVar12 = (ushort *)FUN_003f51a0(*param_1,iVar9);
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
        *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(param_2 + 4);
        if (iVar9 != 0) {
          lVar30 = 0;
          iVar10 = 0;
          do {
            lVar13 = FUN_003f50c0(*param_1,1);
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            puVar33 = *(undefined8 **)(lVar13 + 0x38);
            uVar14 = FUN_0041eda0((long)iVar10);
            *puVar33 = uVar14;
            lVar15 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
            *(long *)(lVar13 + 8) = lVar15;
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            lVar13 = FUN_003f5420(*param_1,puVar23,lVar13,uVar27);
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            lVar13 = FUN_003f54a0(*param_1,0x4a,lVar13,*(undefined8 *)(lVar13 + 8));
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            *(long *)(lVar13 + 8) = lVar11;
            lVar13 = FUN_00527860(param_1,lVar13);
            if (lVar13 == 0) {
              return (ushort *)0x0;
            }
            iVar10 = iVar10 + 1;
            *(long *)(*(long *)(puVar12 + 0xc) + lVar30) = lVar13;
            lVar30 = lVar30 + 8;
          } while (iVar10 != iVar9);
        }
      }
    }
    goto switchD_005278b4_caseD_24;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  switch(uVar4) {
  case 0xc:
  case 0xd:
  case 0xf:
    if ((**(int **)(lVar11 + 8) == 0xb) || (**(int **)(lVar30 + 8) == 0xb)) goto LAB_005280f0;
    break;
  case 0xe:
    piVar28 = *(int **)(lVar11 + 8);
    if (*piVar28 != 0xb) {
      if (*piVar28 == 1) {
        if (*(byte *)(piVar28 + 5) < 2) {
          if (*(byte *)(piVar28 + 5) == 1) {
            bVar2 = **(int **)(lVar30 + 8) == 0xb;
LAB_00528cf8:
            if (bVar2) goto LAB_00528cfc;
          }
        }
        else if (**(int **)(lVar30 + 8) == 0xb) {
          uVar4 = FUN_003f87e0();
          uVar7 = FUN_003f87c0(*(undefined8 *)(lVar30 + 8));
          lVar13 = FUN_003f51a0(*param_1,uVar7);
          if (lVar13 == 0) {
            return (ushort *)0x0;
          }
          FUN_003f5c00(lVar13,param_2);
          for (uVar26 = 0; uVar26 != uVar7; uVar26 = uVar26 + 1) {
            lVar15 = FUN_00526f00(param_1,uVar26 & 0xffffffff);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            lVar15 = FUN_00527860(param_1,lVar15);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            lVar21 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),uVar4);
            if (lVar21 == 0) {
              return (ushort *)0x0;
            }
            lVar15 = FUN_003f5420(*param_1,lVar30,lVar15,lVar21);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            lVar15 = FUN_00527860(param_1,lVar15);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            lVar15 = FUN_003f52e0(*param_1,0x72,lVar15,lVar11,0);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            FUN_003f5c00(lVar15,param_2);
            lVar21 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar13 + 8),1);
            *(long *)(lVar15 + 8) = lVar21;
            if (lVar21 == 0) {
              return (ushort *)0x0;
            }
            lVar15 = FUN_00527860(param_1,lVar15);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            *(long *)(*(long *)(lVar13 + 0x18) + uVar26 * 8) = lVar15;
          }
          puVar12 = (ushort *)FUN_00527860(param_1,lVar13);
          goto joined_r0x00527cc8;
        }
      }
      break;
    }
    iVar9 = **(int **)(lVar30 + 8);
    if (iVar9 == 0xb) {
      memset(local_80,0,0x80);
      iVar9 = FUN_003f87c0(piVar28);
      uVar26 = FUN_003f87c0(*(undefined8 *)(lVar30 + 8));
      uVar7 = FUN_003f87e0(*(undefined8 *)(lVar30 + 8));
      if (iVar9 != 0) {
        uVar32 = 0;
        do {
          lVar13 = FUN_00526f00(param_1,uVar32 & 0xffffffff);
          if (lVar13 == 0) {
            return (ushort *)0x0;
          }
          lVar13 = FUN_00527860(param_1,lVar13);
          if (lVar13 == 0) {
            return (ushort *)0x0;
          }
          uVar14 = *param_1;
          uVar27 = FUN_003f9280(*(undefined8 *)(lVar11 + 8));
          puVar12 = (ushort *)FUN_003f5420(uVar14,lVar11,lVar13,uVar27);
          local_80[uVar32] = puVar12;
          if (puVar12 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
          puVar12 = (ushort *)FUN_00527860(param_1,puVar12);
          local_80[uVar32] = puVar12;
          if (puVar12 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != (ulong)(iVar9 - 1) + 1);
      }
      lVar11 = FUN_003f51a0(*param_1,uVar26 & 0xffffffff);
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar11,param_2);
      for (uVar32 = 0; uVar32 != (uVar26 & 0xffffffff); uVar32 = uVar32 + 1) {
        lVar13 = FUN_00526f00(param_1,uVar32 & 0xffffffff);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        lVar13 = FUN_00527860(param_1,lVar13);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        uVar14 = *param_1;
        uVar27 = FUN_003f9280(*(undefined8 *)(lVar30 + 8));
        lVar13 = FUN_003f5420(uVar14,lVar30,lVar13,uVar27);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = 0;
        for (uVar29 = 0; uVar29 != uVar7; uVar29 = uVar29 + 1) {
          lVar21 = FUN_003f4e60(*param_1,4,lVar13);
          if (lVar21 == 0) {
            return (ushort *)0x0;
          }
          thunk_FUN_004cd640(lVar21 + 0x38,uVar29 & 0xffffffff);
          FUN_003f5c00(lVar21,param_2);
          lVar16 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar13 + 8),1);
          *(long *)(lVar21 + 8) = lVar16;
          if (lVar16 == 0) {
            return (ushort *)0x0;
          }
          lVar21 = FUN_00527860(param_1,lVar21);
          if (lVar21 == 0) {
            return (ushort *)0x0;
          }
          puVar12 = local_80[uVar29];
          lVar21 = FUN_003f4f00(*param_1,puVar12,0xe,lVar21);
          if (lVar21 == 0) {
            return (ushort *)0x0;
          }
          FUN_003f5c00(lVar21,puVar12);
          lVar21 = FUN_00527860(param_1,lVar21);
          if (lVar21 == 0) {
            return (ushort *)0x0;
          }
          if (lVar15 != 0) {
            lVar15 = FUN_003f4f00(*param_1,lVar15,0xc,lVar21);
            if (lVar15 == 0) {
              return (ushort *)0x0;
            }
            FUN_003f5c00(lVar15,lVar21);
            lVar21 = FUN_00527860(param_1,lVar15);
            if (lVar21 == 0) {
              return (ushort *)0x0;
            }
          }
          lVar15 = lVar21;
        }
        *(long *)(*(long *)(lVar11 + 0x18) + uVar32 * 8) = lVar15;
      }
      puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
    }
    else {
      if (iVar9 != 1) break;
      bVar1 = *(byte *)(*(int **)(lVar30 + 8) + 5);
      bVar2 = bVar1 == 1;
      if (bVar1 < 2) goto LAB_00528cf8;
      uVar26 = 0;
      local_80[0] = (ushort *)0x0;
      local_80[1] = (ushort *)0x0;
      local_80[2] = (ushort *)0x0;
      local_80[3] = (ushort *)0x0;
      uVar7 = FUN_003f87c0(piVar28);
      while (uVar26 != uVar7) {
        lVar13 = FUN_003f4e60(*param_1,4,lVar30);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        thunk_FUN_004cd640(lVar13 + 0x38,uVar26 & 0xffffffff);
        FUN_003f5c00(lVar13,param_2);
        lVar15 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar30 + 8),1);
        *(long *)(lVar13 + 8) = lVar15;
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar13 = FUN_00527860(param_1,lVar13);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = FUN_00526f00(param_1,uVar26 & 0xffffffff);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = FUN_00527860(param_1,lVar15);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        uVar14 = *param_1;
        uVar27 = FUN_003f9280(*(undefined8 *)(lVar11 + 8));
        lVar15 = FUN_003f5420(uVar14,lVar11,lVar15,uVar27);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = FUN_00527860(param_1,lVar15);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        puVar12 = (ushort *)FUN_003f4f00(*param_1,lVar15,0xe,lVar13);
        local_80[uVar26] = puVar12;
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(puVar12,param_2);
        puVar12 = (ushort *)FUN_00527860(param_1,puVar12);
        local_80[uVar26] = puVar12;
        uVar26 = uVar26 + 1;
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
      }
      ppuVar24 = local_80;
      puVar12 = local_80[0];
      for (uVar8 = 1; ppuVar24 = ppuVar24 + 1, uVar8 < uVar7; uVar8 = uVar8 + 1) {
        lVar11 = FUN_003f4f00(*param_1,puVar12,0xc,*ppuVar24);
        if (lVar11 == 0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(lVar11,param_2);
        puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
      }
    }
    goto joined_r0x00527cc8;
  case 0x10:
    lVar13 = FUN_003f4f00(*param_1,lVar11,0xf,lVar30);
    if (lVar13 == 0) {
      return (ushort *)0x0;
    }
    FUN_003f5c00(lVar13,param_2);
    lVar13 = FUN_00527860(param_1,lVar13);
    if (lVar13 == 0) {
      return (ushort *)0x0;
    }
    lVar30 = FUN_003f4f00(*param_1,lVar30,0xe,lVar13);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    FUN_003f5c00(lVar30,param_2);
    lVar30 = FUN_00527860(param_1,lVar30);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    lVar11 = FUN_003f4f00(*param_1,lVar11,0xd,lVar30);
    goto joined_r0x00528638;
  default:
    break;
  case 0x27:
    cVar3 = *(char *)(*(long *)(lVar11 + 8) + 0x14);
    lVar11 = FUN_003f4640(*param_1,param_2);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    uVar4 = 0x18;
    goto LAB_00528688;
  case 0x28:
    cVar3 = *(char *)(*(long *)(lVar11 + 8) + 0x14);
    lVar11 = FUN_003f4640(*param_1,param_2);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    uVar4 = 0x24;
LAB_00528688:
    *(undefined4 *)(lVar11 + 0x30) = uVar4;
    lVar30 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),cVar3);
    *(long *)(lVar11 + 8) = lVar30;
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
    if (puVar12 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (cVar3 == '\x01') break;
    lVar11 = FUN_003f52e0(*param_1,0x80,puVar12,0,0);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
LAB_005285a4:
    FUN_003f5c00(lVar11,param_2);
    puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
    goto joined_r0x00527cc8;
  case 0x29:
    cVar3 = *(char *)(*(long *)(lVar11 + 8) + 0x14);
    lVar11 = FUN_003f4640(*param_1,param_2);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    uVar4 = 0x23;
    goto LAB_005285e4;
  case 0x2a:
    cVar3 = *(char *)(*(long *)(lVar11 + 8) + 0x14);
    lVar11 = FUN_003f4640(*param_1,param_2);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    uVar4 = 0x17;
LAB_005285e4:
    *(undefined4 *)(lVar11 + 0x30) = uVar4;
    lVar30 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),cVar3);
    *(long *)(lVar11 + 8) = lVar30;
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
    if (puVar12 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (cVar3 != '\x01') {
      lVar11 = FUN_003f52e0(*param_1,0x81,puVar12,0,0);
joined_r0x00528638:
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      goto LAB_005285a4;
    }
    break;
  case 0x2b:
  case 0x2c:
    iVar9 = FUN_003f87c0(*(undefined8 *)(lVar11 + 8));
    uVar8 = thunk_FUN_003f8808(*(undefined8 *)(lVar11 + 8));
    uVar5 = thunk_FUN_003f8808(*(undefined8 *)(lVar30 + 8));
    uVar7 = uVar5;
    if (uVar5 < uVar8) {
      uVar7 = uVar8;
    }
    lVar13 = FUN_003f8920(param_1[3],*(undefined8 *)(*(long *)(lVar11 + 8) + 8),uVar7);
    if (lVar13 == 0) {
      return (ushort *)0x0;
    }
    if (iVar9 == 0) {
      return (ushort *)0x0;
    }
    local_b8 = 0;
    puVar23 = (ushort *)0x0;
    do {
      lVar15 = FUN_003f50c0(*param_1,1);
      if (lVar15 == 0) {
        return (ushort *)0x0;
      }
      puVar33 = *(undefined8 **)(lVar15 + 0x38);
      uVar27 = FUN_0041eda0((long)local_b8);
      *puVar33 = uVar27;
      lVar21 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
      *(long *)(lVar15 + 8) = lVar21;
      if (lVar21 == 0) {
        return (ushort *)0x0;
      }
      lVar15 = FUN_00527860(param_1,lVar15);
      if (lVar15 == 0) {
        return (ushort *)0x0;
      }
      lVar21 = FUN_003f5420(*param_1,lVar11,lVar15,*(undefined8 *)(*(long *)(lVar11 + 8) + 8));
      if (lVar21 == 0) {
        return (ushort *)0x0;
      }
      local_b0 = FUN_00527860(param_1,lVar21);
      if (local_b0 == 0) {
        return (ushort *)0x0;
      }
      lVar15 = FUN_003f5420(*param_1,lVar30,lVar15,*(undefined8 *)(*(long *)(lVar30 + 8) + 8));
      if (lVar15 == 0) {
        return (ushort *)0x0;
      }
      lVar15 = FUN_00527860(param_1,lVar15);
      if (lVar15 == 0) {
        return (ushort *)0x0;
      }
      if (uVar8 < uVar7) {
        lVar21 = FUN_003f54a0(*param_1,0x4a,local_b0,*(undefined8 *)(local_b0 + 8));
        if (lVar21 == 0) {
          return (ushort *)0x0;
        }
        *(long *)(lVar21 + 8) = lVar13;
        local_b0 = FUN_00527860(param_1,lVar21);
        if (local_b0 == 0) {
          return (ushort *)0x0;
        }
      }
      if (uVar5 < uVar7) {
        lVar15 = FUN_003f54a0(*param_1,0x4a,lVar15,*(undefined8 *)(lVar15 + 8));
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        *(long *)(lVar15 + 8) = lVar13;
        lVar15 = FUN_00527860(param_1,lVar15);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
      }
      lVar21 = FUN_003f4640(*param_1,param_2);
      if (lVar21 == 0) {
        return (ushort *)0x0;
      }
      **(long **)(lVar21 + 0x18) = local_b0;
      *(long *)(*(long *)(lVar21 + 0x18) + 8) = lVar15;
      if (*(int *)(param_2 + 0x18) == 0x2b) {
        uVar4 = FUN_003f67e0(lVar13);
        *(undefined4 *)(lVar21 + 0x30) = uVar4;
      }
      else {
        uVar4 = FUN_003f6840();
        *(undefined4 *)(lVar21 + 0x30) = uVar4;
      }
      uVar6 = thunk_FUN_003f8808(*(undefined8 *)(lVar21 + 8));
      if (uVar6 == uVar7) {
        puVar12 = (ushort *)FUN_00527860(param_1,lVar21);
      }
      else {
        lVar15 = FUN_003f8920(param_1[3],*(undefined8 *)(lVar21 + 8),uVar7);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar16 = FUN_003f54a0(*param_1,0x4a,lVar21,lVar15);
        if (lVar16 == 0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(lVar16,lVar21);
        *(long *)(lVar21 + 8) = lVar15;
        lVar15 = FUN_00527860(param_1,lVar21);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        **(long **)(lVar16 + 0x18) = lVar15;
        puVar12 = (ushort *)FUN_00527860(param_1,lVar16);
      }
      if (puVar12 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      if (puVar23 != (ushort *)0x0) {
        uVar4 = 0x33;
        if (*(int *)(param_2 + 0x18) == 0x2c) {
          uVar4 = 0x34;
        }
        lVar15 = FUN_003f4f00(*param_1,puVar23,uVar4);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(lVar15,param_2);
        puVar12 = (ushort *)FUN_00527860(param_1,lVar15);
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
      }
      local_b8 = local_b8 + 1;
      puVar23 = puVar12;
    } while (local_b8 != iVar9);
    break;
  case 0x2d:
  case 0x2e:
    plVar31 = *(long **)(*(long *)(lVar11 + 8) + 0x20);
    if (plVar31 == (long *)0x0) {
      return (ushort *)0x0;
    }
    puVar23 = (ushort *)0x0;
    do {
      lVar13 = FUN_003f4e60(*param_1,3,lVar11);
      if (lVar13 == 0) {
        return (ushort *)0x0;
      }
      lVar15 = FUN_003f4e60(*param_1,3,lVar30);
      if (lVar15 == 0) {
        return (ushort *)0x0;
      }
      *(long **)(lVar13 + 0x38) = plVar31;
      *(long **)(lVar15 + 0x38) = plVar31;
      FUN_003f5c00(lVar13,param_2);
      FUN_003f5c00(lVar15,param_2);
      *(long *)(lVar13 + 8) = plVar31[1];
      *(long *)(lVar15 + 8) = plVar31[1];
      lVar21 = FUN_003f4640(*param_1,param_2);
      if (lVar21 == 0) {
        return (ushort *)0x0;
      }
      **(long **)(lVar21 + 0x18) = lVar13;
      *(long *)(*(long *)(lVar21 + 0x18) + 8) = lVar15;
      if (*(int *)(param_2 + 0x18) == 0x2d) {
        uVar4 = FUN_003f67e0(plVar31[1]);
        *(undefined4 *)(lVar21 + 0x30) = uVar4;
      }
      else {
        uVar4 = FUN_003f6840();
        *(undefined4 *)(lVar21 + 0x30) = uVar4;
      }
      puVar12 = (ushort *)FUN_00527860(param_1,lVar21);
      if (puVar12 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      iVar9 = thunk_FUN_003f9388(plVar31[1]);
      if (iVar9 != 10) {
        iVar9 = thunk_FUN_003f8808(plVar31[1]);
        iVar10 = thunk_FUN_003f8808(*(undefined8 *)(puVar12 + 4));
        if (iVar9 != iVar10) {
          lVar13 = FUN_003f8920(param_1[3],*(undefined8 *)(puVar12 + 4),iVar9);
          if (lVar13 == 0) {
            return (ushort *)0x0;
          }
          lVar15 = FUN_003f54a0(*param_1,0x4a,puVar12,lVar13);
          if (lVar15 == 0) {
            return (ushort *)0x0;
          }
          FUN_003f5c00(lVar15,puVar12);
          *(long *)(puVar12 + 4) = lVar13;
          puVar12 = (ushort *)FUN_00527860(param_1,lVar15);
          if (puVar12 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
        }
      }
      if (puVar23 != (ushort *)0x0) {
        uVar4 = 0x33;
        if (*(int *)(param_2 + 0x18) == 0x2e) {
          uVar4 = 0x34;
        }
        lVar13 = FUN_003f4f00(*param_1,puVar23,uVar4,puVar12);
        if (lVar13 == 0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(lVar13,param_2);
        puVar12 = (ushort *)FUN_00527860(param_1,lVar13);
        if (puVar12 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
      }
      plVar31 = (long *)*plVar31;
      puVar23 = puVar12;
    } while (plVar31 != (long *)0x0);
    break;
  case 0x2f:
  case 0x30:
    iVar9 = *(int *)(*(long *)(lVar11 + 8) + 0x10);
    iVar10 = thunk_FUN_003f9388(*(long *)(lVar11 + 8));
    if (iVar10 == 10) {
      uVar5 = 2;
      lVar13 = *(long *)(*(long *)(lVar11 + 8) + 8);
      uVar8 = 2;
      uVar7 = 2;
    }
    else {
      uVar8 = thunk_FUN_003f8808();
      uVar5 = thunk_FUN_003f8808(*(undefined8 *)(lVar30 + 8));
      uVar7 = uVar5;
      if (uVar5 < uVar8) {
        uVar7 = uVar8;
      }
      if (uVar7 == 0) {
        uVar7 = 2;
        uVar5 = 2;
        uVar8 = 2;
      }
      lVar13 = FUN_003f8920(param_1[3],*(undefined8 *)(*(long *)(lVar11 + 8) + 8),uVar7);
      if (lVar13 == 0) {
        return (ushort *)0x0;
      }
    }
    lVar15 = FUN_003f7380(param_1[3],3,1,uVar7);
    if (lVar15 == 0) {
      return (ushort *)0x0;
    }
    lVar21 = FUN_003f7380(param_1[3],2,1,uVar7);
    if (lVar21 == 0) {
      return (ushort *)0x0;
    }
    lVar16 = FUN_003f50c0(*param_1,1);
    if (lVar16 == 0) {
      return (ushort *)0x0;
    }
    puVar33 = *(undefined8 **)(lVar16 + 0x38);
    uVar27 = FUN_0041eda0(0);
    *puVar33 = uVar27;
    lVar17 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
    if (lVar17 == 0) {
      *(undefined8 *)(lVar16 + 8) = 0;
      return (ushort *)0x0;
    }
    *(long *)(lVar16 + 8) = lVar21;
    lVar16 = FUN_00527860(param_1,lVar16);
    if (lVar16 == 0) {
      return (ushort *)0x0;
    }
    uVar27 = FUN_00514580(*param_1,PTR_s_Loop_comparer_013629d0,DAT_013629d8,lVar21,1,0,0,0);
    lVar16 = FUN_003f58e0(*param_1,uVar27,lVar16);
    if (lVar16 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar16 + 8) = lVar21;
    lVar16 = FUN_00527860(param_1,lVar16);
    if (lVar16 == 0) {
      return (ushort *)0x0;
    }
    lVar17 = FUN_003f5140(*param_1,uVar27);
    if (lVar17 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar17 + 8) = lVar21;
    lVar17 = FUN_00527860(param_1,lVar17);
    if (lVar17 == 0) {
      return (ushort *)0x0;
    }
    lVar18 = FUN_003f50c0(*param_1,1);
    if (lVar18 == 0) {
      return (ushort *)0x0;
    }
    puVar33 = *(undefined8 **)(lVar18 + 0x38);
    uVar27 = FUN_0041eda0((long)iVar9);
    *puVar33 = uVar27;
    lVar19 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
    if (lVar19 == 0) {
      *(undefined8 *)(lVar18 + 8) = 0;
      return (ushort *)0x0;
    }
    *(long *)(lVar18 + 8) = lVar21;
    lVar18 = FUN_00527860(param_1,lVar18);
    if (lVar18 == 0) {
      return (ushort *)0x0;
    }
    lVar19 = FUN_003f4f00(*param_1,lVar17,0x19,lVar18);
    if (lVar19 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar19 + 8) = lVar15;
    lVar19 = FUN_00527860(param_1,lVar19);
    if (lVar19 == 0) {
      return (ushort *)0x0;
    }
    lVar20 = FUN_003f4e60(*param_1,7,lVar17);
    if (lVar20 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar20 + 8) = lVar21;
    lVar20 = FUN_00527860(param_1,lVar20);
    if (lVar20 == 0) {
      return (ushort *)0x0;
    }
    lVar11 = FUN_003f5420(*param_1,lVar11,lVar17,*(undefined8 *)(*(long *)(lVar11 + 8) + 8));
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    lVar11 = FUN_00527860(param_1,lVar11);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    lVar30 = FUN_003f5420(*param_1,lVar30,lVar17,*(undefined8 *)(*(long *)(lVar30 + 8) + 8));
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    lVar30 = FUN_00527860(param_1,lVar30);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    if (uVar8 < uVar7) {
      lVar11 = FUN_003f54a0(*param_1,0x4a,lVar11,*(undefined8 *)(lVar11 + 8));
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      *(long *)(lVar11 + 8) = lVar13;
      lVar11 = FUN_00527860(param_1,lVar11);
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
    }
    if (uVar5 < uVar7) {
      lVar30 = FUN_003f54a0(*param_1,0x4a,lVar30,*(undefined8 *)(lVar30 + 8));
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      *(long *)(lVar30 + 8) = lVar13;
      lVar30 = FUN_00527860(param_1,lVar30);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
    }
    uVar27 = *param_1;
    uVar4 = FUN_003f67e0(lVar13);
    lVar11 = FUN_003f4f00(uVar27,lVar11,uVar4,lVar30);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar11 + 8) = lVar15;
    uVar4 = FUN_003f67e0(lVar13);
    *(undefined4 *)(lVar11 + 0x30) = uVar4;
    lVar11 = FUN_00527860(param_1,lVar11);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    lVar11 = FUN_003f4f00(*param_1,lVar11,0x33,lVar19);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar11 + 8) = lVar15;
    lVar11 = FUN_00527860(param_1,lVar11);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    puVar12 = (ushort *)FUN_003f56c0(*param_1,lVar16,lVar11,lVar20,0);
    if (puVar12 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    *puVar12 = *puVar12 & 0xfe00 | 0x49;
    lVar11 = FUN_00527860(param_1,puVar12);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    lVar11 = FUN_003f4f00(*param_1,lVar11,0x32,lVar17);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar11 + 8) = lVar21;
    lVar11 = FUN_00527860(param_1,lVar11);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    if (*(int *)(param_2 + 0x18) == 0x2f) {
      uVar4 = FUN_003f67e0(lVar15);
    }
    else {
      uVar4 = FUN_003f6840();
    }
    lVar11 = FUN_003f4f00(*param_1,lVar18,uVar4,lVar11);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    *(long *)(lVar11 + 8) = lVar15;
    puVar12 = (ushort *)FUN_00527860(param_1,lVar11);
    goto joined_r0x00527cc8;
  }
switchD_005278b4_caseD_24:
  if ((((*puVar12 & 0x1ff) - 0x22 & 0xfffd) != 0) && ((*puVar12 & 0x1ff) != 0x29)) {
    return puVar12;
  }
  cVar3 = FUN_003f87a0(*(undefined8 *)(puVar12 + 4));
  if (cVar3 == '\0') {
    return puVar12;
  }
  bVar1 = *(byte *)(*(long *)(puVar12 + 4) + 0x14);
  if (bVar1 == 1) {
    return puVar12;
  }
  uVar7 = (uint)bVar1;
  if ((*puVar12 & 0x1ff) == 0x22) {
    switch(*(undefined4 *)(puVar12 + 0x18)) {
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x3a:
    case 0x3b:
      goto switchD_00527a88_caseD_c;
    default:
      return puVar12;
    }
  }
  if ((*puVar12 & 0x1ff) != 0x29) {
    return puVar12;
  }
  if (6 < *(int *)(puVar12 + 0x18) - 100U) {
    return puVar12;
  }
  switch(*(int *)(puVar12 + 0x18)) {
  default:
    lVar11 = **(long **)(puVar12 + 0xc);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
    if ((cVar3 != '\0') && (*(char *)(*(long *)(lVar11 + 8) + 0x14) == '\x01')) {
      lVar30 = FUN_003f4e60(*param_1,4,lVar11);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar30,lVar11);
      lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),(uint)bVar1);
      *(long *)(lVar30 + 8) = lVar11;
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      if (uVar7 != 0) {
        memset((void *)(lVar30 + 0x38),0,(ulong)(uVar7 - 1) + 1);
      }
      **(long **)(puVar12 + 0xc) = lVar30;
    }
    lVar11 = *(long *)(*(long *)(puVar12 + 0xc) + 8);
    break;
  case 0x67:
  case 0x6a:
    lVar11 = **(long **)(puVar12 + 0xc);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
    if ((cVar3 != '\0') && (*(char *)(*(long *)(lVar11 + 8) + 0x14) == '\x01')) {
      lVar30 = FUN_003f4e60(*param_1,4,lVar11);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar30,lVar11);
      lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),bVar1);
      *(long *)(lVar30 + 8) = lVar11;
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      if (uVar7 != 0) {
        memset((void *)(lVar30 + 0x38),0,(ulong)(uVar7 - 1) + 1);
      }
      **(long **)(puVar12 + 0xc) = lVar30;
    }
    lVar11 = *(long *)(*(long *)(puVar12 + 0xc) + 8);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
    if ((cVar3 != '\0') && (*(char *)(*(long *)(lVar11 + 8) + 0x14) == '\x01')) {
      lVar30 = FUN_003f4e60(*param_1,4,lVar11);
      if (lVar30 == 0) {
        return (ushort *)0x0;
      }
      FUN_003f5c00(lVar30,lVar11);
      lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),bVar1);
      *(long *)(lVar30 + 8) = lVar11;
      if (lVar11 == 0) {
        return (ushort *)0x0;
      }
      if (uVar7 != 0) {
        memset((void *)(lVar30 + 0x38),0,(ulong)(uVar7 - 1) + 1);
      }
      *(long *)(*(long *)(puVar12 + 0xc) + 8) = lVar30;
    }
    lVar11 = *(long *)(*(long *)(puVar12 + 0xc) + 0x10);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
    if (cVar3 == '\0') {
      return puVar12;
    }
    if (*(char *)(*(long *)(lVar11 + 8) + 0x14) != '\x01') {
      return puVar12;
    }
    lVar30 = FUN_003f4e60(*param_1,4,lVar11);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    FUN_003f5c00(lVar30,lVar11);
    lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),bVar1);
    *(long *)(lVar30 + 8) = lVar11;
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    if (uVar7 != 0) {
      memset((void *)(lVar30 + 0x38),0,(ulong)(bVar1 - 1) + 1);
    }
    *(long *)(*(long *)(puVar12 + 0xc) + 0x10) = lVar30;
    return puVar12;
  case 0x68:
    return puVar12;
  }
joined_r0x00527f30:
  if (lVar11 != 0) {
    cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
    if (cVar3 == '\0') {
      return puVar12;
    }
    if (*(char *)(*(long *)(lVar11 + 8) + 0x14) != '\x01') {
      return puVar12;
    }
    lVar30 = FUN_003f4e60(*param_1,4,lVar11);
    if (lVar30 != 0) {
      FUN_003f5c00(lVar30,lVar11);
      lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),bVar1);
      *(long *)(lVar30 + 8) = lVar11;
      if (lVar11 != 0) {
        if (uVar7 != 0) {
          memset((void *)(lVar30 + 0x38),0,(ulong)(uVar7 - 1) + 1);
        }
        *(long *)(*(long *)(puVar12 + 0xc) + 8) = lVar30;
        return puVar12;
      }
    }
  }
  return (ushort *)0x0;
switchD_00527c9c_caseD_25:
  lVar30 = local_88;
  uVar22 = 0x38;
  if (*(int *)(param_2 + 0x18) - 6U < 0x41) {
    uVar22 = (&DAT_011c42a0)[*(int *)(param_2 + 0x18) - 6U];
  }
  lVar11 = FUN_003f4f00(*param_1,local_88,uVar22,lVar11);
  if (lVar11 == 0) {
    return (ushort *)0x0;
  }
  FUN_003f5c00(lVar11,lVar30);
  lVar11 = FUN_00527860(param_1,lVar11);
  if (lVar11 == 0) {
    return (ushort *)0x0;
  }
  param_2 = (ushort *)FUN_003f4f60(*param_1,local_90,0x3d,lVar11);
  if (param_2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  FUN_003f5c00(param_2,lVar11);
  goto LAB_00527894;
switchD_005278b4_caseD_21:
  if ((*(int *)(param_2 + 0x18) - 6U < 6) && (**(int **)(param_2 + 4) == 0xb)) {
    lVar11 = **(long **)(param_2 + 0xc);
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    iVar9 = FUN_003f87c0(*(undefined8 *)(lVar11 + 8));
    lVar30 = FUN_003f51a0(*param_1,iVar9);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    lVar13 = 0;
    iVar10 = 0;
    FUN_003f5c00(lVar30,param_2);
    if (iVar9 != 0) {
      do {
        lVar15 = FUN_003f50c0(*param_1,1);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        puVar33 = *(undefined8 **)(lVar15 + 0x38);
        uVar27 = FUN_0041eda0((long)iVar10);
        *puVar33 = uVar27;
        lVar21 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
        *(long *)(lVar15 + 8) = lVar21;
        if (lVar21 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = FUN_00527860(param_1,lVar15);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        uVar14 = *param_1;
        uVar27 = FUN_003f9280(*(undefined8 *)(lVar11 + 8));
        lVar15 = FUN_003f5420(uVar14,lVar11,lVar15,uVar27);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar15 = FUN_00527860(param_1,lVar15);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        lVar21 = FUN_003f4e60(*param_1,*(undefined4 *)(param_2 + 0x18),lVar15);
        if (lVar21 == 0) {
          return (ushort *)0x0;
        }
        FUN_003f5c00(lVar21,lVar15);
        lVar15 = FUN_00527860(param_1,lVar21);
        if (lVar15 == 0) {
          return (ushort *)0x0;
        }
        iVar10 = iVar10 + 1;
        *(long *)(*(long *)(lVar30 + 0x18) + lVar13) = lVar15;
        lVar13 = lVar13 + 8;
      } while (iVar10 != iVar9);
    }
    puVar12 = (ushort *)FUN_00527860(param_1,lVar30);
joined_r0x00527cc8:
    if (puVar12 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
  }
  goto switchD_005278b4_caseD_24;
switchD_00527a88_caseD_c:
  lVar11 = **(long **)(puVar12 + 0xc);
  if (lVar11 == 0) {
    return (ushort *)0x0;
  }
  cVar3 = FUN_003f87a0(*(undefined8 *)(lVar11 + 8));
  if ((cVar3 != '\0') && (*(char *)(*(long *)(lVar11 + 8) + 0x14) == '\x01')) {
    lVar30 = FUN_003f4e60(*param_1,4,lVar11);
    if (lVar30 == 0) {
      return (ushort *)0x0;
    }
    FUN_003f5c00(lVar30,lVar11);
    lVar11 = FUN_003f90c0(param_1[3],*(undefined8 *)(lVar11 + 8),bVar1);
    *(long *)(lVar30 + 8) = lVar11;
    if (lVar11 == 0) {
      return (ushort *)0x0;
    }
    if (uVar7 != 0) {
      memset((void *)(lVar30 + 0x38),0,(ulong)(uVar7 - 1) + 1);
    }
    **(long **)(puVar12 + 0xc) = lVar30;
  }
  lVar11 = *(long *)(*(long *)(puVar12 + 0xc) + 8);
  goto joined_r0x00527f30;
}

