// 功能：功能未能确认；可见对 realloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a94b0c
// address: 0xa94b0c
// body: available
// range: 0xa94b0c-0xa96bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_00a94b0c(long param_1,long param_2)

{
  ulong *puVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  ulong uVar7;
  ushort uVar8;
  undefined2 uVar9;
  short sVar10;
  code *pcVar11;
  byte bVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  void *pvVar21;
  ulong uVar22;
  long lVar23;
  ulong *puVar24;
  ulong *puVar25;
  uint *puVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  undefined4 *puVar30;
  long *plVar31;
  short *psVar32;
  long *plVar33;
  long *plVar34;
  int iVar35;
  byte bVar36;
  int iVar37;
  uint uVar38;
  long *plVar39;
  char *pcVar40;
  undefined8 *puVar41;
  long *plVar42;
  long *plVar43;
  int *piVar44;
  ulong uVar45;
  long *plVar46;
  ulong *puVar47;
  short sVar48;
  char *pcVar49;
  char *pcVar50;
  char *pcVar51;
  int *piVar52;
  uint **ppuVar53;
  uint *puVar54;
  long *plVar55;
  uint **ppuVar56;
  long lVar57;
  long local_138;
  byte local_e0;
  long local_d0;
  undefined8 local_98;
  uint *local_90;
  uint local_88;
  undefined4 local_84;
  uint local_80 [2];
  uint *local_78;
  uint local_70;
  undefined4 local_6c;
  uint local_68 [2];
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  long local_40 [2];
  long *local_30;
  uint local_28;
  uint local_24;
  long alStack_20 [4];
  
  plVar55 = (long *)0x0;
  lVar23 = **(long **)(param_2 + 0x10);
  if (*(code **)(lVar23 + 0x70) != (code *)&LAB_005bb30c) {
    plVar55 = (long *)(**(code **)(lVar23 + 0x70))();
    lVar23 = **(long **)(param_2 + 0x10);
  }
  if (*(code **)(lVar23 + 0x28) != (code *)&LAB_005bb2fc) {
    (**(code **)(lVar23 + 0x28))();
  }
  uVar45 = 0;
  *(long **)(param_1 + 0x70) = plVar55;
  if (*(long *)(param_1 + 0x80) != 0) {
    memset(*(void **)(param_1 + 0x78),0,*(long *)(param_1 + 0x80) << 3);
    uVar45 = *(ulong *)(param_1 + 0x80);
  }
  uVar38 = *(uint *)((long)plVar55 + 0x2c);
  if (uVar45 << 6 < (ulong)uVar38) {
    uVar22 = (ulong)(uVar38 + 0x3f >> 6);
    uVar7 = uVar45 * 2;
    if (uVar45 * 2 < uVar22) {
      uVar7 = uVar22;
    }
    pvVar21 = realloc(*(void **)(param_1 + 0x78),uVar7 << 3);
    if (pvVar21 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x78) = pvVar21;
    *(ulong *)(param_1 + 0x80) = uVar7;
    uVar15 = *(uint *)(param_1 + 0x88);
    uVar3 = uVar15 + 0x3f >> 6;
    uVar22 = (ulong)uVar3;
    if (uVar22 < uVar7) {
      if (uVar7 - uVar22 != 0) {
        memset((void *)((long)pvVar21 + uVar22 * 8),0,(uVar7 - uVar22) * 8);
        uVar15 = *(uint *)(param_1 + 0x88);
        pvVar21 = *(void **)(param_1 + 0x78);
      }
    }
    if ((uVar15 & 0x3f) != 0) {
      uVar3 = uVar3 - 1;
      *(ulong *)((long)pvVar21 + (ulong)uVar3 * 8) =
           *(ulong *)((long)pvVar21 + (ulong)uVar3 * 8) &
           (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar21 = *(void **)(param_1 + 0x78);
    }
    lVar23 = *(long *)(param_1 + 0x80) - (uVar45 & 0xffffffff);
    if (lVar23 != 0) {
      memset((void *)((long)pvVar21 + (uVar45 & 0xffffffff) * 8),0,lVar23 * 8);
    }
  }
  uVar15 = *(uint *)(param_1 + 0x88);
  if (uVar15 < uVar38) {
    uVar3 = uVar15 + 0x3f >> 6;
    uVar45 = (ulong)uVar3;
    if (uVar45 < *(ulong *)(param_1 + 0x80)) {
      lVar23 = *(ulong *)(param_1 + 0x80) - uVar45;
      if (lVar23 != 0) {
        memset((void *)(*(long *)(param_1 + 0x78) + uVar45 * 8),0,lVar23 * 8);
        uVar15 = *(uint *)(param_1 + 0x88);
      }
    }
    if ((uVar15 & 0x3f) != 0) {
      uVar3 = uVar3 - 1;
      *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)uVar3 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)uVar3 * 8) &
           (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
      uVar15 = *(uint *)(param_1 + 0x88);
    }
  }
  *(uint *)(param_1 + 0x88) = uVar38;
  if (uVar38 < uVar15) {
    uVar15 = uVar38 + 0x3f >> 6;
    uVar45 = (ulong)uVar15;
    if (uVar45 < *(ulong *)(param_1 + 0x80)) {
      lVar23 = *(ulong *)(param_1 + 0x80) - uVar45;
      if (lVar23 != 0) {
        memset((void *)(*(long *)(param_1 + 0x78) + uVar45 * 8),0,lVar23 * 8);
        uVar38 = *(uint *)(param_1 + 0x88);
      }
    }
    if ((uVar38 & 0x3f) != 0) {
      uVar15 = uVar15 - 1;
      *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)uVar15 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)uVar15 * 8) &
           (-1L << (uVar38 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  uVar45 = 0;
  *(long **)(param_1 + 0x90) = plVar55;
  if (*(long *)(param_1 + 0xa0) != 0) {
    memset(*(void **)(param_1 + 0x98),0,*(long *)(param_1 + 0xa0) << 3);
    uVar45 = *(ulong *)(param_1 + 0xa0);
  }
  uVar38 = *(uint *)((long)plVar55 + 0x2c);
  if (uVar45 << 6 < (ulong)uVar38) {
    uVar22 = (ulong)(uVar38 + 0x3f >> 6);
    uVar7 = uVar45 * 2;
    if (uVar45 * 2 < uVar22) {
      uVar7 = uVar22;
    }
    pvVar21 = realloc(*(void **)(param_1 + 0x98),uVar7 << 3);
    if (pvVar21 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x98) = pvVar21;
    *(ulong *)(param_1 + 0xa0) = uVar7;
    uVar15 = *(uint *)(param_1 + 0xa8);
    uVar3 = uVar15 + 0x3f >> 6;
    uVar22 = (ulong)uVar3;
    if (uVar22 < uVar7) {
      if (uVar7 - uVar22 != 0) {
        memset((void *)((long)pvVar21 + uVar22 * 8),0,(uVar7 - uVar22) * 8);
        uVar15 = *(uint *)(param_1 + 0xa8);
        pvVar21 = *(void **)(param_1 + 0x98);
      }
    }
    if ((uVar15 & 0x3f) != 0) {
      uVar3 = uVar3 - 1;
      *(ulong *)((long)pvVar21 + (ulong)uVar3 * 8) =
           *(ulong *)((long)pvVar21 + (ulong)uVar3 * 8) &
           (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar21 = *(void **)(param_1 + 0x98);
    }
    lVar23 = *(long *)(param_1 + 0xa0) - (uVar45 & 0xffffffff);
    if (lVar23 != 0) {
      memset((void *)((long)pvVar21 + (uVar45 & 0xffffffff) * 8),0,lVar23 * 8);
    }
  }
  uVar15 = *(uint *)(param_1 + 0xa8);
  if (uVar15 < uVar38) {
    uVar3 = uVar15 + 0x3f >> 6;
    uVar45 = (ulong)uVar3;
    if (uVar45 < *(ulong *)(param_1 + 0xa0)) {
      lVar23 = *(ulong *)(param_1 + 0xa0) - uVar45;
      if (lVar23 != 0) {
        memset((void *)(*(long *)(param_1 + 0x98) + uVar45 * 8),0,lVar23 * 8);
        uVar15 = *(uint *)(param_1 + 0xa8);
      }
    }
    if ((uVar15 & 0x3f) != 0) {
      uVar3 = uVar3 - 1;
      *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 8) &
           (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
      uVar15 = *(uint *)(param_1 + 0xa8);
    }
  }
  *(uint *)(param_1 + 0xa8) = uVar38;
  if (uVar38 < uVar15) {
    uVar15 = uVar38 + 0x3f >> 6;
    uVar45 = (ulong)uVar15;
    if (uVar45 < *(ulong *)(param_1 + 0xa0)) {
      lVar23 = *(ulong *)(param_1 + 0xa0) - uVar45;
      if (lVar23 != 0) {
        memset((void *)(*(long *)(param_1 + 0x98) + uVar45 * 8),0,lVar23 * 8);
        uVar38 = *(uint *)(param_1 + 0xa8);
      }
    }
    if ((uVar38 & 0x3f) != 0) {
      uVar15 = uVar15 - 1;
      *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)uVar15 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)uVar15 * 8) &
           (-1L << (uVar38 & 0x3f) ^ 0xffffffffffffffffU);
      local_138 = *(long *)(param_2 + 0x148);
      if (param_2 + 0x140 == local_138) {
        return 0;
      }
      goto LAB_00a94c18;
    }
  }
  local_138 = *(long *)(param_2 + 0x148);
  if (param_2 + 0x140 == local_138) {
    return 0;
  }
