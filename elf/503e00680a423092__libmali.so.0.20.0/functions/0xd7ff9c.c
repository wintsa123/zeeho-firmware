// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d7ff9c
// address: 0xd7ff9c
// body: available
// range: 0xd7ff9c-0xd80907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d7ff9c(long *param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  char cVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  undefined8 *local_120;
  uint local_118;
  long *local_110;
  uint local_108;
  uint local_104;
  long alStack_100 [32];
  
  lVar8 = *param_1;
  if (*(char *)(lVar8 + 8) == '\x10') {
    cVar17 = *(char *)(param_2 + 1);
    if ((cVar17 == '\v') || ((byte)(cVar17 - 1U) < 6)) {
      lVar24 = *(long *)(lVar8 + 0x18);
      uVar26 = *(ulong *)(lVar8 + 0x20);
      iVar3 = (int)uVar26;
      if ((byte)(*(char *)(lVar24 + 8) - 1U) < 6) {
        uVar6 = FUN_00f04b50(lVar24);
        uVar12 = FUN_00f0e9b0(param_1);
        uVar12 = FUN_00f06fbc(uVar12,uVar6);
        uVar12 = FUN_00f08c08(uVar12,uVar26 & 0xffffffff);
        param_1 = (long *)FUN_00e9aa2c(param_1,uVar12,0);
      }
      iVar20 = 0;
      uVar6 = FUN_005c7e10(param_3,param_2);
      FUN_007c3ee8(&local_120,uVar6,0,0);
      uVar26 = FUN_005c7e10(param_3,lVar24);
      if (iVar3 != 0) {
        do {
          if (*param_3 != 0) {
            lVar8 = FUN_00e98888(param_1,iVar20);
            if (lVar8 != 0) goto LAB_00d800e8;
LAB_00d801f4:
            plVar9 = (long *)FUN_00e9aa2c(param_1,param_2,0);
            if (plVar9 != (long *)0x0) goto LAB_00d8020c;
            break;
          }
          lVar8 = FUN_00e98888(param_1,(iVar3 + -1) - iVar20);
          if (lVar8 == 0) goto LAB_00d801f4;
LAB_00d800e8:
          if (*(char *)(lVar8 + 0x10) == '\t') {
            if (local_118 < 0x41) {
              if (local_118 == (uint)uVar26) {
                local_120 = (undefined8 *)0x0;
              }
              else {
                local_120 = (undefined8 *)
                            ((long)local_120 << (uVar26 & 0x3f) &
                            0xffffffffffffffffU >> ((ulong)(0x3f - (local_118 - 1 & 0x3f)) & 0x3f));
              }
            }
            else {
              FUN_00fde158(&local_120,uVar26 & 0xffffffff);
            }
          }
          else {
            if (*(char *)(lVar8 + 0x10) != '\r') goto LAB_00d801f4;
            if (local_118 < 0x41) {
              if ((uint)uVar26 == local_118) {
                local_120 = (undefined8 *)0x0;
              }
              else {
                local_120 = (undefined8 *)
                            ((long)local_120 << (uVar26 & 0x3f) &
                            0xffffffffffffffffU >> ((ulong)(0x3f - (local_118 - 1 & 0x3f)) & 0x3f));
              }
            }
            else {
              FUN_00fde158(&local_120,uVar26 & 0xffffffff);
            }
            FUN_00fda758(&local_110,lVar8 + 0x18,local_118);
            if (local_118 < 0x41) {
              local_120 = (undefined8 *)((ulong)local_120 | (ulong)local_110);
            }
            else {
              FUN_00fd9360(&local_120,&local_110);
            }
            if ((0x40 < local_108) && (local_110 != (long *)0x0)) {
              operator_delete__(local_110);
            }
          }
          iVar20 = iVar20 + 1;
        } while (iVar3 != iVar20);
      }
      if (*(char *)(param_2 + 1) == '\v') {
        plVar9 = (long *)FUN_00e9919c(param_2,&local_120);
      }
      else {
        lVar8 = FUN_00d77cb4(param_2);
        lVar24 = FUN_00fcdc28();
        if (lVar8 == lVar24) {
          FUN_00fd3310(&local_108,lVar8,&local_120);
        }
        else {
          thunk_FUN_00fd1ba4();
        }
        plVar9 = (long *)FUN_00e95ba0(*param_2,&local_110);
        FUN_005deeac(&local_108);
      }
LAB_00d8020c:
      if (local_118 < 0x41) {
        return plVar9;
      }
      if (local_120 == (undefined8 *)0x0) {
        return plVar9;
      }
      operator_delete__(local_120);
      return plVar9;
    }
  }
  else {
    cVar17 = *(char *)(param_2 + 1);
  }
  if (cVar17 == '\x10') {
    if ((byte)(*(byte *)(param_1 + 2) - 0xd) < 2) {
      local_110 = param_1;
      uVar12 = FUN_00e98150(&local_110,1);
      plVar9 = (long *)FUN_00d80908(uVar12,param_2,param_3);
      return plVar9;
    }
    if ((*(byte *)(param_1 + 2) & 0xfb) == 8) {
      uVar28 = param_2[4];
      uVar26 = *(ulong *)(lVar8 + 0x20);
      uVar5 = (uint)uVar26;
      uVar7 = (uint)uVar28;
      if (uVar7 != uVar5) {
        lVar24 = param_2[3];
        lVar8 = **(long **)(lVar8 + 0x10);
        if ((byte)(*(char *)(lVar24 + 8) - 1U) < 6) {
          uVar6 = FUN_00f04b50(lVar24);
          uVar12 = FUN_00f0e9b0(param_1);
          uVar12 = FUN_00f06fbc(uVar12,uVar6);
          uVar12 = FUN_00f08c08(uVar12,uVar28 & 0xffffffff);
          uVar12 = FUN_00d80908(param_1,uVar12,param_3);
          plVar9 = (long *)FUN_00e9aa2c(uVar12,param_2,0);
          return plVar9;
        }
        if ((byte)(*(char *)(lVar8 + 8) - 1U) < 6) {
          uVar6 = FUN_00f04b50(lVar8);
          uVar12 = FUN_00f0e9b0(param_1);
          uVar12 = FUN_00f06fbc(uVar12,uVar6);
          uVar12 = FUN_00f08c08(uVar12,uVar26 & 0xffffffff);
          param_1 = (long *)FUN_00e9aa2c(param_1,uVar12,0);
          if ((*(byte *)(param_1 + 2) & 0xfb) != 8) {
            return param_1;
          }
        }
        bVar2 = *param_3;
        local_110 = alStack_100;
        local_108 = 0;
        local_104 = 0x20;
        uVar22 = bVar2 ^ 1;
        uVar25 = (uint)bVar2;
        if (uVar7 < uVar5) {
          puVar10 = (undefined8 *)FUN_00e98624(lVar24);
          uVar4 = 0;
          if (uVar7 != 0) {
            uVar4 = uVar5 / uVar7;
          }
          uVar5 = FUN_00f04b50(lVar8);
          if (uVar7 != 0) {
            iVar3 = uVar5 * (uVar4 - 1);
            iVar20 = 0;
            uVar27 = 0;
            if (uVar22 != 0) {
              iVar3 = 0;
            }
            do {
              local_120 = puVar10;
              if (uVar4 != 0) {
                iVar23 = iVar3;
                iVar21 = iVar20;
                do {
                  iVar1 = iVar21 + 1;
                  lVar8 = FUN_00e98888(param_1,iVar21);
                  if (lVar8 == 0) goto LAB_00d803f4;
                  if (*(char *)(lVar8 + 0x10) == '\t') {
                    lVar8 = FUN_00e98624(**(undefined8 **)(*param_1 + 0x10));
                    if (lVar8 == 0) goto LAB_00d803f4;
                  }
                  else if (*(char *)(lVar8 + 0x10) != '\r') goto LAB_00d803f4;
                  puVar11 = (undefined8 *)FUN_00e9a8d8(lVar8,*local_120,0);
                  uVar12 = FUN_00e985c8(*puVar11,iVar23,0);
                  uVar12 = FUN_00e9b144(puVar11,uVar12,0,0);
                  local_120 = (undefined8 *)FUN_00e9b2cc(local_120,uVar12);
                  iVar23 = iVar23 + (uVar5 ^ -uVar25) + uVar25;
                  iVar21 = iVar1;
                } while (iVar1 != iVar20 + uVar4);
                iVar20 = iVar20 + uVar4;
              }
              uVar27 = uVar27 + 1;
              FUN_003c24e0(&local_110,&local_120);
            } while (uVar7 != uVar27);
          }
        }
        else {
          uVar4 = 0;
          if (uVar5 != 0) {
            uVar4 = uVar7 / uVar5;
          }
          uVar7 = FUN_005c7e10(param_3,lVar24);
          if (uVar5 != 0) {
            uVar26 = (ulong)uVar4;
            iVar3 = (uVar4 - 1) * uVar7;
            uVar27 = 0;
            if (uVar22 != 0) {
              iVar3 = 0;
            }
            do {
              puVar10 = (undefined8 *)FUN_00e98888(param_1,uVar27);
              if (puVar10 == (undefined8 *)0x0) goto LAB_00d803f4;
              if (*(char *)(puVar10 + 2) == '\t') {
                lVar8 = FUN_00e939c8(lVar24);
                uVar28 = (ulong)local_108;
                if (local_104 - uVar28 < uVar26) {
                  FUN_00ffe354(&local_110,alStack_100,uVar26 + uVar28,8);
                  uVar28 = (ulong)local_108;
                }
                plVar9 = local_110 + uVar28;
                if (uVar4 != 0) {
                  uVar15 = (ulong)plVar9 >> 3 & 1;
                  uVar16 = uVar26;
                  if (uVar15 < uVar26) {
                    uVar16 = uVar15;
                  }
                  if (uVar26 < 7) {
                    local_110[uVar28] = lVar8;
                    plVar14 = plVar9 + 1;
                    uVar16 = uVar26;
                    if (uVar26 != 1) {
                      plVar9[1] = lVar8;
                      plVar14 = plVar9 + 2;
                      if (uVar26 != 2) {
                        plVar9[2] = lVar8;
                        plVar14 = plVar9 + 3;
                        if (uVar26 != 3) {
                          plVar9[3] = lVar8;
                          plVar14 = plVar9 + 4;
                          if (uVar26 != 4) {
                            plVar9[4] = lVar8;
                            plVar14 = plVar9 + 5;
                            if (uVar26 == 6) {
                              plVar14 = plVar9 + 6;
                              plVar9[5] = lVar8;
                            }
                          }
                        }
                      }
                    }
LAB_00d80880:
                    if (uVar26 != uVar16) {
                      plVar9 = plVar14;
                      uVar15 = uVar26 - uVar16;
                      if (uVar26 - uVar16 != 1) goto LAB_00d80778;
                      *plVar14 = lVar8;
                    }
                  }
                  else {
                    if (uVar16 != 0) {
                      local_110[uVar28] = lVar8;
                      uVar16 = 1;
                      plVar14 = plVar9 + 1;
                      goto LAB_00d80880;
                    }
                    uVar16 = 0;
                    uVar15 = uVar26;
LAB_00d80778:
                    uVar19 = (uVar15 - 2 >> 1) + 1;
                    uVar18 = 0;
                    plVar14 = local_110 + uVar16 + uVar28;
                    do {
                      plVar14[1] = lVar8;
                      *plVar14 = lVar8;
                      uVar18 = uVar18 + 1;
                      plVar14 = plVar14 + 2;
                    } while (uVar18 < uVar19);
                    if (uVar15 != uVar19 * 2) {
                      plVar9[uVar19 * 2] = lVar8;
                    }
                  }
                  uVar28 = (ulong)local_108;
                }
                local_108 = (int)uVar28 + uVar4;
              }
              else {
                if (*(char *)(puVar10 + 2) != '\r') goto LAB_00d803f4;
                if (uVar4 != 0) {
                  uVar22 = 0;
                  iVar20 = iVar3;
                  do {
                    uVar12 = FUN_00e9566c(*puVar10,iVar20,0);
                    uVar12 = FUN_00e9b170(puVar10,uVar12,0);
                    if (*(char *)(lVar24 + 8) == '\x0f') {
                      uVar13 = FUN_00f0e9b0(param_1);
                      uVar13 = thunk_FUN_00f06fbc(uVar13,uVar7);
                      uVar12 = FUN_00e9a8b0(uVar12,uVar13,0);
                      local_120 = (undefined8 *)FUN_00e9a978(uVar12,lVar24,0);
                      if (local_104 <= local_108) goto LAB_00d80748;
                    }
                    else {
                      local_120 = (undefined8 *)FUN_00e9a8b0(uVar12,lVar24,0);
                      if (local_104 <= local_108) {
LAB_00d80748:
                        FUN_00ffe354(&local_110,alStack_100,0,8);
                      }
                    }
                    uVar22 = uVar22 + 1;
                    local_110[local_108] = (long)local_120;
                    local_108 = local_108 + 1;
                    iVar20 = iVar20 + (uVar7 ^ -(uint)bVar2) + uVar25;
                  } while (uVar22 != uVar4);
                }
              }
              uVar27 = uVar27 + 1;
            } while (uVar5 != uVar27);
          }
        }
        plVar9 = (long *)FUN_00e98150(local_110,local_108);
        goto LAB_00d80408;
      }
    }
  }
  plVar9 = (long *)FUN_00e9aa2c(param_1,param_2,0);
  return plVar9;
LAB_00d803f4:
  plVar9 = (long *)FUN_00e9aa2c(param_1,param_2,0);
LAB_00d80408:
  if (local_110 == alStack_100) {
    return plVar9;
  }
  free(local_110);
  return plVar9;
}

