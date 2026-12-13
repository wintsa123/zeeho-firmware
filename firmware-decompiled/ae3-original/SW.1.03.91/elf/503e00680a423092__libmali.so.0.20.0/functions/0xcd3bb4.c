// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cd3bb4
// address: 0xcd3bb4
// body: available
// range: 0xcd3bb4-0xcd3ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd3bb4(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 **ppuVar9;
  undefined8 **ppuVar10;
  uint *puVar11;
  long *local_28;
  undefined8 *local_20 [4];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar11 = *(uint **)(param_1 + 2);
    uVar8 = (ulong)param_1[4];
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar4 = puVar11 + (ulong)param_1[4] * 2;
    puVar5 = puVar11;
  }
  else {
    uVar3 = param_2 - 1 | param_2 - 1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    uVar8 = (ulong)uVar3;
    if ((*param_1 & 1) != 0) {
      puVar4 = param_1 + 10;
      if (puVar4 == param_1 + 2) {
        ppuVar10 = local_20;
      }
      else {
        puVar6 = *(undefined8 **)(param_1 + 2);
        if ((puVar6 == (undefined8 *)&DAT_fffffffffffffff8) ||
           (puVar6 == (undefined8 *)&DAT_fffffffffffffff0)) {
          ppuVar10 = local_20;
        }
        else {
          ppuVar10 = local_20 + 1;
          local_20[0] = puVar6;
        }
        if (puVar4 != param_1 + 4) {
          puVar6 = *(undefined8 **)(param_1 + 4);
          if ((puVar6 != (undefined8 *)0xfffffffffffffff8) &&
             (puVar6 != (undefined8 *)0xfffffffffffffff0)) {
            if (ppuVar10 != (undefined8 **)0x0) {
              *ppuVar10 = puVar6;
            }
            ppuVar10 = ppuVar10 + 1;
          }
          if (puVar4 != param_1 + 6) {
            puVar6 = *(undefined8 **)(param_1 + 6);
            if ((puVar6 != (undefined8 *)0xfffffffffffffff8) &&
               (puVar6 != (undefined8 *)0xfffffffffffffff0)) {
              if (ppuVar10 != (undefined8 **)0x0) {
                *ppuVar10 = puVar6;
              }
              ppuVar10 = ppuVar10 + 1;
            }
            if (((puVar4 != param_1 + 8) &&
                (puVar6 = *(undefined8 **)(param_1 + 8), puVar6 != (undefined8 *)0xfffffffffffffff8)
                ) && (puVar6 != (undefined8 *)0xfffffffffffffff0)) {
              if (ppuVar10 != (undefined8 **)0x0) {
                *ppuVar10 = puVar6;
              }
              ppuVar10 = ppuVar10 + 1;
            }
          }
        }
      }
      ppuVar9 = local_20;
      uVar8 = uVar8 << 3;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar8);
      *(uint **)(param_1 + 2) = puVar4;
      uVar2 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar2 & 1;
      param_1[1] = 0;
      if ((uVar2 & 1) != 0) {
        uVar8 = 0x20;
        puVar4 = param_1 + 2;
      }
      puVar5 = (uint *)((long)puVar4 + uVar8);
      for (; puVar4 != puVar5; puVar4 = puVar4 + 2) {
        if (puVar4 != (uint *)0x0) {
          puVar4[0] = 0xfffffff8;
          puVar4[1] = 0xffffffff;
        }
      }
      for (; ppuVar10 != ppuVar9; ppuVar9 = ppuVar9 + 1) {
        if ((*ppuVar9 != (undefined8 *)0xfffffffffffffff8) &&
           (*ppuVar9 != (undefined8 *)0xfffffffffffffff0)) {
          FUN_00cd3a58(param_1,ppuVar9,&local_28);
          *local_28 = (long)*ppuVar9;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
      }
      return;
    }
    puVar11 = *(uint **)(param_1 + 2);
    uVar2 = param_1[4];
    puVar5 = operator_new(uVar8 << 3);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar5;
    puVar4 = puVar11 + (ulong)uVar2 * 2;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar7 = uVar8 << 3;
  }
  else {
    puVar5 = param_1 + 2;
    lVar7 = 0x20;
  }
  puVar1 = (uint *)((long)puVar5 + lVar7);
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  for (puVar5 = puVar11; puVar4 != puVar5; puVar5 = puVar5 + 2) {
    if ((*(long *)puVar5 != -8) && (*(long *)puVar5 != -0x10)) {
      FUN_00cd3a58(param_1,puVar5,local_20);
      *local_20[0] = *(undefined8 *)puVar5;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
  }
  operator_delete(puVar11);
  return;
}