LAB_00a94c18:
  local_d0 = param_2 + 0x140;
  bVar12 = 0;
  do {
    local_50 = 2;
    plVar39 = *(long **)(local_138 + 0x58);
    plVar42 = *(long **)(local_138 + 0x60);
    local_60 = local_40;
    local_4c = 0;
    local_48 = 0;
    local_58 = local_60;
    if (plVar39 == plVar42) {
LAB_00a953c4:
      bVar36 = 0;
    }
    else {
      do {
        while ((lVar23 = *plVar39, *(long *)(lVar23 + 0x98) == *(long *)(lVar23 + 0xa0) ||
               ((int)(*(long *)(lVar23 + 0x48) - *(long *)(lVar23 + 0x40) >> 3) != 1))) {
LAB_00a94c80:
          plVar39 = plVar39 + 1;
          if (plVar42 == plVar39) goto LAB_00a94d2c;
        }
        if (local_60 == local_58) {
          plVar43 = local_60 + local_4c;
          if (local_60 == plVar43) {
LAB_00a96208:
            if (local_50 <= local_4c) goto LAB_00a94cc8;
            *plVar43 = lVar23;
            plVar16 = local_60 + local_4c;
            local_4c = local_4c + 1;
            goto LAB_00a94cd4;
          }
          plVar16 = (long *)0x0;
          lVar17 = *local_60;
          plVar46 = local_60;
          while (lVar23 != lVar17) {
            if (lVar17 == -2) {
              plVar16 = plVar46;
            }
            plVar46 = plVar46 + 1;
            if (plVar43 == plVar46) {
              if (plVar16 == (long *)0x0) goto LAB_00a96208;
              *plVar16 = lVar23;
              local_48 = local_48 - 1;
              if (local_58 != local_60) goto LAB_00a94ce0;
              goto LAB_00a951ac;
            }
            lVar17 = *plVar46;
          }
        }
        else {
LAB_00a94cc8:
          plVar16 = (long *)FUN_00ffdf30(&local_60);
LAB_00a94cd4:
          if (local_58 == local_60) {
LAB_00a951ac:
            plVar43 = local_60 + local_4c;
            plVar46 = plVar16;
          }
          else {
LAB_00a94ce0:
            plVar43 = local_58 + local_50;
            plVar46 = plVar16;
          }
        }
        if ((plVar43 == plVar46) || (1 < *plVar46 + 2U)) goto LAB_00a94c80;
        do {
          plVar46 = plVar46 + 1;
          if (plVar46 == plVar43) goto LAB_00a94c80;
        } while (*plVar46 + 2U < 2);
        plVar39 = plVar39 + 1;
      } while (plVar42 != plVar39);
LAB_00a94d2c:
      if (local_4c == local_48) goto LAB_00a953c4;
      if (*(long *)(param_1 + 0x80) != 0) {
        memset(*(void **)(param_1 + 0x78),0,*(long *)(param_1 + 0x80) << 3);
      }
      if (*(long *)(param_1 + 0xa0) != 0) {
        memset(*(void **)(param_1 + 0x98),0,*(long *)(param_1 + 0xa0) << 3);
      }
      iVar14 = *(int *)(param_1 + 0xb8);
      if ((iVar14 != 0) || (*(int *)(param_1 + 0xbc) != 0)) {
        uVar38 = *(uint *)(param_1 + 0xc0);
        if (((uint)(iVar14 * 4) < uVar38) && (0x40 < uVar38)) {
          piVar44 = *(int **)(param_1 + 0xb0);
          piVar52 = piVar44 + (ulong)uVar38 * 4;
          if (piVar44 == piVar52) {
            if (iVar14 == 0) {
LAB_00a960f4:
              operator_delete(*(void **)(param_1 + 0xb0));
              *(undefined4 *)(param_1 + 0xc0) = 0;
              *(undefined8 *)(param_1 + 0xb0) = 0;
              *(undefined4 *)(param_1 + 0xb8) = 0;
              *(undefined4 *)(param_1 + 0xbc) = 0;
              goto LAB_00a94e60;
            }
            uVar45 = (ulong)uVar38;
            if (iVar14 != 1) goto LAB_00a94e04;
            iVar37 = 0x40;
          }
          else {
            do {
              if (((1 < *piVar44 + 2U) && (((uint)*(ulong *)(piVar44 + 2) >> 2 & 1) != 0)) &&
                 (puVar41 = (undefined8 *)(*(ulong *)(piVar44 + 2) & 0xfffffffffffffff8),
                 puVar41 != (undefined8 *)0x0)) {
                if ((undefined8 *)*puVar41 != puVar41 + 2) {
                  free((undefined8 *)*puVar41);
                }
                operator_delete(puVar41);
              }
              piVar44 = piVar44 + 4;
            } while (piVar52 != piVar44);
            uVar45 = (ulong)*(uint *)(param_1 + 0xc0);
            if (iVar14 == 0) {
              if (*(uint *)(param_1 + 0xc0) != 0) goto LAB_00a960f4;
              goto LAB_00a95b7c;
            }
            iVar37 = 0x40;
            if (iVar14 != 1) {
LAB_00a94e04:
              iVar37 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar14 + -1) & 0x1f);
              if (iVar37 < 0x41) {
                iVar37 = 0x40;
              }
            }
            if ((int)uVar45 == iVar37) {
              puVar30 = *(undefined4 **)(param_1 + 0xb0);
              *(undefined4 *)(param_1 + 0xb8) = 0;
              puVar4 = puVar30 + uVar45 * 4;
              *(undefined4 *)(param_1 + 0xbc) = 0;
              for (; puVar30 != puVar4; puVar30 = puVar30 + 4) {
                if (puVar30 != (undefined4 *)0x0) {
                  *puVar30 = 0xffffffff;
                }
              }
              goto LAB_00a94e60;
            }
          }
          operator_delete(*(void **)(param_1 + 0xb0));
          uVar38 = (uint)(iVar37 << 2) / 3 + 1;
          uVar38 = uVar38 | uVar38 >> 1;
          uVar38 = uVar38 | uVar38 >> 2;
          uVar38 = uVar38 | uVar38 >> 4;
          uVar38 = uVar38 | uVar38 >> 8;
          lVar23 = (ulong)(uVar38 | uVar38 >> 0x10) + 1;
          *(int *)(param_1 + 0xc0) = (int)lVar23;
          puVar30 = operator_new(lVar23 * 0x10);
          *(undefined4 *)(param_1 + 0xb8) = 0;
          *(undefined4 **)(param_1 + 0xb0) = puVar30;
          *(undefined4 *)(param_1 + 0xbc) = 0;
          puVar4 = puVar30 + (ulong)*(uint *)(param_1 + 0xc0) * 4;
          for (; puVar30 != puVar4; puVar30 = puVar30 + 4) {
            if (puVar30 != (undefined4 *)0x0) {
              *puVar30 = 0xffffffff;
            }
          }
        }
        else {
          piVar44 = *(int **)(param_1 + 0xb0);
          piVar52 = piVar44 + (ulong)uVar38 * 4;
          for (; piVar44 != piVar52; piVar44 = piVar44 + 4) {
            if (*piVar44 != -1) {
              if (((*piVar44 != -2) && (((uint)*(ulong *)(piVar44 + 2) >> 2 & 1) != 0)) &&
                 (puVar41 = (undefined8 *)(*(ulong *)(piVar44 + 2) & 0xfffffffffffffff8),
                 puVar41 != (undefined8 *)0x0)) {
                if ((undefined8 *)*puVar41 != puVar41 + 2) {
                  free((undefined8 *)*puVar41);
                }
                operator_delete(puVar41);
              }
              *piVar44 = -1;
            }
          }
LAB_00a95b7c:
          *(undefined4 *)(param_1 + 0xb8) = 0;
          *(undefined4 *)(param_1 + 0xbc) = 0;
        }
      }
