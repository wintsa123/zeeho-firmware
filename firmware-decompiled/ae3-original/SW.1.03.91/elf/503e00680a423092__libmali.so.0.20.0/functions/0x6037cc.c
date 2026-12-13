// 功能：功能未能确认；可见对 switchD_006cdc60::caseD_5 的调用。
// rea decompile_all
// name: FUN_006037cc
// address: 0x6037cc
// body: available
// range: 0x6037cc-0x60478b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00604258) */
/* WARNING: Removing unreachable block (ram,0x00604264) */
/* WARNING: Removing unreachable block (ram,0x00603cf4) */
/* WARNING: Removing unreachable block (ram,0x00603d00) */
/* WARNING: Removing unreachable block (ram,0x006044c0) */
/* WARNING: Removing unreachable block (ram,0x00604780) */
/* WARNING: Removing unreachable block (ram,0x006044e0) */
/* WARNING: Removing unreachable block (ram,0x00604220) */
/* WARNING: Removing unreachable block (ram,0x0060422c) */
/* WARNING: Removing unreachable block (ram,0x0060406c) */
/* WARNING: Removing unreachable block (ram,0x00604078) */
/* WARNING: Removing unreachable block (ram,0x0060454c) */
/* WARNING: Removing unreachable block (ram,0x00604598) */
/* WARNING: Removing unreachable block (ram,0x0060456c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_006037cc(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ushort *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  undefined8 uVar23;
  long *local_138;
  long *local_118;
  int local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  ulong *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  plVar17 = (long *)0x0;
  if (*(code **)(*(long *)param_2[2] + 0x28) == (code *)&LAB_005bb2fc) {
    lVar22 = param_2[0x29];
    lVar18 = param_2[0x28];
    if (lVar22 == lVar18) {
      return 0;
    }
  }
  else {
    plVar17 = (long *)(**(code **)(*(long *)param_2[2] + 0x28))();
    lVar22 = param_2[0x29];
    lVar18 = param_2[0x28];
    if (lVar22 == lVar18) {
      return 0;
    }
  }
  uVar19 = 0;
  do {
    lVar20 = *(long *)(lVar22 + 8);
    local_c0 = 0;
    local_84 = 4;
    local_b8 = 0;
    local_88 = 0;
    local_90 = auStack_80;
    cVar4 = (**(code **)(*plVar17 + 0xe8))(plVar17,lVar22,&local_c0,&local_b8,&local_90,0);
    if (((cVar4 == '\0') && (local_c0 == lVar20)) && (local_b8 != 0)) {
      puVar8 = (ulong *)FUN_00a24624(lVar22);
      puVar21 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
      if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar21 + 0x36) >> 2 & 1) != 0) {
          puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
        }
        puVar11 = (ushort *)puVar21[3];
        if ((*puVar11 - 0x1ac & 0xfffb) == 0) goto LAB_0060392c;
        goto switchD_006039c8_caseD_55;
      }
      puVar11 = (ushort *)puVar21[3];
      if ((*puVar11 - 0x1ac & 0xfffb) != 0) goto switchD_006039c8_caseD_55;
LAB_0060392c:
      local_a8 = CONCAT44(6,(uint)local_a8);
      uVar12 = local_a8 >> 0x10;
      local_a8 = local_a8 & 0xffffffffffff0000;
      local_a0 = CONCAT44(local_a0._4_4_,1);
      uVar3 = puVar11[1];
      if ((uVar3 == 0) || ((byte)puVar11[2] == uVar3)) {
        lVar20 = 0x1fffffffe0;
      }
      else {
        local_a8 = CONCAT62((int6)uVar12,uVar3 - 1);
        if (0x671 < *puVar11 - 0x141) {
          local_b0 = puVar11;
          FUN_006d1fac(&local_b0,0xf);
          lVar20 = 0x1fffffffe0;
          if ((int)local_a0 != 0xf) goto LAB_00603988;
        }
        lVar20 = (local_a8 & 0xffff) << 5;
      }
LAB_00603988:
      local_138 = &local_b0;
      local_b0 = *(ushort **)(puVar21[5] + lVar20 + 0x10);
      uVar5 = FUN_006d74c4(local_138,0x6a);
      switch(uVar5) {
      case 0x53:
      case 0x54:
      case 0x66:
      case 0x6a:
        local_b0 = (ushort *)puVar8[3];
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(6,(uint)local_a8);
        local_a0 = CONCAT44(local_a0._4_4_,1);
        if (local_b0[1] == 0) {
LAB_00604334:
          lVar20 = 0x1fffffffe0;
        }
        else {
          bVar2 = (byte)local_b0[2];
          if (local_b0[1] == (ushort)bVar2) goto LAB_00604334;
          local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
          local_a0 = CONCAT44(local_a0._4_4_,3);
          if (*local_b0 - 0x141 < 0x672) {
            if ((int)(local_b0[1] - 1) <= (int)(uint)bVar2) {
              FUN_005bcd74((long)&local_a8 + 4);
              if ((int)local_a0 == 0xf) {
                local_a8 = CONCAT62(local_a8._2_6_,local_b0[1] - 1);
                if (0x671 < *local_b0 - 0x141) {
                  FUN_006d1fac(local_138);
                  goto LAB_0060466c;
                }
              }
              goto LAB_00604334;
            }
LAB_00603aa8:
            lVar20 = (local_a8 & 0xffff) << 5;
          }
          else {
            FUN_006d21d8(local_138);
LAB_0060466c:
            lVar20 = 0x1fffffffe0;
            if ((int)local_a0 == 3) goto LAB_00603aa8;
          }
        }
        local_b0 = (ushort *)puVar21[9];
        uVar12 = puVar8[5];
        if (local_b0 != (ushort *)0x0) {
          FUN_00ef4498(local_138,local_b0,2);
        }
        uVar23 = param_2[5];
        uVar19 = FUN_00ec4f80(*param_2);
        puVar13 = (undefined8 *)plVar17[9];
        if (puVar13 == (undefined8 *)0x0) {
          puVar13 = operator_new(0x70);
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[5] = 0;
          FUN_006d1eec(puVar13 + 6,0xffffffff);
          *(undefined4 *)(puVar13 + 0xb) = 0x10;
          puVar13[7] = 0;
          puVar13[8] = 0;
          puVar13[9] = 0;
          *(undefined4 *)((long)puVar13 + 0x54) = 7;
          *(undefined4 *)(puVar13 + 0xc) = 0;
          puVar13[0xd] = 0;
          *(undefined1 *)((long)puVar13 + 100) = 1;
          plVar17[9] = (long)puVar13;
        }
        puVar13[2] = lVar22;
        *(undefined8 *)(plVar17[9] + 0x18) = 0;
        lVar9 = plVar17[9];
        plVar1 = (long *)(lVar9 + 0x20);
        if (plVar1 == local_138) {
LAB_00603b4c:
          *(long **)(lVar9 + 0x28) = plVar17;
          *(undefined1 *)(plVar17[9] + 100) = 1;
          *(undefined8 *)(plVar17[9] + 0x38) = uVar23;
          *(undefined8 *)(plVar17[9] + 0x40) = uVar19;
          *(long *)(plVar17[9] + 0x68) = plVar17[9];
          puVar13 = (undefined8 *)plVar17[9];
          if (local_b0 != (ushort *)0x0) {
            FUN_00ef1b74(local_138);
          }
        }
        else {
          if (*(long *)(lVar9 + 0x20) != 0) {
            FUN_00ef1b74(plVar1);
          }
          *plVar1 = (long)local_b0;
          if (local_b0 != (ushort *)0x0) {
            FUN_00ef4498(plVar1,local_b0,2);
            lVar9 = plVar17[9];
            goto LAB_00603b4c;
          }
          *(long **)(plVar17[9] + 0x28) = plVar17;
          *(undefined1 *)(plVar17[9] + 100) = 1;
          *(undefined8 *)(plVar17[9] + 0x38) = uVar23;
          *(undefined8 *)(plVar17[9] + 0x40) = uVar19;
          *(long *)(plVar17[9] + 0x68) = plVar17[9];
          puVar13 = (undefined8 *)plVar17[9];
        }
        if ((*(short *)puVar21[3] == 0x2db) || (*(short *)puVar21[3] == 0x1b0)) {
          lVar9 = 0xee40;
          local_ec = 0x3b9;
          uVar7 = 0x3b9;
        }
        else {
          lVar9 = 0x56c0;
          local_ec = 0x15b;
          uVar7 = 0x15b;
        }
        iVar6 = switchD_006cdc60::caseD_5(uVar7);
        if (iVar6 == 0) {
          local_f0 = FUN_00a828cc(puVar13[7],&PTR_PTR_0139ce40,"",0);
        }
        else if (iVar6 == 1) {
          local_f0 = FUN_00a828cc(puVar13[7],&PTR_PTR_0139cf60,"",0);
        }
        puVar16 = (ulong *)puVar13[3];
        lVar15 = puVar13[2];
        if ((puVar16 == (ulong *)0x0) || (puVar16 == (ulong *)(lVar15 + 0x18U))) {
          uVar19 = *(undefined8 *)(lVar15 + 0x38);
          puVar16 = (ulong *)FUN_00a510d4(uVar19,*(long *)(puVar13[5] + 8) + lVar9,puVar13 + 4,0);
          FUN_00a240d8(lVar15 + 0x10,puVar16);
          uVar14 = *(ulong *)(lVar15 + 0x18);
          puVar16[1] = lVar15 + 0x18U;
          uVar14 = uVar14 & 0xfffffffffffffff8;
          *puVar16 = *puVar16 & 7 | uVar14;
          *(ulong **)(uVar14 + 8) = puVar16;
          *(ulong *)(lVar15 + 0x18) = (ulong)puVar16 | *(ulong *)(lVar15 + 0x18) & 7;
          *puVar13 = uVar19;
          puVar13[1] = puVar16;
        }
        else {
          lVar9 = *(long *)(puVar13[5] + 8) + lVar9;
          if ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) == 0) {
            local_d8 = *(undefined8 *)(lVar15 + 0x38);
            puVar10 = (ulong *)FUN_00a510d4(local_d8,lVar9,puVar13 + 4,0);
            FUN_00a240d8(lVar15 + 0x10,puVar10);
            uVar14 = *puVar16;
            puVar10[1] = (ulong)puVar16;
            *puVar10 = *puVar10 & 7 | uVar14 & 0xfffffffffffffff8;
            *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar10;
            *puVar16 = (ulong)puVar10 | *puVar16 & 7;
          }
          else {
            local_d8 = *(undefined8 *)(lVar15 + 0x38);
            puVar10 = (ulong *)FUN_00a510d4(local_d8,lVar9,puVar13 + 4,0);
            FUN_00a251c8(lVar15,puVar16,puVar10);
          }
          *puVar13 = local_d8;
          puVar13[1] = puVar10;
        }
        local_118 = puVar13 + 4;
        *(undefined4 *)(puVar13 + 0xc) = uVar7;
        FUN_006d1eec(local_138,local_ec);
        puVar13[6] = local_b0;
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(1,(uint)local_a8);
        if (local_b0[1] == 0) {
LAB_0060427c:
          local_a8 = CONCAT44(7,(uint)local_a8);
          local_a0._0_4_ = 0x10;
        }
        else {
          bVar2 = (byte)local_b0[2];
          if (local_b0[1] == (ushort)bVar2) goto LAB_0060427c;
          local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
          local_a0._0_4_ = 3;
          if (*local_b0 - 0x141 < 0x672) {
            local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
            if ((int)(local_b0[1] - 1) <= (int)(uint)(ushort)bVar2) {
              FUN_005bcd74((long)&local_a8 + 4);
              goto LAB_0060427c;
            }
          }
          else {
            FUN_006d21d8(local_138);
          }
        }
        puVar13[9] = local_b0;
        puVar13[10] = local_a8;
        *(int *)(puVar13 + 0xb) = (int)local_a0;
        *(undefined1 *)((long)puVar13 + 100) = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_b0 = (ushort *)CONCAT44(local_f0,0x1000000);
        FUN_00a5f49c(puVar13[1],*puVar13,local_138);
        local_b0 = (ushort *)puVar21[3];
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(6,(uint)local_a8);
        local_a0 = CONCAT44(local_a0._4_4_,1);
        if (local_b0[1] == 0) {
LAB_006043c4:
          lVar9 = 0x1fffffffe0;
        }
        else {
          bVar2 = (byte)local_b0[2];
          if (local_b0[1] == (ushort)bVar2) goto LAB_006043c4;
          local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
          local_a0 = CONCAT44(local_a0._4_4_,3);
          if (*local_b0 - 0x141 < 0x672) {
            if ((int)(local_b0[1] - 1) <= (int)(uint)bVar2) {
              FUN_005bcd74((long)&local_a8 + 4);
              if ((int)local_a0 == 0xf) {
                local_a8 = CONCAT62(local_a8._2_6_,local_b0[1] - 1);
                if (0x671 < *local_b0 - 0x141) {
                  FUN_006d1fac(local_138);
                  goto LAB_006046d0;
                }
              }
              goto LAB_006043c4;
            }
LAB_00603e10:
            lVar9 = (local_a8 & 0xffff) << 5;
          }
          else {
            FUN_006d21d8(local_138);
LAB_006046d0:
            lVar9 = 0x1fffffffe0;
            if ((int)local_a0 == 3) goto LAB_00603e10;
          }
        }
        uVar14 = puVar21[5];
        uVar7 = FUN_00602488(puVar21,9);
        FUN_00602700(puVar13,uVar14 + lVar9,uVar7);
        local_b0 = (ushort *)puVar21[3];
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(6,(uint)local_a8);
        local_a0 = CONCAT44(local_a0._4_4_,1);
        if ((local_b0[1] == 0) || (bVar2 = (byte)local_b0[2], local_b0[1] == (ushort)bVar2)) {
LAB_006043bc:
          lVar9 = 0x1fffffffe0;
        }
        else {
          local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
          local_a0 = CONCAT44(local_a0._4_4_,4);
          if (*local_b0 - 0x141 < 0x672) {
            local_a8 = CONCAT62(local_a8._2_6_,(short)(bVar2 + 2));
            if ((int)(local_b0[1] - 1) <= (int)(bVar2 + 2)) {
              FUN_005bcd74((long)&local_a8 + 4);
              if ((int)local_a0 == 0xf) {
                local_a8 = CONCAT62(local_a8._2_6_,local_b0[1] - 1);
                if (0x671 < *local_b0 - 0x141) {
                  FUN_006d1fac(local_138);
                  goto LAB_00604608;
                }
              }
              goto LAB_006043bc;
            }
          }
          else {
            FUN_006d21d8(local_138);
LAB_00604608:
            lVar9 = 0x1fffffffe0;
            if ((int)local_a0 != 4) goto LAB_00603eb0;
          }
          lVar9 = (local_a8 & 0xffff) << 5;
        }
LAB_00603eb0:
        uVar14 = puVar21[5];
        uVar7 = FUN_00602488(puVar21,10);
        FUN_00602700(puVar13,uVar14 + lVar9,uVar7);
        local_a8 = 0;
        local_a0 = 0x20;
        local_b0 = (ushort *)0x1;
        FUN_00a5f49c(puVar13[1],*puVar13);
        *(undefined1 *)((long)puVar13 + 100) = 1;
        if (*(short *)puVar21[3] == 0x1b0) {
          local_ec = 0x1c9;
          lVar9 = 0x7240;
          local_f8 = 0x1c9;
        }
        else {
          local_ec = 0x23d;
          lVar9 = 0x8f40;
          local_f8 = 0x23d;
        }
        puVar16 = (ulong *)puVar13[3];
        lVar15 = puVar13[2];
        if ((puVar16 == (ulong *)0x0) || (puVar16 == (ulong *)(lVar15 + 0x18U))) {
          uVar19 = *(undefined8 *)(lVar15 + 0x38);
          puVar16 = (ulong *)FUN_00a510d4(uVar19,*(long *)(puVar13[5] + 8) + lVar9,local_118,0);
          FUN_00a240d8(lVar15 + 0x10,puVar16);
          uVar14 = *(ulong *)(lVar15 + 0x18) & 0xfffffffffffffff8;
          puVar16[1] = lVar15 + 0x18U;
          *puVar16 = *puVar16 & 7 | uVar14;
          *(ulong **)(uVar14 + 8) = puVar16;
          *(ulong *)(lVar15 + 0x18) = (ulong)puVar16 | *(ulong *)(lVar15 + 0x18) & 7;
          *puVar13 = uVar19;
          puVar13[1] = puVar16;
        }
        else {
          lVar9 = *(long *)(puVar13[5] + 8) + lVar9;
          if ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) == 0) {
            local_d0 = *(undefined8 *)(lVar15 + 0x38);
            local_e0 = (ulong *)FUN_00a510d4(local_d0,lVar9,local_118,0);
            FUN_00a240d8(lVar15 + 0x10,local_e0);
            uVar14 = *puVar16;
            local_e0[1] = (ulong)puVar16;
            *local_e0 = *local_e0 & 7 | uVar14 & 0xfffffffffffffff8;
            *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = local_e0;
            *puVar16 = (ulong)local_e0 | *puVar16 & 7;
          }
          else {
            local_d0 = *(undefined8 *)(lVar15 + 0x38);
            local_e0 = (ulong *)FUN_00a510d4(local_d0,lVar9,local_118,0);
            FUN_00a251c8(lVar15,puVar16,local_e0);
          }
          *puVar13 = local_d0;
          puVar13[1] = local_e0;
        }
        *(int *)(puVar13 + 0xc) = local_f8;
        FUN_006d1eec(local_138,local_ec);
        puVar13[6] = local_b0;
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(1,(uint)local_a8);
        if (local_b0[1] == 0) {
LAB_00604244:
          local_a8 = CONCAT44(7,(uint)local_a8);
          local_a0._0_4_ = 0x10;
        }
        else {
          bVar2 = (byte)local_b0[2];
          if (local_b0[1] == (ushort)bVar2) goto LAB_00604244;
          local_a0._0_4_ = 3;
          local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
          if (*local_b0 - 0x141 < 0x672) {
            local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar2);
            if ((int)(local_b0[1] - 1) <= (int)(uint)(ushort)bVar2) {
              FUN_005bcd74((long)&local_a8 + 4);
              goto LAB_00604244;
            }
          }
          else {
            FUN_006d21d8(local_138);
          }
        }
        puVar13[9] = local_b0;
        puVar13[10] = local_a8;
        uVar7 = 0x56;
        if (local_f8 == 0x1c9) {
          uVar7 = 0;
        }
        *(int *)(puVar13 + 0xb) = (int)local_a0;
        *(undefined1 *)((long)puVar13 + 100) = 0;
        uVar19 = FUN_00603298(puVar13,local_f0,uVar7);
        puVar13 = (undefined8 *)FUN_00602700(uVar19,uVar12 + lVar20,0);
        local_b0 = (ushort *)puVar13[6];
        local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
        local_a8 = CONCAT44(6,(uint)local_a8);
        local_a0 = CONCAT44(local_a0._4_4_,1);
        uVar3 = local_b0[1];
        if ((uVar3 != 0) && ((byte)local_b0[2] != uVar3)) {
          local_a8 = CONCAT62(local_a8._2_6_,uVar3 - 1);
          if (0x671 < *local_b0 - 0x141) {
            FUN_006d1fac(local_138,0xf);
            if ((int)local_a0 != 0xf) goto LAB_006041a4;
          }
          local_a8 = 0;
          local_a0 = 0x10;
          local_b0 = (ushort *)0x1;
          FUN_00a5f49c(puVar13[1],*puVar13,local_138);
        }
LAB_006041a4:
        *(undefined1 *)((long)puVar13 + 100) = 1;
        FUN_00a5a018(puVar8);
        FUN_00a5a018(puVar21);
        local_b0 = (ushort *)0x0;
        if (local_118 != local_138) {
          if (*local_118 == 0) {
            *local_118 = 0;
          }
          else {
            FUN_00ef1b74(local_118);
            *local_118 = (long)local_b0;
            if (local_b0 != (ushort *)0x0) {
              FUN_00ef4ba0(local_138,local_b0,local_118);
            }
          }
        }
        if (local_90 != auStack_80) {
          free(local_90);
        }
        uVar19 = 1;
        break;
      default:
        goto switchD_006039c8_caseD_55;
      }
    }
    else {
switchD_006039c8_caseD_55:
      if (local_90 != auStack_80) {
        free(local_90);
      }
    }
    lVar22 = *(long *)(lVar22 + 8);
    if (lVar22 == lVar18) {
      return uVar19;
    }
  } while( true );
}

