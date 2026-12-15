// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0021bae4
// address: 0x21bae4
// body: available
// range: 0x21bae4-0x21c6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0021bae4(long param_1,long param_2,long *param_3,long *param_4,long param_5,long param_6,
            long *param_7)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined8 uVar24;
  long local_d0;
  long local_88;
  long *local_80;
  uint local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined8 *local_50;
  int local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  local_50 = (undefined8 *)param_3[1];
  if (*(char *)(param_2 + 0x291) != '\0') {
    return local_50;
  }
  local_78 = 0;
  local_80 = (long *)&local_70;
  local_74 = 4;
  if (*(byte *)(local_50 + 2) < 0x18) {
    local_50 = (undefined8 *)0x0;
  }
  if (local_50 != (undefined8 *)0x0) {
    FUN_007579c0(&local_80,&local_50);
  }
  if (*(int *)(param_2 + 0x18) == 3) {
    local_50 = *(undefined8 **)(*param_3 + -0x18);
    if (*(byte *)(local_50 + 2) < 0x18) {
      local_50 = (undefined8 *)0x0;
    }
    if (local_50 != (undefined8 *)0x0) {
      FUN_007579c0(&local_80,&local_50);
    }
  }
  plVar12 = param_3 + 2;
  plVar9 = (long *)FUN_009b6720(plVar12,*(undefined8 *)(param_1 + 0x28));
  lVar20 = param_3[2];
  lVar17 = param_3[3];
  if (lVar20 == lVar17) {
    plVar15 = (long *)(lVar20 + (ulong)*(uint *)((long)param_3 + 0x24) * 8);
  }
  else {
    plVar15 = (long *)(lVar17 + (ulong)*(uint *)(param_3 + 4) * 8);
  }
  do {
    plVar14 = plVar9;
    if (plVar14 == plVar15) break;
    plVar9 = plVar14 + 1;
  } while (*plVar14 + 2U < 2);
  if (lVar20 == lVar17) {
    plVar9 = (long *)(lVar20 + (ulong)*(uint *)((long)param_3 + 0x24) * 8);
  }
  else {
    plVar9 = (long *)(lVar17 + (ulong)*(uint *)(param_3 + 4) * 8);
  }
  if (plVar14 != plVar9) {
    cVar6 = FUN_00be5be8(*param_3,param_3 + 1,*(undefined8 *)(param_1 + 0x28));
    if (cVar6 == '\0') {
      FUN_007579c0(&local_80,param_1 + 0x38);
    }
    else {
      FUN_00db1c5c(*(undefined8 *)(param_1 + 0x28));
      local_50 = (undefined8 *)FUN_00e7d0bc();
      FUN_007579c0(&local_80);
    }
  }
  plVar15 = (long *)param_3[3];
  plVar9 = (long *)param_3[2];
  if (plVar9 == plVar15) {
    plVar14 = plVar9 + *(uint *)((long)param_3 + 0x24);
  }
  else {
    plVar14 = plVar15 + *(uint *)(param_3 + 4);
  }
  plVar4 = plVar15;
  do {
    plVar23 = plVar4;
    if (plVar23 == plVar14) {
      plVar23 = plVar14;
      goto LAB_0021bddc;
    }
    plVar4 = plVar23 + 1;
  } while (*plVar23 + 2U < 2);
LAB_0021bddc:
  if (plVar9 == plVar15) {
    plVar9 = plVar9 + *(uint *)((long)param_3 + 0x24);
  }
  else {
    plVar9 = plVar15 + *(uint *)(param_3 + 4);
  }
LAB_0021be18:
  if (plVar23 != plVar9) {
    if (*plVar23 != *(long *)(param_1 + 0x28)) {
      local_48 = 0;
      local_44 = 4;
      local_50 = local_40;
      FUN_00db2ec0(*plVar23,&local_50);
      if (local_48 != 0) {
        uVar8 = local_48 - 1;
        uVar13 = *local_50;
        for (lVar17 = 8; lVar17 != ((ulong)uVar8 + 1) * 8; lVar17 = lVar17 + 8) {
          uVar13 = FUN_00eb611c(*(undefined8 *)(param_1 + 0x10),uVar13,
                                *(undefined8 *)((long)local_50 + lVar17));
        }
        local_88 = FUN_00e7d0bc(uVar13);
        FUN_007579c0(&local_80,&local_88);
      }
      if (local_50 != local_40) {
        free(local_50);
      }
    }
    do {
      plVar23 = plVar23 + 1;
      if (plVar23 == plVar14) {
        plVar23 = plVar14;
        break;
      }
    } while (*plVar23 + 2U < 2);
    goto LAB_0021be18;
  }
  lVar17 = 0;
  if (param_5 != 0) {
    lVar17 = param_5 + -0x18;
  }
  lVar20 = param_5;
