// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00f201f8
// address: 0xf201f8
// body: available
// range: 0xf201f8-0xf217b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f201f8(long *param_1,long *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  char *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  long local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  uint local_98;
  long *local_90;
  uint local_88;
  long *local_80;
  uint local_78;
  long *local_70;
  uint local_68;
  long *local_60;
  uint local_58;
  long *local_50;
  uint local_48;
  long *local_40;
  uint local_38;
  char local_30;
  undefined7 uStack_2f;
  uint local_28;
  long *local_20;
  uint local_18;
  undefined1 local_10;
  char cStack_f;
  undefined6 uStack_e;
  uint local_8;
  
  uVar19 = param_2[5];
  if (uVar19 == 0) {
    cStack_f = 1;
    local_20 = (long *)0x12fd640;
    local_10 = 3;
    local_40 = param_2;
    FUN_00f14c94(param_1,&local_20);
    return;
  }
  cVar6 = (char)param_2[2];
  if ((cVar6 != 'N') && (lVar15 = param_2[1], lVar15 != 0)) {
    do {
      plVar8 = (long *)FUN_00f0b6b8(lVar15);
      if (param_2 == plVar8) {
        uVar20 = *(uint *)(param_1 + 0xf);
        lVar13 = param_1[0xd];
        if (uVar20 != 0) {
          uVar14 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar20 - 1);
          lVar17 = uVar14 * 0x10;
          if (uVar19 == *(ulong *)(lVar13 + lVar17)) {
LAB_00f20280:
            if ((lVar13 + lVar17 != lVar13 + (ulong)uVar20 * 0x10) &&
               (*(long *)(lVar13 + lVar17 + 8) != 0)) {
              local_20 = (long *)0x12fd670;
              goto LAB_00f202b0;
            }
          }
          else if (*(ulong *)(lVar13 + lVar17) != 0xfffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar21 = (int)uVar14 + iVar7;
              iVar7 = iVar7 + 1;
              uVar14 = (ulong)(uVar21 & uVar20 - 1);
              lVar17 = uVar14 * 0x10;
              if (uVar19 == *(ulong *)(lVar13 + lVar17)) goto LAB_00f20280;
            } while (*(ulong *)(lVar13 + lVar17) != 0xfffffffffffffff8);
          }
        }
      }
      lVar15 = *(long *)(lVar15 + 8);
    } while (lVar15 != 0);
  }
  cVar1 = *(char *)(*param_2 + 8);
  if (cVar1 == '\0') {
    if ((*(byte *)((long)param_2 + 0x17) >> 5 & 1) != 0) {
      local_20 = (long *)0x12fdae0;
      goto LAB_00f202b0;
    }
  }
  else {
    if (cVar1 == '\f') {
      local_20 = (long *)0x12fd6a0;
      goto LAB_00f202b0;
    }
    if (((cVar1 == '\b') && (cVar6 != 'O')) && (cVar6 != '\x1d')) {
      local_20 = (long *)0x12fdb18;
      goto LAB_00f202b0;
    }
  }
  for (plVar8 = (long *)param_2[1]; plVar8 != (long *)0x0; plVar8 = (long *)plVar8[1]) {
    lVar15 = FUN_00f0b6b8(plVar8);
    if (*(byte *)(lVar15 + 0x10) < 0x18) {
      local_20 = (long *)0x12fdb38;
      cStack_f = 1;
      local_10 = 3;
      FUN_00f12934(*param_1,param_1 + 9,&local_20);
      if (*param_1 == 0) {
        return;
      }
      if (*plVar8 == 0) {
        return;
      }
      FUN_00f1304c(param_1);
      return;
    }
    if (*(long *)(lVar15 + 0x28) == 0) {
      local_20 = (long *)0x12fd6c8;
      cStack_f = 1;
      local_10 = 3;
      FUN_00f12934(*param_1,param_1 + 9,&local_20);
      if (*param_1 == 0) {
        return;
      }
      FUN_00f1304c(param_1,param_2);
      FUN_00f1304c(param_1,lVar15);
      return;
    }
  }
  if ((cVar6 == 'O') || (cVar6 == '\x1d')) {
    plVar8 = param_2;
  }
  else {
    plVar8 = (long *)0x0;
  }
  lVar15 = 0;
  uVar20 = 0;
  uVar21 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
  if (uVar21 != 0) {
    do {
      bVar2 = *(byte *)((long)param_2 + 0x17);
      if ((bVar2 & 0x40) == 0) {
        plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar10 = (long *)param_2[-1];
      }
      plVar10 = *(long **)((long)plVar10 + lVar15);
      if (plVar10 == (long *)0x0) {
        local_20 = (long *)0x12fd710;
        goto LAB_00f202b0;
      }
      if ((*(char *)(*plVar10 + 8) == '\f') || (*(char *)(*plVar10 + 8) == '\0')) {
        local_20 = (long *)0x12fdb68;
        goto LAB_00f202b0;
      }
      if ((char)plVar10[2] == '\0') {
        if ((*(byte *)((long)plVar10 + 0x21) >> 5 & 1) != 0) {
          if (plVar8 != (long *)0x0) {
            if ((bVar2 & 0x40) == 0) {
              plVar9 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar9 = (long *)param_2[-1];
            }
            if (plVar8 + -3 == (long *)((long)plVar9 + lVar15)) {
              if ((((char)param_2[2] == 'O') ||
                  (iVar7 = *(int *)((long)plVar10 + 0x24),
                  iVar7 == 0x54 || (iVar7 == 0x10 || (iVar7 == 0x27 || iVar7 == 0x19)))) ||
                 (iVar7 - 0x56U < 2)) goto LAB_00f204d0;
              local_20 = (long *)0x12fdbd0;
              goto LAB_00f202b0;
            }
          }
          local_20 = (long *)0x12fdba0;
          goto LAB_00f202b0;
        }
LAB_00f204d0:
        lVar17 = plVar10[5];
        lVar13 = param_1[1];
        if (lVar17 != lVar13) {
          local_20 = (long *)0x12fd730;
          cStack_f = 1;
          local_10 = 3;
          FUN_00f12934(*param_1,param_1 + 9,&local_20);
          if (*param_1 == 0) {
            return;
          }
          FUN_00f1304c(param_1,param_2);
          FUN_00f12a24(*param_1,lVar13);
          FUN_00f1304c(param_1,plVar10);
          FUN_00f12a24(*param_1,lVar17);
          return;
        }
      }
      else {
        if ((bVar2 & 0x40) == 0) {
          plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar10 = (long *)param_2[-1];
        }
        lVar13 = *(long *)((long)plVar10 + lVar15);
        bVar3 = *(byte *)(lVar13 + 0x10);
        if (bVar3 == 0x12) {
          if (*(long *)(lVar13 + 0x38) != *(long *)(uVar19 + 0x38)) {
            local_20 = (long *)0x12fd758;
            goto LAB_00f202b0;
          }
        }
        else if (bVar3 == 0x11) {
          if (*(long *)(lVar13 + 0x18) != *(long *)(uVar19 + 0x38)) {
            local_20 = (long *)0x12fd788;
            goto LAB_00f202b0;
          }
        }
        else if (bVar3 < 4) {
          lVar17 = *(long *)(lVar13 + 0x28);
          lVar18 = param_1[1];
          if (lVar17 != lVar18) {
            local_20 = (long *)0x12fa4c0;
            cStack_f = 1;
            local_10 = 3;
            FUN_00f12934(*param_1,param_1 + 9,&local_20);
            if (*param_1 == 0) {
              return;
            }
            FUN_00f1304c(param_1,param_2);
            FUN_00f12a24(*param_1,lVar18);
            FUN_00f1304c(param_1,lVar13);
            FUN_00f12a24(*param_1,lVar17);
            return;
          }
        }
        else {
          plVar10 = (long *)FUN_007a21f8(param_2,uVar20);
          bVar3 = *(byte *)(plVar10 + 2);
          if (bVar3 < 0x18) {
            if (bVar3 == 0x14) {
              if (plVar8 != (long *)0x0) {
                if ((bVar2 & 0x40) == 0) {
                  plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  plVar10 = (long *)param_2[-1];
                }
                if (plVar8 + -3 == (long *)((long)plVar10 + lVar15)) goto LAB_00f204e0;
              }
              local_20 = (long *)0x12fdc38;
              goto LAB_00f202b0;
            }
            if (bVar3 == 5) {
              lVar13 = *plVar10;
              if (*(char *)(lVar13 + 8) == '\x10') {
                lVar13 = **(long **)(lVar13 + 0x10);
              }
              if ((*(char *)(lVar13 + 8) == '\x0f') || (*(int *)(param_1[7] + 0x188) != 0)) {
                FUN_00f13640(param_1);
              }
            }
          }
          else {
            local_60 = plVar10;
            if ((bVar3 != 0x1d) || (plVar10[-9] != plVar10[-6])) {
              if ((char)param_2[2] != 'N') {
                iVar7 = FUN_009b88e4(param_1 + 0x13);
                if (iVar7 != 0) goto LAB_00f204e0;
                bVar2 = *(byte *)((long)param_2 + 0x17);
              }
              if ((bVar2 >> 6 & 1) == 0) {
                plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
              }
              else {
                plVar10 = (long *)param_2[-1];
              }
              cVar6 = FUN_00eb7260(param_1 + 10,local_60,(char *)((long)plVar10 + lVar15));
              if (cVar6 == '\0') {
                cStack_f = 1;
                local_10 = 3;
                local_40 = param_2;
                local_20 = (long *)"Instruction does not dominate all uses!";
                FUN_00f16d60(param_1,&local_20,&local_60,&local_40);
              }
            }
          }
        }
      }
LAB_00f204e0:
      uVar20 = uVar20 + 1;
      lVar15 = lVar15 + 0x18;
    } while (uVar20 != uVar21);
  }
  lVar15 = FUN_00bbd0b8(param_2,3);
  if (lVar15 != 0) {
    cVar6 = FUN_00c897c0(*param_2);
    if (cVar6 == '\0') {
      local_20 = (long *)0x12fd7e0;
      goto LAB_00f202b0;
    }
    if (*(int *)(lVar15 + 8) != 1) {
      local_20 = (long *)0x12fd810;
      goto LAB_00f202b0;
    }
    pcVar11 = *(char **)(lVar15 + -8);
    if (((pcVar11 == (char *)0x0) || (cVar6 = *pcVar11, cVar6 != '\x01')) ||
       (lVar15 = *(long *)(pcVar11 + 0x80), *(char *)(lVar15 + 0x10) != '\x0e')) {
      local_20 = (long *)0x12fd858;
      goto LAB_00f202b0;
    }
    lVar17 = *(long *)(lVar15 + 0x20);
    lVar13 = FUN_00fcdbec();
    if (lVar17 != lVar13) {
      local_20 = (long *)0x12fd830;
      local_10 = 3;
      local_40 = param_2;
      cStack_f = cVar6;
      FUN_00f14c94(param_1,&local_20);
      return;
    }
    cVar6 = FUN_00f12ce4(lVar15 + 0x18);
    if (cVar6 != '\0') {
      lVar13 = FUN_00fcdc28();
      if (lVar17 == lVar13) {
        lVar15 = *(long *)(lVar15 + 0x28) + 8;
      }
      else {
        lVar15 = lVar15 + 0x20;
      }
      if ((*(byte *)(lVar15 + 0x12) >> 3 & 1) == 0) goto LAB_00f20920;
    }
    local_20 = (long *)0x12fdc68;
    goto LAB_00f202b0;
  }
