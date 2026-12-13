// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00370a00
// address: 0x370a00
// body: available
// range: 0x370a00-0x370d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00370a00(uint param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,int *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*param_6 == 0) {
      puVar1 = (undefined8 *)(param_2 + 0x20);
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      do {
        while (local_c = local_c + 1, local_c < param_1) {
          uVar14 = 1;
          uVar9 = 1;
          uVar13 = local_c;
          do {
            lVar4 = param_2 + (ulong)uVar13 * 0x30;
            uVar13 = uVar13 + 1;
            iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar4 + 8),puVar1[-3],0x400);
            if (iVar5 == 0) {
              uVar9 = uVar9 + 1;
            }
            iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar4 + 0x20),*puVar1,0x400);
            if (iVar5 == 0) {
              uVar14 = uVar14 + 1;
            }
          } while (uVar13 < param_1);
          puVar1 = puVar1 + 6;
          if (local_14 < uVar9) {
            local_14 = uVar9;
          }
          if (local_10 < uVar14) {
            local_10 = uVar14;
          }
        }
        puVar1 = puVar1 + 6;
        if (local_14 == 0) {
          local_14 = 1;
        }
        if (local_10 == 0) {
          local_10 = 1;
        }
      } while (local_c != param_1);
      *(uint *)(param_3 + 3) = local_14;
      *(uint *)(param_4 + 3) = local_14;
      *(uint *)((long)param_3 + 0x1c) = local_10;
      *(uint *)((long)param_4 + 0x1c) = local_10;
      param_6[8] = param_6[8] +
                   local_c * 2 * local_14 * 0x10 + (local_14 + local_10) * local_c * 0x10;
      return 0;
    }
    puVar12 = (undefined4 *)(param_2 + 0x10);
    lVar4 = ((ulong)*(uint *)(param_3 + 3) & 0xfffffff) * 0x10;
    do {
      uVar10 = *(undefined8 *)(puVar12 + -2);
      uVar11 = *(undefined8 *)(puVar12 + 4);
      uVar3 = *puVar12;
      if (param_3[1] == 0) {
        return 0;
      }
      uVar13 = 0;
      uVar7 = 0;
      while( true ) {
        uVar13 = uVar13 + 1;
        lVar2 = *param_3 + uVar7 * 0x20;
        iVar5 = FUN_0053e6a0(*(undefined8 *)(*(long *)(*param_3 + uVar7 * 0x20) + 0x50),uVar10,0x400
                            );
        uVar7 = (ulong)uVar13;
        if (iVar5 == 0) break;
        if ((ulong)param_3[1] <= uVar7) {
          return 0;
        }
      }
      lVar8 = *(long *)(lVar2 + 8);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_6 + 4);
        uVar7 = lVar8 + lVar4;
        if (*(ulong *)(param_6 + 6) < uVar7) {
          *(undefined8 *)(lVar2 + 8) = 0;
          return 2;
        }
        *(ulong *)(param_6 + 4) = uVar7;
        *(long *)(lVar2 + 8) = lVar8;
        if (lVar8 == 0) {
          return 2;
        }
      }
      uVar13 = 0;
      uVar7 = 0;
      lVar6 = *(long *)(lVar2 + 0x10) * 0x10;
      *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
      *(undefined8 *)(lVar8 + lVar6) = uVar11;
      *(undefined4 *)(lVar8 + lVar6 + 8) = uVar3;
      uVar3 = *puVar12;
      if (param_4[1] != 0) {
        do {
          uVar13 = uVar13 + 1;
          lVar2 = *param_4 + uVar7 * 0x20;
          iVar5 = FUN_0053e6a0(*(undefined8 *)(*(long *)(*param_4 + uVar7 * 0x20) + 0x50),uVar10,
                               0x400);
          uVar7 = (ulong)uVar13;
          if (iVar5 == 0) {
            lVar8 = *(long *)(lVar2 + 8);
            if (lVar8 == 0) {
              lVar8 = *(long *)(param_6 + 4);
              uVar7 = lVar8 + lVar4;
              if (*(ulong *)(param_6 + 6) < uVar7) {
                *(undefined8 *)(lVar2 + 8) = 0;
                return 2;
              }
              *(ulong *)(param_6 + 4) = uVar7;
              *(long *)(lVar2 + 8) = lVar8;
              if (lVar8 == 0) {
                return 2;
              }
            }
            lVar6 = *(long *)(lVar2 + 0x10) * 0x10;
            *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
            *(undefined8 *)(lVar8 + lVar6) = uVar11;
            *(undefined4 *)(lVar8 + lVar6 + 8) = uVar3;
            break;
          }
        } while (uVar7 < (ulong)param_4[1]);
      }
      puVar12 = puVar12 + 0xc;
    } while (puVar12 != (undefined4 *)(param_2 + (ulong)(param_1 - 1) * 0x30 + 0x40));
  }
  return 0;
}

