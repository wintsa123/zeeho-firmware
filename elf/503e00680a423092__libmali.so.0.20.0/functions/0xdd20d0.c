// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd20d0
// address: 0xdd20d0
// body: available
// range: 0xdd20d0-0xdd2363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd20d0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  void *pvVar5;
  uint *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  uint *puVar11;
  undefined8 *local_40 [8];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar9 = (ulong)param_1[4];
    puVar11 = *(uint **)(param_1 + 2);
    uVar4 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar4;
    puVar3 = puVar11 + uVar9 * 4;
    puVar6 = puVar11;
  }
  else {
    uVar4 = param_2 - 1 | param_2 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    uVar9 = (ulong)uVar4;
    if ((*param_1 & 1) != 0) {
      puVar7 = *(undefined8 **)(param_1 + 2);
      puVar6 = param_1 + 0x12;
      if ((puVar7 == (undefined8 *)&DAT_fffffffffffffff8) ||
         (puVar7 == (undefined8 *)&DAT_fffffffffffffff0)) {
        ppuVar10 = local_40;
      }
      else {
        local_40[1] = *(undefined8 **)(param_1 + 4);
        ppuVar10 = local_40 + 2;
        local_40[0] = puVar7;
      }
      if (puVar6 != param_1 + 6) {
        puVar7 = *(undefined8 **)(param_1 + 6);
        if ((puVar7 != (undefined8 *)0xfffffffffffffff8) &&
           (puVar7 != (undefined8 *)0xfffffffffffffff0)) {
          if (ppuVar10 != (undefined8 **)0x0) {
            *ppuVar10 = puVar7;
          }
          if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff8) {
            ppuVar10[1] = *(undefined8 **)(param_1 + 8);
          }
          ppuVar10 = ppuVar10 + 2;
        }
        if (puVar6 != param_1 + 10) {
          puVar7 = *(undefined8 **)(param_1 + 10);
          if ((puVar7 != (undefined8 *)0xfffffffffffffff8) &&
             (puVar7 != (undefined8 *)0xfffffffffffffff0)) {
            if (ppuVar10 != (undefined8 **)0x0) {
              *ppuVar10 = puVar7;
            }
            if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff8) {
              ppuVar10[1] = *(undefined8 **)(param_1 + 0xc);
            }
            ppuVar10 = ppuVar10 + 2;
          }
          if (((puVar6 != param_1 + 0xe) &&
              (puVar7 = *(undefined8 **)(param_1 + 0xe), puVar7 != (undefined8 *)0xfffffffffffffff8)
              ) && (puVar7 != (undefined8 *)0xfffffffffffffff0)) {
            if (ppuVar10 != (undefined8 **)0x0) {
              *ppuVar10 = puVar7;
            }
            if (ppuVar10 != (undefined8 **)&DAT_fffffffffffffff8) {
              ppuVar10[1] = *(undefined8 **)(param_1 + 0x10);
            }
            ppuVar10 = ppuVar10 + 2;
          }
        }
      }
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar5 = operator_new(uVar9 << 4);
      param_1[4] = uVar4;
      *(void **)(param_1 + 2) = pvVar5;
      FUN_00dd1f70(param_1,local_40,ppuVar10);
      return;
    }
    puVar11 = *(uint **)(param_1 + 2);
    uVar2 = param_1[4];
    puVar6 = operator_new(uVar9 << 4);
    param_1[4] = uVar4;
    *(uint **)(param_1 + 2) = puVar6;
    puVar3 = puVar11 + (ulong)uVar2 * 4;
    uVar4 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar4;
  }
  if (uVar4 == 0) {
    lVar8 = uVar9 << 4;
  }
  else {
    puVar6 = param_1 + 2;
    lVar8 = 0x40;
  }
  puVar1 = (uint *)((long)puVar6 + lVar8);
  for (; puVar6 != puVar1; puVar6 = puVar6 + 4) {
    if (puVar6 != (uint *)0x0) {
      puVar6[0] = 0xfffffff8;
      puVar6[1] = 0xffffffff;
    }
  }
  for (puVar6 = puVar11; puVar3 != puVar6; puVar6 = puVar6 + 4) {
    if ((*(long *)puVar6 != -8) && (*(long *)puVar6 != -0x10)) {
      FUN_00dd086c(param_1,puVar6,local_40);
      *local_40[0] = *(undefined8 *)puVar6;
      local_40[0][1] = *(undefined8 *)(puVar6 + 2);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
  }
  operator_delete(puVar11);
  return;
}

