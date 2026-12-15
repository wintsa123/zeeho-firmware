// 功能：功能未能确认；可见将 2 写入 lVar10 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_009d7b2c
// address: 0x9d7b2c
// body: available
// range: 0x9d7b2c-0x9da28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_009d7b2c(long *param_1)

{
  char **ppcVar1;
  ulong *puVar2;
  long lVar3;
  byte bVar4;
  char *pcVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  void *pvVar13;
  char *pcVar14;
  undefined8 *puVar15;
  char cVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  long *plVar28;
  long *plVar29;
  ulong *puVar30;
  long lVar31;
  long local_78;
  long **local_70;
  long local_50;
  long *local_48;
  long *local_40;
  ulong local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if ((char)param_1[0xd] == '\0') {
    if ((int)param_1[0x19] != 1) goto LAB_009d7b74;
LAB_009d8018:
    local_18[0] = *(char **)(*param_1 + 0x30);
    if (local_18[0] != (char *)0x0) goto LAB_009d7e90;
LAB_009d8030:
    if ((char **)(param_1 + 0xf) == local_18) goto LAB_009d7ecc;
  }
  else {
    uVar17 = param_1[7];
    uVar12 = 0;
    if (uVar17 != 0) {
      uVar12 = *(uint *)(param_1 + 0x19) / uVar17;
    }
    iVar7 = (int)uVar12;
    if ((ulong)*(uint *)(param_1 + 0x19) != uVar12 * uVar17) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 == 1) goto LAB_009d8018;
LAB_009d7b74:
    uVar25 = *(undefined8 *)(*param_1 + 0x28);
    local_18[0] = "endblock";
    local_7 = 1;
    local_8 = 3;
    lVar10 = FUN_00e7e470(uVar25,*param_1 + 0x18,local_18);
    param_1[0xb] = lVar10;
    lVar10 = *(long *)(lVar10 + 0x30);
    if (lVar10 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x9d800c);
      (*pcVar6)();
    }
    ppcVar1 = (char **)(param_1 + 0xf);
    param_1[0x10] = *(long *)(lVar10 + 0x10);
    param_1[0x11] = lVar10;
    local_18[0] = *(char **)(lVar10 + 0x18);
    if (local_18[0] == (char *)0x0) {
      if (ppcVar1 != local_18) goto LAB_009d7bf0;
    }
    else {
      FUN_00ef4498(local_18,local_18[0],2);
      if (ppcVar1 == local_18) {
        if (local_18[0] != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
LAB_009d7bf0:
        if (param_1[0xf] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        param_1[0xf] = (long)local_18[0];
        if (local_18[0] != (char *)0x0) {
          FUN_00ef4ba0(local_18,local_18[0],ppcVar1);
        }
      }
    }
    FUN_00f0e9b0(*param_1);
    uVar11 = FUN_00f04f3c();
    local_1f = 1;
    local_30[0] = "phi.res";
    local_20 = 3;
    local_8 = 1;
    local_7 = 1;
    lVar10 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar10,uVar11,0x36,0,0,0);
    *(undefined4 *)(lVar10 + 0x38) = 2;
    FUN_00f115ec(lVar10,local_18,1);
    FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
    plVar28 = (long *)param_1[0x11];
    if (param_1[0x10] != 0) {
      FUN_00e7cee0(param_1[0x10] + 0x28,lVar10);
      lVar18 = *plVar28;
      *(long *)(lVar10 + 0x18) = lVar18;
      *(long **)(lVar10 + 0x20) = plVar28;
      *(long *)(lVar18 + 8) = lVar10 + 0x18;
      *plVar28 = lVar10 + 0x18;
    }
    FUN_00f115ec(lVar10,local_30,1);
    uVar12 = param_1[0xf];
    if (uVar12 != 0) {
      puVar30 = (ulong *)(lVar10 + 0x30);
      local_38 = uVar12;
      FUN_00ef4498(&local_38,uVar12,2);
      if (puVar30 == &local_38) {
        if (local_38 != 0) {
          FUN_00ef1b74(puVar30);
        }
      }
      else {
        if (*(long *)(lVar10 + 0x30) != 0) {
          FUN_00ef1b74(puVar30);
        }
        *(ulong *)(lVar10 + 0x30) = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,puVar30);
        }
      }
    }
    param_1[0xc] = lVar10;
    uVar11 = FUN_00f0e9b0(*param_1);
    lVar10 = param_1[0xb];
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "res_block";
    uVar26 = *(undefined8 *)(lVar10 + 0x38);
    pvVar13 = operator_new(0x40);
    FUN_00e7e364(pvVar13,uVar11,local_18,uVar26,lVar10);
    param_1[1] = (long)pvVar13;
    cVar16 = '\x01';
    if ((char)param_1[0xd] == '\0') {
      uVar11 = FUN_00f0e9b0(*param_1);
      uVar11 = FUN_00f06fbc(uVar11,(int)param_1[5] << 3);
      param_1[0x10] = param_1[1];
      param_1[0x11] = param_1[1] + 0x28;
      lVar18 = param_1[6];
      local_1f = 1;
      local_30[0] = "phi.src1";
      local_8 = 1;
      local_7 = 1;
      local_20 = 3;
      lVar10 = FUN_00f0bd04(0x40);
      FUN_00ecda34(lVar10,uVar11,0x36,0,0,0);
      *(int *)(lVar10 + 0x38) = (int)lVar18;
      FUN_00f115ec(lVar10,local_18,1);
      FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
      plVar28 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,lVar10);
        lVar18 = *plVar28;
        *(long *)(lVar10 + 0x18) = lVar18;
        *(long **)(lVar10 + 0x20) = plVar28;
        *(long *)(lVar18 + 8) = lVar10 + 0x18;
        *plVar28 = lVar10 + 0x18;
      }
      FUN_00f115ec(lVar10,local_30,1);
      uVar12 = param_1[0xf];
      if (uVar12 != 0) {
        puVar30 = (ulong *)(lVar10 + 0x30);
        local_38 = uVar12;
        FUN_00ef4498(&local_38,uVar12,2);
        if (puVar30 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(puVar30);
          }
        }
        else {
          if (*(long *)(lVar10 + 0x30) != 0) {
            FUN_00ef1b74(puVar30);
          }
          *(ulong *)(lVar10 + 0x30) = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,puVar30);
          }
        }
      }
      param_1[2] = lVar10;
      local_30[0] = "phi.src2";
      lVar18 = param_1[6];
      local_1f = 1;
      local_8 = 1;
      local_20 = 3;
      local_7 = 1;
      lVar10 = FUN_00f0bd04(0x40);
      FUN_00ecda34(lVar10,uVar11,0x36,0,0,0);
      *(int *)(lVar10 + 0x38) = (int)lVar18;
      FUN_00f115ec(lVar10,local_18,1);
      FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
      plVar28 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,lVar10);
        lVar18 = *plVar28;
        *(long *)(lVar10 + 0x18) = lVar18;
        *(long **)(lVar10 + 0x20) = plVar28;
        *(long *)(lVar18 + 8) = lVar10 + 0x18;
        *plVar28 = lVar10 + 0x18;
      }
      FUN_00f115ec(lVar10,local_30,1);
      uVar12 = param_1[0xf];
      if (uVar12 != 0) {
        puVar30 = (ulong *)(lVar10 + 0x30);
        local_38 = uVar12;
        FUN_00ef4498(&local_38,uVar12,2);
        if (puVar30 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(puVar30);
          }
        }
        else {
          if (*(long *)(lVar10 + 0x30) != 0) {
            FUN_00ef1b74(puVar30);
          }
          *(ulong *)(lVar10 + 0x30) = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,puVar30);
          }
        }
      }
      cVar16 = (char)param_1[0xd];
      param_1[3] = lVar10;
    }
    uVar9 = 0;
    if (cVar16 == '\0') goto LAB_009d7e5c;
    while( true ) {
      uVar17 = param_1[7];
      uVar12 = 0;
      if (uVar17 != 0) {
        uVar12 = *(uint *)(param_1 + 0x19) / uVar17;
      }
      uVar8 = (uint)uVar12;
      if ((ulong)*(uint *)(param_1 + 0x19) != uVar12 * uVar17) {
        uVar8 = uVar8 + 1;
      }
      if (uVar8 <= uVar9) break;
      while( true ) {
        uVar11 = FUN_00f0e9b0(*param_1);
        lVar10 = param_1[0xb];
        local_18[0] = "loadbb";
        local_7 = 1;
        local_8 = 3;
        uVar26 = *(undefined8 *)(lVar10 + 0x38);
        pcVar14 = operator_new(0x40);
        FUN_00e7e364(pcVar14,uVar11,local_18,uVar26,lVar10);
        puVar15 = (undefined8 *)param_1[9];
        local_30[0] = pcVar14;
        if (puVar15 == (undefined8 *)param_1[10]) {
          FUN_0077236c(param_1 + 8,local_30);
        }
        else {
          lVar10 = 0;
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = pcVar14;
            lVar10 = param_1[9];
          }
          param_1[9] = lVar10 + 8;
        }
        uVar9 = uVar9 + 1;
        if ((char)param_1[0xd] != '\0') break;
LAB_009d7e5c:
        if (*(uint *)(param_1 + 0x19) <= uVar9) goto LAB_009d7e68;
      }
    }
