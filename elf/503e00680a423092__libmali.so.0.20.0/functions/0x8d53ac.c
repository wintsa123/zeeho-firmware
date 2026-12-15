// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_008d53ac
// address: 0x8d53ac
// body: available
// range: 0x8d53ac-0x8d5dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d53ac(undefined8 *param_1,long param_2,undefined1 param_3,undefined1 param_4,
                 long param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ulong uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  long extraout_x1;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  uint local_e0;
  uint local_d0;
  undefined8 local_90;
  ulong *local_88;
  uint local_80;
  int local_7c;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = *(ushort *)(param_2 + 0x18);
  if (uVar5 == 0x34) {
    return;
  }
  lVar12 = param_2;
  if (uVar5 < 0x35) {
    if (uVar5 == 2) {
      return;
    }
    if (2 < uVar5) {
      puVar10 = param_1;
      if (uVar5 == 0x2f) {
switchD_008d5878_default:
        lVar18 = *(long *)(lVar12 + 0x20);
        lVar12 = *(long *)(lVar18 + 0x50);
        if (*(short *)(lVar12 + 0x18) == 8) {
          uVar8 = *(uint *)(lVar12 + 0x4c);
        }
        else {
          uVar8 = FUN_008d11a0(puVar10,lVar12,*(undefined8 *)(lVar18 + 0x58),param_5);
          lVar18 = *(long *)(param_2 + 0x20);
        }
        uVar14 = *(uint *)(*(long *)(lVar18 + 0x28) + 0x4c);
        if (uVar8 == uVar14) {
          return;
        }
        lVar12 = param_1[5];
        puVar15 = (ulong *)param_1[6];
        uVar16 = *(undefined8 *)(lVar12 + 0x38);
        puVar11 = (ulong *)FUN_00a510d4(uVar16,*(long *)(param_1[2] + 8) + 0x3c0,param_2 + 0x40,0);
        FUN_00a240d8(lVar12 + 0x10,puVar11);
        uVar13 = *puVar15;
        puVar11[1] = (ulong)puVar15;
        *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
        *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
        *puVar15 = (ulong)puVar11 | *puVar15 & 7;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_30 = (undefined8 *)CONCAT44(uVar14,0x1000000);
        FUN_00a5f49c(puVar11,uVar16,&local_30);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_30 = (undefined8 *)((ulong)uVar8 << 0x20);
        FUN_00a5f49c(puVar11,uVar16,&local_30);
        return;
      }
      if (uVar5 == 0x30) {
        FUN_008cf5b8(param_1,param_2,0,param_3,param_4,
                     *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x4c),param_5);
        return;
      }
      goto LAB_008d5b88;
    }
    if (uVar5 != 1) goto LAB_008d5b88;
  }
  else if (uVar5 < 0xd5) {
    if (0xd2 < uVar5) {
      lVar18 = param_1[5];
      uVar16 = *(undefined8 *)(lVar18 + 0x38);
      lVar12 = 0xc0;
      if (uVar5 != 0xd3) {
        lVar12 = 0x140;
      }
      puVar15 = (ulong *)param_1[6];
      uVar17 = *(undefined8 *)(param_2 + 0x50);
      puVar11 = (ulong *)FUN_00a510d4(uVar16,*(long *)(param_1[2] + 8) + lVar12,param_2 + 0x40,0);
      FUN_00a240d8(lVar18 + 0x10,puVar11);
      uVar13 = *puVar15;
      puVar11[1] = (ulong)puVar15;
      *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
      *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
      *puVar15 = (ulong)puVar11 | *puVar15 & 7;
      local_30 = (undefined8 *)CONCAT71(local_30._1_7_,0xf);
      local_28 = 0;
      local_30 = (undefined8 *)(ulong)((uint)local_30 & 0xfff000ff);
      local_18 = (ulong)local_18._4_4_ << 0x20;
      local_20 = uVar17;
      FUN_00a5f49c(puVar11,uVar16,&local_30);
      return;
    }
    if (uVar5 == 0xd2) {
      uVar14 = *(ushort *)(param_2 + 0x38) - 1;
      lVar12 = (ulong)uVar14 * 0x28;
      uVar16 = *param_1;
      uVar8 = (uint)*(ushort *)(param_2 + 0x38);
      if (*(char *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar12) + 0x28) +
                   (ulong)*(uint *)(*(long *)(param_2 + 0x20) + lVar12 + 8) * 0x10) == 'x') {
        uVar8 = uVar14;
      }
      local_88 = (ulong *)FUN_00a510d4(uVar16,*(long *)(param_1[2] + 8) + 0x40,param_2 + 0x40,0);
      local_20 = *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
      local_30 = (undefined8 *)CONCAT71(local_30._1_7_,9);
      local_28 = 0;
      local_18 = local_18 & 0xffffffff00000000;
      local_30 = (undefined8 *)(ulong)((uint)local_30 & 0xfff000ff);
      local_90 = uVar16;
      FUN_00a5f49c(local_88,uVar16,&local_30);
      uVar13 = (ulong)local_30;
      lVar12 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x78) + 0x50);
      if (*(uint *)(lVar12 + 0x20) < 0x41) {
        local_20 = *(undefined8 *)(lVar12 + 0x18);
      }
      else {
        local_20 = **(undefined8 **)(lVar12 + 0x18);
      }
      local_30 = (undefined8 *)CONCAT71(local_30._1_7_,1);
      local_28 = 0;
      local_30._4_4_ = SUB84(uVar13,4);
      local_30 = (undefined8 *)(CONCAT44(local_30._4_4_,(uint)local_30) & 0xfffffffffff000ff);
      FUN_00a5f49c(local_88,local_90,&local_30);
      local_58 = 0;
      local_54 = 8;
      local_30 = &local_20;
      local_28 = 0x800000000;
      local_60 = local_50;
      if (uVar8 == 4) {
        lVar12 = 0;
LAB_008d5c84:
        puVar2 = (undefined8 *)((long)local_30 + lVar12);
        for (puVar10 = local_30; puVar2 != puVar10; puVar10 = (undefined8 *)((long)puVar10 + 4)) {
          uVar3 = *(undefined4 *)puVar10;
          iVar9 = FUN_00a5a418(local_88,uVar3,0,param_1[3]);
          puVar11 = local_88;
          if (iVar9 != -1) {
            uVar8 = FUN_00a5a740(local_88,uVar3,0,0,param_1[3]);
            if (uVar8 == 0xffffffff) {
              uRam0000000000000000 = uRam0000000000000000 & 0xbfffffff;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x8d5dc4);
              (*pcVar7)();
            }
            lVar12 = puVar11[5] + (ulong)uVar8 * 0x20;
            *(byte *)(lVar12 + 3) = *(byte *)(lVar12 + 3) & 0xbf;
          }
        }
        uVar13 = *(ulong *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x50);
        if (uVar13 != 0) {
          local_80._1_3_ = (undefined3)(local_80 >> 8);
          local_80 = CONCAT31(local_80._1_3_,0xe);
          local_80 = local_80 & 0xfff000ff;
          local_78 = 0;
          local_70 = uVar13;
          FUN_00a5f49c(local_88,local_90,&local_80);
        }
        puVar11 = local_88;
        puVar15 = (ulong *)param_1[6];
        FUN_00a240d8(param_1[5] + 0x10,local_88);
        uVar13 = *puVar15;
        puVar11[1] = (ulong)puVar15;
        *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
        *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
        *puVar15 = (ulong)puVar11 | *puVar15 & 7;
        if (local_30 != &local_20) {
          free(local_30);
        }
        if (local_60 == local_50) {
          return;
        }
        free(local_60);
        return;
      }
      uVar14 = 4;
      uVar13 = 0;
      lVar12 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0xa0) + 0x50);
      if (0x40 < *(uint *)(lVar12 + 0x20)) goto LAB_008d592c;
