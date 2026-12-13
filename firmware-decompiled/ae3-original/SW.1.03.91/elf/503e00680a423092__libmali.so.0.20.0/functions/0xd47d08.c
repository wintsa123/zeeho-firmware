// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_00d47d08
// address: 0xd47d08
// body: available
// range: 0xd47d08-0xd4854f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d47d08(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  uint uVar15;
  ulong *puVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 *local_50;
  undefined8 *local_48;
  ulong local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  plVar7 = (long *)FUN_005deaf0(param_1 + 0x308,param_2[5]);
  if (*(long *)(param_1 + 0x308) == *(long *)(param_1 + 0x310)) {
    plVar14 = (long *)(*(long *)(param_1 + 0x308) + (ulong)*(uint *)(param_1 + 0x31c) * 8);
  }
  else {
    plVar14 = (long *)(*(long *)(param_1 + 0x310) + (ulong)*(uint *)(param_1 + 0x318) * 8);
  }
  if (plVar7 != plVar14) {
    lVar12 = *plVar7;
    while ((lVar12 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar14))) {
      lVar12 = *plVar7;
    }
  }
  if ((*(char *)(param_5 + 2) == 'N') && (param_5[5] == param_2[5])) {
    local_70 = *param_7;
    uStack_68 = param_7[1];
    local_88 = param_4[2];
    local_98 = *param_4;
    uStack_90 = param_4[1];
    local_60 = param_7[2];
    local_a8 = param_2;
    local_a0 = param_3;
    local_80 = param_5;
    local_78 = param_6;
    local_50 = param_2;
    local_48 = (undefined8 *)param_3;
    local_40 = local_98;
    local_38 = uStack_90;
    local_30 = local_88;
    local_28 = param_5;
    uStack_20 = param_6;
    local_18 = local_70;
    uStack_10 = uStack_68;
    local_8 = local_60;
    if (param_5 < param_2) {
      FUN_00d463ac(&local_50,&local_28);
    }
    lVar12 = param_1 + 0x40;
    lVar8 = FUN_00d47b94(lVar12,&local_50);
    uVar2 = *(undefined1 *)(lVar8 + 0x50);
    lVar8 = FUN_00d47b94(lVar12,&local_50);
    *(undefined1 *)(lVar8 + 0x50) = 0;
    uVar6 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
    if (uVar6 != 0) {
      lVar8 = 0;
      cVar5 = '\0';
      do {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          uVar19 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
          puVar11 = param_2 + uVar19 * -3;
          uVar9 = *(undefined8 *)((long)param_2 + lVar8 * 3 + uVar19 * -0x18);
        }
        else {
          puVar11 = (undefined8 *)param_2[-1];
          uVar9 = *(undefined8 *)((long)puVar11 + lVar8 * 3);
        }
        uVar19 = (ulong)*(uint *)((long)param_5 + 0x14) & 0xfffffff;
        lVar18 = *(long *)((long)puVar11 + (ulong)*(uint *)(param_2 + 7) * 0x18 + 8 + lVar8);
        uVar15 = (uint)uVar19;
        if (uVar15 == 0) {
          lVar18 = 0x17ffffffe8;
        }
        else {
          if ((*(byte *)((long)param_5 + 0x17) & 0x40) == 0) {
            uVar13 = 0;
            puVar11 = param_5 + uVar19 * -3 + (ulong)*(uint *)(param_5 + 7) * 3;
            do {
              plVar7 = puVar11 + 1;
              puVar11 = puVar11 + 1;
              if (lVar18 == *plVar7) {
                lVar18 = (ulong)uVar13 * 0x18;
                goto LAB_00d47f8c;
              }
              uVar13 = uVar13 + 1;
            } while (uVar15 != uVar13);
          }
          else {
            uVar13 = 0;
            lVar10 = param_5[-1] + (ulong)*(uint *)(param_5 + 7) * 0x18;
            do {
              plVar7 = (long *)(lVar10 + 8);
              lVar10 = lVar10 + 8;
              if (lVar18 == *plVar7) {
                lVar18 = (ulong)uVar13 * 0x18;
                goto LAB_00d47f8c;
              }
              uVar13 = uVar13 + 1;
            } while (uVar15 != uVar13);
          }
          lVar18 = 0x17ffffffe8;
        }
LAB_00d47f8c:
        if ((*(byte *)((long)param_5 + 0x17) & 0x40) == 0) {
          puVar11 = param_5 + uVar19 * -3;
        }
        else {
          puVar11 = (undefined8 *)param_5[-1];
        }
        local_c0 = param_4[2];
        local_d0 = *param_4;
        uStack_c8 = param_4[1];
        local_f0 = *param_7;
        uStack_e8 = param_7[1];
        local_e0 = param_7[2];
        uVar9 = FUN_00d48550(param_1,uVar9,param_3,&local_d0,*(undefined8 *)((long)puVar11 + lVar18)
                             ,param_6,&local_f0,0,0);
        cVar5 = FUN_00d43e00(uVar9,cVar5);
        if (cVar5 == '\x01') goto LAB_00d4850c;
        lVar8 = lVar8 + 8;
      } while (lVar8 != ((ulong)(uVar6 - 1) + 1) * 8);
      if (cVar5 != '\0') {
LAB_00d4850c:
        lVar12 = FUN_00d47b94(lVar12,&local_50);
        *(undefined1 *)(lVar12 + 0x50) = uVar2;
        return cVar5;
      }
    }
    return '\0';
  }
  local_80 = &local_70;
  local_78 = 0x400000000;
  if (*(long *)(param_1 + 0x38) == 0) {
    local_50 = &local_30;
    local_40 = 4;
    local_38 = local_38 & 0xffffffff00000000;
    local_48 = local_50;
    auVar20 = FUN_0094f5a4(param_2);
    plVar7 = auVar20._0_8_;
    if (plVar7 == auVar20._8_8_) {
      bVar4 = false;
LAB_00d484dc:
      if (local_50 != local_48) {
        free(local_48);
      }
      uVar6 = (uint)local_78;
      goto LAB_00d480dc;
    }
    local_a8 = (undefined8 *)*plVar7;
    bVar3 = *(byte *)(local_a8 + 2);
    if (bVar3 != 0x4e) {
      bVar4 = false;
      do {
        plVar7 = plVar7 + 3;
        if (DAT_013f43b0 == '\0') {
LAB_00d483c0:
          auVar21 = FUN_005deaf0(&local_50);
          plVar14 = auVar21._0_8_;
          if (local_50 == local_48) {
            plVar17 = local_50 + (local_40 >> 0x20);
          }
          else {
            plVar17 = local_48 + (local_40 & 0xffffffff);
          }
          if (plVar14 != plVar17) {
            lVar12 = *plVar14;
            while ((lVar12 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar17))) {
              lVar12 = *plVar14;
            }
          }
          if ((auVar21._8_4_ & 0xff) != 0) {
            FUN_00771b00(&local_80,&local_a8);
          }
        }
        else {
          if (bVar3 < 0x18) {
            if ((bVar3 == 5) && (*(short *)((long)local_a8 + 0x12) == 0x21)) goto LAB_00d48448;
            goto LAB_00d483c0;
          }
          if (bVar3 != 0x39) goto LAB_00d483c0;
LAB_00d48448:
          bVar3 = *(byte *)((long)local_a8 + 0x17) & 0x40;
          if (bVar3 == 0) {
            puVar16 = local_a8 + ((ulong)*(uint *)((long)local_a8 + 0x14) & 0xfffffff) * -3;
          }
          else {
            puVar16 = (ulong *)local_a8[-1];
          }
          if ((param_2 != (undefined8 *)*puVar16) ||
             ((*(uint *)((long)local_a8 + 0x14) & 0xfffffff) != 2)) goto LAB_00d483c0;
          if (bVar3 == 0) {
            puVar11 = local_a8 + -6;
          }
          else {
            puVar11 = (undefined8 *)local_a8[-1];
          }
          if (*(char *)(puVar11[3] + 0x10) != '\r') goto LAB_00d483c0;
          bVar4 = true;
        }
        if (plVar7 == auVar20._8_8_) goto LAB_00d484dc;
        local_a8 = (undefined8 *)*plVar7;
        bVar3 = *(byte *)(local_a8 + 2);
      } while (bVar3 != 0x4e);
    }
    if (local_50 != local_48) {
      free(local_48);
    }
  }
  else {
    plVar7 = (long *)FUN_00ddd6ac(*(long *)(param_1 + 0x38),param_2);
    if ((uint)(*(int *)((long)plVar7 + 0x14) - (int)plVar7[3]) < 7) {
      auVar20 = FUN_00bcbaec(plVar7,plVar7[1]);
      plVar14 = auVar20._0_8_;
      if (*plVar7 == plVar7[1]) {
        lVar12 = *plVar7 + (ulong)*(uint *)((long)plVar7 + 0x14) * 8;
      }
      else {
        lVar12 = plVar7[1] + (ulong)*(uint *)(plVar7 + 2) * 8;
      }
      bVar4 = false;
      plVar7 = (long *)FUN_00bcbaec(plVar7,lVar12);
      uVar6 = (uint)local_78;
      uVar9 = local_78;
joined_r0x00d48060:
      local_78 = uVar9;
      if (plVar14 != plVar7) {
        local_50 = (undefined8 *)*plVar14;
        if (DAT_013f43b0 == '\0') {
LAB_00d4808c:
          local_78._4_4_ = (uint)((ulong)uVar9 >> 0x20);
          bVar1 = local_78._4_4_ <= uVar6;
          if (bVar1) {
            FUN_00ffe354(&local_80,&local_70,0,8);
            uVar6 = (uint)local_78;
          }
          local_80[uVar6] = local_50;
          uVar6 = (uint)local_78 + 1;
          local_78 = CONCAT44(local_78._4_4_,uVar6);
        }
        else {
          bVar3 = *(byte *)(local_50 + 2);
          if (bVar3 < 0x18) {
            if ((bVar3 == 5) && (*(short *)((long)local_50 + 0x12) == 0x21)) goto LAB_00d481f0;
            goto LAB_00d4808c;
          }
          if (bVar3 != 0x39) goto LAB_00d4808c;
LAB_00d481f0:
          bVar3 = *(byte *)((long)local_50 + 0x17) & 0x40;
          if (bVar3 == 0) {
            puVar16 = local_50 + ((ulong)*(uint *)((long)local_50 + 0x14) & 0xfffffff) * -3;
          }
          else {
            puVar16 = (ulong *)local_50[-1];
          }
          if ((param_2 != (undefined8 *)*puVar16) ||
             ((*(uint *)((long)local_50 + 0x14) & 0xfffffff) != 2)) goto LAB_00d4808c;
          if (bVar3 == 0) {
            puVar11 = local_50 + -6;
          }
          else {
            puVar11 = (undefined8 *)local_50[-1];
          }
          if (*(char *)(puVar11[3] + 0x10) != '\r') goto LAB_00d4808c;
          bVar4 = true;
        }
        do {
          plVar14 = plVar14 + 1;
          uVar9 = local_78;
          if (auVar20._8_8_ == plVar14) break;
        } while (*plVar14 + 2U < 2);
        goto joined_r0x00d48060;
      }
LAB_00d480dc:
      if (uVar6 != 0) {
        local_f0 = *param_7;
        uStack_e8 = param_7[1];
        local_d0 = *param_4;
        uStack_c8 = param_4[1];
        if (bVar4) {
          param_3 = 0xffffffffffffffff;
        }
        local_e0 = param_7[2];
        local_c0 = param_4[2];
        cVar5 = FUN_00d48550(param_1,param_5,param_6,&local_f0,*local_80,param_3,&local_d0,param_8,0
                            );
        if (cVar5 != '\x01') {
          uVar6 = (uint)local_78;
          if ((uint)local_78 != 1) {
            uVar19 = 1;
            do {
              local_e0 = param_7[2];
              local_f0 = *param_7;
              uStack_e8 = param_7[1];
              puVar11 = local_80 + uVar19;
              local_d0 = *param_4;
              uStack_c8 = param_4[1];
              uVar15 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar15;
              local_c0 = param_4[2];
              uVar9 = FUN_00d48550(param_1,param_5,param_6,&local_f0,*puVar11,param_3,&local_d0,
                                   param_8,0);
              cVar5 = FUN_00d43e00(uVar9,cVar5);
              if (cVar5 == '\x01') goto LAB_00d47dd0;
            } while (uVar6 != uVar15);
          }
          goto LAB_00d47dd4;
        }
      }
    }
  }
LAB_00d47dd0:
  cVar5 = '\x01';
LAB_00d47dd4:
  if (local_80 != &local_70) {
    free(local_80);
  }
  return cVar5;
}