LAB_0021bf08:
  if (*(char *)(lVar17 + 0x10) != '\"') {
    local_d0 = 0;
    plVar15 = local_80 + local_78;
    for (plVar9 = local_80; plVar15 != plVar9; plVar9 = plVar9 + 1) {
      lVar21 = *plVar9;
      if ((lVar17 == lVar21) ||
         (cVar6 = FUN_00eb716c(*(undefined8 *)(param_1 + 0x10),lVar21,lVar17), cVar6 == '\0'))
      goto LAB_0021bf6c;
      if ((*(long *)(lVar17 + 0x28) == *(long *)(lVar21 + 0x28)) &&
         ((local_d0 == 0 ||
          (cVar6 = FUN_00eb716c(*(undefined8 *)(param_1 + 0x10),lVar21,local_d0), cVar6 == '\0'))))
      {
        if (*(long *)(lVar21 + 0x20) == 0) {
          local_d0 = 0;
        }
        else {
          local_d0 = *(long *)(lVar21 + 0x20) + -0x18;
        }
      }
    }
    uVar8 = 0;
    if (local_d0 == 0) {
      local_d0 = lVar17;
    }
    lVar20 = local_d0 + 0x18;
    plVar9 = (long *)FUN_00db1158(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(local_d0 + 0x28));
    if (plVar9 != (long *)0x0) {
      uVar8 = 1;
      for (plVar15 = (long *)*plVar9; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
        uVar8 = uVar8 + 1;
      }
    }
    puVar10 = (undefined8 *)
              FUN_00eb6090(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(local_d0 + 0x28));
LAB_0021bf68:
    do {
      if ((puVar10 == (undefined8 *)0x0) ||
         (puVar10 = (undefined8 *)puVar10[1], puVar10 == (undefined8 *)0x0)) break;
      uVar13 = *puVar10;
      plVar15 = (long *)FUN_00db1158(*(undefined8 *)(param_1 + 0x18),uVar13);
      if (plVar15 == (long *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
        for (plVar14 = (long *)*plVar15; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
          uVar7 = uVar7 + 1;
        }
        if (uVar8 < uVar7) goto LAB_0021bf68;
      }
      if ((uVar8 != uVar7) || (plVar9 == plVar15)) goto LAB_0021c14c;
    } while( true );
  }
  goto LAB_0021bf6c;
LAB_0021c14c:
  lVar17 = FUN_00e7d0bc(uVar13);
  goto LAB_0021bf08;
LAB_0021bf6c:
  if (lVar20 == 0) goto LAB_0021c6d0;
  if (*(char *)(lVar20 + -8) != 'N') goto LAB_0021bf94;
  lVar20 = *(long *)(lVar20 + 8);
  goto LAB_0021bf6c;
  while (lVar20 = *(long *)(lVar20 + 8), lVar20 != 0) {
LAB_0021bf94:
    uVar8 = *(byte *)(lVar20 + -8) - 0x18;
    if (uVar8 < 0x34) {
      if ((uVar8 < 0x32) && (uVar8 != 10)) goto LAB_0021bff0;
    }
    else if (uVar8 != 0x41) goto LAB_0021bff0;
  }
  goto LAB_0021c6d0;
LAB_0021c030:
  uVar2 = 0;
  if (lVar20 != 0) {
    uVar2 = lVar20 - 0x18;
  }
  uVar8 = (uint)uVar2;
  if (*(int *)(param_6 + 0x40) == 0) {
LAB_0021c15c:
    bVar3 = false;
    if (*(int *)(param_6 + 0x58) != 0) {
      uVar8 = uVar8 >> 4 ^ uVar8 >> 9;
      iVar19 = 1;
      while( true ) {
        uVar8 = uVar8 & *(int *)(param_6 + 0x58) - 1U;
        uVar18 = *(ulong *)(*(long *)(param_6 + 0x48) + (ulong)uVar8 * 8);
        if (uVar2 == uVar18) break;
        if (uVar18 == 0xfffffffffffffff8) {
          bVar3 = false;
          goto LAB_0021c190;
        }
        uVar8 = iVar19 + uVar8;
        iVar19 = iVar19 + 1;
      }
      bVar3 = true;
    }
LAB_0021c190:
    if (!bVar3) {
LAB_0021c194:
      if (local_80 != (long *)&local_70) {
        free(local_80);
      }
      lVar17 = 0;
      if (lVar20 != 0) {
        lVar17 = lVar20 + -0x18;
      }
      plVar9 = (long *)(param_6 + 0x78);
      FUN_007a2238(param_6 + 0xd8,lVar17);
      if (plVar9 != plVar12) {
        FUN_00ffe1c8(plVar9,plVar12);
      }
      lVar17 = *(long *)param_3[1];
      local_d0 = FUN_0021b134(param_4);
      if (local_d0 == 0) {
        local_d0 = lVar17;
      }
      else {
        lVar20 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),local_d0);
        lVar21 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),lVar17);
        if (lVar20 == lVar21) {
          local_d0 = lVar17;
        }
      }
      uVar13 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),local_d0);
      puVar16 = (undefined8 *)param_4[4];
      local_50 = local_40;
      puVar10 = puVar16 + *(uint *)(param_4 + 5);
      local_48 = 0;
      local_44 = 8;
      for (; puVar16 != puVar10; puVar16 = puVar16 + 1) {
        uVar11 = FUN_00e2a084(*puVar16,plVar12,*(undefined8 *)(param_1 + 8));
        uVar24 = *(undefined8 *)(param_1 + 8);
        uVar11 = FUN_00e1bb2c(param_6,uVar11,0);
        local_80 = (long *)FUN_00dea4e4(uVar24,uVar11);
        FUN_00be1d30(&local_50,&local_80);
      }
      plVar15 = (long *)0x0;
      if (param_4[3] != 0) {
        local_88 = param_4[10];
        local_88 = FUN_00e2a084(local_88,plVar12,*(undefined8 *)(param_1 + 8));
        if (*(int *)(param_2 + 0x18) == 3) {
          if (param_4[3] == 1) {
            uVar24 = *(undefined8 *)(param_1 + 8);
            uVar11 = FUN_00e1bb2c(param_6,local_88,0);
            local_80 = (long *)FUN_00dea4e4(uVar24,uVar11);
            FUN_00be1d30(&local_50);
          }
          else {
            plVar15 = (long *)FUN_00e1bb2c(param_6,local_88,0);
          }
        }
        else {
          if (((local_48 != 0) && (*(int *)(param_2 + 0x18) == 2)) &&
             (cVar6 = FUN_00be0038(*(undefined8 *)(param_1 + 0x20),param_2,param_4), cVar6 != '\0'))
          {
            uVar11 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_50,0,0);
            uVar11 = FUN_00e1bb2c(param_6,uVar11,0);
            local_48 = 0;
            local_80 = (long *)FUN_00dea4e4(*(undefined8 *)(param_1 + 8),uVar11);
            FUN_00be1d30(&local_50);
          }
          uVar24 = *(undefined8 *)(param_1 + 8);
          uVar11 = FUN_00e1bb2c(param_6,local_88,0);
          lVar20 = FUN_00dea4e4(uVar24,uVar11);
          local_88 = lVar20;
          if (param_4[3] != 1) {
            uVar24 = *(undefined8 *)(param_1 + 8);
            uVar11 = FUN_00de26a4();
            uVar11 = FUN_00de9aa0(uVar24,uVar11,param_4[3],0);
            local_88 = FUN_00be0d2c(uVar24,lVar20,uVar11,0,0);
          }
          plVar15 = (long *)0x0;
          FUN_00be1d30(&local_50,&local_88);
        }
      }
      if (*param_4 != 0) {
        if (local_48 != 0) {
          uVar11 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_50,0,0);
          uVar11 = FUN_00e1bb2c(param_6,uVar11,local_d0);
          local_48 = 0;
          local_80 = (long *)FUN_00dea4e4(*(undefined8 *)(param_1 + 8),uVar11);
          FUN_00be1d30(&local_50,&local_80);
        }
        local_80 = (long *)FUN_00dea4e4(*(undefined8 *)(param_1 + 8),*param_4);
        FUN_00be1d30(&local_50,&local_80);
      }
      if (local_48 != 0) {
        uVar11 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_50,0,0);
        uVar11 = FUN_00e1bb2c(param_6,uVar11,local_d0);
        local_48 = 0;
        local_80 = (long *)FUN_00dea4e4(*(undefined8 *)(param_1 + 8),uVar11);
        FUN_00be1d30(&local_50);
      }
      lVar20 = param_3[8] + param_4[1];
      if (lVar20 != 0) {
        if (*(int *)(param_2 + 0x18) == 3) {
          if (plVar15 == (long *)0x0) {
            plVar15 = (long *)FUN_00e985c8(uVar13,-lVar20,0);
          }
          else {
            local_80 = (long *)FUN_00dea4e4(*(undefined8 *)(param_1 + 8),plVar15);
            FUN_00be1d30(&local_50);
            plVar15 = (long *)FUN_00e985c8(uVar13,lVar20,0);
          }
        }
        else {
          uVar24 = *(undefined8 *)(param_1 + 8);
          uVar11 = FUN_00e987dc(uVar13,lVar20);
          local_80 = (long *)FUN_00dea4e4(uVar24,uVar11);
          FUN_00be1d30(&local_50);
        }
      }
      if (param_4[0xb] != 0) {
        uVar24 = *(undefined8 *)(param_1 + 8);
        uVar11 = FUN_00e987dc(uVar13);
        local_80 = (long *)FUN_00dea4e4(uVar24,uVar11);
        FUN_00be1d30(&local_50);
      }
      if (local_48 == 0) {
        uVar13 = FUN_00de9aa0(*(undefined8 *)(param_1 + 8),uVar13,0,0);
      }
      else {
        uVar13 = FUN_00e04d54(*(undefined8 *)(param_1 + 8),&local_50,0,0);
      }
      puVar10 = (undefined8 *)FUN_00e1bb2c(param_6,uVar13,local_d0);
      FUN_009b65bc(plVar9);
      FUN_00bd46e0(param_6 + 0x48);
      if (*(int *)(param_2 + 0x18) == 3) {
        lVar22 = *param_3;
        lVar21 = *(long *)(lVar22 + -0x18);
        if (*(uint *)((long)param_7 + 0xc) <= *(uint *)(param_7 + 1)) {
          FUN_009bb630(param_7,0);
        }
        lVar1 = *param_7 + (ulong)*(uint *)(param_7 + 1) * 0x18;
        if (lVar1 != 0) {
          *(undefined8 *)(*param_7 + (ulong)*(uint *)(param_7 + 1) * 0x18) = 6;
          *(undefined8 *)(lVar1 + 8) = 0;
          *(long *)(lVar1 + 0x10) = lVar21;
          if ((lVar21 != 0 && lVar21 != -8) && (lVar21 != -0x10)) {
            FUN_00f0ea28();
          }
        }
        *(int *)(param_7 + 1) = (int)param_7[1] + 1;
        if (param_4[3] == -1) {
          if (lVar17 != *plVar15) {
            uVar13 = FUN_00ed4b08(plVar15,0,lVar17,0);
            local_80 = (long *)0x11ae540;
            uStack_6f = 1;
            local_70 = 3;
            plVar15 = (long *)FUN_00ed54bc(uVar13,plVar15,lVar17,&local_80,lVar22);
          }
          FUN_00780f44(lVar22 + -0x18,plVar15);
        }
        else {
          uVar13 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),lVar17);
          plVar12 = (long *)FUN_00e987dc(uVar13,-lVar20);
          if (lVar17 != *plVar12) {
            uVar13 = FUN_00ed4b08(plVar12,0,lVar17,0);
            plVar12 = (long *)FUN_00e9acd4(uVar13,plVar12,lVar17,0);
          }
          FUN_00780f44(lVar22 + -0x18,plVar12);
        }
      }
      FUN_00be2d3c(&local_50);
      return puVar10;
    }
  }
  else {
    uVar7 = (uint)(uVar2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    iVar19 = 1;
    while( true ) {
      uVar7 = uVar7 & *(int *)(param_6 + 0x40) - 1U;
      uVar18 = *(ulong *)(*(long *)(param_6 + 0x30) + (ulong)uVar7 * 8);
      if (uVar2 == uVar18) break;
      if (uVar18 == 0xfffffffffffffff8) goto LAB_0021c15c;
      uVar7 = iVar19 + uVar7;
      iVar19 = iVar19 + 1;
    }
  }
  if (lVar20 == param_5) goto LAB_0021c194;
  lVar20 = *(long *)(lVar20 + 8);
  goto LAB_0021c030;
  while (lVar20 = *(long *)(lVar20 + 8), lVar20 != 0) {
LAB_0021bff0:
    if ((((*(char *)(lVar20 + -8) != 'O') || (lVar17 = *(long *)(lVar20 + -0x30), lVar17 == 0)) ||
        (*(char *)(lVar17 + 0x10) != '\0')) ||
       (((*(byte *)(lVar17 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar17 + 0x24) - 0x22U))))
    goto LAB_0021c030;
  }
LAB_0021c6d0:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0x21c6d8);
  (*pcVar5)();
}

