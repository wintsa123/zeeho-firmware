// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a3b2c8
// address: 0xa3b2c8
// body: available
// range: 0xa3b2c8-0xa3b553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3b2c8(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 **ppuVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined8 **ppuVar11;
  long *local_88;
  undefined8 *local_80 [16];
  
  if (param_2 < 0x10) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar10 = *(uint **)(param_1 + 2);
    uVar9 = (ulong)param_1[4];
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
    puVar1 = puVar10 + (ulong)param_1[4] * 2;
    puVar6 = puVar10;
  }
  else {
    uVar5 = param_2 - 1 | param_2 - 1 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    uVar9 = (ulong)uVar5;
    if ((*param_1 & 1) != 0) {
      puVar1 = param_1 + 2;
      ppuVar4 = local_80;
      ppuVar11 = ppuVar4;
      if (param_1 + 0x22 != puVar1) {
        puVar6 = puVar1;
        do {
          puVar7 = *(undefined8 **)puVar6;
          if ((puVar7 != (undefined8 *)0xfffffffffffffff8) &&
             (puVar7 != (undefined8 *)0xfffffffffffffff0)) {
            if (ppuVar11 != (undefined8 **)0x0) {
              *ppuVar11 = puVar7;
            }
            ppuVar11 = ppuVar11 + 1;
          }
          puVar6 = puVar6 + 2;
        } while (param_1 + 0x22 != puVar6);
      }
      uVar9 = uVar9 << 3;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar6 = operator_new(uVar9);
      *(uint **)(param_1 + 2) = puVar6;
      uVar3 = *param_1;
      param_1[4] = uVar5;
      *param_1 = uVar3 & 1;
      param_1[1] = 0;
      if ((uVar3 & 1) != 0) {
        uVar9 = 0x80;
        puVar6 = puVar1;
      }
      puVar1 = (uint *)((long)puVar6 + uVar9);
      for (; puVar6 != puVar1; puVar6 = puVar6 + 2) {
        if (puVar6 != (uint *)0x0) {
          puVar6[0] = 0xfffffff8;
          puVar6[1] = 0xffffffff;
        }
      }
      for (; ppuVar11 != ppuVar4; ppuVar4 = ppuVar4 + 1) {
        if ((*ppuVar4 != (undefined8 *)0xfffffffffffffff8) &&
           (*ppuVar4 != (undefined8 *)0xfffffffffffffff0)) {
          FUN_00a38b18(param_1,ppuVar4,&local_88);
          *local_88 = (long)*ppuVar4;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
      }
      return;
    }
    puVar10 = *(uint **)(param_1 + 2);
    uVar3 = param_1[4];
    puVar6 = operator_new(uVar9 << 3);
    param_1[4] = uVar5;
    *(uint **)(param_1 + 2) = puVar6;
    puVar1 = puVar10 + (ulong)uVar3 * 2;
    uVar5 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar5;
  }
  if (uVar5 == 0) {
    lVar8 = uVar9 << 3;
  }
  else {
    puVar6 = param_1 + 2;
    lVar8 = 0x80;
  }
  puVar2 = (uint *)((long)puVar6 + lVar8);
  for (; puVar2 != puVar6; puVar6 = puVar6 + 2) {
    if (puVar6 != (uint *)0x0) {
      puVar6[0] = 0xfffffff8;
      puVar6[1] = 0xffffffff;
    }
  }
  for (puVar6 = puVar10; puVar1 != puVar6; puVar6 = puVar6 + 2) {
    if ((*(long *)puVar6 != -8) && (*(long *)puVar6 != -0x10)) {
      FUN_00a38b18(param_1,puVar6,local_80);
      *local_80[0] = *(undefined8 *)puVar6;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
  }
  operator_delete(puVar10);
  return;
}

