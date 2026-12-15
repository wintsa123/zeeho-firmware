// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_0075a848
// address: 0x75a848
// body: available
// range: 0x75a848-0x75afb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0075a848(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_140;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 auStack_f8 [16];
  undefined1 local_e8;
  undefined1 local_e7;
  long local_e0 [2];
  undefined1 local_d0;
  undefined1 local_cf;
  long *local_c8;
  uint local_c0;
  uint local_bc;
  long local_b8 [6];
  undefined8 *local_88;
  uint local_80;
  uint local_7c;
  undefined8 auStack_78 [6];
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  local_bc = 6;
  local_7c = 6;
  local_c0 = 0;
  local_80 = 0;
  local_118 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  local_c8 = local_b8;
  local_88 = auStack_78;
  if ((*(byte *)(local_118 + 0x10) < 0x18) || (uVar8 = FUN_00f0c308(local_118), 1 < uVar8)) {
    uVar17 = 0;
    goto LAB_0075a8c0;
  }
  if (*(char *)(local_118 + 0x10) == '4') {
    do {
      if ((*(byte *)(local_118 + 0x17) >> 6 & 1) == 0) {
        plVar9 = (long *)(local_118 + ((ulong)*(uint *)(local_118 + 0x14) & 0xfffffff) * -0x18);
        lVar21 = *plVar9;
        lVar20 = plVar9[3];
      }
      else {
        lVar21 = **(long **)(local_118 + -8);
        lVar20 = (*(long **)(local_118 + -8))[3];
      }
      local_e0[0] = lVar21;
      local_48 = lVar20;
      if (local_7c <= local_80) {
        FUN_00ffe354(&local_88,auStack_78,0,8);
      }
      local_88[local_80] = local_118;
      local_80 = local_80 + 1;
      if (((*(byte *)(lVar21 + 0x10) < 0x18) || (uVar8 = FUN_00f0c308(lVar21), 1 < uVar8)) ||
         (*(char *)(lVar21 + 0x10) != '4')) {
        if (((*(byte *)(lVar20 + 0x10) < 0x18) || (uVar8 = FUN_00f0c308(lVar20), 1 < uVar8)) ||
           (*(char *)(lVar20 + 0x10) != '4')) goto LAB_0075a9b0;
        if (local_bc <= local_c0) {
          FUN_00ffe354(&local_c8,local_b8,0,8);
        }
        local_118 = lVar20;
      }
      else {
        if (local_bc <= local_c0) {
          FUN_00ffe354(&local_c8,local_b8,0,8);
        }
        local_e0[0] = local_48;
        local_118 = lVar21;
      }
      local_c8[local_c0] = local_e0[0];
      local_c0 = local_c0 + 1;
    } while( true );
  }
  goto LAB_0075aa00;
