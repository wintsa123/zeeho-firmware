// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c8ea0。
// rea decompile_all
// name: FUN_00470180
// address: 0x470180
// body: available
// range: 0x470180-0x47097b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470180(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong *puVar6;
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
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      puVar6 = *(ulong **)(lVar5 + 0x98);
      if ((uVar4 < 8) || (&local_80 < puVar6 + 2 && puVar6 < &local_70)) {
        local_80 = CONCAT62(local_80._2_6_,(short)*puVar6) & 0xffffffffffff7fff;
        if ((((1 < uVar4) &&
             (((local_80 = CONCAT44(local_80._4_4_,
                                    CONCAT22(*(undefined2 *)((long)puVar6 + 2),(undefined2)local_80)
                                   ) & 0xffffffff7fffffff, uVar4 != 2 &&
               (local_80 = CONCAT26(local_80._6_2_,
                                    CONCAT24(*(undefined2 *)((long)puVar6 + 4),(undefined4)local_80)
                                   ) & 0xffff7fffffffffff, uVar4 != 3)) &&
              (local_80 = CONCAT26(*(undefined2 *)((long)puVar6 + 6),(undefined6)local_80) &
                          0x7fffffffffffffff, uVar4 != 4)))) &&
            (((uStack_78 = CONCAT62(uStack_78._2_6_,(short)puVar6[1]) & 0xffffffffffff7fff,
              uVar4 != 5 &&
              (uStack_78 = CONCAT44(uStack_78._4_4_,
                                    CONCAT22(*(undefined2 *)((long)puVar6 + 10),
                                             (undefined2)uStack_78)) & 0xffffffff7fffffff,
              uVar4 != 6)) &&
             (uStack_78 = CONCAT26(uStack_78._6_2_,
                                   CONCAT24(*(undefined2 *)((long)puVar6 + 0xc),
                                            (undefined4)uStack_78)) & 0xffff7fffffffffff, uVar4 >= 8
             )))) && (((uStack_78 = CONCAT26(*(undefined2 *)((long)puVar6 + 0xe),
                                             (undefined6)uStack_78) & 0x7fffffffffffffff, 8 < uVar4
                       && (local_70 = CONCAT62(local_70._2_6_,(short)puVar6[2]) & 0xffffffffffff7fff
                          , uVar4 != 9)) &&
                      ((local_70 = CONCAT44(local_70._4_4_,
                                            CONCAT22(*(undefined2 *)((long)puVar6 + 0x12),
                                                     (undefined2)local_70)) & 0xffffffff7fffffff,
                       uVar4 != 10 &&
                       ((((local_70 = CONCAT26(local_70._6_2_,
                                               CONCAT24(*(undefined2 *)((long)puVar6 + 0x14),
                                                        (undefined4)local_70)) & 0xffff7fffffffffff,
                          uVar4 != 0xb &&
                          (local_70 = CONCAT26(*(undefined2 *)((long)puVar6 + 0x16),
                                               (undefined6)local_70) & 0x7fffffffffffffff,
                          uVar4 != 0xc)) &&
                         (uStack_68 = CONCAT62(uStack_68._2_6_,(short)puVar6[3]) &
                                      0xffffffffffff7fff, uVar4 != 0xd)) &&
                        ((uStack_68 = CONCAT44(uStack_68._4_4_,
                                               CONCAT22(*(undefined2 *)((long)puVar6 + 0x1a),
                                                        (undefined2)uStack_68)) & 0xffffffff7fffffff
                         , uVar4 != 0xe &&
                         (uStack_68 = CONCAT26(uStack_68._6_2_,
                                               CONCAT24(*(undefined2 *)((long)puVar6 + 0x1c),
                                                        (undefined4)uStack_68)) & 0xffff7fffffffffff
                         , uVar4 != 0xf)))))))))) {
          uStack_68 = CONCAT26(*(undefined2 *)((long)puVar6 + 0x1e),(undefined6)uStack_68) &
                      0x7fffffffffffffff;
        }
      }
      else {
        iVar3 = (uVar4 - 8 >> 3) + 1;
        uVar2 = iVar3 * 8;
        local_80 = *puVar6 & 0x7fff7fff7fff7fff;
        uStack_78 = puVar6[1] & 0x7fff7fff7fff7fff;
        if (iVar3 != 1) {
          local_70 = puVar6[2] & 0x7fff7fff7fff7fff;
          uStack_68 = puVar6[3] & 0x7fff7fff7fff7fff;
        }
        if (uVar4 != uVar2) {
          *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) =
               *(ushort *)((long)puVar6 + (ulong)uVar2 * 2) & 0x7fff;
          if (uVar2 + 1 < uVar4) {
            lVar5 = (ulong)(uVar2 + 1) * 2;
            *(ushort *)((long)&local_80 + lVar5) = *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
            if (uVar2 + 2 < uVar4) {
              lVar5 = (ulong)(uVar2 + 2) * 2;
              *(ushort *)((long)&local_80 + lVar5) = *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
              if (uVar2 + 3 < uVar4) {
                lVar5 = (ulong)(uVar2 + 3) * 2;
                *(ushort *)((long)&local_80 + lVar5) = *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
                if (uVar2 + 4 < uVar4) {
                  lVar5 = (ulong)(uVar2 + 4) * 2;
                  *(ushort *)((long)&local_80 + lVar5) = *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
                  if (uVar2 + 5 < uVar4) {
                    lVar5 = (ulong)(uVar2 + 5) * 2;
                    *(ushort *)((long)&local_80 + lVar5) =
                         *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
                    if (uVar2 + 6 < uVar4) {
                      lVar5 = (ulong)(uVar2 + 6) * 2;
                      *(ushort *)((long)&local_80 + lVar5) =
                           *(ushort *)((long)puVar6 + lVar5) & 0x7fff;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4);
    return;
  }
  if (iVar3 != 2) {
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
    lVar5 = FUN_004c8ea0(param_2,0);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      puVar6 = *(ulong **)(lVar5 + 0x98);
      if ((uVar4 < 6) || (&local_80 < puVar6 + 2 && puVar6 < &local_70)) {
        local_80 = *puVar6 & 0x7fffffffffffffff;
        if (((((1 < uVar4) &&
              (((uStack_78 = puVar6[1] & 0x7fffffffffffffff, uVar4 != 2 &&
                (local_70 = puVar6[2] & 0x7fffffffffffffff, uVar4 != 3)) &&
               (uStack_68 = puVar6[3] & 0x7fffffffffffffff, uVar4 != 4)))) &&
             (((local_60 = puVar6[4] & 0x7fffffffffffffff, uVar4 >= 6 &&
               (uStack_58 = puVar6[5] & 0x7fffffffffffffff, 6 < uVar4)) &&
              (local_50 = puVar6[6] & 0x7fffffffffffffff, uVar4 != 7)))) &&
            ((uStack_48 = puVar6[7] & 0x7fffffffffffffff, uVar4 != 8 &&
             (local_40 = puVar6[8] & 0x7fffffffffffffff, uVar4 != 9)))) &&
           (((uStack_38 = puVar6[9] & 0x7fffffffffffffff, uVar4 != 10 &&
             (((local_30 = puVar6[10] & 0x7fffffffffffffff, uVar4 != 0xb &&
               (uStack_28 = puVar6[0xb] & 0x7fffffffffffffff, uVar4 != 0xc)) &&
              (local_20 = puVar6[0xc] & 0x7fffffffffffffff, uVar4 != 0xd)))) &&
            ((uStack_18 = puVar6[0xd] & 0x7fffffffffffffff, uVar4 != 0xe &&
             (local_10 = puVar6[0xe] & 0x7fffffffffffffff, uVar4 != 0xf)))))) {
          uStack_8 = puVar6[0xf] & 0x7fffffffffffffff;
        }
      }
      else {
        iVar3 = (uVar4 - 2 >> 1) + 1;
        uVar2 = iVar3 * 2;
        local_80 = *puVar6 & 0x7fffffffffffffff;
        uStack_78 = puVar6[1] & 0x7fffffffffffffff;
        local_70 = puVar6[2] & 0x7fffffffffffffff;
        uStack_68 = puVar6[3] & 0x7fffffffffffffff;
        local_60 = puVar6[4] & 0x7fffffffffffffff;
        uStack_58 = puVar6[5] & 0x7fffffffffffffff;
        if (iVar3 != 3) {
          local_50 = puVar6[6] & 0x7fffffffffffffff;
          uStack_48 = puVar6[7] & 0x7fffffffffffffff;
          if (iVar3 != 4) {
            local_40 = puVar6[8] & 0x7fffffffffffffff;
            uStack_38 = puVar6[9] & 0x7fffffffffffffff;
            if (iVar3 != 5) {
              local_30 = puVar6[10] & 0x7fffffffffffffff;
              uStack_28 = puVar6[0xb] & 0x7fffffffffffffff;
              if (iVar3 != 6) {
                local_20 = puVar6[0xc] & 0x7fffffffffffffff;
                uStack_18 = puVar6[0xd] & 0x7fffffffffffffff;
                if (iVar3 != 7) {
                  local_10 = puVar6[0xe] & 0x7fffffffffffffff;
                  uStack_8 = puVar6[0xf] & 0x7fffffffffffffff;
                }
              }
            }
          }
        }
        if (uVar2 != uVar4) {
          (&local_80)[uVar2] = puVar6[uVar2] & 0x7fffffffffffffff;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4);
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
  lVar5 = FUN_004c8ea0(param_2,0);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar4 != 0) {
    puVar6 = *(ulong **)(lVar5 + 0x98);
    if ((uVar4 < 6) || (&local_80 < puVar6 + 2 && puVar6 < &local_70)) {
      local_80 = CONCAT44(local_80._4_4_,(int)*puVar6) & 0xffffffff7fffffff;
      if ((((1 < uVar4) &&
           (((((local_80 = CONCAT44(*(undefined4 *)((long)puVar6 + 4),(undefined4)local_80) &
                           0x7fffffffffffffff, uVar4 != 2 &&
               (uStack_78 = CONCAT44(uStack_78._4_4_,(int)puVar6[1]) & 0xffffffff7fffffff,
               uVar4 != 3)) &&
              (uStack_78 = CONCAT44(*(undefined4 *)((long)puVar6 + 0xc),(undefined4)uStack_78) &
                           0x7fffffffffffffff, uVar4 != 4)) &&
             ((local_70 = CONCAT44(local_70._4_4_,(int)puVar6[2]) & 0xffffffff7fffffff, uVar4 >= 6
              && (local_70 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x14),(undefined4)local_70) &
                             0x7fffffffffffffff, 6 < uVar4)))) &&
            (uStack_68 = CONCAT44(uStack_68._4_4_,(int)puVar6[3]) & 0xffffffff7fffffff, uVar4 != 7))
           )) && (((uStack_68 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x1c),(undefined4)uStack_68)
                                & 0x7fffffffffffffff, uVar4 != 8 &&
                   (local_60 = CONCAT44(local_60._4_4_,(int)puVar6[4]) & 0xffffffff7fffffff,
                   uVar4 != 9)) &&
                  (local_60 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x24),(undefined4)local_60) &
                              0x7fffffffffffffff, uVar4 != 10)))) &&
         ((((uStack_58 = CONCAT44(uStack_58._4_4_,(int)puVar6[5]) & 0xffffffff7fffffff, uVar4 != 0xb
            && (uStack_58 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x2c),(undefined4)uStack_58) &
                            0x7fffffffffffffff, uVar4 != 0xc)) &&
           (local_50 = CONCAT44(local_50._4_4_,(int)puVar6[6]) & 0xffffffff7fffffff, uVar4 != 0xd))
          && ((local_50 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x34),(undefined4)local_50) &
                          0x7fffffffffffffff, uVar4 != 0xe &&
              (uStack_48 = CONCAT44(uStack_48._4_4_,(int)puVar6[7]) & 0xffffffff7fffffff,
              uVar4 != 0xf)))))) {
        uStack_48 = CONCAT44(*(undefined4 *)((long)puVar6 + 0x3c),(undefined4)uStack_48) &
                    0x7fffffffffffffff;
      }
    }
    else {
      iVar3 = (uVar4 - 4 >> 2) + 1;
      uVar2 = iVar3 * 4;
      local_80 = *puVar6 & 0x7fffffff7fffffff;
      uStack_78 = puVar6[1] & 0x7fffffff7fffffff;
      if (iVar3 != 1) {
        local_70 = puVar6[2] & 0x7fffffff7fffffff;
        uStack_68 = puVar6[3] & 0x7fffffff7fffffff;
        if (iVar3 != 2) {
          local_60 = puVar6[4] & 0x7fffffff7fffffff;
          uStack_58 = puVar6[5] & 0x7fffffff7fffffff;
          if (iVar3 != 3) {
            local_50 = puVar6[6] & 0x7fffffff7fffffff;
            uStack_48 = puVar6[7] & 0x7fffffff7fffffff;
          }
        }
      }
      if (uVar4 != uVar2) {
        uVar1 = uVar2 + 1;
        *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
             *(uint *)((long)puVar6 + (ulong)uVar2 * 4) & 0x7fffffff;
        if (uVar1 < uVar4) {
          uVar2 = uVar2 + 2;
          *(uint *)((long)&local_80 + (ulong)uVar1 * 4) =
               *(uint *)((long)puVar6 + (ulong)uVar1 * 4) & 0x7fffffff;
          if (uVar2 < uVar4) {
            *(uint *)((long)&local_80 + (ulong)uVar2 * 4) =
                 *(uint *)((long)puVar6 + (ulong)uVar2 * 4) & 0x7fffffff;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4);
  return;
}