LAB_009d7e68:
    uVar25 = FUN_00e7d0bc(uVar25);
    FUN_00ecf0e8(uVar25,0,*(undefined8 *)param_1[8]);
    local_18[0] = *(char **)(*param_1 + 0x30);
    if (local_18[0] == (char *)0x0) goto LAB_009d8030;
LAB_009d7e90:
    FUN_00ef4498(local_18,local_18[0],2);
    if ((char **)(param_1 + 0xf) == local_18) {
      if (local_18[0] != (char *)0x0) {
        FUN_00ef1b74(param_1 + 0xf);
      }
      goto LAB_009d7ecc;
    }
  }
  plVar28 = param_1 + 0xf;
  if (*plVar28 != 0) {
    FUN_00ef1b74(plVar28);
  }
  param_1[0xf] = (long)local_18[0];
  if (local_18[0] != (char *)0x0) {
    FUN_00ef4ba0(local_18,local_18[0],plVar28);
  }
LAB_009d7ecc:
  puVar30 = (ulong *)(param_1 + 0xf);
  if ((char)param_1[0xd] == '\0') {
    uVar9 = *(uint *)(param_1 + 0x19);
    if (uVar9 != 1) {
      uVar8 = 1;
      cVar16 = '\0';
      do {
        uVar20 = uVar8 - 1;
        if (cVar16 != '\0') {
          uVar21 = param_1[7];
          uVar17 = (ulong)uVar9;
          uVar12 = 0;
          if (uVar21 != 0) {
            uVar12 = uVar17 / uVar21;
          }
          uVar9 = (uint)uVar12;
          if (uVar17 != uVar12 * uVar21) {
            uVar9 = uVar9 + 1;
          }
        }
        if (uVar9 <= uVar20) goto LAB_009d80cc;
        uVar12 = (ulong)uVar20;
        lVar18 = param_1[0x18];
        lVar31 = uVar12 * 0x10;
        lVar10 = lVar18 + lVar31;
        if (*(int *)(lVar18 + lVar31) == 1) {
          lVar18 = *(long *)(param_1[8] + (ulong)uVar20 * 8);
          uVar17 = *(ulong *)(lVar10 + 8) & 0xffffffff;
          param_1[0x10] = lVar18;
          param_1[0x11] = lVar18 + 0x28;
          FUN_00f0e9b0(*param_1);
          uVar25 = FUN_00f04f24();
          uVar11 = FUN_009d5074(param_1,*(undefined8 *)
                                         (*param_1 +
                                         ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18),
                                uVar25,uVar17);
          uVar26 = FUN_009d5074(param_1,*(undefined8 *)
                                         (*param_1 +
                                         ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18 +
                                         0x18),uVar25,uVar17);
          local_20 = 1;
          local_1f = local_20;
          local_8 = local_20;
          local_7 = local_20;
          plVar28 = (long *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(plVar28,uVar25,uVar11,local_18,0);
          plVar29 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
            lVar10 = *plVar29;
            plVar28[3] = lVar10;
            plVar28[4] = (long)plVar29;
            *(long **)(lVar10 + 8) = plVar28 + 3;
            *plVar29 = (long)(plVar28 + 3);
          }
          FUN_00f115ec(plVar28,local_30,1);
          uVar17 = *puVar30;
          if (uVar17 != 0) {
            puVar2 = (ulong *)(plVar28 + 6);
            local_38 = uVar17;
            FUN_00ef4498(&local_38,uVar17,2);
            if (puVar2 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(&local_38);
              }
            }
            else {
              if (plVar28[6] != 0) {
                FUN_00ef1b74(puVar2);
              }
              plVar28[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,puVar2);
              }
            }
          }
          local_20 = 1;
          local_1f = 1;
          local_8 = 1;
          local_7 = 1;
          plVar29 = (long *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(plVar29,uVar25,uVar26,local_18,0);
          plVar23 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
            lVar10 = *plVar23;
            plVar29[3] = lVar10;
            plVar29[4] = (long)plVar23;
            *(long **)(lVar10 + 8) = plVar29 + 3;
            *plVar23 = (long)(plVar29 + 3);
          }
          FUN_00f115ec(plVar29,local_30,1);
          uVar17 = *puVar30;
          if (uVar17 != 0) {
            puVar2 = (ulong *)(plVar29 + 6);
            local_38 = uVar17;
            FUN_00ef4498(&local_38,uVar17,2);
            if (puVar2 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(&local_38);
              }
            }
            else {
              if (plVar29[6] != 0) {
                FUN_00ef1b74(puVar2);
              }
              plVar29[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,puVar2);
              }
            }
          }
          FUN_00f0e9b0(*param_1);
          lVar10 = FUN_00f04f3c();
          local_20 = 1;
          local_1f = 1;
          if (lVar10 != *plVar28) {
            if (*(byte *)(plVar28 + 2) < 0x11) {
              plVar28 = (long *)FUN_00e9acd4(0x26,plVar28,lVar10,0);
            }
            else {
              local_8 = 1;
              local_7 = 1;
              plVar28 = (long *)FUN_00ed54bc(0x26,plVar28,lVar10,local_18,0);
              plVar23 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
                if (plVar28 == (long *)0x0) goto LAB_009d9c30;
                lVar10 = *plVar23;
                plVar28[4] = (long)plVar23;
                plVar28[3] = lVar10;
                *(long **)(lVar10 + 8) = plVar28 + 3;
                *plVar23 = (long)(plVar28 + 3);
              }
              FUN_00f115ec(plVar28,local_30,1);
              uVar17 = *puVar30;
              if (uVar17 != 0) {
                puVar2 = (ulong *)(plVar28 + 6);
                local_38 = uVar17;
                FUN_00ef4498(&local_38,uVar17,2);
                if (puVar2 == &local_38) {
                  if (local_38 != 0) {
                    FUN_00ef1b74(&local_38);
                  }
                }
                else {
                  if (plVar28[6] != 0) {
                    FUN_00ef1b74(puVar2);
                  }
                  plVar28[6] = local_38;
                  if (local_38 != 0) {
                    FUN_00ef4ba0(&local_38,local_38,puVar2);
                  }
                }
              }
            }
          }
          FUN_00f0e9b0(*param_1);
          lVar10 = FUN_00f04f3c();
          local_20 = 1;
          local_1f = 1;
          if (lVar10 != *plVar29) {
            if (*(byte *)(plVar29 + 2) < 0x11) {
              plVar29 = (long *)FUN_00e9acd4(0x26,plVar29,lVar10,0);
            }
            else {
              local_8 = 1;
              local_7 = 1;
              plVar29 = (long *)FUN_00ed54bc(0x26,plVar29,lVar10,local_18,0);
              plVar23 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
                if (plVar29 == (long *)0x0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0x9da0f4);
                  _DAT_00000008 = plVar23;
                  (*pcVar6)();
                }
                lVar10 = *plVar23;
                plVar29[4] = (long)plVar23;
                plVar29[3] = lVar10;
                *(long **)(lVar10 + 8) = plVar29 + 3;
                *plVar23 = (long)(plVar29 + 3);
              }
              FUN_00f115ec(plVar29,local_30,1);
              uVar17 = *puVar30;
              if (uVar17 != 0) {
                puVar2 = (ulong *)(plVar29 + 6);
                local_38 = uVar17;
                FUN_00ef4498(&local_38,uVar17,2);
                if (puVar2 == &local_38) {
                  if (local_38 != 0) {
                    FUN_00ef1b74(&local_38);
                  }
                }
                else {
                  if (plVar29[6] != 0) {
                    FUN_00ef1b74(puVar2);
                  }
                  plVar29[6] = local_38;
                  if (local_38 != 0) {
                    FUN_00ef4ba0(&local_38,local_38,puVar2);
                  }
                }
              }
            }
          }
          local_20 = 1;
          local_1f = 1;
          if ((*(byte *)(plVar28 + 2) < 0x11) && (*(byte *)(plVar29 + 2) < 0x11)) {
            puVar15 = (undefined8 *)FUN_00e9b0bc(plVar28,plVar29,0,0);
            lVar10 = param_1[0xc];
            uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
            if (uVar9 != *(uint *)(lVar10 + 0x38)) goto LAB_009d941c;
LAB_009d9770:
            FUN_00ed10c4(lVar10);
            uVar9 = (*(uint *)(lVar10 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
            *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar9;
            uVar20 = uVar9 - 1;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) goto LAB_009d943c;
LAB_009d97a0:
            lVar18 = *(long *)(lVar10 + -8);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            puVar15 = (undefined8 *)FUN_00ed403c(0xe,plVar28,plVar29,local_18,0);
            plVar28 = (long *)param_1[0x11];
            if (param_1[0x10] != 0) {
              FUN_00e7cee0(param_1[0x10] + 0x28,puVar15);
              if (puVar15 == (undefined8 *)0x0) {
LAB_009d9f10:
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0x9d9f18);
                _DAT_00000008 = plVar28;
                (*pcVar6)();
              }
              lVar10 = *plVar28;
              puVar15[4] = plVar28;
              puVar15[3] = lVar10;
              *(undefined8 **)(lVar10 + 8) = puVar15 + 3;
              *plVar28 = (long)(puVar15 + 3);
            }
            FUN_00f115ec(puVar15,local_30,1);
            uVar17 = *puVar30;
            if (uVar17 != 0) {
              puVar2 = puVar15 + 6;
              local_38 = uVar17;
              FUN_00ef4498(&local_38,uVar17,2);
              if (puVar2 == &local_38) {
                if (local_38 != 0) {
                  FUN_00ef1b74(&local_38);
                }
              }
              else {
                if (puVar15[6] != 0) {
                  FUN_00ef1b74(puVar2);
                }
                puVar15[6] = local_38;
                if (local_38 != 0) {
                  FUN_00ef4ba0(&local_38,local_38,puVar2);
                }
              }
            }
            lVar10 = param_1[0xc];
            uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
            if (uVar9 == *(uint *)(lVar10 + 0x38)) goto LAB_009d9770;
LAB_009d941c:
            uVar9 = uVar9 + 1 & 0xfffffff;
            *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar9;
            uVar20 = uVar9 - 1;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) != 0) goto LAB_009d97a0;