LAB_0075a9b0:
  if (local_bc <= local_c0) {
    FUN_00ffe354(&local_c8,local_b8,0,8);
  }
  local_c8[local_c0] = local_e0[0];
  local_c0 = local_c0 + 1;
  if (local_bc <= local_c0) {
    FUN_00ffe354(&local_c8,local_b8,0,8);
  }
  local_c8[local_c0] = local_48;
  local_c0 = local_c0 + 1;
  if (local_c0 != 0) {
    uVar17 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 0x38) + 0x28);
    local_30 = FUN_00f0e9b0(param_1);
    local_40 = *(long *)(param_1 + 0x28);
    local_38 = (long *)(param_1 + 0x18);
    local_e0[0] = *(long *)(param_1 + 0x30);
    local_48 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (local_e0[0] == 0) {
      local_48 = 0;
    }
    else {
      FUN_00ef4498(local_e0,local_e0[0],2);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_e0[0];
      if (local_e0[0] != 0) {
        FUN_00ef4ba0(local_e0,local_e0[0],&local_48);
      }
    }
    lVar21 = *local_c8;
    plVar9 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    if (*plVar9 != 0) {
      uVar12 = plVar9[2];
      *(long *)(uVar12 & 0xfffffffffffffffc) = plVar9[1];
      lVar20 = plVar9[1];
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
      }
    }
    *plVar9 = lVar21;
    if (lVar21 != 0) {
      lVar20 = *(long *)(lVar21 + 8);
      plVar9[1] = lVar20;
      if (lVar20 != 0) {
        *(ulong *)(lVar20 + 0x10) = *(ulong *)(lVar20 + 0x10) & 3 | (ulong)(plVar9 + 1);
      }
      plVar9[2] = lVar21 + 8U | plVar9[2] & 3U;
      *(long **)(lVar21 + 8) = plVar9;
    }
    lVar21 = *(long *)(param_1 + -0x18);
    if ((lVar21 == 0) || (*(char *)(lVar21 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x75af28);
      (*pcVar7)();
    }
    lVar21 = FUN_00ec6cdc(uVar17,*(undefined4 *)(lVar21 + 0x24),0,0);
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    FUN_00e40714(param_1,&local_110,0);
    if (1 < local_c0) {
      uVar12 = 1;
      do {
        lVar6 = local_10;
        lVar16 = local_18;
        lVar19 = *(long *)(lVar21 + 0x18);
        lVar20 = local_18 + local_10 * 0x20;
        local_e8 = 1;
        plVar9 = local_c8 + uVar12;
        local_e7 = 1;
        local_d0 = 1;
        local_cf = 1;
        if (lVar20 == local_18) {
          plVar10 = (long *)FUN_00f0bc48(0x48,2,(int)local_10 << 4);
          plVar15 = plVar10 + -6;
          iVar11 = 2;
          uVar17 = **(undefined8 **)(lVar19 + 0x10);
          local_140 = lVar20;
        }
        else {
          iVar11 = 0;
          lVar13 = local_18;
          do {
            lVar1 = lVar13 + 0x20;
            iVar11 = iVar11 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
            lVar13 = lVar1;
          } while (lVar20 != lVar1);
          local_140 = local_18;
          plVar10 = (long *)FUN_00f0bc48(0x48,iVar11 + 2,(int)local_10 << 4);
          uVar14 = 0;
          uVar17 = **(undefined8 **)(lVar19 + 0x10);
          lVar13 = lVar16;
          do {
            lVar1 = lVar13 + 0x20;
            uVar14 = (ulong)(uint)((int)uVar14 +
                                  (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3));
            lVar13 = lVar1;
          } while (lVar20 != lVar1);
          iVar11 = 0;
          plVar15 = plVar10 + (uVar14 + 1) * -3 + -3;
          do {
            lVar13 = lVar16 + 0x20;
            iVar11 = iVar11 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
            lVar16 = lVar13;
          } while (lVar20 != lVar13);
          iVar11 = iVar11 + 2;
        }
        FUN_00ecda34(plVar10,uVar17,0x37,plVar15,iVar11,0);
        plVar10[7] = 0;
        FUN_00ed19b4(plVar10,lVar19,lVar21,plVar9,1,local_140,lVar6,local_e0);
        uVar5 = local_20;
        bVar3 = *(byte *)(plVar10 + 2);
        if (bVar3 < 0x18) {
          if (bVar3 == 5) {
            uVar8 = (uint)*(ushort *)((long)plVar10 + 0x12);
            goto LAB_0075adc0;
          }
        }
        else {
          uVar8 = bVar3 - 0x18;
LAB_0075adc0:
          if (uVar8 == 0x35) {
LAB_0075aef4:
            if (local_28 != 0) {
              FUN_00efbf54(plVar10,3);
            }
            FUN_00ecdf6c(plVar10,uVar5);
          }
          else if ((uVar8 < 0x35) || (2 < uVar8 - 0x3c)) {
            cVar4 = *(char *)(*plVar10 + 8);
            if (cVar4 == '\x10') {
              cVar4 = *(char *)(**(long **)(*plVar10 + 0x10) + 8);
            }
            if ((byte)(cVar4 - 1U) < 6) goto LAB_0075aef4;
          }
        }
        plVar9 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar10);
          lVar20 = *plVar9;
          plVar10[4] = (long)plVar9;
          plVar10[3] = lVar20;
          *(long **)(lVar20 + 8) = plVar10 + 3;
          *plVar9 = (long)(plVar10 + 3);
        }
        FUN_00f115ec(plVar10,auStack_f8,1);
        if (local_48 != 0) {
          local_e0[0] = local_48;
          plVar9 = plVar10 + 6;
          FUN_00ef4498(local_e0,local_48,2);
          if (plVar9 == local_e0) {
            if (local_e0[0] != 0) {
              FUN_00ef1b74(local_e0);
            }
          }
          else {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(plVar9);
            }
            *plVar9 = local_e0[0];
            if (local_e0[0] != 0) {
              FUN_00ef4ba0(local_e0,local_e0[0],plVar9);
            }
          }
        }
        uVar8 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar8;
        FUN_00efc0bc(plVar10,&local_110);
      } while (uVar8 < local_c0);
    }
    puVar2 = local_88 + local_80;
    for (puVar18 = local_88; puVar18 != puVar2; puVar18 = puVar18 + 1) {
      FUN_00ecdbac(*puVar18);
    }
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    uVar17 = 1;
    goto LAB_0075a8c0;
  }
LAB_0075aa00:
  uVar17 = 0;
LAB_0075a8c0:
  if (local_88 != auStack_78) {
    free(local_88);
  }
  if (local_c8 != local_b8) {
    free(local_c8);
  }
  return uVar17;
}