LAB_00a94e60:
      puVar24 = (ulong *)(*(ulong *)(local_138 + 0x18) & 0xfffffffffffffff8);
      if (puVar24 == (ulong *)0x0) {
LAB_00a951d4:
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1000,0xa951dc);
        (*pcVar11)();
      }
      uVar45 = *puVar24;
      if ((((uint)uVar45 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0)) {
        while (puVar24 = (ulong *)(uVar45 & 0xfffffffffffffff8),
              (*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0) {
          uVar45 = *puVar24;
        }
      }
      puVar1 = (ulong *)(local_138 + 0x18);
      bVar36 = 0;
      if (puVar1 != puVar24) {
LAB_00a94ee0:
        puVar25 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
        if (puVar25 != (ulong *)0x0) {
          uVar45 = *puVar25;
          if ((((uint)uVar45 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar25 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar25 = (ulong *)(uVar45 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar25 + 0x36) >> 2 & 1) != 0) {
              uVar45 = *puVar25;
            }
          }
          local_88 = 0;
          local_84 = 2;
          local_70 = 0;
          local_6c = 2;
          sVar48 = *(short *)puVar24[3];
          local_90 = local_80;
          local_78 = local_68;
          if (sVar48 == 0xc) {
            pcVar49 = (char *)puVar24[5];
            if ((*pcVar49 == '\0') && (0 < *(int *)(pcVar49 + 4))) {
              cVar13 = FUN_00a8eef8(puVar24,&local_90,&local_78,param_1 + 0x70,param_1 + 0x90);
              if (cVar13 == '\0') {
                uVar38 = *(uint *)(param_1 + 0xc0);
                iVar14 = *(int *)(pcVar49 + 4);
                piVar44 = *(int **)(param_1 + 0xb0);
                if (uVar38 == 0) {
LAB_00a966fc:
                  uVar15 = uVar38 * 2 - 1;
                  uVar15 = uVar15 | uVar15 >> 1;
                  uVar15 = uVar15 | uVar15 >> 2;
                  uVar15 = uVar15 | uVar15 >> 4;
                  uVar15 = uVar15 | uVar15 >> 8;
                  uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
                  if (uVar15 < 0x40) {
                    uVar15 = 0x40;
                  }
                  *(uint *)(param_1 + 0xc0) = uVar15;
                  puVar30 = operator_new((ulong)uVar15 << 4);
                  *(undefined4 *)(param_1 + 0xb8) = 0;
                  *(undefined4 **)(param_1 + 0xb0) = puVar30;
                  *(undefined4 *)(param_1 + 0xbc) = 0;
                  uVar15 = *(uint *)(param_1 + 0xc0);
                  if (piVar44 == (int *)0x0) {
                    puVar4 = puVar30 + (ulong)uVar15 * 4;
                    if (puVar30 != puVar4) {
                      do {
                        if (puVar30 != (undefined4 *)0x0) {
                          *puVar30 = 0xffffffff;
                        }
                        puVar30 = puVar30 + 4;
                      } while (puVar4 != puVar30);
                      goto LAB_00a96848;
                    }
                    iVar37 = 1;
                  }
                  else {
                    puVar4 = puVar30 + (ulong)uVar15 * 4;
                    for (; piVar52 = piVar44, puVar30 != puVar4; puVar30 = puVar30 + 4) {
                      if (puVar30 != (undefined4 *)0x0) {
                        *puVar30 = 0xffffffff;
                      }
                    }
                    for (; piVar52 != piVar44 + (ulong)uVar38 * 4; piVar52 = piVar52 + 4) {
                      iVar37 = *piVar52;
                      if (1 < iVar37 + 2U) {
                        lVar23 = *(long *)(param_1 + 0xb0);
                        if (*(int *)(param_1 + 0xc0) == 0) goto LAB_00a965d4;
                        uVar15 = *(int *)(param_1 + 0xc0) - 1;
                        uVar45 = (ulong)(iVar37 * 0x25 & uVar15);
                        piVar27 = (int *)(lVar23 + uVar45 * 0x10);
                        iVar29 = *(int *)(lVar23 + uVar45 * 0x10);
                        if ((iVar37 == iVar29) || (iVar29 == -1)) {
LAB_00a967a8:
                          piVar28 = piVar27;
                        }
                        else {
                          iVar35 = 1;
                          piVar28 = (int *)0x0;
                          do {
                            if ((piVar28 == (int *)0x0) && (iVar29 == -2)) {
                              piVar28 = piVar27;
                            }
                            uVar3 = (int)uVar45 + iVar35;
                            iVar35 = iVar35 + 1;
                            uVar45 = (ulong)(uVar3 & uVar15);
                            piVar27 = (int *)(lVar23 + uVar45 * 0x10);
                            iVar29 = *(int *)(lVar23 + uVar45 * 0x10);
                            if (iVar37 == iVar29) goto LAB_00a967a8;
                          } while (iVar29 != -1);
                          if (piVar28 == (int *)0x0) goto LAB_00a967a8;
                        }
                        *piVar28 = iVar37;
                        *(undefined8 *)(piVar28 + 2) = *(undefined8 *)(piVar52 + 2);
                        piVar52[2] = 0;
                        piVar52[3] = 0;
                        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
                        if ((((uint)*(ulong *)(piVar52 + 2) >> 2 & 1) != 0) &&
                           (puVar41 = (undefined8 *)(*(ulong *)(piVar52 + 2) & 0xfffffffffffffff8),
                           puVar41 != (undefined8 *)0x0)) {
                          if ((undefined8 *)*puVar41 != puVar41 + 2) {
                            free((undefined8 *)*puVar41);
                          }
                          operator_delete(puVar41);
                        }
                      }
                    }
                    operator_delete(piVar44);
LAB_00a96848:
                    puVar30 = *(undefined4 **)(param_1 + 0xb0);
                    uVar15 = *(uint *)(param_1 + 0xc0);
                    iVar37 = *(int *)(param_1 + 0xb8) + 1;
                  }
                  if (uVar15 == 0) {
LAB_00a96638:
                    *(int *)(param_1 + 0xb8) = iVar37;
                    /* WARNING: Does not return */
                    pcVar11 = (code *)SoftwareBreakpoint(1000,0xa96648);
                    (*pcVar11)();
                  }
                  uVar45 = (ulong)(uVar15 - 1 & iVar14 * 0x25);
                  piVar44 = puVar30 + uVar45 * 4;
                  iVar29 = puVar30[uVar45 * 4];
                  if ((iVar14 != iVar29) && (iVar29 != -1)) {
                    iVar35 = 1;
                    piVar27 = (int *)0x0;
                    do {
                      if ((piVar27 == (int *)0x0) && (iVar29 == -2)) {
                        piVar27 = piVar44;
                      }
                      uVar38 = (int)uVar45 + iVar35;
                      iVar35 = iVar35 + 1;
                      uVar45 = (ulong)(uVar38 & uVar15 - 1);
                      piVar44 = puVar30 + uVar45 * 4;
                      iVar29 = puVar30[uVar45 * 4];
                      if (iVar14 == iVar29) goto LAB_00a96888;
                    } while (iVar29 != -1);
                    if (piVar27 != (int *)0x0) goto LAB_00a9645c;
                  }
LAB_00a96888:
                  piVar27 = piVar44;
LAB_00a9645c:
                  *(int *)(param_1 + 0xb8) = iVar37;
                  if (*piVar27 != -1) {
                    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
                  }
                  *piVar27 = iVar14;
                  piVar27[2] = 0;
                  piVar27[3] = 0;
                }
                else {
                  uVar15 = uVar38 - 1;
                  uVar45 = (ulong)(iVar14 * 0x25 & uVar15);
                  piVar52 = piVar44 + uVar45 * 4;
                  iVar37 = piVar44[uVar45 * 4];
                  if (iVar14 != iVar37) {
                    if (iVar37 == -1) {
LAB_00a96428:
                      piVar27 = piVar52;
                    }
                    else {
                      iVar29 = 1;
                      piVar27 = (int *)0x0;
                      do {
                        if ((piVar27 == (int *)0x0) && (iVar37 == -2)) {
                          piVar27 = piVar52;
                        }
                        uVar3 = (int)uVar45 + iVar29;
                        iVar29 = iVar29 + 1;
                        uVar45 = (ulong)(uVar3 & uVar15);
                        piVar52 = piVar44 + uVar45 * 4;
                        iVar37 = piVar44[uVar45 * 4];
                        if (iVar14 == iVar37) goto LAB_00a95250;
                      } while (iVar37 != -1);
                      if (piVar27 == (int *)0x0) goto LAB_00a96428;
                    }
                    iVar37 = *(int *)(param_1 + 0xb8) + 1;
                    if (uVar38 * 3 <= (uint)(iVar37 * 4)) goto LAB_00a966fc;
                    if ((uVar38 - *(int *)(param_1 + 0xbc)) - iVar37 <= uVar38 >> 3) {
                      uVar15 = uVar15 | uVar15 >> 1;
                      uVar15 = uVar15 | uVar15 >> 2;
                      uVar15 = uVar15 | uVar15 >> 4;
                      uVar15 = uVar15 | uVar15 >> 8;
                      uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
                      if (uVar15 < 0x40) {
                        uVar15 = 0x40;
                      }
                      *(uint *)(param_1 + 0xc0) = uVar15;
                      puVar30 = operator_new((ulong)uVar15 << 4);
                      *(undefined4 *)(param_1 + 0xb8) = 0;
                      *(undefined4 **)(param_1 + 0xb0) = puVar30;
                      *(undefined4 *)(param_1 + 0xbc) = 0;
                      uVar15 = *(uint *)(param_1 + 0xc0);
                      if (piVar44 == (int *)0x0) {
                        puVar4 = puVar30 + (ulong)uVar15 * 4;
                        if (puVar30 != puVar4) {
                          do {
                            if (puVar30 != (undefined4 *)0x0) {
                              *puVar30 = 0xffffffff;
                            }
                            puVar30 = puVar30 + 4;
                          } while (puVar4 != puVar30);
                          goto LAB_00a966e8;
                        }
                        iVar37 = 1;
                      }
                      else {
                        puVar4 = puVar30 + (ulong)uVar15 * 4;
                        for (; puVar30 != puVar4; puVar30 = puVar30 + 4) {
                          if (puVar30 != (undefined4 *)0x0) {
                            *puVar30 = 0xffffffff;
                          }
                        }
                        piVar52 = piVar44;
                        if (piVar44 != piVar44 + (ulong)uVar38 * 4) {
                          do {
                            iVar37 = *piVar52;
                            if (1 < iVar37 + 2U) {
                              lVar23 = *(long *)(param_1 + 0xb0);
                              if (*(int *)(param_1 + 0xc0) == 0) {
LAB_00a965d4:
                                uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                                pcVar11 = (code *)SoftwareBreakpoint(1000,0xa965e0);
                                (*pcVar11)();
                              }
                              uVar15 = *(int *)(param_1 + 0xc0) - 1;
                              uVar45 = (ulong)(iVar37 * 0x25 & uVar15);
                              piVar27 = (int *)(lVar23 + uVar45 * 0x10);
                              iVar29 = *(int *)(lVar23 + uVar45 * 0x10);
                              if ((iVar37 == iVar29) || (iVar29 == -1)) {
LAB_00a96560:
                                piVar28 = piVar27;
                              }
                              else {
                                iVar35 = 1;
                                piVar28 = (int *)0x0;
                                do {
                                  if ((piVar28 == (int *)0x0) && (iVar29 == -2)) {
                                    piVar28 = piVar27;
                                  }
                                  uVar3 = (int)uVar45 + iVar35;
                                  iVar35 = iVar35 + 1;
                                  uVar45 = (ulong)(uVar3 & uVar15);
                                  piVar27 = (int *)(lVar23 + uVar45 * 0x10);
                                  iVar29 = *(int *)(lVar23 + uVar45 * 0x10);
                                  if (iVar37 == iVar29) goto LAB_00a96560;
                                } while (iVar29 != -1);
                                if (piVar28 == (int *)0x0) goto LAB_00a96560;
                              }
                              *piVar28 = iVar37;
                              *(undefined8 *)(piVar28 + 2) = *(undefined8 *)(piVar52 + 2);
                              piVar52[2] = 0;
                              piVar52[3] = 0;
                              *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
                              if ((((uint)*(ulong *)(piVar52 + 2) >> 2 & 1) != 0) &&
                                 (puVar41 = (undefined8 *)
                                            (*(ulong *)(piVar52 + 2) & 0xfffffffffffffff8),
                                 puVar41 != (undefined8 *)0x0)) {
                                if ((undefined8 *)*puVar41 != puVar41 + 2) {
                                  free((undefined8 *)*puVar41);
                                }
                                operator_delete(puVar41);
                              }
                            }
                            piVar52 = piVar52 + 4;
                          } while (piVar44 + (ulong)uVar38 * 4 != piVar52);
                        }
                        operator_delete(piVar44);
LAB_00a966e8:
                        puVar30 = *(undefined4 **)(param_1 + 0xb0);
                        uVar15 = *(uint *)(param_1 + 0xc0);
                        iVar37 = *(int *)(param_1 + 0xb8) + 1;
                      }
                      if (uVar15 == 0) goto LAB_00a96638;
                      uVar45 = (ulong)(uVar15 - 1 & iVar14 * 0x25);
                      piVar44 = puVar30 + uVar45 * 4;
                      iVar29 = puVar30[uVar45 * 4];
                      if ((iVar14 != iVar29) && (iVar29 != -1)) {
                        iVar35 = 1;
                        piVar27 = (int *)0x0;
                        do {
                          if ((piVar27 == (int *)0x0) && (iVar29 == -2)) {
                            piVar27 = piVar44;
                          }
                          uVar38 = (int)uVar45 + iVar35;
                          iVar35 = iVar35 + 1;
                          uVar45 = (ulong)(uVar38 & uVar15 - 1);
                          piVar44 = puVar30 + uVar45 * 4;
                          iVar29 = puVar30[uVar45 * 4];
                          if (iVar14 == iVar29) goto LAB_00a96630;
                        } while (iVar29 != -1);
                        if (piVar27 != (int *)0x0) goto LAB_00a9645c;
                      }
LAB_00a96630:
                      piVar27 = piVar44;
                    }
                    goto LAB_00a9645c;
                  }
LAB_00a95250:
                  plVar39 = (long *)(*(ulong *)(piVar52 + 2) & 0xfffffffffffffff8);
                  piVar27 = piVar52;
                  if (plVar39 != (long *)0x0) {
                    if (((uint)*(ulong *)(piVar52 + 2) >> 2 & 1) == 0) {
                      local_30 = plVar39;
                      plVar39 = operator_new(0x30);
                      *(undefined4 *)(plVar39 + 1) = 0;
                      plVar42 = (long *)((ulong)plVar39 & 0xfffffffffffffff8);
                      *plVar39 = (long)(plVar39 + 2);
                      *(undefined4 *)((long)plVar39 + 0xc) = 4;
                      *(ulong *)(piVar52 + 2) = (ulong)plVar39 | 4;
                      uVar38 = *(uint *)(plVar42 + 1);
                      if (*(uint *)((long)plVar42 + 0xc) <= uVar38) {
                        FUN_00ffe354(plVar42,plVar42 + 2,0,8);
                        uVar38 = *(uint *)(plVar42 + 1);
                      }
                      *(long **)(*plVar42 + (ulong)uVar38 * 8) = local_30;
                      *(int *)(plVar42 + 1) = (int)plVar42[1] + 1;
                      plVar39 = (long *)(*(ulong *)(piVar52 + 2) & 0xfffffffffffffff8);
                    }
                    uVar38 = *(uint *)(plVar39 + 1);
                    if (*(uint *)((long)plVar39 + 0xc) <= uVar38) {
                      FUN_00ffe354(plVar39,plVar39 + 2,0,8);
                      uVar38 = *(uint *)(plVar39 + 1);
                    }
                    *(ulong **)(*plVar39 + (ulong)uVar38 * 8) = puVar24;
                    *(int *)(plVar39 + 1) = (int)plVar39[1] + 1;
                    goto LAB_00a95104;
                  }
                }
                *(ulong **)(piVar27 + 2) = puVar24;
              }
LAB_00a95104:
              if (local_78 != local_68) {
                free(local_78);
              }
            }
          }
          else if (sVar48 != 0xd) {
            if (((*(ushort *)((long)puVar24 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0)) {
              if ((*(ulong *)((short *)puVar24[3] + 4) >> 5 & 1) == 0) goto LAB_00a94f6c;
            }
            else {
              cVar13 = FUN_00a59d64(puVar24,0x20,1);
              if (cVar13 == '\0') {
LAB_00a94f6c:
                if ((*(short *)puVar24[3] == 0xf) &&
                   (cVar13 = FUN_00a786d4(puVar24[5]), cVar13 != '\0')) {
                  plVar39 = (long *)(param_1 + 0x90);
                  plVar42 = (long *)(param_1 + 0x70);
                  cVar13 = FUN_00a8eef8(puVar24,&local_90,&local_78,plVar42,plVar39);
                  if (cVar13 == '\0') {
                    puVar26 = local_78 + local_70;
                    if (local_78 != puVar26) {
                      lVar23 = 0;
                      uVar38 = *local_78;
                      puVar54 = local_78;
                      if (local_58 == local_60) goto LAB_00a95ae8;
LAB_00a956f4:
                      plVar43 = local_58 + local_50;
                      uVar15 = local_50;
                      if (local_58 == plVar43) goto LAB_00a95af8;
LAB_00a95704:
                      lVar17 = *local_58;
                      plVar46 = local_58;
                      while ((lVar17 + 2U < 2 && (plVar46 = plVar46 + 1, plVar46 != plVar43))) {
                        lVar17 = *plVar46;
                      }
                      lVar17 = lVar23;
                      if (local_58 == local_60) {
                        uVar15 = local_4c;
                      }
                      else {
                        uVar15 = local_50;
                      }
                      do {
                        plVar16 = local_58 + uVar15;
                        lVar23 = 0;
joined_r0x00a95734:
                        if (plVar16 != plVar46) {
                          lVar57 = *plVar46;
                          cVar13 = FUN_00a8ea18(lVar57,uVar38,plVar55);
                          if ((cVar13 != '\0') && (bVar6 = lVar23 != 0, lVar23 = lVar57, bVar6))
                          break;
                          do {
                            plVar46 = plVar46 + 1;
                            if (plVar43 == plVar46) break;
                          } while (*plVar46 + 2U < 2);
                          goto joined_r0x00a95734;
                        }
                        if (lVar23 == 0) break;
                        plVar46 = *(long **)(local_138 + 0x60);
                        for (plVar43 = *(long **)(local_138 + 0x58); plVar43 != plVar46;
                            plVar43 = plVar43 + 1) {
                          lVar57 = *plVar43;
                          if (local_60 == local_58) {
                            plVar31 = local_60 + local_4c;
                            plVar18 = local_60;
                            if (local_60 == plVar31) {
                              plVar31 = local_60;
                            }
                            else {
                              lVar19 = *local_60;
                              while (lVar57 != lVar19) {
                                plVar18 = plVar18 + 1;
                                if (plVar31 == plVar18) {
                                  plVar18 = plVar31;
                                  goto LAB_00a95848;
                                }
                                lVar19 = *plVar18;
                              }
                            }
LAB_00a95848:
                            plVar33 = local_60;
                            plVar34 = local_60;
                            if (plVar18 != plVar31) goto LAB_00a95850;
LAB_00a957d8:
                            if (plVar18 == plVar31) {
LAB_00a95878:
                              cVar13 = FUN_00a8ea18(lVar57,uVar38,plVar55);
                              if (cVar13 != '\0') goto LAB_00a9589c;
                            }
                          }
                          else {
                            plVar16 = (long *)FUN_00ffdd34(&local_60,lVar57);
                            if (lVar57 != *plVar16) {
                              if (local_60 != local_58) {
                                plVar18 = local_58 + local_50;
                                plVar31 = plVar18;
                                goto LAB_00a957d8;
                              }
                              plVar31 = local_60 + local_4c;
                              plVar18 = plVar31;
                              goto LAB_00a95848;
                            }
                            if (local_60 == local_58) {
                              plVar31 = local_60 + local_4c;
                              plVar18 = plVar16;
                              goto LAB_00a95848;
                            }
                            plVar18 = local_58 + local_50;
                            plVar31 = plVar18;
                            if (plVar16 == plVar18) goto LAB_00a957d8;
                            plVar33 = local_60;
                            plVar34 = local_58;
                            if (lVar57 + 2U < 2) {
                              do {
                                plVar18 = plVar16 + 1;
                                if (plVar18 == plVar31) {
                                  plVar16 = plVar18;
                                  if (plVar33 == plVar34) goto LAB_00a95a88;
                                  goto LAB_00a9586c;
                                }
LAB_00a95850:
                                plVar16 = plVar18;
                              } while (*plVar18 + 2U < 2);
                              if (plVar33 == plVar34) {
LAB_00a95a88:
                                plVar31 = plVar33 + local_4c;
                                goto LAB_00a957d8;
                              }
                            }
LAB_00a9586c:
                            if (plVar16 == plVar34 + local_50) goto LAB_00a95878;
                          }
                        }
                        if ((lVar17 != lVar23) && (lVar17 != 0)) break;
                        puVar54 = puVar54 + 1;
                        if (puVar26 == puVar54) {
                          if (lVar23 == 0) break;
                          local_30 = alStack_20;
                          local_28 = 0;
                          local_24 = 4;
                          pcVar49 = (char *)puVar24[5];
                          pcVar40 = pcVar49 + (ulong)(uint)puVar24[6] * 0x20;
                          if (pcVar49 == pcVar40) goto LAB_00a95d4c;
                          goto LAB_00a95bcc;
                        }
                        uVar38 = *puVar54;
                        if (local_58 != local_60) goto LAB_00a956f4;
LAB_00a95ae8:
                        plVar43 = local_58 + local_4c;
                        uVar15 = local_4c;
                        if (local_58 != plVar43) goto LAB_00a95704;
LAB_00a95af8:
                        plVar46 = local_58;
                        lVar17 = lVar23;
                      } while( true );
                    }
LAB_00a9589c:
                    uVar8 = *(ushort *)((long)puVar24 + 0x36);
                    puVar47 = puVar24;
                    while ((uVar8 >> 2 & 1) != 0) {
                      puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                      uVar8 = *(ushort *)((long)puVar47 + 0x36);
                    }
                    pcVar49 = (char *)puVar47[5];
                    uVar45 = puVar24[4];
                    pcVar40 = pcVar49 + (ulong)(uint)puVar47[6] * 0x20;
                    if (pcVar49 == pcVar49 + (ulong)(uint)puVar47[6] * 0x20) {
                      do {
                        puVar47 = (ulong *)puVar47[1];
                        if (((ulong *)(uVar45 + 0x18) == puVar47) ||
                           ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) == 0)) {
                          pcVar40 = pcVar49;
                          break;
                        }
                        pcVar49 = (char *)puVar47[5];
                        pcVar40 = pcVar49 + (ulong)(uint)puVar47[6] * 0x20;
                      } while (pcVar49 == pcVar49 + (ulong)(uint)puVar47[6] * 0x20);
                    }
LAB_00a95908:
                    if (pcVar40 != pcVar49) {
                      cVar13 = *pcVar49;
                      if (cVar13 == '\f') {
                        FUN_00b703e8(plVar42,*(undefined8 *)(pcVar49 + 0x10));
                        cVar13 = *pcVar49;
                      }
                      if ((cVar13 == '\0') && (iVar14 = *(int *)(pcVar49 + 4), 0 < iVar14)) {
                        uVar8 = (ushort)iVar14;
                        if ((pcVar49[3] & 1U) == 0) {
                          lVar23 = *plVar39;
                          if (lVar23 == 0) goto LAB_00a951dc;
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          for (psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                              psVar32 != (short *)0x0; psVar32 = psVar32 + 1) {
                            *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) =
                                 *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) |
                                 1L << (uVar8 & 0x3f);
                            uVar8 = *psVar32 + uVar8;
                            if (*psVar32 == 0) break;
                          }
                        }
                        else if ((*(code **)(*plVar55 + 0x50) == (code *)&LAB_005bb244) ||
                                (cVar13 = (**(code **)(*plVar55 + 0x50))(plVar55,iVar14),
                                cVar13 == '\0')) {
                          lVar23 = *plVar42;
                          if (lVar23 == 0) goto LAB_00a951dc;
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          for (psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                              psVar32 != (short *)0x0; psVar32 = psVar32 + 1) {
                            *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) =
                                 *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) |
                                 1L << (uVar8 & 0x3f);
                            uVar8 = *psVar32 + uVar8;
                            if (*psVar32 == 0) break;
                          }
                        }
                      }
                      pcVar49 = pcVar49 + 0x20;
                      pcVar50 = pcVar49;
                      if (pcVar49 == pcVar40) {
                        while( true ) {
                          pcVar49 = pcVar40;
                          puVar47 = (ulong *)puVar47[1];
                          if (((ulong *)(uVar45 + 0x18) == puVar47) ||
                             ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) == 0)) break;
                          pcVar49 = (char *)puVar47[5];
                          pcVar40 = pcVar49 + (ulong)(uint)puVar47[6] * 0x20;
                          if (pcVar49 != pcVar49 + (ulong)(uint)puVar47[6] * 0x20)
                          goto LAB_00a95908;
                          pcVar50 = pcVar49;
                          pcVar40 = pcVar49;
                        }
                        pcVar40 = pcVar50;
                      }
                      goto LAB_00a95908;
                    }
                  }
                  else {
                    uVar8 = *(ushort *)((long)puVar24 + 0x36);
                    puVar47 = puVar24;
                    while ((uVar8 >> 2 & 1) != 0) {
                      puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                      uVar8 = *(ushort *)((long)puVar47 + 0x36);
                    }
                    pcVar40 = (char *)puVar47[5];
                    uVar45 = puVar24[4];
                    pcVar49 = pcVar40 + (ulong)(uint)puVar47[6] * 0x20;
                    if (pcVar40 == pcVar40 + (ulong)(uint)puVar47[6] * 0x20) {
                      do {
                        puVar47 = (ulong *)puVar47[1];
                        if (((ulong *)(uVar45 + 0x18) == puVar47) ||
                           ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) == 0)) {
                          pcVar49 = pcVar40;
                          break;
                        }
                        pcVar40 = (char *)puVar47[5];
                        pcVar49 = pcVar40 + (ulong)(uint)puVar47[6] * 0x20;
                      } while (pcVar40 == pcVar40 + (ulong)(uint)puVar47[6] * 0x20);
                    }
LAB_00a954f0:
                    if (pcVar40 != pcVar49) {
                      cVar13 = *pcVar40;
                      if (cVar13 == '\f') {
                        FUN_00b703e8(plVar42,*(undefined8 *)(pcVar40 + 0x10));
                        cVar13 = *pcVar40;
                      }
                      if ((cVar13 == '\0') && (iVar14 = *(int *)(pcVar40 + 4), 0 < iVar14)) {
                        uVar8 = (ushort)iVar14;
                        if ((pcVar40[3] & 1U) == 0) {
                          lVar23 = *plVar39;
                          if (lVar23 == 0) {
LAB_00a951dc:
                    /* WARNING: Does not return */
                            pcVar11 = (code *)SoftwareBreakpoint(1000,0xa951e4);
                            (*pcVar11)();
                          }
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          if (psVar32 != (short *)0x0) {
                            do {
                              *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) =
                                   *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) |
                                   1L << (uVar8 & 0x3f);
                              uVar8 = *psVar32 + uVar8;
                              if (*psVar32 == 0) break;
                              psVar32 = psVar32 + 1;
                            } while (psVar32 != (short *)0x0);
                          }
                        }
                        else if ((*(code **)(*plVar55 + 0x50) == (code *)&LAB_005bb244) ||
                                (cVar13 = (**(code **)(*plVar55 + 0x50))(plVar55,iVar14),
                                cVar13 == '\0')) {
                          lVar23 = *plVar42;
                          if (lVar23 == 0) goto LAB_00a951dc;
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          if (psVar32 != (short *)0x0) {
                            do {
                              *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) =
                                   *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) |
                                   1L << (uVar8 & 0x3f);
                              uVar8 = *psVar32 + uVar8;
                              if (*psVar32 == 0) break;
                              psVar32 = psVar32 + 1;
                            } while (psVar32 != (short *)0x0);
                          }
                        }
                      }
                      pcVar50 = pcVar40 + 0x20;
                      pcVar40 = pcVar49;
                      if (pcVar50 == pcVar49) {
                        do {
                          puVar47 = (ulong *)puVar47[1];
                          if (((ulong *)(uVar45 + 0x18) == puVar47) ||
                             ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) == 0)) {
                            pcVar49 = pcVar50;
                            goto LAB_00a954f0;
                          }
                          pcVar50 = (char *)puVar47[5];
                          pcVar49 = pcVar50 + (ulong)(uint)puVar47[6] * 0x20;
                          pcVar40 = pcVar50;
                        } while (pcVar50 == pcVar49);
                      }
                      else {
                        pcVar40 = pcVar50;
                      }
                      goto LAB_00a954f0;
                    }
                  }
                }
                else {
                  uVar8 = *(ushort *)((long)puVar24 + 0x36);
                  puVar47 = puVar24;
                  while ((uVar8 >> 2 & 1) != 0) {
                    puVar47 = (ulong *)(*puVar47 & 0xfffffffffffffff8);
                    uVar8 = *(ushort *)((long)puVar47 + 0x36);
                  }
                  pcVar49 = (char *)puVar47[5];
                  uVar45 = puVar24[4];
                  pcVar40 = pcVar49 + (ulong)(uint)puVar47[6] * 0x20;
                  if (pcVar49 == pcVar40) {
                    do {
                      pcVar40 = pcVar49;
                      puVar47 = (ulong *)puVar47[1];
                      if (((ulong *)(uVar45 + 0x18) == puVar47) ||
                         ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) == 0)) {
                        pcVar49 = pcVar40;
                        break;
                      }
                      pcVar49 = (char *)puVar47[5];
                      pcVar40 = pcVar49 + (ulong)(uint)puVar47[6] * 0x20;
                    } while (pcVar49 == pcVar40);
                  }
