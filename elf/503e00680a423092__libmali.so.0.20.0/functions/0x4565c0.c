// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004565c0
// address: 0x4565c0
// body: available
// range: 0x4565c0-0x456dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004565c0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  iVar8 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar8 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar7 = uStack_68;
    uVar6 = local_70;
    uVar5 = uStack_78;
    uVar3 = local_80;
    if (uVar9 != 0) {
      puVar11 = *(ulong **)(lVar10 + 0x98);
      if ((uVar9 < 8) || (&local_80 < puVar11 + 2 && puVar11 < &local_70)) {
        local_80 = CONCAT62(local_80._2_6_,(short)*puVar11) ^ 0x8000;
        uVar4 = local_80;
        if ((((1 < uVar9) &&
             (((local_80._4_4_ = SUB84(uVar3,4), local_80._0_2_ = (undefined2)uVar4,
               local_80 = CONCAT44(local_80._4_4_,
                                   CONCAT22(*(undefined2 *)((long)puVar11 + 2),(undefined2)local_80)
                                  ) ^ 0x80000000, uVar4 = local_80, uVar9 != 2 &&
               (local_80._6_2_ = SUB82(uVar3,6), local_80._0_4_ = (undefined4)uVar4,
               local_80 = CONCAT26(local_80._6_2_,
                                   CONCAT24(*(undefined2 *)((long)puVar11 + 4),(undefined4)local_80)
                                  ) ^ 0x800000000000, uVar9 != 3)) &&
              (local_80 = CONCAT26(*(undefined2 *)((long)puVar11 + 6),(undefined6)local_80) ^
                          0x8000000000000000, uVar9 != 4)))) &&
            (((uStack_78 = CONCAT62(uStack_78._2_6_,(short)puVar11[1]) ^ 0x8000, uVar3 = uStack_78,
              uVar9 != 5 &&
              (uStack_78._4_4_ = SUB84(uVar5,4), uStack_78._0_2_ = (undefined2)uVar3,
              uStack_78 = CONCAT44(uStack_78._4_4_,
                                   CONCAT22(*(undefined2 *)((long)puVar11 + 10),
                                            (undefined2)uStack_78)) ^ 0x80000000, uVar3 = uStack_78,
              uVar9 != 6)) &&
             (uStack_78._6_2_ = SUB82(uVar5,6), uStack_78._0_4_ = (undefined4)uVar3,
             uStack_78 = CONCAT26(uStack_78._6_2_,
                                  CONCAT24(*(undefined2 *)((long)puVar11 + 0xc),
                                           (undefined4)uStack_78)) ^ 0x800000000000, uVar9 >= 8))))
           && (((uStack_78 = CONCAT26(*(undefined2 *)((long)puVar11 + 0xe),(undefined6)uStack_78) ^
                             0x8000000000000000, 8 < uVar9 &&
                (local_70 = CONCAT62(local_70._2_6_,(short)puVar11[2]) ^ 0x8000, uVar3 = local_70,
                uVar9 != 9)) &&
               ((local_70._4_4_ = SUB84(uVar6,4), local_70._0_2_ = (undefined2)uVar3,
                local_70 = CONCAT44(local_70._4_4_,
                                    CONCAT22(*(undefined2 *)((long)puVar11 + 0x12),
                                             (undefined2)local_70)) ^ 0x80000000, uVar3 = local_70,
                uVar9 != 10 &&
                ((((local_70._6_2_ = SUB82(uVar6,6), local_70._0_4_ = (undefined4)uVar3,
                   local_70 = CONCAT26(local_70._6_2_,
                                       CONCAT24(*(undefined2 *)((long)puVar11 + 0x14),
                                                (undefined4)local_70)) ^ 0x800000000000,
                   uVar9 != 0xb &&
                   (local_70 = CONCAT26(*(undefined2 *)((long)puVar11 + 0x16),(undefined6)local_70)
                               ^ 0x8000000000000000, uVar9 != 0xc)) &&
                  (uStack_68 = CONCAT62(uStack_68._2_6_,(short)puVar11[3]) ^ 0x8000,
                  uVar3 = uStack_68, uVar9 != 0xd)) &&
                 ((uStack_68._4_4_ = SUB84(uVar7,4), uStack_68._0_2_ = (undefined2)uVar3,
                  uStack_68 = CONCAT44(uStack_68._4_4_,
                                       CONCAT22(*(undefined2 *)((long)puVar11 + 0x1a),
                                                (undefined2)uStack_68)) ^ 0x80000000,
                  uVar3 = uStack_68, uVar9 != 0xe &&
                  (uStack_68._6_2_ = SUB82(uVar7,6), uStack_68._0_4_ = (undefined4)uVar3,
                  uStack_68 = CONCAT26(uStack_68._6_2_,
                                       CONCAT24(*(undefined2 *)((long)puVar11 + 0x1c),
                                                (undefined4)uStack_68)) ^ 0x800000000000,
                  uVar9 != 0xf)))))))))) {
          uStack_68 = CONCAT26(*(undefined2 *)((long)puVar11 + 0x1e),(undefined6)uStack_68) ^
                      0x8000000000000000;
        }
      }
      else {
        iVar8 = (uVar9 - 8 >> 3) + 1;
        uVar2 = iVar8 * 8;
        local_80 = *puVar11 ^ 0x8000800080008000;
        uStack_78 = puVar11[1] ^ 0x8000800080008000;
        if (iVar8 != 1) {
          local_70 = puVar11[2] ^ 0x8000800080008000;
          uStack_68 = puVar11[3] ^ 0x8000800080008000;
        }
        if (uVar9 != uVar2) {
          *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) =
               *(ushort *)((long)puVar11 + (ulong)uVar2 * 2) ^ 0x8000;
          if (uVar2 + 1 < uVar9) {
            lVar10 = (ulong)(uVar2 + 1) * 2;
            *(ushort *)((long)&local_80 + lVar10) = *(ushort *)((long)puVar11 + lVar10) ^ 0x8000;
            if (uVar2 + 2 < uVar9) {
              lVar10 = (ulong)(uVar2 + 2) * 2;
              *(ushort *)((long)&local_80 + lVar10) = *(ushort *)((long)puVar11 + lVar10) ^ 0x8000;
              if (uVar2 + 3 < uVar9) {
                lVar10 = (ulong)(uVar2 + 3) * 2;
                *(ushort *)((long)&local_80 + lVar10) = *(ushort *)((long)puVar11 + lVar10) ^ 0x8000
                ;
                if (uVar2 + 4 < uVar9) {
                  lVar10 = (ulong)(uVar2 + 4) * 2;
                  *(ushort *)((long)&local_80 + lVar10) =
                       *(ushort *)((long)puVar11 + lVar10) ^ 0x8000;
                  if (uVar2 + 5 < uVar9) {
                    lVar10 = (ulong)(uVar2 + 5) * 2;
                    *(ushort *)((long)&local_80 + lVar10) =
                         *(ushort *)((long)puVar11 + lVar10) ^ 0x8000;
                    if (uVar2 + 6 < uVar9) {
                      lVar10 = (ulong)(uVar2 + 6) * 2;
                      *(ushort *)((long)&local_80 + lVar10) =
                           *(ushort *)((long)puVar11 + lVar10) ^ 0x8000;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9);
    return;
  }
  if (iVar8 != 2) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar9 != 0) {
      puVar11 = *(ulong **)(lVar10 + 0x98);
      if ((uVar9 < 6) || (&local_80 < puVar11 + 2 && puVar11 < &local_70)) {
        local_80 = *puVar11 ^ 0x8000000000000000;
        if (((((1 < uVar9) &&
              (((uStack_78 = puVar11[1] ^ 0x8000000000000000, uVar9 != 2 &&
                (local_70 = puVar11[2] ^ 0x8000000000000000, uVar9 != 3)) &&
               (uStack_68 = puVar11[3] ^ 0x8000000000000000, uVar9 != 4)))) &&
             (((local_60 = puVar11[4] ^ 0x8000000000000000, uVar9 >= 6 &&
               (uStack_58 = puVar11[5] ^ 0x8000000000000000, 6 < uVar9)) &&
              (local_50 = puVar11[6] ^ 0x8000000000000000, uVar9 != 7)))) &&
            ((uStack_48 = puVar11[7] ^ 0x8000000000000000, uVar9 != 8 &&
             (local_40 = puVar11[8] ^ 0x8000000000000000, uVar9 != 9)))) &&
           (((uStack_38 = puVar11[9] ^ 0x8000000000000000, uVar9 != 10 &&
             (((local_30 = puVar11[10] ^ 0x8000000000000000, uVar9 != 0xb &&
               (uStack_28 = puVar11[0xb] ^ 0x8000000000000000, uVar9 != 0xc)) &&
              (local_20 = puVar11[0xc] ^ 0x8000000000000000, uVar9 != 0xd)))) &&
            ((uStack_18 = puVar11[0xd] ^ 0x8000000000000000, uVar9 != 0xe &&
             (local_10 = puVar11[0xe] ^ 0x8000000000000000, uVar9 != 0xf)))))) {
          uStack_8 = puVar11[0xf] ^ 0x8000000000000000;
        }
      }
      else {
        iVar8 = (uVar9 - 2 >> 1) + 1;
        uVar2 = iVar8 * 2;
        local_80 = *puVar11 ^ 0x8000000000000000;
        uStack_78 = puVar11[1] ^ 0x8000000000000000;
        local_70 = puVar11[2] ^ 0x8000000000000000;
        uStack_68 = puVar11[3] ^ 0x8000000000000000;
        local_60 = puVar11[4] ^ 0x8000000000000000;
        uStack_58 = puVar11[5] ^ 0x8000000000000000;
        if (iVar8 != 3) {
          local_50 = puVar11[6] ^ 0x8000000000000000;
          uStack_48 = puVar11[7] ^ 0x8000000000000000;
          if (iVar8 != 4) {
            local_40 = puVar11[8] ^ 0x8000000000000000;
            uStack_38 = puVar11[9] ^ 0x8000000000000000;
            if (iVar8 != 5) {
              local_30 = puVar11[10] ^ 0x8000000000000000;
              uStack_28 = puVar11[0xb] ^ 0x8000000000000000;
              if (iVar8 != 6) {
                local_20 = puVar11[0xc] ^ 0x8000000000000000;
                uStack_18 = puVar11[0xd] ^ 0x8000000000000000;
                if (iVar8 != 7) {
                  local_10 = puVar11[0xe] ^ 0x8000000000000000;
                  uStack_8 = puVar11[0xf] ^ 0x8000000000000000;
                }
              }
            }
          }
        }
        if (uVar2 != uVar9) {
          (&local_80)[uVar2] = puVar11[uVar2] ^ 0x8000000000000000;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  lVar10 = FUN_004c8ea0(param_2,0);
  uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar9 != 0) {
    puVar11 = *(ulong **)(lVar10 + 0x98);
    if ((uVar9 < 6) || (&local_80 < puVar11 + 2 && puVar11 < &local_70)) {
      local_80 = CONCAT44(local_80._4_4_,(int)*puVar11) ^ 0x80000000;
      if ((((1 < uVar9) &&
           (((((local_80 = CONCAT44(*(undefined4 *)((long)puVar11 + 4),(undefined4)local_80) ^
                           0x8000000000000000, uVar9 != 2 &&
               (uStack_78 = CONCAT44(uStack_78._4_4_,(int)puVar11[1]) ^ 0x80000000, uVar9 != 3)) &&
              (uStack_78 = CONCAT44(*(undefined4 *)((long)puVar11 + 0xc),(undefined4)uStack_78) ^
                           0x8000000000000000, uVar9 != 4)) &&
             ((local_70 = CONCAT44(local_70._4_4_,(int)puVar11[2]) ^ 0x80000000, uVar9 >= 6 &&
              (local_70 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x14),(undefined4)local_70) ^
                          0x8000000000000000, 6 < uVar9)))) &&
            (uStack_68 = CONCAT44(uStack_68._4_4_,(int)puVar11[3]) ^ 0x80000000, uVar9 != 7)))) &&
          (((uStack_68 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x1c),(undefined4)uStack_68) ^
                         0x8000000000000000, uVar9 != 8 &&
            (local_60 = CONCAT44(local_60._4_4_,(int)puVar11[4]) ^ 0x80000000, uVar9 != 9)) &&
           (local_60 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x24),(undefined4)local_60) ^
                       0x8000000000000000, uVar9 != 10)))) &&
         ((((uStack_58 = CONCAT44(uStack_58._4_4_,(int)puVar11[5]) ^ 0x80000000, uVar9 != 0xb &&
            (uStack_58 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x2c),(undefined4)uStack_58) ^
                         0x8000000000000000, uVar9 != 0xc)) &&
           (local_50 = CONCAT44(local_50._4_4_,(int)puVar11[6]) ^ 0x80000000, uVar9 != 0xd)) &&
          ((local_50 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x34),(undefined4)local_50) ^
                       0x8000000000000000, uVar9 != 0xe &&
           (uStack_48 = CONCAT44(uStack_48._4_4_,(int)puVar11[7]) ^ 0x80000000, uVar9 != 0xf)))))) {
        uStack_48 = CONCAT44(*(undefined4 *)((long)puVar11 + 0x3c),(undefined4)uStack_48) ^
                    0x8000000000000000;
      }
    }
    else {
      iVar8 = (uVar9 - 4 >> 2) + 1;
      uVar2 = iVar8 * 4;
      local_80 = *puVar11 ^ 0x8000000080000000;
      uStack_78 = puVar11[1] ^ 0x8000000080000000;
      if (iVar8 != 1) {
        local_70 = puVar11[2] ^ 0x8000000080000000;
        uStack_68 = puVar11[3] ^ 0x8000000080000000;
        if (iVar8 != 2) {
          local_60 = puVar11[4] ^ 0x8000000080000000;
          uStack_58 = puVar11[5] ^ 0x8000000080000000;
          if (iVar8 != 3) {
            local_50 = puVar11[6] ^ 0x8000000080000000;
            uStack_48 = puVar11[7] ^ 0x8000000080000000;
          }
        }
      }
      if (uVar9 != uVar2) {
        uVar1 = uVar2 + 1;
        *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
             *(uint *)((long)puVar11 + (ulong)uVar2 * 4) ^ 0x80000000;
        if (uVar1 < uVar9) {
          uVar2 = uVar2 + 2;
          *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
               *(uint *)((long)puVar11 + (ulong)uVar1 * 4) ^ 0x80000000;
          if (uVar2 < uVar9) {
            *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                 *(uint *)((long)puVar11 + (ulong)uVar2 * 4) ^ 0x80000000;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9);
  return;
}