LAB_009d943c:
            lVar18 = lVar10 + (ulong)uVar9 * -0x18;
          }
          puVar19 = (undefined8 *)(lVar18 + (ulong)uVar20 * 0x18);
          if (*(long *)(lVar18 + (ulong)uVar20 * 0x18) != 0) {
            uVar17 = puVar19[2];
            *(undefined8 *)(uVar17 & 0xfffffffffffffffc) = puVar19[1];
            lVar18 = puVar19[1];
            if (lVar18 != 0) {
              *(ulong *)(lVar18 + 0x10) =
                   *(ulong *)(lVar18 + 0x10) & 3 | uVar17 & 0xfffffffffffffffc;
            }
          }
          *puVar19 = puVar15;
          if (puVar15 != (undefined8 *)0x0) {
            lVar18 = puVar15[1];
            puVar19[1] = lVar18;
            if (lVar18 != 0) {
              *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(puVar19 + 1);
            }
            puVar19[2] = (ulong)(puVar15 + 1) | puVar19[2] & 3;
            puVar15[1] = puVar19;
          }
          uVar17 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
            lVar18 = lVar10 + uVar17 * -0x18;
          }
          else {
            lVar18 = *(long *)(lVar10 + -8);
          }
          *(undefined8 *)
           (lVar18 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar17 - 1) * 8) =
               uVar25;
          if (uVar12 < (param_1[9] - param_1[8] >> 3) - 1U) {
            lVar10 = FUN_00e985c8(*puVar15,0,0);
            local_20 = 1;
            local_1f = 1;
            if ((*(byte *)(puVar15 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
              lVar18 = FUN_00e9ba8c(0x21,puVar15,lVar10,0);
            }
            else {
              local_8 = 1;
              local_7 = 1;
              lVar18 = FUN_00f0bbf8(0x38,2);
              puVar19 = (undefined8 *)*puVar15;
              if (*(char *)(puVar19 + 1) == '\x10') {
                uVar25 = FUN_00f04f18(*puVar19);
                uVar25 = FUN_00f08c08(uVar25,*(undefined4 *)(puVar19 + 4));
              }
              else {
                uVar25 = FUN_00f04f18(*puVar19);
              }
              FUN_00ed5bb0(lVar18,uVar25,0x34,0x21,puVar15,lVar10,local_18,0,0);
              plVar28 = (long *)param_1[0x11];
              if (param_1[0x10] == 0) {
                FUN_00f115ec(lVar18,local_30,1);
                uVar12 = *puVar30;
                if (uVar12 != 0) goto LAB_009d9c60;
              }
              else {
                FUN_00e7cee0(param_1[0x10] + 0x28,lVar18);
                lVar10 = *plVar28;
                *(long *)(lVar18 + 0x18) = lVar10;
                *(long **)(lVar18 + 0x20) = plVar28;
                *(long *)(lVar10 + 8) = lVar18 + 0x18;
                *plVar28 = lVar18 + 0x18;
                FUN_00f115ec(lVar18,local_30,1);
                uVar12 = *puVar30;
                if (uVar12 != 0) {
LAB_009d9c60:
                  puVar2 = (ulong *)(lVar18 + 0x30);
                  local_38 = uVar12;
                  FUN_00ef4498(&local_38,uVar12,2);
                  if (puVar2 == &local_38) {
                    if (local_38 != 0) {
                      FUN_00ef1b74(&local_38);
                    }
                  }
                  else {
                    if (*(long *)(lVar18 + 0x30) != 0) {
                      FUN_00ef1b74(puVar2);
                    }
                    *(ulong *)(lVar18 + 0x30) = local_38;
                    if (local_38 != 0) {
                      FUN_00ef4ba0(&local_38,local_38,puVar2);
                    }
                  }
                }
              }
            }
            lVar31 = param_1[0xb];
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar8 * 8);
            lVar10 = FUN_00f0bbf8(0x38,3);
            FUN_00ed2624(lVar10,lVar31,uVar25,lVar18,0);
          }
          else {
            lVar18 = param_1[0xb];
            lVar10 = FUN_00f0bbf8(0x38,1);
            FUN_00ed25c8(lVar10,lVar18,0);
          }
          local_8 = 1;
          local_7 = 1;
          plVar28 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,lVar10);
            lVar18 = *plVar28;
            *(long *)(lVar10 + 0x18) = lVar18;
            *(long **)(lVar10 + 0x20) = plVar28;
            *(long *)(lVar18 + 8) = lVar10 + 0x18;
            *plVar28 = lVar10 + 0x18;
          }
          FUN_00f115ec(lVar10,local_18,1);
          pcVar14 = (char *)*puVar30;
          if (pcVar14 != (char *)0x0) {
            ppcVar1 = (char **)(lVar10 + 0x30);
            local_30[0] = pcVar14;
            FUN_00ef4498(local_30,pcVar14,2);
            if (ppcVar1 == local_30) {
              if (local_30[0] != (char *)0x0) {
                FUN_00ef1b74(local_30);
              }
            }
            else {
              if (*(long *)(lVar10 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar1);
              }
              *(char **)(lVar10 + 0x30) = local_30[0];
              if (local_30[0] != (char *)0x0) {
                FUN_00ef4ba0(local_30,local_30[0],ppcVar1);
              }
            }
          }
        }
        else {
          uVar25 = FUN_00f0e9b0(*param_1);
          local_50 = FUN_00f06fbc(uVar25,*(int *)(lVar18 + lVar31) << 3);
          uVar25 = FUN_00f0e9b0(*param_1);
          lVar18 = FUN_00f06fbc(uVar25,(int)param_1[5] << 3);
          lVar31 = *(long *)(param_1[8] + (ulong)uVar20 * 8);
          param_1[0x10] = lVar31;
          param_1[0x11] = lVar31 + 0x28;
          uVar25 = FUN_009d5074(param_1,*(undefined8 *)
                                         (*param_1 +
                                         ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18),
                                local_50,*(undefined8 *)(lVar10 + 8));
          uVar11 = FUN_009d5074(param_1,*(undefined8 *)
                                         (*param_1 +
                                         ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18 +
                                         0x18),local_50,*(undefined8 *)(lVar10 + 8));
          lVar10 = local_50;
          local_20 = 1;
          local_1f = 1;
          local_8 = 1;
          local_7 = 1;
          plVar28 = (long *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(plVar28,lVar10,uVar25,local_18,0);
          plVar29 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
            lVar10 = *plVar29;
            plVar28[3] = lVar10;
            plVar28[4] = (long)plVar29;
            *(long **)(lVar10 + 8) = plVar28 + 3;
            *plVar29 = (long)(plVar28 + 3);
          }
          FUN_00f115ec(plVar28,local_30,1);
          uVar17 = *puVar30;
          if (uVar17 != 0) {
            puVar2 = (ulong *)(plVar28 + 6);
            local_38 = uVar17;
            FUN_00ef4498(&local_38,uVar17,2);
            if (puVar2 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(&local_38);
              }
            }
            else {
              if (plVar28[6] != 0) {
                FUN_00ef1b74(puVar2);
              }
              plVar28[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,puVar2);
              }
            }
          }
          lVar10 = local_50;
          local_20 = 1;
          local_1f = 1;
          local_8 = 1;
          local_7 = 1;
          local_48 = plVar28;
          plVar28 = (long *)FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(plVar28,lVar10,uVar11,local_18,0);
          plVar29 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
            lVar10 = *plVar29;
            plVar28[3] = lVar10;
            plVar28[4] = (long)plVar29;
            *(long **)(lVar10 + 8) = plVar28 + 3;
            *plVar29 = (long)(plVar28 + 3);
          }
          FUN_00f115ec(plVar28,local_30,1);
          uVar17 = *puVar30;
          if (uVar17 != 0) {
            puVar2 = (ulong *)(plVar28 + 6);
            local_38 = uVar17;
            FUN_00ef4498(&local_38,uVar17,2);
            if (puVar2 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(&local_38);
              }
            }
            else {
              if (plVar28[6] != 0) {
                FUN_00ef1b74(puVar2);
              }
              plVar28[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,puVar2);
              }
            }
          }
          local_40 = plVar28;
          if (*(char *)param_1[0xe] == '\0') {
            uVar25 = FUN_00ecdb60(*param_1);
            lVar10 = FUN_00ec6cdc(uVar25,6,&local_50,1);
            local_20 = 1;
            lVar22 = param_1[0x16];
            lVar31 = param_1[0x15];
            local_1f = 1;
            local_78 = lVar31 + lVar22 * 0x20;
            lVar27 = *(long *)(lVar10 + 0x18);
            local_8 = 1;
            local_7 = 1;
            if (local_78 == lVar31) {
              plVar29 = (long *)FUN_00f0bc48(0x48,2,(int)lVar22 << 4);
              plVar28 = plVar29 + -6;
              iVar7 = 2;
              uVar25 = **(undefined8 **)(lVar27 + 0x10);
            }
            else {
              iVar7 = 0;
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                iVar7 = iVar7 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              plVar29 = (long *)FUN_00f0bc48(0x48,iVar7 + 2,(int)lVar22 << 4);
              uVar17 = 0;
              uVar25 = **(undefined8 **)(lVar27 + 0x10);
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                uVar17 = (ulong)(uint)((int)uVar17 +
                                      (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3));
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              iVar7 = 0;
              plVar28 = plVar29 + (uVar17 + 1) * -3 + -3;
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                iVar7 = iVar7 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              iVar7 = iVar7 + 2;
              local_78 = lVar31;
            }
            local_70 = &local_48;
            FUN_00ecda34(plVar29,uVar25,0x37,plVar28,iVar7,0);
            plVar29[7] = 0;
            FUN_00ed19b4(plVar29,lVar27,lVar10,local_70,1,local_78,lVar22,local_18);
            bVar4 = *(byte *)(plVar29 + 2);
            if (bVar4 < 0x18) {
              if (bVar4 == 5) {
                uVar9 = (uint)*(ushort *)((long)plVar29 + 0x12);
                goto LAB_009d8ba0;
              }
LAB_009d95d0:
              plVar28 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
LAB_009d8bd8:
                lVar31 = *plVar28;
                plVar29[4] = (long)plVar28;
                plVar29[3] = lVar31;
                *(long **)(lVar31 + 8) = plVar29 + 3;
                *plVar28 = (long)(plVar29 + 3);
              }
            }
            else {
              uVar9 = bVar4 - 0x18;
LAB_009d8ba0:
              if (uVar9 == 0x35) {
LAB_009d9844:
                lVar31 = param_1[0x14];
                if (param_1[0x13] != 0) {
                  FUN_00efbf54(plVar29,3);
                }
                FUN_00ecdf6c(plVar29,(int)lVar31);
                goto LAB_009d95d0;
              }
              if ((uVar9 < 0x35) || (2 < uVar9 - 0x3c)) {
                cVar16 = *(char *)(*plVar29 + 8);
                if (cVar16 == '\x10') {
                  cVar16 = *(char *)(**(long **)(*plVar29 + 0x10) + 8);
                }
                if ((byte)(cVar16 - 1U) < 6) goto LAB_009d9844;
              }
              plVar28 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
                goto LAB_009d8bd8;
              }
            }
            FUN_00f115ec(plVar29,local_30,1);
            pcVar14 = (char *)*puVar30;
            if (pcVar14 != (char *)0x0) {
              ppcVar1 = (char **)(plVar29 + 6);
              local_18[0] = pcVar14;
              FUN_00ef4498(local_18,pcVar14,2);
              if (ppcVar1 == local_18) {
                if (local_18[0] != (char *)0x0) {
                  FUN_00ef1b74(local_18);
                }
              }
              else {
                if (plVar29[6] != 0) {
                  FUN_00ef1b74(ppcVar1);
                }
                *ppcVar1 = local_18[0];
                if (local_18[0] != (char *)0x0) {
                  FUN_00ef4ba0(local_18,local_18[0],ppcVar1);
                }
              }
            }
            lVar22 = param_1[0x16];
            lVar31 = param_1[0x15];
            local_20 = 1;
            local_78 = lVar31 + lVar22 * 0x20;
            local_1f = 1;
            lVar27 = *(long *)(lVar10 + 0x18);
            local_8 = 1;
            local_7 = 1;
            local_48 = plVar29;
            if (local_78 == lVar31) {
              plVar29 = (long *)FUN_00f0bc48(0x48,2,(int)lVar22 << 4);
              plVar28 = plVar29 + -6;
              iVar7 = 2;
              uVar25 = **(undefined8 **)(lVar27 + 0x10);
            }
            else {
              iVar7 = 0;
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                iVar7 = iVar7 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              plVar29 = (long *)FUN_00f0bc48(0x48,iVar7 + 2,(int)lVar22 << 4);
              uVar17 = 0;
              uVar25 = **(undefined8 **)(lVar27 + 0x10);
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                uVar17 = (ulong)(uint)((int)uVar17 +
                                      (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3));
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              iVar7 = 0;
              plVar28 = plVar29 + (uVar17 + 1) * -3 + -3;
              lVar24 = lVar31;
              do {
                lVar3 = lVar24 + 0x20;
                iVar7 = iVar7 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
                lVar24 = lVar3;
              } while (local_78 != lVar3);
              iVar7 = iVar7 + 2;
              local_78 = lVar31;
            }
            local_70 = &local_40;
            FUN_00ecda34(plVar29,uVar25,0x37,plVar28,iVar7,0);
            plVar29[7] = 0;
            FUN_00ed19b4(plVar29,lVar27,lVar10,local_70,1,local_78,lVar22,local_18);
            bVar4 = *(byte *)(plVar29 + 2);
            if (bVar4 < 0x18) {
              if (bVar4 == 5) {
                uVar9 = (uint)*(ushort *)((long)plVar29 + 0x12);
                goto LAB_009d8db8;
              }
LAB_009d95fc:
              plVar28 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
LAB_009d8df0:
                lVar10 = *plVar28;
                plVar29[4] = (long)plVar28;
                plVar29[3] = lVar10;
                *(long **)(lVar10 + 8) = plVar29 + 3;
                *plVar28 = (long)(plVar29 + 3);
              }
            }
            else {
              uVar9 = bVar4 - 0x18;
LAB_009d8db8:
              if (uVar9 == 0x35) {
LAB_009d97f4:
                lVar10 = param_1[0x14];
                if (param_1[0x13] != 0) {
                  FUN_00efbf54(plVar29,3);
                }
                FUN_00ecdf6c(plVar29,(int)lVar10);
                goto LAB_009d95fc;
              }
              if ((uVar9 < 0x35) || (2 < uVar9 - 0x3c)) {
                cVar16 = *(char *)(*plVar29 + 8);
                if (cVar16 == '\x10') {
                  cVar16 = *(char *)(**(long **)(*plVar29 + 0x10) + 8);
                }
                if ((byte)(cVar16 - 1U) < 6) goto LAB_009d97f4;
              }
              plVar28 = (long *)param_1[0x11];
              if (param_1[0x10] != 0) {
                FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
                goto LAB_009d8df0;
              }
            }
            FUN_00f115ec(plVar29,local_30,1);
            pcVar14 = (char *)*puVar30;
            if (pcVar14 != (char *)0x0) {
              ppcVar1 = (char **)(plVar29 + 6);
              local_18[0] = pcVar14;
              FUN_00ef4498(local_18,pcVar14,2);
              if (ppcVar1 == local_18) {
                if (local_18[0] != (char *)0x0) {
                  FUN_00ef1b74(local_18);
                }
              }
              else {
                if (plVar29[6] != 0) {
                  FUN_00ef1b74(ppcVar1);
                }
                *ppcVar1 = local_18[0];
                if (local_18[0] != (char *)0x0) {
                  FUN_00ef4ba0(local_18,local_18[0],ppcVar1);
                }
              }
            }
            local_40 = plVar29;
          }
          if (lVar18 != local_50) {
            local_20 = 1;
            local_1f = 1;
            plVar28 = local_48;
            if (lVar18 != *local_48) {
              if (*(byte *)(local_48 + 2) < 0x11) {
                plVar28 = (long *)FUN_00e9acd4(0x26,local_48,lVar18,0);
              }
              else {
                local_8 = 1;
                local_7 = 1;
                plVar28 = (long *)FUN_00ed54bc(0x26,local_48,lVar18,local_18,0);
                plVar23 = (long *)param_1[0x11];
                if (param_1[0x10] != 0) {
                  FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
                  if (plVar28 == (long *)0x0) {
LAB_009d9c30:
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x9d9c38);
                    _DAT_00000008 = plVar23;
                    (*pcVar6)();
                  }
                  lVar10 = *plVar23;
                  plVar28[4] = (long)plVar23;
                  plVar28[3] = lVar10;
                  *(long **)(lVar10 + 8) = plVar28 + 3;
                  *plVar23 = (long)(plVar28 + 3);
                }
                FUN_00f115ec(plVar28,local_30,1);
                uVar17 = *puVar30;
                if (uVar17 != 0) {
                  puVar2 = (ulong *)(plVar28 + 6);
                  local_38 = uVar17;
                  FUN_00ef4498(&local_38,uVar17,2);
                  if (puVar2 == &local_38) {
                    if (local_38 != 0) {
                      FUN_00ef1b74(&local_38);
                    }
                  }
                  else {
                    if (plVar28[6] != 0) {
                      FUN_00ef1b74(puVar2);
                    }
                    plVar28[6] = local_38;
                    if (local_38 != 0) {
                      FUN_00ef4ba0(&local_38,local_38,puVar2);
                    }
                  }
                }
              }
            }
            local_20 = 1;
            local_1f = 1;
            plVar29 = local_40;
            local_48 = plVar28;
            if (lVar18 != *local_40) {
              if (*(byte *)(local_40 + 2) < 0x11) {
                plVar29 = (long *)FUN_00e9acd4(0x26,local_40,lVar18,0);
              }
              else {
                local_8 = 1;
                local_7 = 1;
                plVar29 = (long *)FUN_00ed54bc(0x26,local_40,lVar18,local_18,0);
                plVar28 = (long *)param_1[0x11];
                if (param_1[0x10] != 0) {
                  FUN_00e7cee0(param_1[0x10] + 0x28,plVar29);
                  if (plVar29 == (long *)0x0) goto LAB_009d9f10;
                  lVar10 = *plVar28;
                  plVar29[4] = (long)plVar28;
                  plVar29[3] = lVar10;
                  *(long **)(lVar10 + 8) = plVar29 + 3;
                  *plVar28 = (long)(plVar29 + 3);
                }
                FUN_00f115ec(plVar29,local_30,1);
                uVar17 = *puVar30;
                if (uVar17 != 0) {
                  puVar2 = (ulong *)(plVar29 + 6);
                  local_38 = uVar17;
                  FUN_00ef4498(&local_38,uVar17,2);
                  if (puVar2 == &local_38) {
                    if (local_38 != 0) {
                      FUN_00ef1b74(&local_38);
                    }
                  }
                  else {
                    if (plVar29[6] != 0) {
                      FUN_00ef1b74(puVar2);
                    }
                    plVar29[6] = local_38;
                    if (local_38 != 0) {
                      FUN_00ef4ba0(&local_38,local_38,puVar2);
                    }
                  }
                }
              }
            }
            local_40 = plVar29;
          }
          plVar28 = local_48;
          if ((char)param_1[0xd] == '\0') {
            lVar10 = param_1[2];
            uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
            if (uVar9 == *(uint *)(lVar10 + 0x38)) {
              FUN_00ed10c4(lVar10);
              uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            }
            plVar29 = local_40;
            uVar9 = uVar9 + 1 & 0xfffffff;
            *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar9;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar18 = lVar10 + (ulong)uVar9 * -0x18;
            }
            else {
              lVar18 = *(long *)(lVar10 + -8);
            }
            lVar31 = (ulong)(uVar9 - 1) * 0x18;
            puVar15 = (undefined8 *)(lVar18 + lVar31);
            if (*(long *)(lVar18 + lVar31) != 0) {
              uVar17 = puVar15[2];
              *(undefined8 *)(uVar17 & 0xfffffffffffffffc) = puVar15[1];
              lVar18 = puVar15[1];
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) =
                     *(ulong *)(lVar18 + 0x10) & 3 | uVar17 & 0xfffffffffffffffc;
              }
            }
            *puVar15 = plVar28;
            if (plVar28 != (long *)0x0) {
              lVar18 = plVar28[1];
              puVar15[1] = lVar18;
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(puVar15 + 1);
              }
              puVar15[2] = (ulong)(plVar28 + 1) | puVar15[2] & 3;
              plVar28[1] = (long)puVar15;
            }
            uVar17 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar18 = lVar10 + uVar17 * -0x18;
            }
            else {
              lVar18 = *(long *)(lVar10 + -8);
            }
            *(undefined8 *)
             (lVar18 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar17 - 1) * 8) =
                 uVar25;
            lVar10 = param_1[3];
            uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
            if (uVar9 == *(uint *)(lVar10 + 0x38)) {
              FUN_00ed10c4(lVar10);
              uVar9 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            }
            uVar9 = uVar9 + 1 & 0xfffffff;
            *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar9;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar18 = lVar10 + (ulong)uVar9 * -0x18;
            }
            else {
              lVar18 = *(long *)(lVar10 + -8);
            }
            lVar31 = (ulong)(uVar9 - 1) * 0x18;
            puVar15 = (undefined8 *)(lVar18 + lVar31);
            if (*(long *)(lVar18 + lVar31) != 0) {
              uVar17 = puVar15[2];
              *(undefined8 *)(uVar17 & 0xfffffffffffffffc) = puVar15[1];
              lVar18 = puVar15[1];
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) =
                     *(ulong *)(lVar18 + 0x10) & 3 | uVar17 & 0xfffffffffffffffc;
              }
            }
            *puVar15 = plVar29;
            if (plVar29 != (long *)0x0) {
              lVar18 = plVar29[1];
              puVar15[1] = lVar18;
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(puVar15 + 1);
              }
              puVar15[2] = (ulong)(plVar29 + 1) | puVar15[2] & 3;
              plVar29[1] = (long)puVar15;
            }
            uVar17 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar18 = lVar10 + uVar17 * -0x18;
            }
            else {
              lVar18 = *(long *)(lVar10 + -8);
            }
            *(undefined8 *)
             (lVar18 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar17 - 1) * 8) =
                 uVar25;
          }
          plVar29 = local_40;
          plVar28 = local_48;
          local_20 = 1;
          local_1f = 1;
          if ((*(byte *)(local_48 + 2) < 0x11) && (*(byte *)(local_40 + 2) < 0x11)) {
            lVar10 = FUN_00e9ba8c(0x20,local_48,local_40,0);
            lVar18 = param_1[8];
            if (uVar12 == (param_1[9] - lVar18 >> 3) - 1U) goto LAB_009d86c4;
LAB_009d8710:
            lVar18 = *(long *)(lVar18 + (ulong)uVar8 * 8);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            lVar10 = FUN_00f0bbf8(0x38,2);
            puVar15 = (undefined8 *)*plVar28;
            if (*(char *)(puVar15 + 1) == '\x10') {
              uVar25 = FUN_00f04f18(*puVar15);
              uVar25 = FUN_00f08c08(uVar25,*(undefined4 *)(puVar15 + 4));
            }
            else {
              uVar25 = FUN_00f04f18(*puVar15);
            }
            FUN_00ed5bb0(lVar10,uVar25,0x34,0x20,plVar28,plVar29,local_18,0,0);
            plVar28 = (long *)param_1[0x11];
            if (param_1[0x10] == 0) {
              FUN_00f115ec(lVar10,local_30,1);
              uVar21 = *puVar30;
              uVar17 = local_38;
            }
            else {
              FUN_00e7cee0(param_1[0x10] + 0x28,lVar10);
              lVar18 = *plVar28;
              *(long *)(lVar10 + 0x18) = lVar18;
              *(long **)(lVar10 + 0x20) = plVar28;
              *(long *)(lVar18 + 8) = lVar10 + 0x18;
              *plVar28 = lVar10 + 0x18;
              FUN_00f115ec(lVar10,local_30,1);
              uVar21 = *puVar30;
              uVar17 = local_38;
            }
            local_38 = uVar21;
            if (local_38 != 0) {
              puVar2 = (ulong *)(lVar10 + 0x30);
              FUN_00ef4498(&local_38,local_38,2);
              if (puVar2 == &local_38) {
                uVar17 = local_38;
                if (local_38 != 0) {
                  FUN_00ef1b74(&local_38);
                  uVar17 = local_38;
                }
              }
              else {
                if (*(long *)(lVar10 + 0x30) != 0) {
                  FUN_00ef1b74(puVar2);
                }
                *(ulong *)(lVar10 + 0x30) = local_38;
                uVar17 = local_38;
                if (local_38 != 0) {
                  FUN_00ef4ba0(&local_38,local_38,puVar2);
                  uVar17 = local_38;
                }
              }
            }
            local_38 = uVar17;
            lVar18 = param_1[8];
            if (uVar12 != (param_1[9] - lVar18 >> 3) - 1U) goto LAB_009d8710;
LAB_009d86c4:
            lVar18 = param_1[0xb];
          }
          lVar22 = param_1[1];
          lVar31 = FUN_00f0bbf8(0x38,3);
          FUN_00ed2624(lVar31,lVar18,lVar22,lVar10,0);
          local_8 = 1;
          local_7 = 1;
          plVar28 = (long *)param_1[0x11];
          if (param_1[0x10] == 0) {
            FUN_00f115ec(lVar31,local_18,1);
            pcVar5 = (char *)*puVar30;
            pcVar14 = local_30[0];
          }
          else {
            FUN_00e7cee0(param_1[0x10] + 0x28,lVar31);
            lVar10 = *plVar28;
            *(long *)(lVar31 + 0x18) = lVar10;
            *(long **)(lVar31 + 0x20) = plVar28;
            *(long *)(lVar10 + 8) = lVar31 + 0x18;
            *plVar28 = lVar31 + 0x18;
            FUN_00f115ec(lVar31,local_18,1);
            pcVar5 = (char *)*puVar30;
            pcVar14 = local_30[0];
          }
          local_30[0] = pcVar5;
          if (local_30[0] != (char *)0x0) {
            ppcVar1 = (char **)(lVar31 + 0x30);
            FUN_00ef4498(local_30,local_30[0],2);
            if (ppcVar1 == local_30) {
              pcVar14 = local_30[0];
              if (local_30[0] != (char *)0x0) {
                FUN_00ef1b74(local_30);
                pcVar14 = local_30[0];
              }
            }
            else {
              if (*(long *)(lVar31 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar1);
              }
              *(char **)(lVar31 + 0x30) = local_30[0];
              pcVar14 = local_30[0];
              if (local_30[0] != (char *)0x0) {
                FUN_00ef4ba0(local_30,local_30[0],ppcVar1);
                pcVar14 = local_30[0];
              }
            }
          }
          local_30[0] = pcVar14;
          if (uVar12 == (param_1[9] - param_1[8] >> 3) - 1U) {
            FUN_00f0e9b0(*param_1);
            uVar25 = FUN_00f04f3c();
            lVar10 = FUN_00e9566c(uVar25,0,0);
            lVar18 = param_1[0xc];
            uVar9 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
            uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
            if (uVar9 == *(uint *)(lVar18 + 0x38)) {
              FUN_00ed10c4(lVar18);
              uVar9 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
            }
            uVar9 = uVar9 + 1 & 0xfffffff;
            *(uint *)(lVar18 + 0x14) = *(uint *)(lVar18 + 0x14) & 0xf0000000 | uVar9;
            if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
              lVar31 = lVar18 + (ulong)uVar9 * -0x18;
            }
            else {
              lVar31 = *(long *)(lVar18 + -8);
            }
            lVar22 = (ulong)(uVar9 - 1) * 0x18;
            plVar28 = (long *)(lVar31 + lVar22);
            if (*(long *)(lVar31 + lVar22) != 0) {
              uVar12 = plVar28[2];
              *(long *)(uVar12 & 0xfffffffffffffffc) = plVar28[1];
              lVar31 = plVar28[1];
              if (lVar31 != 0) {
                *(ulong *)(lVar31 + 0x10) =
                     *(ulong *)(lVar31 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
              }
            }
            *plVar28 = lVar10;
            if (lVar10 != 0) {
              lVar31 = *(long *)(lVar10 + 8);
              plVar28[1] = lVar31;
              if (lVar31 != 0) {
                *(ulong *)(lVar31 + 0x10) = *(ulong *)(lVar31 + 0x10) & 3 | (ulong)(plVar28 + 1);
              }
              plVar28[2] = lVar10 + 8U | plVar28[2] & 3U;
              *(long **)(lVar10 + 8) = plVar28;
            }
            uVar12 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
            if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
              lVar10 = lVar18 + uVar12 * -0x18;
            }
            else {
              lVar10 = *(long *)(lVar18 + -8);
            }
            *(undefined8 *)
             (lVar10 + (ulong)*(uint *)(lVar18 + 0x38) * 0x18 + 8 + (ulong)((int)uVar12 - 1) * 8) =
                 uVar25;
          }
        }
        cVar16 = (char)param_1[0xd];
        uVar8 = uVar8 + 1;
        uVar9 = *(uint *)(param_1 + 0x19);
      } while( true );
    }
    plVar28 = (long *)FUN_009d5558(param_1);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x19);
    uVar17 = param_1[7];
    uVar12 = 0;
    if (uVar17 != 0) {
      uVar12 = uVar9 / uVar17;
    }
    iVar7 = (int)uVar12;
    if ((ulong)uVar9 != uVar12 * uVar17) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 == 1) {
      local_40 = (long *)((ulong)local_40 & 0xffffffff00000000);
      plVar28 = (long *)FUN_009d6a44(param_1,0);
      FUN_00f0e9b0(*param_1);
      lVar10 = FUN_00f04f3c();
      local_20 = 1;
      local_1f = 1;
      if (*plVar28 != lVar10) {
        if (*(byte *)(plVar28 + 2) < 0x11) {
          plVar28 = (long *)FUN_00e9acd4(0x26,plVar28,lVar10,0);
          return plVar28;
        }
        local_8 = 1;
        local_7 = 1;
        plVar28 = (long *)FUN_00ed54bc(0x26,plVar28,lVar10,local_18,0);
        plVar29 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar28);
          if (plVar28 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x9da0fc);
            _DAT_00000008 = plVar29;
            (*pcVar6)();
          }
          lVar10 = *plVar29;
          plVar28[4] = (long)plVar29;
          plVar28[3] = lVar10;
          *(long **)(lVar10 + 8) = plVar28 + 3;
          *plVar29 = (long)(plVar28 + 3);
        }
        FUN_00f115ec(plVar28,local_30,1);
        local_38 = param_1[0xf];
        if (local_38 != 0) {
          puVar30 = (ulong *)(plVar28 + 6);
          FUN_00ef4498(&local_38,local_38,2);
          if (puVar30 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(puVar30);
              return plVar28;
            }
          }
          else {
            if (plVar28[6] != 0) {
              FUN_00ef1b74(puVar30);
            }
            plVar28[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,puVar30);
            }
          }
        }
      }
    }
    else {
      uVar8 = 1;
      cVar16 = '\x01';
      local_38 = local_38 & 0xffffffff00000000;
      while( true ) {
        uVar20 = uVar8 - 1;
        if (cVar16 != '\0') {
          uVar21 = param_1[7];
          uVar17 = (ulong)uVar9;
          uVar12 = 0;
          if (uVar21 != 0) {
            uVar12 = uVar17 / uVar21;
          }
          uVar9 = (uint)uVar12;
          if (uVar17 != uVar12 * uVar21) {
            uVar9 = uVar9 + 1;
          }
        }
        if (uVar9 <= uVar20) break;
        uVar25 = FUN_009d6a44(param_1,uVar20,&local_38);
        if ((ulong)uVar20 == (param_1[9] - param_1[8] >> 3) - 1U) {
          lVar10 = param_1[0xb];
        }
        else {
          lVar10 = *(long *)(param_1[8] + (ulong)uVar8 * 8);
        }
        lVar31 = param_1[1];
        lVar18 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(lVar18,lVar31,lVar10,uVar25,0);
        local_8 = 1;
        local_7 = 1;
        plVar28 = (long *)param_1[0x11];
        if (param_1[0x10] == 0) {
          FUN_00f115ec(lVar18,local_18,1);
          pcVar5 = (char *)*puVar30;
          pcVar14 = local_30[0];
        }
        else {
          FUN_00e7cee0(param_1[0x10] + 0x28,lVar18);
          lVar10 = *plVar28;
          *(long *)(lVar18 + 0x18) = lVar10;
          *(long **)(lVar18 + 0x20) = plVar28;
          *(long *)(lVar10 + 8) = lVar18 + 0x18;
          *plVar28 = lVar18 + 0x18;
          FUN_00f115ec(lVar18,local_18,1);
          pcVar5 = (char *)*puVar30;
          pcVar14 = local_30[0];
        }
        local_30[0] = pcVar5;
        if (local_30[0] != (char *)0x0) {
          ppcVar1 = (char **)(lVar18 + 0x30);
          FUN_00ef4498(local_30,local_30[0],2);
          if (ppcVar1 == local_30) {
            pcVar14 = local_30[0];
            if (local_30[0] != (char *)0x0) {
              FUN_00ef1b74(local_30);
              pcVar14 = local_30[0];
            }
          }
          else {
            if (*(long *)(lVar18 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar1);
            }
            *(char **)(lVar18 + 0x30) = local_30[0];
            pcVar14 = local_30[0];
            if (local_30[0] != (char *)0x0) {
              FUN_00ef4ba0(local_30,local_30[0],ppcVar1);
              pcVar14 = local_30[0];
            }
          }
        }
        local_30[0] = pcVar14;
        if ((ulong)uVar20 == (param_1[9] - param_1[8] >> 3) - 1U) {
          FUN_00f0e9b0(*param_1);
          uVar25 = FUN_00f04f3c();
          lVar10 = FUN_00e9566c(uVar25,0,0);
          lVar18 = param_1[0xc];
          uVar9 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
          uVar25 = *(undefined8 *)(param_1[8] + (ulong)uVar20 * 8);
          if (uVar9 == *(uint *)(lVar18 + 0x38)) {
            FUN_00ed10c4(lVar18);
            uVar9 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
          }
          uVar9 = uVar9 + 1 & 0xfffffff;
          *(uint *)(lVar18 + 0x14) = *(uint *)(lVar18 + 0x14) & 0xf0000000 | uVar9;
          if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
            lVar31 = lVar18 + (ulong)uVar9 * -0x18;
          }
          else {
            lVar31 = *(long *)(lVar18 + -8);
          }
          lVar22 = (ulong)(uVar9 - 1) * 0x18;
          plVar28 = (long *)(lVar31 + lVar22);
          if (*(long *)(lVar31 + lVar22) != 0) {
            uVar12 = plVar28[2];
            *(long *)(uVar12 & 0xfffffffffffffffc) = plVar28[1];
            lVar31 = plVar28[1];
            if (lVar31 != 0) {
              *(ulong *)(lVar31 + 0x10) =
                   *(ulong *)(lVar31 + 0x10) & 3 | uVar12 & 0xfffffffffffffffc;
            }
          }
          *plVar28 = lVar10;
          if (lVar10 != 0) {
            lVar31 = *(long *)(lVar10 + 8);
            plVar28[1] = lVar31;
            if (lVar31 != 0) {
              *(ulong *)(lVar31 + 0x10) = *(ulong *)(lVar31 + 0x10) & 3 | (ulong)(plVar28 + 1);
            }
            plVar28[2] = lVar10 + 8U | plVar28[2] & 3U;
            *(long **)(lVar10 + 8) = plVar28;
          }
          uVar12 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
            lVar10 = lVar18 + uVar12 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar18 + -8);
          }
          *(undefined8 *)
           (lVar10 + (ulong)*(uint *)(lVar18 + 0x38) * 0x18 + 8 + (ulong)((int)uVar12 - 1) * 8) =
               uVar25;
        }
        cVar16 = (char)param_1[0xd];
        uVar8 = uVar8 + 1;
        uVar9 = *(uint *)(param_1 + 0x19);
      }
LAB_009d80cc:
      FUN_009d4640(param_1);
      plVar28 = (long *)param_1[0xc];
    }
  }
  return plVar28;
}