LAB_00a94ff4:
                  if (pcVar40 != pcVar49) {
                    do {
                      pcVar50 = pcVar40;
                      cVar13 = *pcVar49;
                      if (cVar13 == '\f') {
                        FUN_00b703e8((long *)(param_1 + 0x70),*(undefined8 *)(pcVar49 + 0x10));
                        cVar13 = *pcVar49;
                      }
                      if ((cVar13 == '\0') && (iVar14 = *(int *)(pcVar49 + 4), 0 < iVar14)) {
                        uVar8 = (ushort)iVar14;
                        if ((pcVar49[3] & 1U) == 0) {
                          lVar23 = *(long *)(param_1 + 0x90);
                          if (lVar23 == 0) goto LAB_00a951dc;
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          if (psVar32 != (short *)0x0) {
                            do {
                              *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) =
                                   *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8) |
                                   1L << (uVar8 & 0x3f);
                              uVar8 = *psVar32 + uVar8;
                              if (*psVar32 == 0) break;
                              psVar32 = psVar32 + 1;
                            } while (psVar32 != (short *)0x0);
                          }
                        }
                        else if ((*(code **)(*plVar55 + 0x50) == (code *)&LAB_005bb244) ||
                                (cVar13 = (**(code **)(*plVar55 + 0x50))(plVar55,iVar14),
                                cVar13 == '\0')) {
                          lVar23 = *(long *)(param_1 + 0x70);
                          if (lVar23 == 0) goto LAB_00a951dc;
                          uVar38 = *(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar8 * 0x18 + 0x10);
                          lVar17 = (ulong)(uVar38 >> 4) * 2;
                          psVar32 = (short *)(*(long *)(lVar23 + 0x38) + lVar17 + 2);
                          uVar8 = *(short *)(*(long *)(lVar23 + 0x38) + lVar17) +
                                  uVar8 * ((ushort)uVar38 & 0xf);
                          if (psVar32 != (short *)0x0) {
                            do {
                              *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) =
                                   *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 >> 6) * 8) |
                                   1L << (uVar8 & 0x3f);
                              uVar8 = *psVar32 + uVar8;
                              if (*psVar32 == 0) break;
                              psVar32 = psVar32 + 1;
                            } while (psVar32 != (short *)0x0);
                          }
                        }
                      }
                      pcVar49 = pcVar49 + 0x20;
                      pcVar40 = pcVar50;
                      pcVar51 = pcVar49;
                      if (pcVar49 != pcVar50) goto LAB_00a94ff4;
                      while ((puVar47 = (ulong *)puVar47[1], (ulong *)(uVar45 + 0x18) != puVar47 &&
                             ((*(ushort *)((long)puVar47 + 0x36) >> 2 & 1) != 0))) {
                        pcVar50 = (char *)puVar47[5];
                        pcVar40 = pcVar50 + (ulong)(uint)puVar47[6] * 0x20;
                        pcVar49 = pcVar50;
                        if (pcVar50 != pcVar50 + (ulong)(uint)puVar47[6] * 0x20) goto LAB_00a94ff4;
                        pcVar51 = pcVar50;
                      }
                      pcVar40 = pcVar51;
                      pcVar49 = pcVar50;
                      if (pcVar51 == pcVar50) break;
                    } while( true );
                  }
                }
                goto LAB_00a95104;
              }
            }
            if (local_78 != local_68) {
              free(local_78);
            }
            if (local_90 != local_80) {
              free(local_90);
            }
            goto LAB_00a953c4;
          }
          if (local_90 != local_80) {
            free(local_90);
          }
          goto LAB_00a9512c;
        }
        goto LAB_00a951d4;
      }
    }
