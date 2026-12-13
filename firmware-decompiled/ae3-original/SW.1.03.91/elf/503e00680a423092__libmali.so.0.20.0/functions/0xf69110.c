// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f69110
// address: 0xf69110
// body: available
// range: 0xf69110-0xf6986f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f69110(undefined8 param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  size_t __size;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  int *piVar11;
  void *__src;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  ulong __n;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  ulong *local_118;
  ulong local_e8;
  short local_a6 [3];
  undefined2 local_a0;
  undefined2 local_9e;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  ulong local_80 [3];
  undefined4 local_68;
  undefined **local_60;
  undefined8 local_58;
  long local_50;
  void *local_48;
  undefined4 local_40;
  long local_38;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 local_20 [4];
  
  local_38 = param_3 + 0x40;
  uVar24 = *(undefined8 *)*param_2;
  *(undefined4 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(param_3 + 0x78) = 0;
  local_40 = 1;
  local_48 = (void *)0x0;
  local_50 = 0;
  local_58 = 0;
  local_60 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_60,0,0,0);
  local_e8 = (ulong)*(uint *)(param_3 + 0xe8);
  puVar10 = *(undefined8 **)(param_3 + 0xe0);
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  if (puVar10 == puVar10 + local_e8 * 2) {
    if (local_e8 != 0) goto LAB_00f693e0;
  }
  else {
    uVar16 = *puVar10;
    lVar8 = puVar10[1];
    puVar21 = puVar10;
    uVar19 = 0;
    while( true ) {
      uVar17 = *(undefined8 *)*param_2;
      uVar16 = FUN_00f827e8(uVar16,0,uVar17,0);
      uVar5 = FUN_00f827e8(lVar8,0,uVar17,0);
      uVar16 = FUN_00f8256c(0x11,uVar5,uVar16,uVar17,0);
      FUN_00f81688(uVar16,local_80,param_2);
      uVar9 = local_28;
      uVar13 = local_80[0];
      if (local_28 < local_24) {
        lVar12 = (ulong)local_28 << 3;
      }
      else {
        uVar18 = (ulong)local_24 + 2;
        uVar6 = uVar18 | uVar18 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        local_80[0] = (uVar6 | uVar6 >> 0x10 | uVar18 >> 0x20) + 1;
        if (local_80[0] < 0x100000000) {
          __size = local_80[0] * 8;
          uVar22 = (uint)local_80[0];
        }
        else {
          uVar22 = 0xffffffff;
          __size = 0x7fffffff8;
          local_80[0] = 0xffffffff;
        }
        puVar7 = malloc(__size);
        if (puVar7 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar9 = local_28;
        }
        lVar12 = (ulong)uVar9 * 8;
        puVar3 = puVar7;
        for (puVar4 = local_30; puVar4 != local_30 + uVar9; puVar4 = puVar4 + 1) {
          if (puVar3 != (undefined8 *)0x0) {
            *puVar3 = *puVar4;
          }
          puVar3 = puVar3 + 1;
        }
        if (local_30 != local_20) {
          free(local_30);
          lVar12 = (ulong)local_28 << 3;
          uVar9 = local_28;
        }
        local_30 = puVar7;
        local_24 = uVar22;
      }
      if ((long)local_30 + lVar12 != 0) {
        *(undefined4 *)((long)local_30 + lVar12) = uVar19;
        *(int *)((long)local_30 + lVar12 + 4) = (int)uVar13;
        uVar9 = local_28;
      }
      puVar7 = puVar21 + 2;
      local_28 = uVar9 + 1;
      if (puVar7 == puVar10 + local_e8 * 2) break;
      uVar16 = *puVar7;
      lVar12 = puVar21[3];
      puVar21 = puVar7;
      if (lVar8 == 0) {
        uVar19 = 0;
        lVar8 = lVar12;
      }
      else {
        uVar14 = *(undefined8 *)*param_2;
        uVar5 = FUN_00f827e8(lVar8,0,uVar14,0);
        uVar17 = FUN_00f827e8(uVar16,0,uVar14,0);
        uVar5 = FUN_00f8256c(0x11,uVar17,uVar5,uVar14,0);
        FUN_00f81688(uVar5,local_80,param_2);
        lVar8 = lVar12;
        uVar19 = (undefined4)local_80[0];
      }
    }
    local_e8 = (ulong)*(uint *)(param_3 + 0xe8);
    if (local_e8 != 0) {
      puVar10 = *(undefined8 **)(param_3 + 0xe0);
LAB_00f693e0:
      local_118 = local_80;
      uVar13 = 0;
      do {
        lVar8 = uVar13 * 8;
        uVar18 = uVar13 + 1;
        uVar16 = puVar10[uVar13 * 2];
        uVar9 = *(uint *)((long)local_30 + lVar8 + 4);
        if (uVar18 == local_e8) {
          uVar6 = local_e8;
        }
        else {
          uVar22 = uVar9 + *(int *)(local_30 + uVar13 + 1) + *(int *)((long)local_30 + lVar8 + 0xc);
          uVar6 = uVar18;
          if (uVar22 < 0xf001) {
            piVar11 = (int *)((long)local_30 + lVar8 + 0x14);
            uVar9 = uVar22;
            while( true ) {
              uVar6 = uVar6 + 1;
              if (uVar6 == local_e8) break;
              uVar22 = piVar11[-1] + *piVar11 + uVar9;
              if (0xf000 < uVar22) break;
              piVar11 = piVar11 + 2;
              uVar9 = uVar22;
            }
          }
        }
        iVar23 = 0;
        do {
          if (uVar9 < 0xf000) {
            uVar15 = (undefined2)uVar9;
            uVar22 = 0;
            uVar20 = uVar9;
          }
          else {
            uVar15 = 0xf000;
            uVar22 = uVar9 - 0xf000;
            uVar20 = 0xf000;
          }
          uVar9 = uVar22;
          uVar5 = FUN_00f827e8(uVar16,0,uVar24,0);
          uVar17 = FUN_00f82444(iVar23,uVar24);
          uVar5 = FUN_00f8256c(0,uVar5,uVar17,uVar24,0);
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_68 = 0;
          FUN_00f81cdc(uVar5,local_118,param_2,0);
          __src = *(void **)(param_3 + 0x110);
          __n = (ulong)*(uint *)(param_3 + 0x118);
          local_a6[0] = (short)*(uint *)(param_3 + 0x118) + 8 +
                        (short)(((ulong)(~(uint)uVar13 + (int)uVar6) & 0x3fffffff) << 2);
          FUN_0101f278(&local_60,local_a6,2);
          if ((ulong)(local_50 - (long)local_48) < __n) {
            FUN_0101f278(&local_60,__src,__n);
          }
          else if (__n != 0) {
            memcpy(local_48,__src,__n);
            local_48 = (void *)((long)local_48 + __n);
          }
          uVar22 = *(uint *)(param_3 + 0x78);
          local_90 = *(undefined4 *)(param_3 + 0x48);
          local_88 = 0;
          local_98 = uVar5;
          local_8c = 0x12;
          if (*(uint *)(param_3 + 0x7c) <= uVar22) {
            FUN_00ffe354(param_3 + 0x70,param_3 + 0x80,0,0x18);
            uVar22 = *(uint *)(param_3 + 0x78);
          }
          puVar10 = (undefined8 *)(*(long *)(param_3 + 0x70) + (ulong)uVar22 * 0x18);
          *puVar10 = local_98;
          puVar10[1] = CONCAT44(local_8c,local_90);
          puVar10[2] = local_88;
          local_9c = 0;
          *(int *)(param_3 + 0x78) = *(int *)(param_3 + 0x78) + 1;
          FUN_0101f278(&local_60,&local_9c,4);
          local_88 = 0;
          uVar22 = *(uint *)(param_3 + 0x78);
          local_98 = uVar5;
          local_90 = *(undefined4 *)(param_3 + 0x48);
          local_8c = 0x11;
          if (*(uint *)(param_3 + 0x7c) <= uVar22) {
            FUN_00ffe354(param_3 + 0x70,param_3 + 0x80,0,0x18);
            uVar22 = *(uint *)(param_3 + 0x78);
          }
          iVar23 = iVar23 + uVar20;
          puVar10 = (undefined8 *)(*(long *)(param_3 + 0x70) + (ulong)uVar22 * 0x18);
          *puVar10 = local_98;
          puVar10[1] = CONCAT44(local_8c,local_90);
          puVar10[2] = local_88;
          local_a6[1] = 0;
          *(int *)(param_3 + 0x78) = *(int *)(param_3 + 0x78) + 1;
          FUN_0101f278(&local_60,local_a6 + 1,2);
          local_a6[2] = uVar15;
          FUN_0101f278(&local_60,local_a6 + 2,2);
        } while (uVar9 != 0);
        iVar23 = *(int *)((long)local_30 + lVar8 + 4);
        uVar13 = uVar18;
        if (uVar18 != uVar6) {
          while( true ) {
            iVar2 = *(int *)((long)local_30 + lVar8 + 8);
            uVar18 = uVar18 + 1;
            iVar1 = *(int *)((long)local_30 + lVar8 + 0xc);
            local_a0 = (undefined2)iVar23;
            FUN_0101f278(&local_60,&local_a0,2);
            local_9e = (undefined2)iVar2;
            FUN_0101f278(&local_60,&local_9e,2);
            iVar23 = iVar23 + iVar1 + iVar2;
            uVar13 = uVar18;
            if (uVar18 == uVar6) break;
            lVar8 = lVar8 + 8;
          }
        }
        if (uVar13 == local_e8) break;
        puVar10 = *(undefined8 **)(param_3 + 0xe0);
      } while( true );
    }
    if (local_30 != local_20) {
      free(local_30);
    }
  }
  local_60 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_60);
  return;
}