LAB_008d55e0:
      uVar20 = *(ulong *)(lVar12 + 0x18);
      do {
        uVar19 = (uint)uVar20;
        uVar6 = uVar20 >> 3;
        local_e0 = (uint)uVar6 & 0x1fff;
        local_80 = (uint)local_88[6];
        if (local_54 <= (uint)uVar13) {
          FUN_00ffe354(&local_60,local_50,0,4);
          uVar13 = (ulong)local_58;
        }
        uVar22 = uVar14 + 1;
        *(uint *)(local_60 + uVar13 * 4) = local_80;
        local_80 = CONCAT31(local_80._1_3_,1);
        local_58 = local_58 + 1;
        local_80 = local_80 & 0xfff000ff;
        local_d0 = uVar19 & 7;
        local_70 = uVar20 & 0xffffffff;
        local_78 = 0;
        FUN_00a5f49c(local_88,local_90,&local_80);
        puVar10 = (undefined8 *)(ulong)(local_d0 - 1);
        lVar12 = extraout_x1;
        switch(puVar10) {
        case (undefined8 *)0x0:
        case (undefined8 *)0x4:
        case (undefined8 *)0x5:
          uVar14 = uVar22 + local_e0;
          if ((uVar6 & 0x1fff) == 0) {
            uVar14 = uVar22;
          }
          else {
            do {
              puVar10 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)uVar22 * 0x28);
              uVar22 = uVar22 + 1;
              FUN_008d1744(param_1,&local_90,*puVar10,puVar10[1],0,0,param_5,0,param_3,param_4);
            } while (uVar22 != uVar14);
          }
          if ((local_d0 == 1) && ((int)uVar19 < 0)) {
            iVar4 = *(int *)(local_60 + ((ulong)(uVar19 >> 0x10) & 0x7fff) * 4);
            iVar9 = *(int *)(local_60 + (ulong)local_58 * 4 + -4);
            if ((uVar6 & 0x1fff) != 0) {
              iVar21 = iVar4 + 1;
              do {
                iVar1 = iVar21 + 1;
                FUN_00a5a92c(local_88,iVar21,(iVar9 - iVar4) + iVar21);
                iVar21 = iVar1;
              } while (iVar1 != local_e0 + 1 + iVar4);
            }
          }
          break;
        case (undefined8 *)0x1:
          uVar14 = uVar22 + local_e0;
          if ((uVar6 & 0x1fff) == 0) {
LAB_008d5c70:
            uVar14 = uVar22;
          }
          else {
            do {
              uVar13 = (ulong)uVar22;
              uVar22 = uVar22 + 1;
              local_7c = *(int *)(*(long *)(*(long *)(param_2 + 0x20) + uVar13 * 0x28) + 0x4c);
              local_78 = 0;
              local_70 = 0;
              local_68 = 0;
              local_80 = (uint)(byte)((0 < local_7c) << 1 | 1) << 0x18;
              FUN_00a5f49c(local_88,local_90,&local_80);
            } while (uVar22 != uVar14);
          }
          break;
        case (undefined8 *)0x2:
        case (undefined8 *)0x3:
          if ((uVar6 & 0x1fff) == 0) goto LAB_008d5c70;
          uVar14 = uVar22 + local_e0;
          do {
            iVar9 = *(int *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)uVar22 * 0x28) + 0x4c);
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_80 = (uint)(byte)((0 < iVar9) << 1 | 0x41) << 0x18;
            local_7c = iVar9;
            FUN_00a5f49c(local_88,local_90,&local_80);
            if (local_28._4_4_ <= (uint)local_28) {
              FUN_00ffe354(&local_30,&local_20,0,4);
            }
            uVar22 = uVar22 + 1;
            *(int *)((long)local_30 + (ulong)(uint)local_28 * 4) = iVar9;
            local_28 = CONCAT44(local_28._4_4_,(uint)local_28 + 1);
          } while (uVar22 != uVar14);
          break;
        default:
          goto switchD_008d5878_default;
        }
        if (uVar8 == uVar14) {
          lVar12 = (local_28 & 0xffffffff) << 2;
          goto LAB_008d5c84;
        }
        uVar13 = (ulong)local_58;
        lVar12 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)uVar14 * 0x28) + 0x50);
        if (*(uint *)(lVar12 + 0x20) < 0x41) goto LAB_008d55e0;
