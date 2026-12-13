// 功能：功能未能确认；可见返回表达式 uVar19 & 3。
// rea decompile_all
// name: FUN_003e2160
// address: 0x3e2160
// body: available
// range: 0x3e2160-0x3e2803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_003e2160(ushort *param_1)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ushort *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  
  do {
    uVar2 = *param_1 & 0x1ff;
    if (uVar2 == 0x25) {
      return 0;
    }
    if (uVar2 == 0x26) {
      return (ulong)(*(uint *)(*(long *)(param_1 + 0x1c) + 0x68) >> 0xf) & 3;
    }
    if (uVar2 == 0x21) {
      if (*(int *)(param_1 + 0x18) != 3) goto LAB_003e2210;
      if ((*(uint *)(*(long *)(param_1 + 0x1c) + 0x58) & 0x18000) != 0) {
        return (ulong)(*(uint *)(*(long *)(param_1 + 0x1c) + 0x58) >> 0xf) & 3;
      }
    }
    else if ((uVar2 != 0x22) || (*(int *)(param_1 + 0x18) != 0x31)) {
LAB_003e2210:
      uVar3 = *(uint *)(param_1 + 10);
      if (uVar3 == 0) {
        return 0;
      }
      lVar13 = *(long *)(param_1 + 0xc);
      local_70 = 0;
      do {
        for (puVar20 = *(ushort **)(lVar13 + local_70 * 8); uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
            puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc)) {
          if (uVar2 == 0x26) {
            uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x68) >> 0xf);
LAB_003e21c8:
            if ((int)(uVar19 & 3) != 0) {
              return uVar19 & 3;
            }
            break;
          }
          if (uVar2 == 0x21) {
            if (*(int *)(puVar20 + 0x18) != 3) goto LAB_003e22a8;
            if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) & 0x18000) != 0) {
              uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) >> 0xf) &
                       0xfffe000000000003;
              goto LAB_003e21c8;
            }
          }
          else if ((uVar2 != 0x22) || (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e22a8:
            uVar4 = *(uint *)(puVar20 + 10);
            if (uVar4 != 0) {
              lVar14 = *(long *)(puVar20 + 0xc);
              local_68 = 0;
              do {
                for (puVar20 = *(ushort **)(lVar14 + local_68 * 8); uVar2 = *puVar20 & 0x1ff,
                    uVar2 != 0x25; puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc)) {
                  if (uVar2 == 0x26) {
                    uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x68) >> 0xf);
LAB_003e27cc:
                    if ((int)(uVar19 & 3) != 0) {
                      return uVar19 & 3;
                    }
                    break;
                  }
                  if (uVar2 == 0x21) {
                    if (*(int *)(puVar20 + 0x18) != 3) goto LAB_003e2334;
                    if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) & 0x18000) != 0) {
                      uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) >> 0xf) &
                               0xfffe000000000003;
                      goto LAB_003e27cc;
                    }
                  }
                  else if ((uVar2 != 0x22) || (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e2334:
                    uVar5 = *(uint *)(puVar20 + 10);
                    if (uVar5 != 0) {
                      lVar15 = *(long *)(puVar20 + 0xc);
                      local_60 = 0;
                      do {
                        for (puVar20 = *(ushort **)(lVar15 + local_60 * 8); uVar2 = *puVar20 & 0x1ff
                            , uVar2 != 0x25; puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc)) {
                          if (uVar2 == 0x26) {
                            uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x68) >> 0xf);
LAB_003e2774:
                            if ((int)(uVar19 & 3) != 0) {
                              return uVar19 & 3;
                            }
                            break;
                          }
                          if (uVar2 == 0x21) {
                            if (*(int *)(puVar20 + 0x18) != 3) goto LAB_003e23a4;
                            if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) & 0x18000) != 0) {
                              uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) >> 0xf) &
                                       0xfffe000000000003;
                              goto LAB_003e2774;
                            }
                          }
                          else if ((uVar2 != 0x22) || (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e23a4:
                            uVar6 = *(uint *)(puVar20 + 10);
                            if (uVar6 != 0) {
                              lVar16 = *(long *)(puVar20 + 0xc);
                              local_58 = 0;
                              do {
                                for (puVar20 = *(ushort **)(lVar16 + local_58 * 8);
                                    uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
                                    puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc)) {
                                  if (uVar2 == 0x26) {
                                    uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x68) >>
                                                    0xf) & 3;
                                    iVar12 = (int)uVar19;
joined_r0x003e27b8:
                                    if (iVar12 != 0) {
                                      return uVar19;
                                    }
                                    break;
                                  }
                                  if (uVar2 == 0x21) {
                                    if (*(int *)(puVar20 + 0x18) != 3) goto LAB_003e2414;
                                    if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) & 0x18000) != 0
                                       ) {
                                      uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58)
                                                      >> 0xf) & 3;
                                      iVar12 = (int)uVar19;
                                      goto joined_r0x003e27b8;
                                    }
                                  }
                                  else if ((uVar2 != 0x22) || (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e2414:
                                    uVar7 = *(uint *)(puVar20 + 10);
                                    if (uVar7 != 0) {
                                      lVar17 = *(long *)(puVar20 + 0xc);
                                      local_50 = 0;
                                      do {
                                        for (puVar20 = *(ushort **)(lVar17 + local_50 * 8);
                                            uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
                                            puVar20 = (ushort *)**(undefined8 **)(puVar20 + 0xc)) {
                                          if (uVar2 == 0x26) {
                                            uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) +
                                                                      0x68) >> 0xf) & 3;
                                            iVar12 = (int)uVar19;
joined_r0x003e272c:
                                            if (iVar12 != 0) {
                                              return uVar19;
                                            }
                                            break;
                                          }
                                          if (uVar2 == 0x21) {
                                            if (*(int *)(puVar20 + 0x18) != 3) goto LAB_003e2484;
                                            if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58) &
                                                0x18000) != 0) {
                                              uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 + 0x1c) +
                                                                        0x58) >> 0xf) & 3;
                                              iVar12 = (int)uVar19;
                                              goto joined_r0x003e272c;
                                            }
                                          }
                                          else if ((uVar2 != 0x22) ||
                                                  (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e2484:
                                            uVar8 = *(uint *)(puVar20 + 10);
                                            if (uVar8 != 0) {
                                              lVar18 = *(long *)(puVar20 + 0xc);
                                              lVar26 = 0;
                                              do {
                                                for (puVar20 = *(ushort **)(lVar18 + lVar26 * 8);
                                                    uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
                                                    puVar20 = (ushort *)
                                                              **(undefined8 **)(puVar20 + 0xc)) {
                                                  if (uVar2 == 0x26) {
                                                    uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 +
                                                                                        0x1c) + 0x68
                                                                              ) >> 0xf) & 3;
                                                    iVar12 = (int)uVar19;
joined_r0x003e26e4:
                                                    if (iVar12 != 0) {
                                                      return uVar19;
                                                    }
                                                    break;
                                                  }
                                                  if (uVar2 == 0x21) {
                                                    if (*(int *)(puVar20 + 0x18) != 3)
                                                    goto LAB_003e24f0;
                                                    if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58)
                                                        & 0x18000) != 0) {
                                                      uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 +
                                                                                          0x1c) +
                                                                                0x58) >> 0xf) & 3;
                                                      iVar12 = (int)uVar19;
                                                      goto joined_r0x003e26e4;
                                                    }
                                                  }
                                                  else if ((uVar2 != 0x22) ||
                                                          (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e24f0:
                                                    uVar9 = *(uint *)(puVar20 + 10);
                                                    if (uVar9 != 0) {
                                                      lVar25 = *(long *)(puVar20 + 0xc);
                                                      lVar24 = 0;
                                                      do {
                                                        for (puVar20 = *(ushort **)
                                                                        (lVar25 + lVar24 * 8);
                                                            uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
                                                            puVar20 = (ushort *)
                                                                      **(undefined8 **)
                                                                        (puVar20 + 0xc)) {
                                                          if (uVar2 == 0x26) {
                                                            uVar19 = (ulong)(*(uint *)(*(long *)(
                                                  puVar20 + 0x1c) + 0x68) >> 0xf) & 3;
                                                  iVar12 = (int)uVar19;
joined_r0x003e26a4:
                                                  if (iVar12 != 0) {
                                                    return uVar19;
                                                  }
                                                  break;
                                                  }
                                                  if (uVar2 == 0x21) {
                                                    if (*(int *)(puVar20 + 0x18) != 3)
                                                    goto LAB_003e2550;
                                                    if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58)
                                                        & 0x18000) != 0) {
                                                      uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 +
                                                                                          0x1c) +
                                                                                0x58) >> 0xf) & 3;
                                                      iVar12 = (int)uVar19;
                                                      goto joined_r0x003e26a4;
                                                    }
                                                  }
                                                  else if ((uVar2 != 0x22) ||
                                                          (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e2550:
                                                    uVar10 = *(uint *)(puVar20 + 10);
                                                    if (uVar10 != 0) {
                                                      lVar23 = *(long *)(puVar20 + 0xc);
                                                      lVar22 = 0;
                                                      do {
                                                        for (puVar20 = *(ushort **)
                                                                        (lVar23 + lVar22 * 8);
                                                            uVar2 = *puVar20 & 0x1ff, uVar2 != 0x25;
                                                            puVar20 = (ushort *)
                                                                      **(undefined8 **)
                                                                        (puVar20 + 0xc)) {
                                                          if (uVar2 == 0x26) {
                                                            uVar19 = (ulong)(*(uint *)(*(long *)(
                                                  puVar20 + 0x1c) + 0x68) >> 0xf) & 3;
                                                  iVar12 = (int)uVar19;
joined_r0x003e2668:
                                                  if (iVar12 != 0) {
                                                    return uVar19;
                                                  }
                                                  break;
                                                  }
                                                  if (uVar2 == 0x21) {
                                                    if (*(int *)(puVar20 + 0x18) != 3)
                                                    goto LAB_003e25b0;
                                                    if ((*(uint *)(*(long *)(puVar20 + 0x1c) + 0x58)
                                                        & 0x18000) != 0) {
                                                      uVar19 = (ulong)(*(uint *)(*(long *)(puVar20 +
                                                                                          0x1c) +
                                                                                0x58) >> 0xf) & 3;
                                                      iVar12 = (int)uVar19;
                                                      goto joined_r0x003e2668;
                                                    }
                                                  }
                                                  else if ((uVar2 != 0x22) ||
                                                          (*(int *)(puVar20 + 0x18) != 0x31)) {
LAB_003e25b0:
                                                    uVar11 = *(uint *)(puVar20 + 10);
                                                    if (uVar11 != 0) {
                                                      lVar21 = *(long *)(puVar20 + 0xc);
                                                      lVar27 = 0;
                                                      do {
                                                        lVar1 = lVar27 * 8;
                                                        lVar27 = lVar27 + 1;
                                                        uVar19 = FUN_003e2160(*(undefined8 *)
                                                                               (lVar21 + lVar1));
                                                        if ((int)uVar19 != 0) {
                                                          return uVar19;
                                                        }
                                                      } while ((uint)lVar27 < uVar11);
                                                    }
                                                    break;
                                                  }
                                                  }
                                                  iVar12 = (int)lVar22;
                                                  lVar22 = lVar22 + 1;
                                                  } while (iVar12 + 1U < uVar10);
                                                  }
                                                  break;
                                                  }
                                                  }
                                                  iVar12 = (int)lVar24;
                                                  lVar24 = lVar24 + 1;
                                                  } while (iVar12 + 1U < uVar9);
                                                  }
                                                  break;
                                                  }
                                                }
                                                iVar12 = (int)lVar26;
                                                lVar26 = lVar26 + 1;
                                              } while (iVar12 + 1U < uVar8);
                                            }
                                            break;
                                          }
                                        }
                                        iVar12 = (int)local_50;
                                        local_50 = local_50 + 1;
                                      } while (iVar12 + 1U < uVar7);
                                    }
                                    break;
                                  }
                                }
                                iVar12 = (int)local_58;
                                local_58 = local_58 + 1;
                              } while (iVar12 + 1U < uVar6);
                            }
                            break;
                          }
                        }
                        local_60 = local_60 + 1;
                      } while ((uint)local_60 < uVar5);
                    }
                    break;
                  }
                }
                local_68 = local_68 + 1;
              } while ((uint)local_68 < uVar4);
            }
            break;
          }
        }
        local_70 = local_70 + 1;
        if (uVar3 <= (uint)local_70) {
          return 0;
        }
      } while( true );
    }
    param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
  } while( true );
}

