// 功能：功能未能确认；函数体调用了 FUN_00e987e4、FUN_00e987ac。
// rea decompile_all
// name: FUN_0079e590
// address: 0x79e590
// body: available
// range: 0x79e590-0x79f29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0079e590(long param_1,long *param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar18 = (ulong)param_3;
  bVar2 = *(byte *)(param_2 + 2);
  uVar6 = (uint)bVar2;
  if (bVar2 < 0x11) {
    if (bVar2 == 8) {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_2 = (long *)param_2[-1];
      }
      param_2 = (long *)param_2[uVar18 * 3];
    }
    else if (bVar2 == 0xc) {
      param_2 = (long *)FUN_00e987e4(param_2,param_3);
    }
    else if (uVar6 == 10) {
      param_2 = (long *)FUN_00e987ac(param_2,param_3);
    }
    if (*(char *)(*param_2 + 8) == '\x10') {
      return (long *)0x0;
    }
    return param_2;
  }
  if (uVar6 == 0x4f) {
    lVar7 = param_2[-3];
    if ((lVar7 != 0) && (*(char *)(lVar7 + 0x10) == '\0')) {
      if ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0) goto LAB_0079e66c;
      uVar6 = *(uint *)(lVar7 + 0x24);
      if (uVar6 != 0x55b) {
        if (uVar6 < 0x55c) {
          if (uVar6 != 0x522) {
            if (uVar6 < 0x523) {
              if (uVar6 < 0x6c) {
                if ((uVar6 < 0x6a) && (uVar6 != 0x1f)) {
                  if (uVar6 < 0x20) {
                    if ((uVar6 != 8) && (uVar6 != 0xd)) {
                      return (long *)0x0;
                    }
                  }
                  else if (1 < uVar6 - 0x67) {
                    return (long *)0x0;
                  }
                }
              }
              else if (uVar6 != 0xbf) {
                if (uVar6 < 0xc0) {
                  if (1 < uVar6 - 0xb7) {
                    return (long *)0x0;
                  }
                }
                else if (((uVar6 != 0x51b) && (uVar6 != 0x51e)) && (uVar6 != 0xd5)) {
                  return (long *)0x0;
                }
              }
            }
            else if (uVar6 != 0x548) {
              if (uVar6 < 0x549) {
                if (uVar6 < 0x532) {
                  if (0x52f < uVar6) goto LAB_0079f018;
                  if (1 < uVar6 - 0x524) {
                    return (long *)0x0;
                  }
                }
                else if ((uVar6 != 0x533) && (uVar6 != 0x535)) {
                  return (long *)0x0;
                }
              }
              else if (uVar6 < 0x54e) {
                if ((uVar6 < 0x54c) && (uVar6 != 0x54a)) {
                  return (long *)0x0;
                }
              }
              else {
                if (uVar6 == 0x550) {
LAB_0079f018:
                  uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
                  uVar15 = 2;
                  goto LAB_0079f024;
                }
                if (uVar6 < 0x550) {
                  return (long *)0x0;
                }
                if (0x559 < uVar6) {
                  return (long *)0x0;
                }
              }
            }
          }
        }
        else if (uVar6 != 0x5ea) {
          if (uVar6 < 0x5eb) {
            if (uVar6 != 0x585) {
              if (uVar6 < 0x586) {
                if (uVar6 < 0x56a) {
                  if ((uVar6 < 0x566) && (0x564 < uVar6)) {
                    return (long *)0x0;
                  }
                  goto LAB_0079f084;
                }
                if (uVar6 != 0x56a) {
                  if (uVar6 != 0x56b) {
                    return (long *)0x0;
                  }
                  goto LAB_0079f018;
                }
              }
              else if (uVar6 != 0x58b) {
                if (uVar6 < 0x58c) {
                  if ((uVar6 != 0x587) && (uVar6 != 0x589)) {
                    return (long *)0x0;
                  }
                }
                else {
                  if (uVar6 < 0x58d) {
                    return (long *)0x0;
                  }
                  if ((0x58e < uVar6) && (uVar6 != 0x5e6)) {
                    return (long *)0x0;
                  }
                }
              }
            }
          }
          else if (uVar6 != 0x643) {
            if (uVar6 < 0x644) {
              if (uVar6 != 0x5fc) {
                if (0x5fc < uVar6) {
                  if ((uVar6 != 0x63a) && (uVar6 != 0x63f)) {
                    if (uVar6 != 0x5fd) {
                      return (long *)0x0;
                    }
                    uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
                    uVar15 = 0x568;
                    goto LAB_0079efa8;
                  }
                  goto LAB_0079f0f0;
                }
                if (uVar6 == 0x5f9) {
                  uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
                  uVar15 = 0x564;
                  goto LAB_0079efa8;
                }
                if (uVar6 != 0x5fb) {
                  return (long *)0x0;
                }
              }
              uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
              uVar15 = 0x566;
LAB_0079efa8:
              plVar9 = (long *)FUN_0079f854(param_1,param_2,uVar18,
                                            param_2 + (uVar10 & 0xfffffff) * -3 + uVar18 * 3,
                                            param_2 + (uVar10 & 0xfffffff) * -3 + uVar18 * 3 + 3,
                                            uVar15,0);
              return plVar9;
            }
            if (uVar6 != 0x64d) {
              if (uVar6 < 0x64e) {
                if (uVar6 != 0x648) {
                  if (uVar6 < 0x648) {
                    return (long *)0x0;
                  }
                  if (uVar6 < 0x64a) {
                    return (long *)0x0;
                  }
                }
              }
              else if (uVar6 != 0x65a) {
                if (uVar6 < 0x65a) {
                  return (long *)0x0;
                }
                if (2 < uVar6 - 0x65c) {
                  return (long *)0x0;
                }
              }
LAB_0079f084:
              uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
              uVar15 = 0;
              goto LAB_0079f024;
            }
          }
        }
      }
LAB_0079f0f0:
      uVar10 = (ulong)*(uint *)((long)param_2 + 0x14);
      uVar15 = 1;
LAB_0079f024:
      plVar9 = (long *)FUN_0079f854(param_1,param_2,uVar18,param_2 + (uVar10 & 0xfffffff) * -3,
                                    param_2 + -3,uVar6,uVar15);
      return plVar9;
    }
