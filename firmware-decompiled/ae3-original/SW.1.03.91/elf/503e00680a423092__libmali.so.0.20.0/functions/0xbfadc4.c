// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bfadc4
// address: 0xbfadc4
// body: available
// range: 0xbfadc4-0xbfafcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfadc4(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  lVar11 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar11) {
    lVar8 = param_2;
    do {
      lVar1 = lVar8 + 1;
      lVar5 = lVar1 * 2;
      uVar10 = *(ulong *)(param_1 + lVar1 * 0x30);
      lVar6 = lVar1 * 0x30 + -0x18;
      lVar3 = param_1 + lVar6;
      puVar4 = (ulong *)(param_1 + lVar1 * 0x30);
      uVar7 = *(ulong *)(param_1 + lVar6);
      if (uVar10 < uVar7) goto LAB_00bfae58;
      if (uVar10 <= uVar7) {
        uVar7 = puVar4[2] >> 2 & 1;
        if (((uint)(*(ulong *)(lVar3 + 0x10) >> 2) & 1) == (uint)uVar7) {
          if (*(ulong *)(lVar3 + 8) < puVar4[1]) goto LAB_00bfae58;
        }
        else if (uVar7 == 0) {
LAB_00bfae58:
          lVar5 = lVar5 + -1;
          puVar4 = (ulong *)(param_1 + lVar5 * 0x18);
        }
      }
      uVar7 = puVar4[1];
      puVar2 = (ulong *)(param_1 + lVar8 * 0x18);
      *puVar2 = *puVar4;
      puVar2[1] = uVar7;
      puVar2[2] = puVar4[2];
      lVar8 = lVar5;
    } while (lVar5 < lVar11);
    if ((param_3 & 1) == 0) goto LAB_00bfae84;
  }
  else {
    if ((param_3 & 1) != 0) {
      uVar7 = *param_4;
      uVar10 = param_4[1];
      uVar12 = param_4[2];
      puVar4 = (ulong *)(param_1 + param_2 * 0x18);
      goto LAB_00bfaef0;
    }
    puVar4 = (ulong *)(param_1 + param_2 * 0x18);
    lVar5 = param_2;
LAB_00bfae84:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar11 = lVar5 + 1;
      lVar5 = lVar11 * 2 + -1;
      lVar11 = param_1 + lVar11 * 0x30;
      uVar7 = *(ulong *)(lVar11 + -0x10);
      *puVar4 = *(ulong *)(lVar11 + -0x18);
      puVar4[1] = uVar7;
      puVar4[2] = *(ulong *)(lVar11 + -8);
      puVar4 = (ulong *)(param_1 + lVar5 * 0x18);
    }
  }
  uVar7 = *param_4;
  uVar10 = param_4[1];
  uVar12 = param_4[2];
  if (param_2 < lVar5) {
    do {
      lVar11 = (lVar5 + -1) / 2;
      puVar2 = (ulong *)(param_1 + lVar11 * 0x18);
      uVar9 = *(ulong *)(param_1 + lVar11 * 0x18);
      puVar4 = (ulong *)(param_1 + lVar5 * 0x18);
      if (uVar7 <= uVar9) {
        if (uVar7 < uVar9) break;
        uVar9 = puVar2[2] >> 2 & 1;
        if (((uint)(uVar12 >> 2) & 1) == (uint)uVar9) {
          if (puVar2[1] <= uVar10) goto LAB_00bfaf50;
        }
        else if (uVar9 != 0) {
LAB_00bfaf50:
          puVar4 = (ulong *)(param_1 + lVar5 * 0x18);
          break;
        }
      }
      uVar9 = puVar2[1];
      *puVar4 = *puVar2;
      puVar4[1] = uVar9;
      puVar4[2] = puVar2[2];
      lVar5 = lVar11;
      if (lVar11 <= param_2) {
        *puVar2 = uVar7;
        puVar2[1] = uVar10;
        puVar2[2] = uVar12;
        return;
      }
    } while( true );
  }
LAB_00bfaef0:
  *puVar4 = uVar7;
  puVar4[1] = uVar10;
  puVar4[2] = uVar12;
  return;
}