LAB_00f20920:
  lVar15 = FUN_00bbd0b8(param_2,4);
  if (lVar15 != 0) {
    cVar6 = (char)param_2[2];
    if ((cVar6 != '7' && cVar6 != 'O') && (cVar6 != '\x1d')) {
      local_20 = (long *)0x12fdc90;
      goto LAB_00f202b0;
    }
    lVar13 = *param_2;
    local_b8 = lVar15;
    if ((*(uint *)(lVar15 + 8) & 1) == 0) {
      uVar20 = *(uint *)(lVar15 + 8) >> 1;
      if (uVar20 != 0) {
        lVar15 = 0;
        uVar21 = 0;
        FUN_00e86600(&local_60,1,1);
        do {
          pcVar11 = *(char **)(local_b8 + lVar15 + (ulong)*(uint *)(local_b8 + 8) * -8);
          if ((*pcVar11 != '\x01') ||
             (local_b0 = *(long **)(pcVar11 + 0x80), (char)local_b0[2] != '\r')) {
            local_b0 = (long *)0x0;
            cStack_f = 1;
            local_20 = (long *)0x12fd8b8;
            local_10 = 3;
            FUN_00f16ba4(param_1,&local_20,&local_b0);
            goto LAB_00f20c0c;
          }
          pcVar11 = *(char **)(local_b8 + lVar15 + (ulong)*(uint *)(local_b8 + 8) * -8 + 8);
          if ((*pcVar11 != '\x01') ||
             (local_a8 = *(long **)(pcVar11 + 0x80), (char)local_a8[2] != '\r')) {
            local_a8 = (long *)0x0;
            cStack_f = 1;
            local_20 = (long *)0x12fd8e0;
            local_10 = 3;
            FUN_00f16ba4(param_1,&local_20,&local_a8);
            goto LAB_00f20c0c;
          }
          if ((lVar13 != *local_a8) || (*local_a8 != *local_b0)) {
            cStack_f = 1;
            local_20 = (long *)0x12fdcc0;
            local_10 = 3;
            local_40 = param_2;
            FUN_00f14c94(param_1,&local_20);
            goto LAB_00f20c0c;
          }
          local_98 = *(uint *)(local_a8 + 4);
          if (local_98 < 0x41) {
            local_a0 = (long *)local_a8[3];
          }
          else {
            FUN_00fd8bd8(&local_a0);
          }
          local_88 = *(uint *)(local_b0 + 4);
          if (local_88 < 0x41) {
            local_90 = (long *)local_b0[3];
            local_18 = local_88;
LAB_00f20ce8:
            local_20 = local_90;
            local_88 = local_18;
          }
          else {
            FUN_00fd8bd8(&local_90);
            local_18 = local_88;
            if (local_88 < 0x41) goto LAB_00f20ce8;
            FUN_00fd8bd8(&local_20,&local_90);
          }
          local_68 = local_98;
          if (local_98 < 0x41) {
            local_70 = local_a0;
          }
          else {
            FUN_00fd8bd8(&local_70,&local_a0);
          }
          FUN_00e86728(&local_40,&local_20,&local_70);
          if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
            operator_delete__(local_70);
          }
          if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
            operator_delete__(local_20);
          }
          cVar6 = FUN_00e86c7c(&local_40);
          if ((cVar6 != '\0') || (cVar6 = FUN_00e86bf0(&local_40), cVar6 != '\0')) {
            local_20 = (long *)0x12fdcf0;
LAB_00f20d70:
            cStack_f = 1;
            local_10 = 3;
            FUN_00f160f0(param_1,&local_20,&local_b8);
            FUN_00bd430c(&local_40);
            if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
              operator_delete__(local_90);
            }
            if ((local_98 < 0x41) || (plVar8 = local_a0, local_a0 == (long *)0x0))
            goto LAB_00f20c0c;
            goto LAB_00f20db8;
          }
          if (uVar21 != 0) {
            switchD_00e6a248::caseD_76(&local_20,&local_40,&local_60);
            cVar6 = FUN_00e86c7c(&local_20);
            if ((0x40 < local_8) &&
               (pvVar4 = (void *)CONCAT62(uStack_e,CONCAT11(cStack_f,local_10)),
               pvVar4 != (void *)0x0)) {
              operator_delete__(pvVar4);
            }
            if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
              operator_delete__(local_20);
            }
            if (cVar6 == '\0') {
              local_20 = (long *)0x12fd908;
            }
            else {
              iVar7 = FUN_00fd9610(&local_90,&local_60);
              if (iVar7 < 1) {
                local_20 = (long *)0x12fd928;
              }
              else {
                if (local_28 < 0x41) {
                  cVar6 = (long *)CONCAT71(uStack_2f,local_30) == local_60;
                }
                else {
                  cVar6 = FUN_00fd9568(&local_30,&local_60);
                }
                if (cVar6 == '\0') {
                  if (local_38 < 0x41) {
                    cVar6 = local_40 == local_50;
                  }
                  else {
                    cVar6 = FUN_00fd9568(&local_40,&local_50);
                  }
                  if (cVar6 == '\0') goto LAB_00f20e80;
                }
                local_20 = (long *)0x12fdd10;
              }
            }
            goto LAB_00f20d70;
          }
