// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ac2bcc
// address: 0xac2bcc
// body: available
// range: 0xac2bcc-0xac2d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac2bcc(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  lVar11 = (long)(param_3 - 1) / 2;
  uVar5 = (uint)((ulong)param_4 >> 0x20);
  uVar10 = (uint)param_4;
  lVar4 = param_2;
  if (param_2 < lVar11) {
    do {
      while( true ) {
        lVar3 = (lVar4 + 1) * 2;
        lVar7 = lVar3 + -1;
        lVar8 = (lVar4 + 1) * 0x10;
        puVar1 = (uint *)(param_1 + lVar8);
        uVar2 = *(uint *)(param_1 + lVar8);
        puVar6 = (uint *)(param_1 + lVar7 * 8);
        uVar9 = *(uint *)(param_1 + lVar7 * 8);
        if (uVar9 <= uVar2) break;
LAB_00ac2c00:
        *(uint *)(param_1 + lVar4 * 8) = uVar9;
        *(uint *)(param_1 + lVar4 * 8 + 4) = puVar6[1];
        lVar4 = lVar7;
        if (lVar11 <= lVar7) goto LAB_00ac2c80;
      }
      if (uVar2 <= uVar9) {
        if (puVar6[1] <= puVar1[1]) {
          lVar7 = lVar3;
          puVar6 = puVar1;
          uVar9 = uVar2;
        }
        goto LAB_00ac2c00;
      }
      *(uint *)(param_1 + lVar4 * 8) = uVar2;
      *(uint *)(param_1 + lVar4 * 8 + 4) = puVar1[1];
      puVar6 = puVar1;
      lVar7 = lVar3;
      lVar4 = lVar3;
    } while (lVar3 < lVar11);
LAB_00ac2c80:
    if ((param_3 & 1) == 0) goto LAB_00ac2c84;
  }
  else {
    puVar6 = (uint *)(param_1 + param_2 * 8);
    lVar7 = param_2;
    if ((param_3 & 1) != 0) goto LAB_00ac2d04;
LAB_00ac2c84:
    if (lVar7 == (long)(param_3 - 2) / 2) {
      lVar7 = lVar7 * 2 + 1;
      puVar1 = (uint *)(param_1 + lVar7 * 8);
      *puVar6 = *(uint *)(param_1 + lVar7 * 8);
      puVar6[1] = puVar1[1];
      puVar6 = puVar1;
    }
  }
  while (param_2 < lVar7) {
    lVar4 = (lVar7 + -1) / 2;
    lVar11 = lVar4 * 8;
    uVar2 = *(uint *)(param_1 + lVar11);
    puVar6 = (uint *)(param_1 + lVar11);
    if ((uVar10 <= uVar2) && ((uVar10 < uVar2 || (uVar5 <= puVar6[1])))) {
      puVar1 = (uint *)(param_1 + lVar7 * 8);
      *puVar1 = uVar10;
      puVar1[1] = uVar5;
      return;
    }
    *(uint *)(param_1 + lVar7 * 8) = uVar2;
    *(uint *)(param_1 + lVar7 * 8 + 4) = puVar6[1];
    lVar7 = lVar4;
  }
LAB_00ac2d04:
  *puVar6 = uVar10;
  puVar6[1] = uVar5;
  return;
}