LAB_0079e770:
    if (uVar6 - 0x24 < 0x12) {
      plVar9 = *(long **)(param_1 + 0x30);
      lVar7 = param_2[-6];
      if (plVar9 == *(long **)(param_1 + 0x38)) {
        plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
        plVar17 = plVar9;
        if (plVar9 == plVar11) {
          plVar11 = plVar9;
        }
        else {
          lVar8 = *plVar9;
          while (lVar7 != lVar8) {
            plVar17 = plVar17 + 1;
            if (plVar11 == plVar17) {
              plVar17 = plVar11;
              goto LAB_0079e974;
            }
            lVar8 = *plVar17;
          }
        }
LAB_0079e974:
        if (plVar11 != plVar17) {
          lVar8 = *plVar17;
          plVar14 = plVar9;
          while( true ) {
            plVar16 = plVar9;
            if (1 < lVar8 + 2U) break;
LAB_0079ea40:
            plVar9 = plVar16;
            plVar17 = plVar17 + 1;
            if (plVar17 == plVar11) break;
            lVar8 = *plVar17;
          }
          plVar16 = plVar9;
          if (plVar14 != plVar9) goto LAB_0079e994;
        }
        plVar9 = plVar9 + *(uint *)(param_1 + 0x44);
      }
      else {
        plVar17 = (long *)FUN_00ffdd34(param_1 + 0x30,lVar7);
        if (lVar7 == *plVar17) {
          plVar9 = *(long **)(param_1 + 0x30);
          plVar16 = *(long **)(param_1 + 0x38);
          if (plVar9 == plVar16) {
            plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
            goto LAB_0079e974;
          }
          plVar11 = plVar16 + *(uint *)(param_1 + 0x40);
          if (plVar17 == plVar11) {
            plVar9 = plVar17;
            goto LAB_0079e7c8;
          }
          plVar14 = plVar9;
          if (lVar7 + 2U < 2) goto LAB_0079ea40;
LAB_0079e994:
          plVar9 = plVar16 + *(uint *)(param_1 + 0x40);
        }
        else {
          plVar9 = *(long **)(param_1 + 0x30);
          if (plVar9 == *(long **)(param_1 + 0x38)) {
            plVar17 = plVar9 + *(uint *)(param_1 + 0x44);
            plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
            goto LAB_0079e974;
          }
          plVar17 = *(long **)(param_1 + 0x38) + *(uint *)(param_1 + 0x40);
          plVar9 = plVar17;
        }
      }
LAB_0079e7c8:
      if (plVar9 == plVar17) {
        lVar7 = FUN_0079e590(param_1,lVar7,uVar18);
      }
      if (lVar7 == 0) {
        return (long *)0x0;
      }
      plVar9 = *(long **)(param_1 + 0x30);
      lVar8 = param_2[-3];
      if (plVar9 == *(long **)(param_1 + 0x38)) {
        plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
        plVar17 = plVar9;
        if (plVar9 == plVar11) {
          plVar11 = plVar9;
        }
        else {
          lVar12 = *plVar9;
          while (lVar8 != lVar12) {
            plVar17 = plVar17 + 1;
            if (plVar11 == plVar17) {
              plVar17 = plVar11;
              goto LAB_0079eb9c;
            }
            lVar12 = *plVar17;
          }
        }
LAB_0079eb9c:
        if (plVar17 != plVar11) {
          lVar12 = *plVar17;
          plVar14 = plVar9;
          while( true ) {
            plVar16 = plVar9;
            if (1 < lVar12 + 2U) break;
LAB_0079ebf8:
            plVar9 = plVar16;
            plVar17 = plVar17 + 1;
            if (plVar17 == plVar11) break;
            lVar12 = *plVar17;
          }
          plVar16 = plVar9;
          if (plVar14 != plVar9) goto LAB_0079ebbc;
        }
        plVar9 = plVar9 + *(uint *)(param_1 + 0x44);
      }
      else {
        plVar17 = (long *)FUN_00ffdd34(param_1 + 0x30,lVar8);
        if (lVar8 == *plVar17) {
          plVar9 = *(long **)(param_1 + 0x30);
          plVar16 = *(long **)(param_1 + 0x38);
          if (plVar9 == plVar16) {
            plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
            goto LAB_0079eb9c;
          }
          plVar11 = plVar16 + *(uint *)(param_1 + 0x40);
          if (plVar17 == plVar11) {
            plVar9 = plVar17;
            goto LAB_0079e81c;
          }
          plVar14 = plVar9;
          if (lVar8 + 2U < 2) goto LAB_0079ebf8;
LAB_0079ebbc:
          plVar9 = plVar16 + *(uint *)(param_1 + 0x40);
        }
        else {
          plVar9 = *(long **)(param_1 + 0x30);
          if (plVar9 == *(long **)(param_1 + 0x38)) {
            plVar17 = plVar9 + *(uint *)(param_1 + 0x44);
            plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
            goto LAB_0079eb9c;
          }
          plVar17 = *(long **)(param_1 + 0x38) + *(uint *)(param_1 + 0x40);
          plVar9 = plVar17;
        }
      }
LAB_0079e81c:
      if (plVar9 == plVar17) {
        lVar8 = FUN_0079e590(param_1,lVar8,uVar18);
      }
      if (lVar8 == 0) {
        return (long *)0x0;
      }
      local_30 = FUN_00f0e9b0(param_2);
      local_48 = 0;
      local_40 = param_2[5];
      local_38 = param_2 + 3;
      local_60[0] = param_2[6];
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      if (local_60[0] == 0) {
        local_48 = 0;
      }
      else {
        FUN_00ef4498(local_60,local_60[0],2);
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_60[0];
        if (local_60[0] != 0) {
          FUN_00ef4ba0(local_60,local_60[0],&local_48);
        }
      }
      local_68 = 1;
      local_67 = 1;
      bVar2 = *(byte *)(param_2 + 2);
      if (((*(byte *)(lVar7 + 0x10) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) &&
         (plVar9 = (long *)FUN_00e9b02c(bVar2 - 0x18,lVar7,lVar8,0,0), plVar9 != (long *)0x0))
      goto LAB_0079e8ec;
      local_50 = 1;
      local_4f = 1;
      plVar9 = (long *)FUN_00ed403c(bVar2 - 0x18,lVar7,lVar8,local_60,0);
      uVar4 = local_20;
      bVar2 = *(byte *)(plVar9 + 2);
      if ((bVar2 < 0x18) || (plVar9 == (long *)0x0)) {
        if ((bVar2 == 5) && (plVar9 != (long *)0x0)) {
          uVar6 = (uint)*(ushort *)((long)plVar9 + 0x12);
          goto LAB_0079eaac;
        }
      }
      else {
        uVar6 = bVar2 - 0x18;
LAB_0079eaac:
        if (uVar6 == 0x35) {
LAB_0079ee18:
          if (local_28 != 0) {
            FUN_00efbf54(plVar9,3);
          }
          FUN_00ecdf6c(plVar9,uVar4);
        }
        else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
          cVar3 = *(char *)(*plVar9 + 8);
          if (cVar3 == '\x10') {
            cVar3 = *(char *)(**(long **)(*plVar9 + 0x10) + 8);
          }
          if ((byte)(cVar3 - 1U) < 6) goto LAB_0079ee18;
        }
      }
      plVar17 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar9);
        lVar7 = *plVar17;
        plVar9[4] = (long)plVar17;
        plVar9[3] = lVar7;
        *(long **)(lVar7 + 8) = plVar9 + 3;
        *plVar17 = (long)(plVar9 + 3);
      }
      FUN_00f115ec(plVar9,auStack_78,1);
      if (local_48 == 0) {
        return plVar9;
      }
      local_60[0] = local_48;
      plVar17 = plVar9 + 6;
      FUN_00ef4498(local_60,local_48,2);
      if (plVar17 != local_60) {
        if (plVar9[6] != 0) {
          FUN_00ef1b74(plVar17);
        }
        plVar9[6] = local_60[0];
        if (local_60[0] != 0) {
          FUN_00ef4ba0(local_60,local_60[0],plVar17);
          goto LAB_0079e8ec;
        }
      }
      if (local_60[0] != 0) {
        FUN_00ef1b74(local_60);
      }