LAB_00f20e80:
          local_68 = local_88;
          if (local_88 < 0x41) {
            local_70 = local_90;
          }
          else {
            FUN_00fd8bd8(&local_70,&local_90);
          }
          local_78 = local_98;
          if (local_98 < 0x41) {
            local_80 = local_a0;
          }
          else {
            FUN_00fd8bd8(&local_80,&local_a0);
          }
          FUN_00e86728(&local_20,&local_70,&local_80);
          if ((0x40 < local_58) && (local_60 != (long *)0x0)) {
            operator_delete__(local_60);
          }
          local_60 = local_20;
          local_58 = local_18;
          local_18 = 0;
          if ((local_48 < 0x41) || (local_50 == (long *)0x0)) {
            local_50 = (long *)CONCAT62(uStack_e,CONCAT11(cStack_f,local_10));
            local_48 = local_8;
          }
          else {
            operator_delete__(local_50);
            local_50 = (long *)CONCAT62(uStack_e,CONCAT11(cStack_f,local_10));
            local_48 = local_8;
            if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
              operator_delete__(local_20);
            }
          }
          if ((0x40 < local_78) && (local_80 != (long *)0x0)) {
            operator_delete__(local_80);
          }
          if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
            operator_delete__(local_70);
          }
          if ((0x40 < local_28) && ((void *)CONCAT71(uStack_2f,local_30) != (void *)0x0)) {
            operator_delete__((void *)CONCAT71(uStack_2f,local_30));
          }
          if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
            operator_delete__(local_40);
          }
          if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
            operator_delete__(local_90);
          }
          if ((0x40 < local_98) && (local_a0 != (long *)0x0)) {
            operator_delete__(local_a0);
          }
          uVar21 = uVar21 + 1;
          lVar15 = lVar15 + 0x10;
        } while (uVar21 != uVar20);
        if (2 < uVar21) {
          pcVar11 = *(char **)(local_b8 + (ulong)*(uint *)(local_b8 + 8) * -8);
          if ((*pcVar11 != '\x01') ||
             (lVar15 = *(long *)(pcVar11 + 0x80), *(char *)(lVar15 + 0x10) != '\r')) {
LAB_00f20ff4:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf21000);
            (*pcVar5)();
          }
          local_88 = *(uint *)(lVar15 + 0x20);
          if (local_88 < 0x41) {
            local_90 = *(long **)(lVar15 + 0x18);
          }
          else {
            FUN_00fd8bd8(&local_90);
          }
          pcVar11 = *(char **)(local_b8 + (ulong)*(uint *)(local_b8 + 8) * -8 + 8);
          if ((*pcVar11 != '\x01') ||
             (lVar15 = *(long *)(pcVar11 + 0x80), *(char *)(lVar15 + 0x10) != '\r'))
          goto LAB_00f20ff4;
          local_78 = *(uint *)(lVar15 + 0x20);
          if (local_78 < 0x41) {
            local_80 = *(long **)(lVar15 + 0x18);
          }
          else {
            FUN_00fd8bd8(&local_80);
          }
          local_18 = local_88;
          if (local_88 < 0x41) {
            local_20 = local_90;
          }
          else {
            FUN_00fd8bd8(&local_20,&local_90);
          }
          local_68 = local_78;
          if (local_78 < 0x41) {
            local_70 = local_80;
          }
          else {
            FUN_00fd8bd8(&local_70,&local_80);
          }
          FUN_00e86728(&local_40,&local_20,&local_70);
          if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
            operator_delete__(local_70);
          }
          if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
            operator_delete__(local_20);
          }
          switchD_00e6a248::caseD_76(&local_20,&local_40,&local_60);
          cVar6 = FUN_00e86c7c(&local_20);
          FUN_00bd430c(&local_20);
          if (cVar6 == '\0') {
            local_20 = (long *)0x12fd908;
LAB_00f212bc:
            cStack_f = 1;
            local_10 = 3;
            FUN_00f160f0(param_1,&local_20,&local_b8);
          }
          else {
            if (local_28 < 0x41) {
              cVar6 = (long *)CONCAT71(uStack_2f,local_30) == local_60;
            }
            else {
              cVar6 = FUN_00fd9568(&local_30,&local_60);
            }
            if (cVar6 != '\0') {
LAB_00f212a4:
              local_20 = (long *)0x12fdd10;
              goto LAB_00f212bc;
            }
            if (local_38 < 0x41) {
              cVar6 = local_40 == local_50;
            }
            else {
              cVar6 = FUN_00fd9568(&local_40,&local_50);
            }
            if (cVar6 != '\0') goto LAB_00f212a4;
          }
          FUN_00bd430c(&local_40);
          if ((0x40 < local_78) && (local_80 != (long *)0x0)) {
            operator_delete__(local_80);
          }
          if ((0x40 < local_88) && (plVar8 = local_90, local_90 != (long *)0x0)) {
LAB_00f20db8:
            operator_delete__(plVar8);
          }
        }
