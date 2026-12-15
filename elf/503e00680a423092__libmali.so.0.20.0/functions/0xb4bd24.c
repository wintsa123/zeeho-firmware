// 功能：功能未能确认；可见对 std::string::string、memmove 的调用。
// rea decompile_all
// name: FUN_00b4bd24
// address: 0xb4bd24
// body: available
// range: 0xb4bd24-0xb4ce17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b4cd58) */
/* WARNING: Removing unreachable block (ram,0x00b4cd48) */

void FUN_00b4bd24(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  char **ppcVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  char *pcVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  long local_e8;
  long local_d8;
  allocator aaStack_b8 [8];
  char *local_b0;
  char *local_a8;
  long *local_a0;
  char *local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  char *local_80 [2];
  undefined1 local_70;
  undefined1 local_6f;
  char *local_68;
  void *local_60;
  long local_58;
  long local_50;
  char *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  local_30 = FUN_00e7ced4(param_2);
  local_48 = (char *)0x0;
  local_38 = (long *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = 0;
  plVar9 = (long *)FUN_00e7d2d4(param_2);
  if (plVar9 == (long *)0x0) goto LAB_00b4c740;
  local_40 = plVar9[2];
  local_68 = (char *)plVar9[3];
  local_38 = plVar9;
  if (local_68 == (char *)0x0) {
    if (local_48 != (char *)0x0) goto LAB_00b4bdac;
  }
  else {
    FUN_00ef4498(&local_68,local_68,2);
    if (local_48 != (char *)0x0) {
LAB_00b4bdac:
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_68;
    if (local_68 != (char *)0x0) {
      FUN_00ef4ba0(&local_68,local_68,&local_48);
    }
  }
  lVar20 = *(long *)(param_1 + 0x58);
  uVar10 = FUN_00f04f3c(local_30);
  local_98 = (char *)FUN_00e9566c(uVar10,0,0);
  lVar23 = local_10;
  lVar21 = local_18;
  local_6f = 1;
  local_80[0] = "exn";
  local_70 = 3;
  lVar15 = local_18 + local_10 * 0x20;
  lVar22 = *(long *)(lVar20 + 0x18);
  local_58 = CONCAT62(local_58._2_6_,0x101);
  if (lVar15 == local_18) {
    plVar11 = (long *)FUN_00f0bc48(0x48,2,(int)local_10 << 4);
    plVar9 = plVar11 + -6;
    iVar14 = 2;
    uVar10 = **(undefined8 **)(lVar22 + 0x10);
    local_e8 = lVar15;
  }
  else {
    iVar14 = 0;
    lVar19 = local_18;
    do {
      lVar17 = lVar19 + 0x20;
      iVar14 = iVar14 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar17;
    } while (lVar15 != lVar17);
    local_e8 = local_18;
    plVar11 = (long *)FUN_00f0bc48(0x48,iVar14 + 2,(int)local_10 << 4);
    uVar18 = 0;
    uVar10 = **(undefined8 **)(lVar22 + 0x10);
    lVar19 = lVar21;
    do {
      lVar17 = lVar19 + 0x20;
      uVar18 = (ulong)(uint)((int)uVar18 +
                            (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
      lVar19 = lVar17;
    } while (lVar15 != lVar17);
    iVar14 = 0;
    plVar9 = plVar11 + (uVar18 + 1) * -3 + -3;
    do {
      lVar19 = lVar21 + 0x20;
      iVar14 = iVar14 + (int)(*(long *)(lVar21 + 0x10) - *(long *)(lVar21 + 8) >> 3);
      lVar21 = lVar19;
    } while (lVar15 != lVar19);
    iVar14 = iVar14 + 2;
  }
  FUN_00ecda34(plVar11,uVar10,0x37,plVar9,iVar14,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar22,lVar20,&local_98,1,local_e8,lVar23,&local_68);
  uVar5 = local_20;
  bVar3 = *(byte *)(plVar11 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 == 5) {
      uVar8 = (uint)*(ushort *)((long)plVar11 + 0x12);
      goto LAB_00b4bf20;
    }
  }
  else {
    uVar8 = bVar3 - 0x18;
LAB_00b4bf20:
    if (uVar8 == 0x35) {
LAB_00b4c714:
      if (local_28 != 0) {
        FUN_00efbf54(plVar11,3);
      }
      FUN_00ecdf6c(plVar11,uVar5);
    }
    else if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
      cVar7 = *(char *)(*plVar11 + 8);
      if (cVar7 == '\x10') {
        cVar7 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
      }
      if ((byte)(cVar7 - 1U) < 6) goto LAB_00b4c714;
    }
  }
  plVar9 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar11);
    lVar15 = *plVar9;
    plVar11[4] = (long)plVar9;
    plVar11[3] = lVar15;
    *(long **)(lVar15 + 8) = plVar11 + 3;
    *plVar9 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,local_80,1);
  if (local_48 != (char *)0x0) {
    local_68 = local_48;
    ppcVar2 = (char **)(plVar11 + 6);
    FUN_00ef4498(&local_68,local_48,2);
    if (ppcVar2 == &local_68) {
      if (local_68 != (char *)0x0) {
        FUN_00ef1b74(&local_68);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(ppcVar2);
      }
      plVar11[6] = (long)local_68;
      if (local_68 != (char *)0x0) {
        FUN_00ef4ba0(&local_68,local_68,ppcVar2);
      }
    }
  }
  pcVar12 = (char *)FUN_00e7d184(param_2);
  lVar15 = *(long *)(pcVar12 + 8);
  if (lVar15 == 0) {
    FUN_00f11284(0,plVar11);
    FUN_00ecdbac(0);
    uVar8 = *(uint *)(pcVar12 + 0x14) & 0xfffffff;
    if (uVar8 == 1) goto joined_r0x00b4c768;
    lVar21 = 0;
LAB_00b4c04c:
    if ((uVar8 != 2) || (cVar7 = FUN_00e8e9b0(*(undefined8 *)(pcVar12 + -0x30)), cVar7 == '\0')) {
      plVar9 = (long *)plVar11[4];
      if ((plVar9 == (long *)(plVar11[5] + 0x28)) || (plVar9 == (long *)0x0)) {
LAB_00b4c740:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xb4c748);
        (*pcVar6)();
      }
      local_40 = plVar9[2];
      local_68 = (char *)plVar9[3];
      local_38 = plVar9;
      if (local_68 == (char *)0x0) {
        if (local_48 != (char *)0x0) goto LAB_00b4c098;
      }
      else {
        FUN_00ef4498(&local_68,local_68,2);
        if (local_48 != (char *)0x0) {
LAB_00b4c098:
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_68;
        if (local_68 != (char *)0x0) {
          FUN_00ef4ba0(&local_68,local_68,&local_48);
        }
      }
      lVar22 = *(long *)(param_1 + 0x60);
      local_98 = pcVar12;
      uVar10 = FUN_00f04f3c(local_30);
      local_90 = FUN_00e9566c(uVar10,param_3,0);
      lVar20 = local_10;
      lVar23 = local_18;
      local_70 = 1;
      lVar15 = local_18 + local_10 * 0x20;
      local_6f = 1;
      lVar19 = *(long *)(lVar22 + 0x18);
      local_58 = CONCAT62(local_58._2_6_,0x101);
      if (lVar15 == local_18) {
        plVar13 = (long *)FUN_00f0bc48(0x48,3,(int)local_10 << 4);
        plVar9 = plVar13 + -9;
        iVar14 = 3;
        uVar10 = **(undefined8 **)(lVar19 + 0x10);
        local_d8 = lVar15;
      }
      else {
        iVar14 = 0;
        lVar17 = local_18;
        do {
          lVar1 = lVar17 + 0x20;
          iVar14 = iVar14 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
          lVar17 = lVar1;
        } while (lVar15 != lVar1);
        local_d8 = local_18;
        plVar13 = (long *)FUN_00f0bc48(0x48,iVar14 + 3,(int)local_10 << 4);
        uVar8 = 0;
        uVar10 = **(undefined8 **)(lVar19 + 0x10);
        lVar17 = lVar23;
        do {
          lVar1 = lVar17 + 0x20;
          uVar8 = uVar8 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
          lVar17 = lVar1;
        } while (lVar15 != lVar1);
        iVar14 = 0;
        plVar9 = plVar13 + ((ulong)uVar8 + 2) * -3 + -3;
        do {
          lVar17 = lVar23 + 0x20;
          iVar14 = iVar14 + (int)(*(long *)(lVar23 + 0x10) - *(long *)(lVar23 + 8) >> 3);
          lVar23 = lVar17;
        } while (lVar15 != lVar17);
        iVar14 = iVar14 + 3;
      }
      FUN_00ecda34(plVar13,uVar10,0x37,plVar9,iVar14,0);
      plVar13[7] = 0;
      FUN_00ed19b4(plVar13,lVar19,lVar22,&local_98,2,local_d8,lVar20,&local_68);
      uVar5 = local_20;
      bVar3 = *(byte *)(plVar13 + 2);
      if (bVar3 < 0x18) {
        if (bVar3 == 5) {
          uVar8 = (uint)*(ushort *)((long)plVar13 + 0x12);
          goto LAB_00b4c7a4;
        }
      }
      else {
        uVar8 = bVar3 - 0x18;
LAB_00b4c7a4:
        if (uVar8 == 0x35) {
LAB_00b4c7dc:
          if (local_28 != 0) {
            FUN_00efbf54(plVar13,3);
          }
          FUN_00ecdf6c(plVar13,uVar5);
        }
        else if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
          cVar7 = *(char *)(*plVar13 + 8);
          if (cVar7 == '\x10') {
            cVar7 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
          }
          if ((byte)(cVar7 - 1U) < 6) goto LAB_00b4c7dc;
        }
      }
      plVar9 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar13);
        lVar15 = *plVar9;
        plVar13[4] = (long)plVar9;
        plVar13[3] = lVar15;
        *(long **)(lVar15 + 8) = plVar13 + 3;
        *plVar9 = (long)(plVar13 + 3);
      }
      FUN_00f115ec(plVar13,local_80,1);
      if (local_48 != (char *)0x0) {
        local_68 = local_48;
        ppcVar2 = (char **)(plVar13 + 6);
        FUN_00ef4498(&local_68,local_48,2);
        if (ppcVar2 == &local_68) {
          if (local_68 != (char *)0x0) {
            FUN_00ef1b74(&local_68);
          }
        }
        else {
          if (plVar13[6] != 0) {
            FUN_00ef1b74(ppcVar2);
          }
          plVar13[6] = (long)local_68;
          if (local_68 != (char *)0x0) {
            FUN_00ef4ba0(&local_68,local_68,ppcVar2);
          }
        }
      }
      uVar10 = FUN_00f04f3c(local_30);
      uVar10 = FUN_00e9566c(uVar10,param_3,0);
      uVar24 = *(undefined8 *)(param_1 + 0x38);
      lVar15 = FUN_00f0bbf8(0x40,2);
      FUN_00ed2c5c(lVar15,uVar10,uVar24,0,0);
      plVar9 = local_38;
      local_58 = CONCAT62(local_58._2_6_,0x101);
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar15);
        lVar23 = *plVar9;
        *(long *)(lVar15 + 0x18) = lVar23;
        *(long **)(lVar15 + 0x20) = plVar9;
        *(long *)(lVar23 + 8) = lVar15 + 0x18;
        *plVar9 = lVar15 + 0x18;
      }
      FUN_00f115ec(lVar15,&local_68,1);
      if (local_48 != (char *)0x0) {
        local_80[0] = local_48;
        ppcVar2 = (char **)(lVar15 + 0x30);
        FUN_00ef4498(local_80,local_48,2);
        if (ppcVar2 == local_80) {
          if (local_80[0] != (char *)0x0) {
            FUN_00ef1b74(local_80);
          }
        }
        else {
          if (*(long *)(lVar15 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar2);
          }
          *(char **)(lVar15 + 0x30) = local_80[0];
          if (local_80[0] != (char *)0x0) {
            FUN_00ef4ba0(local_80,local_80[0],ppcVar2);
          }
        }
      }
      lVar23 = local_10;
      lVar15 = local_18;
      lVar20 = *(long *)(pcVar12 + -0x18);
      if ((*(byte *)(lVar20 + 0x17) >> 6 & 1) == 0) {
        plVar9 = (long *)(lVar20 + ((ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar9 = *(long **)(lVar20 + -8);
      }
      if (*(char *)(*plVar9 + 0x10) == '\x10') {
        lVar22 = *(long *)(param_1 + 0x68);
        local_70 = 1;
        lVar20 = local_18 + local_10 * 0x20;
        local_6f = 1;
        lVar19 = *(long *)(lVar22 + 0x18);
        local_58 = CONCAT62(local_58._2_6_,0x101);
        if (lVar20 == local_18) {
          plVar13 = (long *)FUN_00f0bc48(0x48,1,(int)local_10 << 4);
          plVar9 = plVar13 + -3;
          iVar14 = 1;
          uVar10 = **(undefined8 **)(lVar19 + 0x10);
          local_e8 = lVar20;
        }
        else {
          iVar14 = 0;
          lVar17 = local_18;
          do {
            lVar1 = lVar17 + 0x20;
            iVar14 = iVar14 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
            lVar17 = lVar1;
          } while (lVar20 != lVar1);
          local_e8 = local_18;
          plVar13 = (long *)FUN_00f0bc48(0x48,iVar14 + 1,(int)local_10 << 4);
          uVar8 = 0;
          uVar10 = **(undefined8 **)(lVar19 + 0x10);
          lVar17 = lVar15;
          do {
            lVar1 = lVar17 + 0x20;
            uVar8 = uVar8 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
            lVar17 = lVar1;
          } while (lVar20 != lVar1);
          iVar14 = 0;
          plVar9 = plVar13 + (ulong)uVar8 * -3 + -3;
          do {
            lVar17 = lVar15 + 0x20;
            iVar14 = iVar14 + (int)(*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8) >> 3);
            lVar15 = lVar17;
          } while (lVar20 != lVar17);
          iVar14 = iVar14 + 1;
        }
        FUN_00ecda34(plVar13,uVar10,0x37,plVar9,iVar14,0);
        plVar13[7] = 0;
        FUN_00ed19b4(plVar13,lVar19,lVar22,0,0,local_e8,lVar23,&local_68);
        uVar5 = local_20;
        bVar3 = *(byte *)(plVar13 + 2);
        if (bVar3 < 0x18) {
          if (bVar3 == 5) {
            uVar8 = (uint)*(ushort *)((long)plVar13 + 0x12);
            goto LAB_00b4ca38;
          }
LAB_00b4cca8:
          if (local_40 != 0) {
LAB_00b4ca5c:
            plVar9 = local_38;
            FUN_00e7cee0(local_40 + 0x28,plVar13);
            lVar15 = *plVar9;
            plVar13[4] = (long)plVar9;
            plVar13[3] = lVar15;
            *(long **)(lVar15 + 8) = plVar13 + 3;
            *plVar9 = (long)(plVar13 + 3);
            goto LAB_00b4ca80;
          }
          FUN_00f115ec(plVar13,local_80,1);
          if (local_48 != (char *)0x0) goto LAB_00b4ca98;
LAB_00b4cadc:
          uVar10 = *(undefined8 *)(param_1 + 0x40);
          lVar15 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar15,plVar13,uVar10,0,0);
          plVar9 = local_38;
        }
        else {
          uVar8 = bVar3 - 0x18;
LAB_00b4ca38:
          if (uVar8 == 0x35) {
LAB_00b4cd18:
            if (local_28 != 0) {
              FUN_00efbf54(plVar13,3);
            }
            FUN_00ecdf6c(plVar13,uVar5);
            goto LAB_00b4cca8;
          }
          if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
            cVar7 = *(char *)(*plVar13 + 8);
            if (cVar7 == '\x10') {
              cVar7 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
            }
            if ((byte)(cVar7 - 1U) < 6) goto LAB_00b4cd18;
          }
          if (local_40 != 0) goto LAB_00b4ca5c;
LAB_00b4ca80:
          FUN_00f115ec(plVar13,local_80,1);
          if (local_48 != (char *)0x0) {
LAB_00b4ca98:
            ppcVar2 = (char **)(plVar13 + 6);
            local_68 = local_48;
            FUN_00ef4498(&local_68,local_48,2);
            if (ppcVar2 == &local_68) {
              if (local_68 != (char *)0x0) {
                FUN_00ef1b74(&local_68);
              }
            }
            else {
              if (plVar13[6] != 0) {
                FUN_00ef1b74(ppcVar2);
              }
              plVar13[6] = (long)local_68;
              if (local_68 != (char *)0x0) {
                FUN_00ef4ba0(&local_68,local_68,ppcVar2);
              }
            }
            goto LAB_00b4cadc;
          }
          uVar10 = *(undefined8 *)(param_1 + 0x40);
          lVar15 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar15,plVar13,uVar10,0,0);
          plVar9 = local_38;
        }
        local_58 = CONCAT62(local_58._2_6_,0x101);
        local_38 = plVar9;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar15);
          lVar23 = *plVar9;
          *(long **)(lVar15 + 0x20) = plVar9;
          *(long *)(lVar15 + 0x18) = lVar23;
          *(long *)(lVar23 + 8) = lVar15 + 0x18;
          *plVar9 = lVar15 + 0x18;
        }
        FUN_00f115ec(lVar15,&local_68,1);
        if (local_48 != (char *)0x0) {
          local_98 = local_48;
          ppcVar2 = (char **)(lVar15 + 0x30);
          FUN_00ef4498(&local_98,local_48,2);
          if (ppcVar2 == &local_98) {
            if (local_98 != (char *)0x0) {
              FUN_00ef1b74(&local_98);
            }
          }
          else {
            if (*(long *)(lVar15 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar2);
            }
            *(char **)(lVar15 + 0x30) = local_98;
            if (local_98 != (char *)0x0) {
              FUN_00ef4ba0(&local_98,local_98,ppcVar2);
            }
          }
        }
      }
      lVar23 = *(long *)(param_1 + 0x80);
      local_a0 = plVar11;
      std::string::string((string *)&local_b0,"funclet",aaStack_b8);
      local_68 = local_b0;
      local_b0 = &DAT_0140e830;
      local_60 = (void *)0x0;
      local_58 = 0;
      local_50 = 0;
      local_a8 = pcVar12;
      local_60 = operator_new(8);
      lVar15 = (long)local_60 + 8;
      local_50 = lVar15;
      memmove(local_60,&local_a8,8);
      local_88 = 1;
      local_87 = 1;
      lVar20 = *(long *)(lVar23 + 0x18);
      local_70 = 1;
      local_6f = 1;
      local_58 = lVar15;
      plVar9 = (long *)FUN_00f0bc48(0x48,(int)(lVar15 - (long)local_60 >> 3) + 2,0x10);
      uVar18 = local_58 - (long)local_60 >> 3;
      FUN_00ecda34(plVar9,**(undefined8 **)(lVar20 + 0x10),0x37,
                   plVar9 + ((uVar18 & 0xffffffff) + 1) * -3 + -3,(int)uVar18 + 2,0);
      plVar9[7] = 0;
      FUN_00ed19b4(plVar9,lVar20,lVar23,&local_a0,1,&local_68,1,local_80);
      uVar5 = local_20;
      bVar3 = *(byte *)(plVar9 + 2);
      if (bVar3 < 0x18) {
        if (bVar3 == 5) {
          uVar8 = (uint)*(ushort *)((long)plVar9 + 0x12);
          goto LAB_00b4c4d0;
        }
      }
      else {
        uVar8 = bVar3 - 0x18;
LAB_00b4c4d0:
        if (uVar8 == 0x35) {
LAB_00b4c858:
          if (local_28 != 0) {
            FUN_00efbf54(plVar9,3);
          }
          FUN_00ecdf6c(plVar9,uVar5);
        }
        else if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
          cVar7 = *(char *)(*plVar9 + 8);
          if (cVar7 == '\x10') {
            cVar7 = *(char *)(**(long **)(*plVar9 + 0x10) + 8);
          }
          if ((byte)(cVar7 - 1U) < 6) goto LAB_00b4c858;
        }
      }
      plVar11 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar9);
        lVar15 = *plVar11;
        plVar9[4] = (long)plVar11;
        plVar9[3] = lVar15;
        *(long **)(lVar15 + 8) = plVar9 + 3;
        *plVar11 = (long)(plVar9 + 3);
      }
      FUN_00f115ec(plVar9,&local_98,1);
      if (local_48 != (char *)0x0) {
        local_80[0] = local_48;
        ppcVar2 = (char **)(plVar9 + 6);
        FUN_00ef4498(local_80,local_48,2);
        if (ppcVar2 == local_80) {
          if (local_80[0] != (char *)0x0) {
            FUN_00ef1b74(local_80);
          }
        }
        else {
          if (plVar9[6] != 0) {
            FUN_00ef1b74(ppcVar2);
          }
          plVar9[6] = (long)local_80[0];
          if (local_80[0] != (char *)0x0) {
            FUN_00ef4ba0(local_80,local_80[0],ppcVar2);
          }
        }
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar16 = (int *)(local_68 + -8);
        do {
          iVar14 = *piVar16;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar4) {
            *piVar16 = iVar14 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
        }
      }
      if ((allocator *)(local_b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar16 = (int *)(local_b0 + -8);
        do {
          iVar14 = *piVar16;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar4) {
            *piVar16 = iVar14 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0x18));
        }
      }
      local_68 = (char *)plVar9[7];
      uVar10 = FUN_00f0e9b0(plVar9);
      local_68 = (char *)FUN_00e7c540(&local_68,uVar10,0xffffffff,0x1e);
      plVar9[7] = (long)local_68;
      plVar9 = *(long **)(param_1 + 0x48);
      uVar10 = **(undefined8 **)(*plVar9 + 0x10);
      local_58 = CONCAT62(local_58._2_6_,0x101);
      lVar15 = FUN_00f0bbf8(0x40,1);
      FUN_00ed2990(lVar15,uVar10,plVar9,&local_68,0);
      plVar9 = local_38;
      local_6f = 1;
      local_80[0] = "selector";
      local_70 = 3;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar15);
        lVar23 = *plVar9;
        *(long *)(lVar15 + 0x18) = lVar23;
        *(long **)(lVar15 + 0x20) = plVar9;
        *(long *)(lVar23 + 8) = lVar15 + 0x18;
        *plVar9 = lVar15 + 0x18;
      }
      FUN_00f115ec(lVar15,local_80,1);
      if (local_48 != (char *)0x0) {
        local_98 = local_48;
        ppcVar2 = (char **)(lVar15 + 0x30);
        FUN_00ef4498(&local_98,local_48,2);
        if (ppcVar2 == &local_98) {
          if (local_98 != (char *)0x0) {
            FUN_00ef1b74(&local_98);
            FUN_00f11284(lVar21,lVar15);
            FUN_00ecdbac(lVar21);
            goto joined_r0x00b4c768;
          }
        }
        else {
          if (*(long *)(lVar15 + 0x30) != 0) {
            FUN_00ef1b74(ppcVar2);
          }
          *(char **)(lVar15 + 0x30) = local_98;
          if (local_98 != (char *)0x0) {
            FUN_00ef4ba0(&local_98,local_98,ppcVar2);
          }
        }
      }
      FUN_00f11284(lVar21,lVar15);
      FUN_00ecdbac(lVar21);
      goto joined_r0x00b4c768;
    }
  }
  else {
    lVar21 = 0;
    lVar23 = 0;
    do {
      while (lVar20 = FUN_00f0b6b8(lVar15), *(char *)(lVar20 + 0x10) != 'O') {
LAB_00b4bfe8:
        lVar15 = *(long *)(lVar15 + 8);
        if (lVar15 == 0) goto LAB_00b4c028;
      }
      if (*(long *)(param_1 + 0x70) == *(long *)(lVar20 + -0x18)) {
        lVar23 = lVar20;
        goto LAB_00b4bfe8;
      }
      lVar15 = *(long *)(lVar15 + 8);
      if (*(long *)(param_1 + 0x78) == *(long *)(lVar20 + -0x18)) {
        lVar21 = lVar20;
      }
    } while (lVar15 != 0);
LAB_00b4c028:
    FUN_00f11284(lVar23,plVar11);
    FUN_00ecdbac(lVar23);
    uVar8 = *(uint *)(pcVar12 + 0x14) & 0xfffffff;
    if (uVar8 != 1) goto LAB_00b4c04c;
  }
  if (lVar21 != 0) {
    FUN_00ecdbac(lVar21);
  }
joined_r0x00b4c768:
  if (local_48 != (char *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

