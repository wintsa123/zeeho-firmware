// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00dd7ebc
// address: 0xdd7ebc
// body: available
// range: 0xdd7ebc-0xdd8c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dd7ebc(long param_1,long *param_2,long param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  undefined8 *puVar15;
  size_t __n;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58;
  long *local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  uVar9 = (uint)*(byte *)(param_2 + 2);
  if (*(byte *)(param_2 + 2) < 0x18) {
    return param_2;
  }
  uVar18 = (ulong)*(uint *)(param_1 + 0x28);
  puVar1 = (undefined8 *)(param_1 + 0x20);
  puVar16 = (undefined8 *)*puVar1;
  lVar17 = (long)(uVar18 * 8) >> 5;
  puVar2 = puVar16 + uVar18;
  puVar10 = puVar16;
  if (lVar17 == 0) {
LAB_00dd80bc:
    lVar19 = (long)puVar2 - (long)puVar10 >> 3;
    if (lVar19 == 2) {
LAB_00dd81e0:
      if (param_2 != (long *)*puVar10) {
        puVar10 = puVar10 + 1;
LAB_00dd80dc:
        if (param_2 != (long *)*puVar10) goto LAB_00dd7fd0;
      }
      goto LAB_00dd7f94;
    }
    if (lVar19 == 3) {
      if (param_2 == (long *)*puVar10) goto LAB_00dd7f94;
      puVar10 = puVar10 + 1;
      goto LAB_00dd81e0;
    }
    if (lVar19 == 1) goto LAB_00dd80dc;
  }
  else {
    if (param_2 != (long *)*puVar16) {
      if (param_2 == (long *)puVar16[1]) {
        puVar10 = puVar16 + 1;
      }
      else if (param_2 == (long *)puVar16[2]) {
        puVar10 = puVar16 + 2;
      }
      else {
        puVar15 = puVar16;
        lVar19 = lVar17;
        if (param_2 != (long *)puVar16[3]) {
          while( true ) {
            lVar19 = lVar19 + -1;
            puVar10 = puVar15 + 4;
            if (lVar19 == 0) break;
            if (param_2 == (long *)puVar15[4]) goto LAB_00dd7f94;
            if (param_2 == (long *)puVar15[5]) {
              puVar10 = puVar15 + 5;
              goto LAB_00dd7f94;
            }
            if (param_2 == (long *)puVar15[6]) {
              puVar10 = puVar15 + 6;
              goto LAB_00dd7f94;
            }
            if (param_2 == (long *)puVar15[7]) {
              puVar10 = puVar15 + 7;
              goto LAB_00dd7f94;
            }
            puVar15 = puVar10;
          }
          goto LAB_00dd80bc;
        }
        puVar10 = puVar16 + 3;
      }
    }
LAB_00dd7f94:
    if (puVar2 != puVar10) {
      if (param_2[5] != param_3) {
        return param_2;
      }
      if (lVar17 != 0) {
        if (param_2 == (long *)*puVar16) {
          puVar10 = puVar16;
        }
        else if (param_2 == (long *)puVar16[1]) {
          puVar10 = puVar16 + 1;
        }
        else if (param_2 == (long *)puVar16[2]) {
          puVar10 = puVar16 + 2;
        }
        else {
          puVar15 = puVar16;
          if (param_2 != (long *)puVar16[3]) {
            while( true ) {
              lVar17 = lVar17 + -1;
              puVar16 = puVar15 + 4;
              if (lVar17 == 0) break;
              puVar10 = puVar16;
              if (param_2 == (long *)puVar15[4]) goto LAB_00dd828c;
              if (param_2 == (long *)puVar15[5]) {
                puVar10 = puVar15 + 5;
                goto LAB_00dd828c;
              }
              if (param_2 == (long *)puVar15[6]) {
                puVar10 = puVar15 + 6;
                goto LAB_00dd828c;
              }
              if (param_2 == (long *)puVar15[7]) {
                puVar10 = puVar15 + 7;
                goto LAB_00dd828c;
              }
              puVar15 = puVar16;
            }
            goto LAB_00dd826c;
          }
          puVar10 = puVar16 + 3;
        }
        goto LAB_00dd828c;
      }
LAB_00dd826c:
      lVar17 = (long)puVar2 - (long)puVar16 >> 3;
      if (lVar17 == 2) {
LAB_00dd87ec:
        puVar10 = puVar16;
        if (param_2 != (long *)*puVar16) {
          puVar16 = puVar16 + 1;
LAB_00dd87fc:
          puVar10 = puVar2;
          if (param_2 == (long *)*puVar16) {
            puVar10 = puVar16;
          }
        }
      }
      else if (lVar17 == 3) {
        puVar10 = puVar16;
        if (param_2 != (long *)*puVar16) {
          puVar16 = puVar16 + 1;
          goto LAB_00dd87ec;
        }
      }
      else {
        puVar10 = puVar2;
        if (lVar17 == 1) goto LAB_00dd87fc;
      }
LAB_00dd828c:
      __n = (long)puVar2 - (long)(puVar10 + 1);
      if ((long)__n >> 3 != 0) {
        memmove(puVar10,puVar10 + 1,__n);
        uVar18 = (ulong)*(uint *)(param_1 + 0x28);
      }
      uVar18 = uVar18 - 1;
      *(uint *)(param_1 + 0x28) = (uint)uVar18;
      bVar3 = *(byte *)(param_2 + 2);
      if (bVar3 == 0x4e) {
        uVar4 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        uVar9 = (uint)uVar4;
        if (uVar9 == 0) {
          lVar17 = 0x17ffffffe8;
        }
        else {
          if ((*(byte *)((long)param_2 + 0x17) & 0x40) == 0) {
            uVar12 = 0;
            plVar11 = param_2 + uVar4 * -3 + (ulong)*(uint *)(param_2 + 7) * 3;
            do {
              plVar20 = plVar11 + 1;
              plVar11 = plVar11 + 1;
              if (param_4 == *plVar20) goto LAB_00dd871c;
              uVar12 = uVar12 + 1;
            } while (uVar9 != uVar12);
          }
          else {
            uVar12 = 0;
            lVar17 = param_2[-1] + (ulong)*(uint *)(param_2 + 7) * 0x18;
            do {
              plVar11 = (long *)(lVar17 + 8);
              lVar17 = lVar17 + 8;
              if (param_4 == *plVar11) goto LAB_00dd871c;
              uVar12 = uVar12 + 1;
            } while (uVar9 != uVar12);
          }
          lVar17 = 0x17ffffffe8;
        }
LAB_00dd8724:
        if ((*(byte *)((long)param_2 + 0x17) & 0x40) == 0) {
          param_2 = param_2 + uVar4 * -3;
        }
        else {
          param_2 = (long *)param_2[-1];
        }
        plVar11 = *(long **)((long)param_2 + lVar17);
        if (*(byte *)(plVar11 + 2) < 0x18) {
          return plVar11;
        }
        local_50 = plVar11;
        if (*(uint *)(param_1 + 0x2c) <= (uint)uVar18) {
          FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
          uVar18 = (ulong)*(uint *)(param_1 + 0x28);
        }
        *(long **)(*(long *)(param_1 + 0x20) + (uVar18 & 0xffffffff) * 8) = local_50;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        return plVar11;
      }
      if (bVar3 != 0x39) {
        if (bVar3 - 0x3d < 0xd) {
          cVar6 = FUN_00e450a0(param_2,0,0);
          if (cVar6 != '\0') goto LAB_00dd8300;
          bVar3 = *(byte *)(param_2 + 2);
        }
        if (bVar3 != 0x24) {
          return (long *)0x0;
        }
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar11 = (long *)param_2[-1];
        }
        if (*(char *)(plVar11[3] + 0x10) != '\r') {
          return (long *)0x0;
        }
      }
LAB_00dd8300:
      uVar9 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if (uVar9 != 0) {
        lVar17 = 0;
        do {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar11 = (long *)param_2[-1];
          }
          plVar11 = *(long **)((long)plVar11 + lVar17);
          if (0x17 < *(byte *)(plVar11 + 2)) {
            uVar12 = *(uint *)(param_1 + 0x28);
            local_50 = plVar11;
            if (*(uint *)(param_1 + 0x2c) <= uVar12) {
              FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
              uVar12 = *(uint *)(param_1 + 0x28);
            }
            *(long **)(*(long *)(param_1 + 0x20) + (ulong)uVar12 * 8) = local_50;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          }
          lVar17 = lVar17 + 0x18;
        } while (lVar17 != ((ulong)(uVar9 - 1) + 1) * 0x18);
      }
      uVar9 = (uint)*(byte *)(param_2 + 2);
    }
  }
