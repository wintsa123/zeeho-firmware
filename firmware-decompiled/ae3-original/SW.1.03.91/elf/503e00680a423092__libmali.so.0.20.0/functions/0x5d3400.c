// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_005d3400
// address: 0x5d3400
// body: available
// range: 0x5d3400-0x5d3e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005d3400(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  undefined8 uVar22;
  ulong *puVar23;
  char local_ae;
  char local_ad;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  uint local_a4;
  undefined8 local_a0;
  ulong local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 *local_68;
  uint local_60;
  uint local_5c;
  undefined8 local_58 [4];
  undefined1 auStack_38 [56];
  
  local_68 = local_58;
  local_5c = 4;
  local_60 = 0;
  plVar13 = *(long **)(*(long *)(param_2 + 0x38) + 0x10);
  lVar9 = (**(code **)(*plVar13 + 0x28))(plVar13);
  plVar13 = *(long **)(**(long **)(param_1 + 0x70) + 0x10);
  lVar10 = (**(code **)(*plVar13 + 0x70))(plVar13);
  puVar23 = *(ulong **)(param_2 + 0x20);
  if (puVar23 != (ulong *)(param_2 + 0x18)) {
    do {
      uVar7 = FUN_006d1cd8(puVar23);
      if ((uVar7 & 0x1f) == 0xd) {
        lVar19 = 0x1fffffffe0;
        FUN_006d54e8(auStack_38,*(undefined2 *)puVar23[3]);
        puVar21 = (ulong *)puVar23[3];
        local_80._0_4_ = (uint)local_80 & 0xffff0000;
        local_80 = CONCAT44(6,(uint)local_80);
        local_78 = CONCAT44(local_78._4_4_,1);
        uVar3 = *(ushort *)((long)puVar21 + 2);
        local_88 = puVar21;
        if ((uVar3 != 0) && (*(byte *)((long)puVar21 + 4) != uVar3)) {
          local_80 = CONCAT62(local_80._2_6_,uVar3 - 1);
          if (0x671 < (ushort)*puVar21 - 0x141) {
            FUN_006d1fac(&local_88,0xf);
            if ((int)local_78 != 0xf) goto LAB_005d35ac;
          }
          lVar19 = (local_80 & 0xffff) << 5;
        }
LAB_005d35ac:
        local_a0 = *(ulong *)(puVar23[5] + lVar19 + 0x10);
        cVar6 = FUN_005d2fa4(param_1,puVar23,&local_a4,&local_ae,&local_ad,&local_aa,&local_ac);
        if (cVar6 != '\0') goto LAB_005d34d0;
        local_a8 = 0x44;
        lVar19 = FUN_005d2e80((long)&local_a0 + 1,(long)local_58 + ((local_a0 >> 4 & 0xf) - 0x47),
                              &local_a8,0);
        uVar16 = local_a0 >> 4;
        uVar17 = *(undefined8 *)(*(long *)(puVar23[4] + 0x38) + 0x148);
        local_80 = CONCAT44(6,(uint)local_80);
        local_80 = local_80 & 0xffffffffffff0000;
        local_88 = puVar21;
        local_78._0_4_ = 1;
        FUN_005d06a8(&local_88,3);
        lVar14 = 0x1fffffffe0;
        if ((int)local_78 == 3) {
          lVar14 = (local_80 & 0xffff) << 5;
        }
        uVar15 = *(ulong *)(puVar23[5] + lVar14 + 0x10);
        local_80._0_4_ = (uint)local_80 & 0xffff0000;
        local_80 = CONCAT44(6,(uint)local_80);
        local_78 = CONCAT44(local_78._4_4_,1);
        local_88 = puVar21;
        FUN_005d06a8(&local_88,4);
        lVar14 = 0x1fffffffe0;
        if ((int)local_78 == 4) {
          lVar14 = (local_80 & 0xffff) << 5;
        }
        local_98 = puVar23[9];
        uVar11 = *(ulong *)(puVar23[5] + lVar14 + 0x10);
        if (local_98 != 0) {
          FUN_00ef4498(&local_98,local_98,2);
        }
        uVar8 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139cf60,"",0);
        uVar22 = *(undefined8 *)(param_2 + 0x38);
        puVar12 = (ulong *)FUN_00a510d4(uVar22,*(long *)(lVar9 + 8) + (ulong)local_a4 * 0x40,
                                        &local_98,0);
        FUN_00a240d8(param_2 + 0x10,puVar12);
        uVar18 = *puVar23;
        puVar12[1] = (ulong)puVar23;
        *puVar12 = *puVar12 & 7 | uVar18 & 0xfffffffffffffff8;
        *(ulong **)((uVar18 & 0xfffffffffffffff8) + 8) = puVar12;
        *puVar23 = (ulong)puVar12 | *puVar23 & 7;
        local_80 = 0;
        local_88 = (ulong *)CONCAT44(uVar8,0x1000000);
        local_78 = 0;
        local_70 = 0;
        FUN_00a5f49c(puVar12,uVar22,&local_88);
        if (local_ae == '\0') {
          if (local_ad != '\0') {
            local_88 = (ulong *)0x400000000;
            goto LAB_005d3da4;
          }
        }
        else {
          uVar7 = FUN_00a271f0(uVar17,0x106,&PTR_PTR_0139ce40);
          local_88 = (ulong *)((ulong)uVar7 << 0x20);
LAB_005d3da4:
          local_78 = 0;
          local_80 = 0;
          local_70 = 0;
          FUN_00a5f49c(puVar12,uVar22,&local_88);
          lVar14 = (long)local_88;
          local_80 = 0;
          local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
          local_78 = 0;
          local_88._4_4_ = SUB84(lVar14,4);
          local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
          FUN_00a5f49c(puVar12,uVar22,&local_88);
        }
        uVar18 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_78 = uVar15 & 0xffffffff;
        local_88._4_4_ = SUB84(uVar18,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        local_80 = 0;
        FUN_00a5f49c(puVar12,uVar22,&local_88);
        uVar15 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = 0;
        local_88._4_4_ = SUB84(uVar15,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar12,uVar22,&local_88);
        if (local_aa == 0) {
          cVar6 = '\0';
          local_88 = (ulong *)0x0;
          if (local_ac != 0) {
            local_88._0_2_ = local_ac << 8;
            cVar6 = '\x03';
            local_88._0_3_ = CONCAT12(0x4e,(short)local_88);
            local_88._0_4_ = CONCAT13(0xa7,(undefined3)local_88);
            local_88 = (ulong *)(ulong)(uint)local_88;
          }
        }
        else {
          cVar6 = '\0';
          local_88 = (ulong *)0x0;
          if (local_ac != 0) {
            local_88._0_2_ = local_ac << 8;
            local_88._0_3_ = CONCAT12((char)local_aa,(short)local_88);
            cVar6 = '\x04';
            local_88._0_4_ = CONCAT13(0x4e,(undefined3)local_88);
            local_88 = (ulong *)(ulong)CONCAT14(0xa7,(uint)local_88);
          }
        }
        uVar15 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,cVar6 << 4);
        local_78 = (ulong)local_88;
        local_80 = 0;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_88._4_4_ = SUB84(uVar15,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar12,uVar22,&local_88);
        local_80 = 0;
        local_88._0_4_ = (uint)(local_ac == 0x9b | 2) << 0x18;
        local_88 = (ulong *)CONCAT44(2,(uint)local_88);
        local_78 = 0;
        local_70 = 0;
        FUN_00a5f49c(puVar12,uVar22,&local_88);
        local_80._0_4_ = (uint)local_80 & 0xffff0000;
        local_78 = CONCAT44(local_78._4_4_,1);
        local_80 = CONCAT44(6,(uint)local_80);
        local_88 = puVar21;
        FUN_005d06a8(&local_88,1);
        lVar14 = 0x1fffffffe0;
        if ((int)local_78 == 1) {
          lVar14 = (local_80 & 0xffff) << 5;
        }
        uVar7 = *(uint *)(puVar23[5] + lVar14 + 4);
        local_90 = 0;
        uVar2 = *(uint *)(*(long *)(lVar10 + 0x108) +
                         (ulong)((uint)*(ushort *)
                                        (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) +
                                                                       0x18) +
                                                             ((ulong)uVar7 & 0x7fffffff) * 0x10) &
                                                  0xfffffffffffffff8) + 0x18) +
                                *(int *)(lVar10 + 0x110) *
                                (int)(*(long *)(lVar10 + 0xf8) - *(long *)(lVar10 + 0xf0) >> 3)) *
                         0x18);
        local_a6 = 0x95;
        lVar14 = FUN_005d2e80((long)&local_a0 + 1,(long)local_58 + ((local_a0 >> 4 & 0xf) - 0x47),
                              &local_a6,0);
        uVar2 = uVar2 >> 3;
        if ((long)local_58 + ((local_a0 >> 4 & 0xf) - 0x47) != lVar14) {
          bVar4 = (byte)local_90 >> 4;
          local_90 = CONCAT71(local_90._1_7_,(byte)local_90 & 0xf | (bVar4 + 1) * '\x10');
          *(undefined1 *)((long)local_58 + (long)(int)(uint)bVar4 + -0x37) = 0x95;
        }
        if ((long)local_58 + ((uVar16 & 0xf) - 0x47) == lVar19) {
          lVar19 = 0x19280;
          if (uVar2 != 8) {
            lVar19 = 0x172c0;
          }
        }
        else {
          bVar4 = (byte)local_90 >> 4;
          local_90 = CONCAT71(local_90._1_7_,(byte)local_90 & 0xf | (bVar4 + 1) * '\x10');
          lVar19 = 0x13f40;
          if (uVar2 != 8) {
            lVar19 = 0x11cc0;
          }
          *(undefined1 *)((long)local_58 + (long)(int)(uint)bVar4 + -0x37) = 0x44;
        }
        uVar22 = *(undefined8 *)(param_2 + 0x38);
        uVar11 = uVar11 & 0xffffffff;
        puVar21 = (ulong *)FUN_00a510d4(uVar22,*(long *)(lVar9 + 8) + lVar19,&local_98,0);
        FUN_00a240d8(param_2 + 0x10,puVar21);
        uVar16 = *puVar23;
        puVar21[1] = (ulong)puVar23;
        *puVar21 = *puVar21 & 7 | uVar16 & 0xfffffffffffffff8;
        *(ulong **)((uVar16 & 0xfffffffffffffff8) + 8) = puVar21;
        *puVar23 = (ulong)puVar21 | *puVar23 & 7;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0;
        local_88 = (ulong *)CONCAT44(uVar7,0x1000000);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        local_80 = 0;
        local_88 = (ulong *)CONCAT44(uVar8,0x100);
        local_78 = 0;
        local_70 = 0;
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar17 = local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = 0;
        local_88._4_4_ = SUB84(uVar17,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        local_80 = 0;
        local_88 = (ulong *)CONCAT44(uVar8,0x300);
        local_78 = 0;
        local_70 = 0;
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar17 = local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = 0;
        local_88._4_4_ = SUB84(uVar17,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar16 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_88._4_4_ = SUB84(uVar16,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        local_78 = uVar11;
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar16 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = 0;
        local_88._4_4_ = SUB84(uVar16,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar16 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_88._4_4_ = SUB84(uVar16,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        local_78 = uVar11;
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar16 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = 0;
        local_88._4_4_ = SUB84(uVar16,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        uVar16 = (ulong)local_88;
        local_88 = (ulong *)CONCAT71(local_88._1_7_,1);
        local_80 = 0;
        local_78 = local_90;
        local_88._4_4_ = SUB84(uVar16,4);
        local_88 = (ulong *)(CONCAT44(local_88._4_4_,(uint)local_88) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar21,uVar22,&local_88);
        local_88 = puVar23;
        if (local_5c <= local_60) {
          FUN_00ffe354(&local_68,local_58,0,8);
        }
        local_68[local_60] = local_88;
        local_60 = local_60 + 1;
        if (local_98 != 0) {
          FUN_00ef1b74(&local_98);
        }
LAB_005d34d4:
        if (((uint)*puVar23 >> 2 & 1) == 0) goto LAB_005d34e4;
      }
      else {
LAB_005d34d0:
        if (puVar23 != (ulong *)0x0) goto LAB_005d34d4;
LAB_005d34e4:
        while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0) {
          puVar23 = (ulong *)puVar23[1];
        }
      }
      puVar23 = (ulong *)puVar23[1];
    } while ((ulong *)(param_2 + 0x18) != puVar23);
  }
  if (local_60 != 0) {
    FUN_00731e9c(**(undefined8 **)(param_2 + 0x38),0xc);
    puVar1 = local_68 + local_60;
    for (puVar20 = local_68; puVar20 != puVar1; puVar20 = puVar20 + 1) {
      FUN_00a5a018(*puVar20);
    }
  }
  bVar5 = local_60 != 0;
  if (local_68 != local_58) {
    free(local_68);
  }
  return bVar5;
}