LAB_00f20c0c:
        FUN_00bd430c(&local_60);
        goto LAB_00f20a54;
      }
      local_20 = (long *)0x12fd890;
    }
    else {
      local_20 = (long *)0x12fd878;
    }
    cStack_f = 1;
    local_10 = 3;
    FUN_00f160f0(param_1,&local_20,&local_b8);
  }
LAB_00f20a54:
  lVar15 = FUN_00bbd0b8(param_2,0xb);
  if (lVar15 != 0) {
    if (*(char *)(*param_2 + 8) != '\x0f') {
      local_20 = (long *)0x12fd948;
      goto LAB_00f202b0;
    }
    if ((char)param_2[2] != '7') {
      local_20 = (long *)0x12fd970;
      goto LAB_00f202b0;
    }
  }
  lVar15 = FUN_00bbd0b8(param_2,0xc);
  if (lVar15 != 0) {
    FUN_00229bb8(param_1,param_2,lVar15);
  }
  lVar15 = FUN_00bbd0b8(param_2,0xd);
  if (lVar15 != 0) {
    FUN_00229bb8(param_1,param_2,lVar15);
  }
  lVar15 = FUN_00bbd0b8(param_2,1);
  if (lVar15 != 0) {
    FUN_00f1f8c0(param_1 + 0xc2,param_2,lVar15);
  }
  lVar15 = FUN_00bbd0b8(param_2,0x11);
  if (lVar15 != 0) {
    if (*(char *)(*param_2 + 8) != '\x0f') {
      local_20 = (long *)0x12fd9c0;
LAB_00f202b0:
      cStack_f = 1;
      local_10 = 3;
      local_40 = param_2;
      FUN_00f14c94(param_1,&local_20);
      return;
    }
    if ((char)param_2[2] != '7') {
      local_20 = (long *)0x12fd9e8;
      goto LAB_00f202b0;
    }
    if (*(int *)(lVar15 + 8) != 1) {
      local_20 = (long *)0x12fda38;
      goto LAB_00f202b0;
    }
    if (((**(char **)(lVar15 + -8) != '\x01') ||
        (puVar16 = *(undefined8 **)(*(char **)(lVar15 + -8) + 0x80), *(char *)(puVar16 + 2) != '\r')
        ) || (cVar6 = FUN_00f04408(*puVar16,0x40), cVar6 == '\0')) {
      local_20 = (long *)0x12fda58;
      goto LAB_00f202b0;
    }
    if (*(uint *)(puVar16 + 4) < 0x41) {
      uVar19 = puVar16[3];
    }
    else {
      uVar19 = *(ulong *)puVar16[3];
    }
    if ((uVar19 == 0) || ((uVar19 - 1 & uVar19) != 0)) {
      local_20 = (long *)0x12fdd30;
      goto LAB_00f202b0;
    }
    if (0x20000000 < uVar19) {
      local_20 = (long *)0x12fda80;
      goto LAB_00f202b0;
    }
  }
  pcVar11 = (char *)param_2[6];
  if (pcVar11 != (char *)0x0) {
    if (*pcVar11 != '\x05') {
      lVar13 = *param_1;
      cStack_f = 1;
      local_20 = (long *)0x12fdab8;
      local_10 = 3;
      lVar15 = 0;
      if (lVar13 != 0) {
        FUN_01011af4(&local_20,lVar13);
        puVar12 = *(undefined1 **)(lVar13 + 0x18);
        if (puVar12 < *(undefined1 **)(lVar13 + 0x10)) {
          *(undefined1 **)(lVar13 + 0x18) = puVar12 + 1;
          *puVar12 = 10;
          lVar15 = *param_1;
        }
        else {
          FUN_0101f140(lVar13,10);
          lVar15 = *param_1;
        }
      }
      *(undefined1 *)((long)param_1 + 0x49) = 1;
      *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
      if (lVar15 == 0) {
        return;
      }
      FUN_00f1304c(param_1,param_2);
      FUN_00f13df8(param_1,pcVar11);
      return;
    }
    FUN_00f1ccfc(param_1,pcVar11);
  }
  cVar6 = FUN_00f12f84(param_2);
  if (cVar6 != '\0') {
    uVar19 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar8 = *(long **)(param_2[uVar19 * -3 + 3] + 0x18);
    if ((plVar8 != (long *)0x0) && ((char)*plVar8 != '\x19')) {
      plVar8 = (long *)0x0;
    }
    pcVar11 = *(char **)(param_2[uVar19 * -3 + 6] + 0x18);
    if ((((pcVar11 != (char *)0x0) && (*pcVar11 == '\x06')) && (plVar8 != (long *)0x0)) &&
       (cVar6 = FUN_00ea5588(pcVar11), cVar6 != '\0')) {
      FUN_00ea56c4(&local_40,*(undefined8 *)(pcVar11 + 0x18),*(undefined8 *)(pcVar11 + 0x20));
      plVar10 = local_40;
      if ((local_30 != '\0') && ((*(uint *)((long)plVar8 + 0x24) >> 6 & 1) == 0)) {
        local_80 = param_2;
        FUN_00ea54f0(&local_60,plVar8);
        if ((char)local_58 != '\0') {
          if (local_60 < (long *)(ulong)(local_38 + (int)plVar10)) {
            local_20 = (long *)0x12fa7f0;
          }
          else {
            if (local_60 != (long *)((ulong)plVar10 & 0xffffffff)) goto LAB_00f214dc;
            local_20 = (long *)0x12fa820;
          }
          cStack_f = 1;
          local_10 = 3;
          local_70 = plVar8;
          FUN_00f18d3c(param_1,&local_20,&local_80);
        }
      }
    }
  }
LAB_00f214dc:
  FUN_007a2e38(&local_20,param_1 + 0x13,param_2);
  return;
}