LAB_0079e8ec:
      if (local_48 == 0) {
        return plVar9;
      }
      FUN_00ef1b74(&local_48);
      return plVar9;
    }
  }
  else if (0x17 < bVar2) goto LAB_0079e770;
  if (uVar6 != 0x56) {
    if (uVar6 == 0x55) {
      lVar7 = param_2[-3];
      if (*(char *)(lVar7 + 0x10) != '\r') {
        return (long *)0x0;
      }
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        uVar10 = *(ulong *)(lVar7 + 0x18);
      }
      else {
        uVar10 = **(ulong **)(lVar7 + 0x18);
      }
      if (uVar10 != uVar18) {
        plVar9 = (long *)FUN_0079f29c(param_1,param_2[-9],uVar18);
        return plVar9;
      }
      plVar9 = (long *)param_2[-6];
      if (0x10 < *(byte *)(plVar9 + 2)) {
        plVar9 = (long *)0x0;
      }
      return plVar9;
    }
    if (uVar6 < 0x18) {
      return (long *)0x0;
    }
LAB_0079e66c:
    if (((1 < (byte)(bVar2 + 0xb4)) ||
        (lVar7 = FUN_0079f29c(param_1,param_2[-6],uVar18), lVar7 == 0)) ||
       (lVar8 = FUN_0079f29c(param_1,param_2[-3],uVar18), lVar8 == 0)) {
      return (long *)0x0;
    }
    local_30 = FUN_00f0e9b0(param_2);
    local_48 = 0;
    local_40 = param_2[5];
    local_38 = param_2 + 3;
    local_60[0] = param_2[6];
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (local_60[0] == 0) {
      local_48 = 0;
    }
    else {
      FUN_00ef4498(local_60,local_60[0],2);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_60[0];
      if (local_60[0] != 0) {
        FUN_00ef4ba0(local_60,local_60[0],&local_48);
      }
    }
    uVar1 = *(ushort *)((long)param_2 + 0x12) & 0x7fff;
    if (uVar1 < 0x10) {
      local_50 = 1;
      local_4f = 1;
      plVar9 = (long *)FUN_0075ceac(&local_48,uVar1,lVar7,lVar8,local_60,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar9 = (long *)FUN_003c3ec0(&local_48,uVar1,lVar7,lVar8,local_60);
    }
    if (local_48 == 0) {
      return plVar9;
    }
    FUN_00ef1b74(&local_48);
    return plVar9;
  }
  lVar7 = *param_2;
  iVar5 = FUN_00ed3928(param_2[-3],uVar18);
  if (iVar5 == -1) {
    plVar9 = (long *)FUN_00e939c8(*(undefined8 *)(lVar7 + 0x18));
    return plVar9;
  }
  plVar9 = *(long **)(param_1 + 0x30);
  uVar10 = *(ulong *)(*(long *)param_2[-9] + 0x20);
  uVar18 = 0;
  if (uVar10 != 0) {
    uVar18 = (ulong)(long)iVar5 / uVar10;
  }
  plVar17 = (long *)param_2[(uVar18 & 0xffffffff) * 3 + -9];
  if (plVar9 == *(long **)(param_1 + 0x38)) {
    plVar16 = plVar9 + *(uint *)(param_1 + 0x44);
    plVar11 = plVar9;
    if (plVar9 == plVar16) {
      plVar16 = plVar9;
    }
    else {
      plVar14 = (long *)*plVar9;
      while (plVar17 != plVar14) {
        plVar11 = plVar11 + 1;
        if (plVar16 == plVar11) {
          plVar11 = plVar16;
          goto LAB_0079ed74;
        }
        plVar14 = (long *)*plVar11;
      }
    }
LAB_0079ed74:
    if (plVar16 != plVar11) {
      lVar7 = *plVar11;
      plVar13 = plVar9;
      while( true ) {
        plVar14 = plVar9;
        if (1 < lVar7 + 2U) break;
LAB_0079edcc:
        plVar9 = plVar14;
        plVar11 = plVar11 + 1;
        if (plVar16 == plVar11) break;
        lVar7 = *plVar11;
      }
      plVar14 = plVar9;
      if (plVar13 != plVar9) goto LAB_0079eca8;
    }
    plVar14 = plVar9 + *(uint *)(param_1 + 0x44);
  }
  else {
    plVar11 = (long *)FUN_00ffdd34(param_1 + 0x30,plVar17);
    plVar9 = *(long **)(param_1 + 0x30);
    plVar14 = *(long **)(param_1 + 0x38);
    if (plVar17 == (long *)*plVar11) {
      if (plVar9 == plVar14) {
        plVar16 = plVar9 + *(uint *)(param_1 + 0x44);
        goto LAB_0079ed74;
      }
      plVar16 = plVar14 + *(uint *)(param_1 + 0x40);
      if (plVar11 != plVar16) {
        plVar13 = plVar9;
        if ((long)plVar17 + 2U < 2) goto LAB_0079edcc;
      }
    }
    else {
      if (plVar9 == plVar14) {
        plVar11 = plVar9 + *(uint *)(param_1 + 0x44);
        plVar16 = plVar9 + *(uint *)(param_1 + 0x44);
        goto LAB_0079ed74;
      }
      plVar11 = plVar14 + *(uint *)(param_1 + 0x40);
    }
LAB_0079eca8:
    plVar14 = plVar14 + *(uint *)(param_1 + 0x40);
  }
  if (plVar14 == plVar11) {
    plVar9 = (long *)FUN_0079e590(param_1,plVar17,iVar5 - (int)uVar18 * (int)uVar10);
    return plVar9;
  }
  return plVar17;
}