LAB_00a953c8:
    if (local_60 != local_58) {
      free(local_58);
    }
    local_138 = *(long *)(local_138 + 8);
    local_e0 = bVar36 | bVar12;
    bVar12 = bVar36 | bVar12;
    if (local_d0 == local_138) {
      return local_e0;
    }
  } while( true );
LAB_00a95bcc:
  do {
    if ((*pcVar49 == '\0') && ((pcVar49[3] & 1U) != 0)) {
      iVar14 = *(int *)(pcVar49 + 4);
      lVar17 = *(long *)(param_1 + 0xb0);
      if (*(int *)(param_1 + 0xc0) != 0) {
        uVar38 = *(int *)(param_1 + 0xc0) - 1;
        uVar45 = (ulong)(iVar14 * 0x25 & uVar38);
        lVar57 = uVar45 * 0x10;
        if (iVar14 == *(int *)(lVar17 + lVar57)) {
LAB_00a95c10:
          local_98 = *(uint **)(lVar17 + lVar57 + 8);
          if (((uint)local_98 >> 2 & 1) == 0) {
            puVar41 = (undefined8 *)((ulong)local_98 & 0xfffffffffffffff8);
LAB_00a960c4:
            if (puVar41 != (undefined8 *)0x0) {
              ppuVar56 = &local_90;
              bVar6 = false;
              ppuVar53 = (uint **)&local_98;
              goto LAB_00a95cc8;
            }
          }
          else {
            uVar45 = (ulong)local_98 & 0xfffffffffffffff8;
            if (uVar45 == 0) {
              puVar41 = (undefined8 *)0x0;
            }
            else {
              plVar42 = operator_new(0x30);
              *plVar42 = (long)(plVar42 + 2);
              *(undefined4 *)(plVar42 + 1) = 0;
              *(undefined4 *)((long)plVar42 + 0xc) = 4;
              if (*(int *)(uVar45 + 8) != 0) {
                FUN_00a94a38(plVar42,uVar45);
              }
              local_98 = (uint *)((ulong)plVar42 | 4);
              puVar41 = (undefined8 *)((ulong)plVar42 & 0xfffffffffffffff8);
              if (((uint)(uint *)((ulong)plVar42 | 4) >> 2 & 1) == 0) goto LAB_00a960c4;
            }
            bVar6 = true;
            ppuVar53 = (uint **)*puVar41;
            ppuVar56 = ppuVar53 + *(uint *)(puVar41 + 1);
            if (ppuVar53 != ppuVar56) {
LAB_00a95cc8:
              do {
                puVar26 = *ppuVar53;
                if (local_24 <= local_28) {
                  FUN_00ffe354(&local_30,alStack_20,0,8);
                }
                ppuVar53 = ppuVar53 + 1;
                local_30[local_28] = (long)puVar26;
                local_28 = local_28 + 1;
              } while (ppuVar56 != ppuVar53);
              if ((!bVar6) || (puVar41 == (undefined8 *)0x0)) goto LAB_00a95d3c;
            }
            if ((undefined8 *)*puVar41 != puVar41 + 2) {
              free((undefined8 *)*puVar41);
            }
            operator_delete(puVar41);
          }
        }
        else if (*(int *)(lVar17 + lVar57) != -1) {
          iVar37 = 1;
          do {
            uVar15 = (int)uVar45 + iVar37;
            iVar37 = iVar37 + 1;
            uVar45 = (ulong)(uVar15 & uVar38);
            lVar57 = uVar45 * 0x10;
            if (iVar14 == *(int *)(lVar17 + lVar57)) goto LAB_00a95c10;
          } while (*(int *)(lVar17 + lVar57) != -1);
          pcVar49 = pcVar49 + 0x20;
          if (pcVar40 == pcVar49) break;
          goto LAB_00a95bcc;
        }
      }
    }
LAB_00a95d3c:
    pcVar49 = pcVar49 + 0x20;
  } while (pcVar40 != pcVar49);
