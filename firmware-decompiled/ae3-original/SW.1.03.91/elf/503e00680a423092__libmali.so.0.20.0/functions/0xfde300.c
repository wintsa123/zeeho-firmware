// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fde300
// address: 0xfde300
// body: available
// range: 0xfde300-0xfde533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fde300(ulong *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong *local_10;
  uint local_8;
  
  FUN_00fda758(param_3,param_2);
  uVar3 = *(uint *)(param_3 + 8);
  if (uVar3 < param_2) {
    do {
      local_8 = (uint)param_1[1];
      if (local_8 < 0x41) {
        local_10 = (ulong *)*param_1;
LAB_00fde358:
        if (local_8 == uVar3) {
          local_10 = (ulong *)0x0;
        }
        else {
          local_10 = (ulong *)(0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f)
                              & (long)local_10 << ((ulong)uVar3 & 0x3f));
        }
      }
      else {
        FUN_00fd8bd8(&local_10,param_1);
        if (local_8 < 0x41) goto LAB_00fde358;
        FUN_00fde098(local_10,(ulong)local_8 + 0x3f >> 6,(ulong)uVar3);
        FUN_00620e88(&local_10);
      }
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 | (ulong)local_10;
      }
      else {
        puVar10 = (ulong *)*param_1;
        uVar7 = (uint)((ulong)(uint)param_1[1] + 0x3f >> 6);
        if ((puVar10 < local_10 + 2 && local_10 < puVar10 + 2) || (uVar7 < 6)) {
          lVar8 = 0;
          do {
            puVar10[lVar8] = puVar10[lVar8] | local_10[lVar8];
            lVar8 = lVar8 + 1;
          } while ((uint)lVar8 < uVar7);
        }
        else {
          uVar9 = (uint)((ulong)puVar10 >> 3) & 1;
          uVar2 = uVar7;
          if (uVar7 == 0) {
            uVar2 = 1;
          }
          uVar1 = uVar2;
          if (uVar9 < uVar2) {
            uVar1 = uVar9;
          }
          if (uVar1 == 0) {
            uVar9 = 0;
          }
          else {
            *puVar10 = *puVar10 | *local_10;
            if (uVar2 == 1) goto LAB_00fde474;
            uVar9 = 1;
          }
          uVar11 = uVar7 - 1;
          if (uVar7 == 0) {
            uVar11 = 0;
          }
          uVar7 = ((uVar2 - uVar1) - 2 >> 1) + 1;
          iVar6 = uVar7 * 2;
          if (uVar11 != uVar1) {
            lVar4 = (ulong)uVar1 * 8;
            lVar8 = 0;
            uVar11 = 0;
            do {
              puVar5 = (undefined8 *)((long)local_10 + lVar8 + lVar4);
              uVar15 = puVar5[1];
              uVar14 = *puVar5;
              uVar11 = uVar11 + 1;
              puVar5 = (undefined8 *)((long)puVar10 + lVar8 + lVar4);
              uVar13 = puVar5[1];
              uVar12 = *puVar5;
              puVar5 = (undefined8 *)((long)puVar10 + lVar8 + lVar4);
              puVar5[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                   CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                            (byte)((ulong)uVar15 >> 0x30),
                                            CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                     (byte)((ulong)uVar15 >> 0x28),
                                                     CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                              (byte)((ulong)uVar15 >> 0x20),
                                                              CONCAT13((byte)((ulong)uVar13 >> 0x18)
                                                                       | (byte)((ulong)uVar15 >>
                                                                               0x18),
                                                                       CONCAT12((byte)((ulong)uVar13
                                                                                      >> 0x10) |
                                                                                (byte)((ulong)uVar15
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((
                                                  ulong)uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
              *puVar5 = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                          (byte)((ulong)uVar14 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                   (byte)((ulong)uVar14 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                            (byte)((ulong)uVar14 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                     (byte)((ulong)uVar14 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar12
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar14
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
              lVar8 = lVar8 + 0x10;
            } while (uVar11 < uVar7);
            uVar9 = uVar9 + iVar6;
            if (uVar2 - uVar1 == iVar6) goto LAB_00fde474;
          }
          puVar10[uVar9] = puVar10[uVar9] | local_10[uVar9];
        }
      }
LAB_00fde474:
      if ((0x40 < local_8) && (local_10 != (ulong *)0x0)) {
        operator_delete__(local_10);
      }
      uVar3 = uVar3 * 2;
    } while (uVar3 < param_2);
  }
  return param_1;
}