LAB_00dd7fd0:
  if (uVar9 - 0x3d < 0xd) {
    cVar6 = FUN_00e450a0(param_2,0,0);
    if (cVar6 == '\0') {
      return (long *)0x0;
    }
    lVar17 = FUN_00dd7ebc(param_1,param_2[-3],param_3,param_4,param_5);
    if (lVar17 == 0) {
      return (long *)0x0;
    }
    if ((lVar17 != param_2[-3]) || (param_2[-3] == 0)) {
      if (0x10 < *(byte *)(lVar17 + 0x10)) {
        lVar17 = *(long *)(lVar17 + 8);
        if (lVar17 == 0) {
          return (long *)0x0;
        }
        if (param_5 == 0) {
          while( true ) {
            plVar11 = (long *)FUN_00f0b6b8(lVar17);
            if ((((*(byte *)(plVar11 + 2) - 0x3d & 0xff) < 0xd) &&
                (*(byte *)(plVar11 + 2) - 0x18 == *(byte *)(param_2 + 2) - 0x18)) &&
               (*plVar11 == *param_2)) break;
            lVar17 = *(long *)(lVar17 + 8);
            if (lVar17 == 0) {
              return (long *)0x0;
            }
          }
        }
        else {
          while( true ) {
            plVar11 = (long *)FUN_00f0b6b8(lVar17);
            if ((((*(byte *)(plVar11 + 2) - 0x3d & 0xff) < 0xd) &&
                (*(byte *)(plVar11 + 2) - 0x18 == *(byte *)(param_2 + 2) - 0x18)) &&
               ((*plVar11 == *param_2 &&
                (cVar6 = FUN_00eb6d5c(param_5,plVar11[5],param_4), cVar6 != '\0')))) break;
            lVar17 = *(long *)(lVar17 + 8);
            if (lVar17 == 0) {
              return (long *)0x0;
            }
          }
        }
        return plVar11;
      }
      param_2 = (long *)FUN_00e9acd4(*(byte *)(param_2 + 2) - 0x18,lVar17,*param_2,0);
      if (0x17 < *(byte *)(param_2 + 2)) {
        uVar9 = *(uint *)(param_1 + 0x28);
        local_50 = param_2;
        if (*(uint *)(param_1 + 0x2c) <= uVar9) {
          FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
          uVar9 = *(uint *)(param_1 + 0x28);
        }
        *(long **)(*(long *)(param_1 + 0x20) + (ulong)uVar9 * 8) = local_50;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
    }
  }
  else if (uVar9 == 0x39) {
    uVar18 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    local_48._0_4_ = 0;
    local_48._4_4_ = 8;
    iVar13 = (int)uVar18;
    if (iVar13 != 0) {
      lVar17 = 0;
      bVar5 = false;
      local_50 = &local_40;
      while (local_80 = (long *)FUN_00dd7ebc(param_1,*(undefined8 *)
                                                      ((long)param_2 + lVar17 + uVar18 * -0x18),
                                             param_3,param_4,param_5), local_80 != (long *)0x0) {
        lVar19 = lVar17 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18;
        lVar17 = lVar17 + 0x18;
        bVar5 = (bool)(bVar5 | local_80 != *(long **)((long)param_2 + lVar19));
        if (local_48._4_4_ <= (uint)local_48) {
          FUN_00ffe354(&local_50,&local_40,0,8);
        }
        local_50[(uint)local_48] = (long)local_80;
        local_48._0_4_ = (uint)local_48 + 1;
        if (lVar17 == ((ulong)(iVar13 - 1) + 1) * 0x18) {
          if (!bVar5) {
            plVar11 = param_2;
            goto LAB_00dd85c8;
          }
          local_68 = *(undefined8 *)(param_1 + 0x18);
          local_78 = *(undefined8 *)(param_1 + 0x10);
          local_80 = *(long **)(param_1 + 8);
          local_60 = 0;
          local_58 = 1;
          local_70 = param_5;
          plVar11 = (long *)thunk_FUN_00d9e78c(param_2[7],local_50,(uint)local_48,&local_80);
          if (plVar11 != (long *)0x0) {
            if ((uint)local_48 != 0) {
              uVar9 = (uint)local_48 - 1;
              lVar17 = 0;
              do {
                puVar10 = (undefined8 *)((long)local_50 + lVar17);
                lVar17 = lVar17 + 8;
                FUN_00dd7ad8(*puVar10,puVar1);
              } while (lVar17 != ((ulong)uVar9 + 1) * 8);
            }
            if (0x17 < *(byte *)(plVar11 + 2)) {
              uVar9 = *(uint *)(param_1 + 0x28);
              local_80 = plVar11;
              if (*(uint *)(param_1 + 0x2c) <= uVar9) {
                FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
                uVar9 = *(uint *)(param_1 + 0x28);
              }
              *(long **)(*(long *)(param_1 + 0x20) + (ulong)uVar9 * 8) = local_80;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            }
            goto LAB_00dd85c8;
          }
          lVar17 = *(long *)(*local_50 + 8);
          if (lVar17 != 0) goto LAB_00dd89c8;
          plVar11 = (long *)0x0;
          goto LAB_00dd85c8;
        }
        uVar18 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      }
      plVar11 = (long *)0x0;
LAB_00dd85c8:
      if (local_50 == &local_40) {
        return plVar11;
      }
      free(local_50);
      return plVar11;
    }
  }
  else {
    if (uVar9 != 0x24) {
      return (long *)0x0;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      cVar6 = *(char *)(plVar11[3] + 0x10);
    }
    else {
      plVar11 = (long *)param_2[-1];
      cVar6 = *(char *)(plVar11[3] + 0x10);
    }
    if (cVar6 != '\r') {
      return (long *)0x0;
    }
    lVar17 = plVar11[3];
    uVar7 = FUN_00ecdef4(param_2);
    uVar8 = FUN_00ecdee8(param_2);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar11 = (long *)param_2[-1];
    }
    plVar11 = (long *)FUN_00dd7ebc(param_1,*plVar11,param_3,param_4,param_5);
    if (plVar11 == (long *)0x0) {
      return (long *)0x0;
    }
    plVar20 = plVar11;
    if ((((byte)((char)plVar11[2] - 0x24U) < 0x12) && (local_80 = plVar11, (char)plVar11[2] == '$'))
       && (*(char *)(plVar11[-3] + 0x10) == '\r')) {
      plVar20 = (long *)plVar11[-6];
      lVar17 = FUN_00e9b090(lVar17,plVar11[-3],0,0);
      cVar6 = FUN_00dd7d6c(puVar1,&local_80);
      if ((cVar6 != '\0') && (FUN_00dd7ad8(plVar11,puVar1), 0x17 < *(byte *)(plVar20 + 2))) {
        uVar9 = *(uint *)(param_1 + 0x28);
        local_50 = plVar20;
        if (*(uint *)(param_1 + 0x2c) <= uVar9) {
          FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
          uVar9 = *(uint *)(param_1 + 0x28);
        }
        *(long **)(*(long *)(param_1 + 0x20) + (ulong)uVar9 * 8) = local_50;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      uVar8 = 0;
      uVar7 = 0;
    }
    local_38 = *(undefined8 *)(param_1 + 0x18);
    local_48 = *(undefined8 *)(param_1 + 0x10);
    local_50 = *(long **)(param_1 + 8);
    local_30 = 0;
    local_28 = 1;
    local_40 = param_5;
    plVar11 = (long *)FUN_00da2464(plVar20,lVar17,uVar7,uVar8,&local_50);
    if (plVar11 != (long *)0x0) {
      FUN_00dd7ad8(plVar20,puVar1);
      if (0x17 < *(byte *)(plVar11 + 2)) {
        uVar9 = *(uint *)(param_1 + 0x28);
        local_50 = plVar11;
        if (*(uint *)(param_1 + 0x2c) <= uVar9) {
          FUN_00ffe354(puVar1,param_1 + 0x30,0,8);
          uVar9 = *(uint *)(param_1 + 0x28);
        }
        *(long **)(*(long *)(param_1 + 0x20) + (ulong)uVar9 * 8) = local_50;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      return plVar11;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      plVar14 = (long *)*plVar11;
    }
    else {
      plVar11 = (long *)param_2[-1];
      plVar14 = (long *)*plVar11;
    }
    if ((plVar20 != plVar14) || (lVar17 != plVar11[3])) {
      lVar19 = plVar20[1];
      if (lVar19 == 0) {
        return (long *)0x0;
      }
      if (param_5 == 0) {
        while ((((param_2 = (long *)FUN_00f0b6b8(lVar19), (char)param_2[2] != '$' ||
                 ((long *)param_2[-6] == (long *)0x0)) || (plVar20 != (long *)param_2[-6])) ||
               ((lVar17 != param_2[-3] ||
                (*(long *)(param_2[5] + 0x38) != *(long *)(param_3 + 0x38)))))) {
          lVar19 = *(long *)(lVar19 + 8);
          if (lVar19 == 0) {
            return (long *)0x0;
          }
        }
      }
      else {
        while( true ) {
          param_2 = (long *)FUN_00f0b6b8(lVar19);
          if (((((byte)((char)param_2[2] - 0x24U) < 0x12) && ((char)param_2[2] == '$')) &&
              (((long *)param_2[-6] != (long *)0x0 &&
               (((plVar20 == (long *)param_2[-6] && (lVar17 == param_2[-3])) &&
                (*(long *)(param_2[5] + 0x38) == *(long *)(param_3 + 0x38))))))) &&
             (cVar6 = FUN_00eb6d5c(param_5,param_2[5],param_4), cVar6 != '\0')) break;
          lVar19 = *(long *)(lVar19 + 8);
          if (lVar19 == 0) {
            return (long *)0x0;
          }
        }
      }
    }
  }
  return param_2;
LAB_00dd871c:
  lVar17 = (ulong)uVar12 * 0x18;
  goto LAB_00dd8724;
LAB_00dd89c8:
  do {
    plVar11 = (long *)FUN_00f0b6b8(lVar17);
    if ((((char)plVar11[2] == '9') && (*plVar11 == *param_2)) &&
       ((uVar9 = *(uint *)((long)plVar11 + 0x14), (uint)local_48 == (uVar9 & 0xfffffff) &&
        (*(long *)(plVar11[5] + 0x38) == *(long *)(param_3 + 0x38))))) {
      if (param_5 != 0) {
        cVar6 = FUN_00eb6d5c(param_5,plVar11[5],param_4);
        if (cVar6 == '\0') goto LAB_00dd89c0;
        uVar9 = *(uint *)((long)plVar11 + 0x14);
      }
      plVar20 = plVar11 + ((ulong)uVar9 & 0xfffffff) * -3;
      if (local_50 == local_50 + (uint)local_48) goto LAB_00dd85c8;
      if (*local_50 == *plVar20) {
        plVar14 = local_50;
        do {
          plVar14 = plVar14 + 1;
          plVar20 = plVar20 + 3;
          if (local_50 + (uint)local_48 == plVar14) goto LAB_00dd85c8;
        } while (*plVar14 == *plVar20);
      }
    }
LAB_00dd89c0:
    lVar17 = *(long *)(lVar17 + 8);
  } while (lVar17 != 0);
  plVar11 = (long *)0x0;
  goto LAB_00dd85c8;
}