LAB_00a95d4c:
  puVar26 = local_90 + local_88;
  if (local_90 != puVar26) {
    puVar54 = local_90;
    do {
      while( true ) {
        lVar57 = *plVar39;
        lVar17 = puVar24[5] + (ulong)*puVar54 * 0x20;
        uVar38 = *(uint *)(lVar17 + 4);
        if (lVar57 == 0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1000,0xa960b0);
          (*pcVar11)();
        }
        uVar15 = *(uint *)(*(long *)(lVar57 + 8) + (ulong)(ushort)uVar38 * 0x18 + 0x10);
        lVar19 = (ulong)(uVar15 >> 4) * 2;
        puVar2 = (ushort *)(*(long *)(lVar57 + 0x38) + lVar19 + 2);
        uVar15 = (uint)*(ushort *)(*(long *)(lVar57 + 0x38) + lVar19) +
                 (uVar38 & 0xffff) * (uVar15 & 0xf);
        uVar8 = (ushort)uVar15;
        if (puVar2 != (ushort *)0x0) break;
LAB_00a95d80:
        puVar54 = puVar54 + 1;
        if (puVar26 == puVar54) goto LAB_00a95ed4;
      }
      uVar45 = 1L << (uVar15 & 0x3f) &
               *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8);
      while (uVar45 == 0) {
        uVar15 = (uint)uVar8 + (uint)*puVar2;
        uVar8 = (ushort)uVar15;
        if ((*puVar2 == 0) || (puVar2 = puVar2 + 1, puVar2 == (ushort *)0x0)) goto LAB_00a95d80;
        uVar45 = 1L << (uVar15 & 0x3f) &
                 *(ulong *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 >> 6) * 8);
      }
      puVar47 = (ulong *)puVar24[1];
      if (puVar1 == puVar47) goto LAB_00a95d80;
      iVar14 = FUN_00a5a418(puVar47,uVar38,1,plVar55);
      while (iVar14 == -1) {
        if (puVar47 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1000,0xa960b8);
          (*pcVar11)();
        }
        if (((uint)*puVar47 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar47 + 0x36) >> 3 & 1) != 0) {
            puVar47 = (ulong *)puVar47[1];
          }
        }
        puVar47 = (ulong *)puVar47[1];
        if (puVar1 == puVar47) goto LAB_00a95d80;
        iVar14 = FUN_00a5a418(puVar47,uVar38,1,plVar55);
      }
      puVar54 = puVar54 + 1;
      FUN_00a5e760(puVar47,uVar38,plVar55);
      *(byte *)(lVar17 + 3) = *(byte *)(lVar17 + 3) | 4;
    } while (puVar26 != puVar54);
  }
