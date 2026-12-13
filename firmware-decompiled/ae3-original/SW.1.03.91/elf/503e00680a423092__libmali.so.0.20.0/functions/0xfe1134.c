// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe1134
// address: 0xfe1134
// body: available
// range: 0xfe1134-0xfe1407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fe1134(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  local_8 = *(uint *)(param_2 + 1);
  uVar5 = 0;
  if (local_8 != 0) {
    uVar5 = param_3 / local_8;
  }
  param_3 = param_3 - uVar5 * local_8;
  if (param_3 == 0) {
    *(uint *)(param_1 + 1) = local_8;
    if (local_8 < 0x41) {
      *param_1 = *param_2;
      return param_1;
    }
    FUN_00fd8bd8(param_1,param_2);
    return param_1;
  }
  local_18 = local_8;
  if (local_8 < 0x41) {
    local_20 = (ulong *)*param_2;
LAB_00fe1198:
    if (param_3 == local_18) {
      local_20 = (ulong *)0x0;
    }
    else {
      local_20 = (ulong *)((ulong)local_20 >> ((ulong)param_3 & 0x3f));
    }
  }
  else {
    FUN_00fd8bd8(&local_20,param_2);
    if (local_18 < 0x41) {
      local_8 = *(uint *)(param_2 + 1);
      goto LAB_00fe1198;
    }
    FUN_00fdeef8(local_20,(ulong)local_18 + 0x3f >> 6,param_3);
    local_8 = *(uint *)(param_2 + 1);
  }
  param_3 = local_8 - param_3;
  if (local_8 < 0x41) {
    local_10 = (ulong *)*param_2;
LAB_00fe11c4:
    if (param_3 == local_8) {
      local_10 = (ulong *)0x0;
    }
    else {
      local_10 = (ulong *)(0xffffffffffffffffU >> (-local_8 & 0x3f) &
                          (long)local_10 << ((ulong)param_3 & 0x3f));
    }
  }
  else {
    FUN_00fd8bd8(&local_10,param_2);
    if (local_8 < 0x41) goto LAB_00fe11c4;
    FUN_00fde098(local_10,(ulong)local_8 + 0x3f >> 6,(ulong)param_3);
    FUN_00620e88(&local_10);
    if (0x40 < local_8) {
      uVar5 = (uint)((ulong)local_8 + 0x3f >> 6);
      if ((uVar5 < 6) || (local_20 < local_10 + 2 && local_10 < local_20 + 2)) {
        lVar6 = 0;
        do {
          local_10[lVar6] = local_10[lVar6] | local_20[lVar6];
          lVar6 = lVar6 + 1;
        } while ((uint)lVar6 < uVar5);
      }
      else {
        uVar7 = (uint)((ulong)local_10 >> 3) & 1;
        uVar1 = uVar5;
        if (uVar5 == 0) {
          uVar1 = 1;
        }
        if (uVar1 < uVar7) {
          uVar7 = uVar1;
        }
        if (uVar7 == 0) {
          uVar9 = 0;
        }
        else {
          *local_10 = *local_10 | *local_20;
          if (uVar1 == 1) goto LAB_00fe11f4;
          uVar9 = 1;
        }
        uVar8 = uVar5 - 1;
        if (uVar5 == 0) {
          uVar8 = 0;
        }
        uVar5 = ((uVar1 - uVar7) - 2 >> 1) + 1;
        iVar4 = uVar5 * 2;
        if (uVar8 != uVar7) {
          lVar2 = (ulong)uVar7 * 8;
          lVar6 = 0;
          uVar8 = 0;
          do {
            puVar3 = (undefined8 *)((long)local_20 + lVar6 + lVar2);
            uVar13 = puVar3[1];
            uVar12 = *puVar3;
            uVar8 = uVar8 + 1;
            puVar3 = (undefined8 *)((long)local_10 + lVar6 + lVar2);
            uVar11 = puVar3[1];
            uVar10 = *puVar3;
            puVar3 = (undefined8 *)((long)local_10 + lVar6 + lVar2);
            puVar3[1] = CONCAT17((byte)((ulong)uVar11 >> 0x38) | (byte)((ulong)uVar13 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar11 >> 0x30) |
                                          (byte)((ulong)uVar13 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar11 >> 0x28) |
                                                   (byte)((ulong)uVar13 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar11 >> 0x20) |
                                                            (byte)((ulong)uVar13 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar11 >> 0x18) |
                                                                     (byte)((ulong)uVar13 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar11
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar13
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar11 >> 8) | (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar11 | (byte)uVar13)))))));
            *puVar3 = CONCAT17((byte)((ulong)uVar10 >> 0x38) | (byte)((ulong)uVar12 >> 0x38),
                               CONCAT16((byte)((ulong)uVar10 >> 0x30) |
                                        (byte)((ulong)uVar12 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar10 >> 0x28) |
                                                 (byte)((ulong)uVar12 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar10 >> 0x20) |
                                                          (byte)((ulong)uVar12 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar10 >> 0x18) |
                                                                   (byte)((ulong)uVar12 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar10 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar12 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) | (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar10 | (byte)uVar12)))))));
            lVar6 = lVar6 + 0x10;
          } while (uVar8 < uVar5);
          uVar9 = uVar9 + iVar4;
          if (iVar4 == uVar1 - uVar7) goto LAB_00fe11f4;
        }
        local_10[uVar9] = local_10[uVar9] | local_20[uVar9];
      }
      goto LAB_00fe11f4;
    }
  }
  local_10 = (ulong *)((ulong)local_10 | (ulong)local_20);
LAB_00fe11f4:
  *(uint *)(param_1 + 1) = local_8;
  *param_1 = local_10;
  if ((local_18 < 0x41) || (local_20 == (ulong *)0x0)) {
    return param_1;
  }
  operator_delete__(local_20);
  return param_1;
}