LAB_008d592c:
        uVar20 = **(ulong **)(lVar12 + 0x18);
      } while( true );
    }
    goto LAB_008d5b88;
  }
  if (uVar5 - 0xff < 2) {
    lVar12 = 0x440;
    if (uVar5 != 0xff) {
      lVar12 = 0x480;
    }
    param_5 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
    if ((*(short *)(param_5 + 0x18) != 0xe) && (*(short *)(param_5 + 0x18) != 0x25)) {
      lVar18 = param_1[5];
      puVar15 = (ulong *)param_1[6];
      puVar11 = (ulong *)FUN_00a510d4(*(undefined8 *)(lVar18 + 0x38),
                                      *(long *)(param_1[2] + 8) + lVar12,param_2 + 0x40,0);
      FUN_00a240d8(lVar18 + 0x10,puVar11);
      uVar13 = *puVar15;
      puVar11[1] = (ulong)puVar15;
      *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
      *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
      *puVar15 = (ulong)puVar11 | *puVar15 & 7;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x8d5b88);
      (*pcVar7)();
    }
  }
LAB_008d5b88:
  lVar18 = param_1[5];
  puVar15 = (ulong *)param_1[6];
  uVar16 = *(undefined8 *)(lVar18 + 0x38);
  puVar11 = (ulong *)FUN_00a510d4(uVar16,*(long *)(param_1[2] + 8) + lVar12,param_2 + 0x40,0);
  FUN_00a240d8(lVar18 + 0x10,puVar11);
  puVar10 = local_30;
  uVar13 = *puVar15;
  puVar11[1] = (ulong)puVar15;
  *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
  *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
  *puVar15 = (ulong)puVar11 | *puVar15 & 7;
  local_30 = (undefined8 *)CONCAT71(local_30._1_7_,5);
  local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(param_5 + 0x4c));
  local_28 = 0;
  local_30._4_4_ = SUB84(puVar10,4);
  local_30 = (undefined8 *)(CONCAT44(local_30._4_4_,(uint)local_30) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar11,uVar16,&local_30);
  return;
}