LAB_00a95ed4:
  lVar17 = 0;
  uVar20 = FUN_00a24180(lVar23);
  FUN_00a8e240(puVar24,lVar23,uVar20,&local_30);
  pcVar11 = *(code **)(**(long **)(*(long *)(lVar23 + 0x38) + 0x10) + 0x70);
  if (pcVar11 != (code *)&LAB_005bb30c) {
    lVar17 = (*pcVar11)();
  }
  puVar5 = local_78 + local_70;
  puVar54 = local_90;
  for (puVar26 = local_78; local_90 = puVar54, puVar26 != puVar5; puVar26 = puVar26 + 1) {
    if (lVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0xa960c0);
      (*pcVar11)();
    }
    sVar48 = (short)*puVar26;
    psVar32 = (short *)(*(long *)(lVar17 + 0x38) +
                       (ulong)*(uint *)(*(long *)(lVar17 + 8) + (ulong)*puVar26 * 0x18 + 4) * 2);
    do {
      if (psVar32 == (short *)0x0) break;
      FUN_00a249dc(lVar23,sVar48,0xffffffff);
      sVar10 = *psVar32;
      sVar48 = sVar10 + sVar48;
      psVar32 = psVar32 + 1;
    } while (sVar10 != 0);
    puVar54 = local_90;
  }
  puVar26 = puVar54 + local_88;
  if (puVar54 != puVar26) {
    do {
      while( true ) {
        uVar9 = *(undefined2 *)(puVar24[5] + (ulong)*puVar54 * 0x20 + 4);
        cVar13 = FUN_00a24b68(lVar23,uVar9,0xffffffff);
        if (cVar13 == '\0') break;
LAB_00a95fbc:
        puVar54 = puVar54 + 1;
        if (puVar26 == puVar54) goto LAB_00a96038;
      }
      local_98 = (uint *)CONCAT62(local_98._2_6_,uVar9);
      local_98 = (uint *)CONCAT44(0xffffffff,(undefined4)local_98);
      puVar47 = *(ulong **)(lVar23 + 0xa0);
      if (puVar47 == *(ulong **)(lVar23 + 0xa8)) {
        FUN_0060afc0(lVar23 + 0x98,&local_98);
        goto LAB_00a95fbc;
      }
      lVar17 = 0;
      if (puVar47 != (ulong *)0x0) {
        *puVar47 = (ulong)local_98;
        lVar17 = *(long *)(lVar23 + 0xa0);
      }
      puVar54 = puVar54 + 1;
      *(long *)(lVar23 + 0xa0) = lVar17 + 8;
    } while (puVar26 != puVar54);
  }
LAB_00a96038:
  do {
    cVar13 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13bb038,0x10);
    if (bVar6) {
      cVar13 = ExclusiveMonitorsStatus();
      DAT_013bb038 = DAT_013bb038 + 1;
    }
  } while (cVar13 != '\0');
  if (DAT_013bb03c == '\0') {
    FUN_01002ae4();
  }
  if (local_30 != alStack_20) {
    free(local_30);
  }
  if (local_78 != local_68) {
    free(local_78);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  bVar36 = 1;
LAB_00a9512c:
  puVar24 = puVar25;
  if (puVar1 == puVar25) goto LAB_00a953c8;
  goto LAB_00a94ee0;
}

