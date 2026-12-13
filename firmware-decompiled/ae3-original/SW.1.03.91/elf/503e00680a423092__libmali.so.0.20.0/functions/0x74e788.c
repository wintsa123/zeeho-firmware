// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0074e788
// address: 0x74e788
// body: available
// range: 0x74e788-0x74e8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074e788(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint in_w13;
  uint in_w14;
  long lVar9;
  uint in_w16;
  uint in_w17;
  
  lVar9 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar9) {
    lVar4 = (param_5 & 0xffffffff) * 4;
    lVar5 = param_2;
    while( true ) {
      lVar7 = lVar5 + 1;
      lVar6 = lVar7 * 2;
      plVar8 = (long *)(param_1 + lVar7 * 0x10);
      lVar7 = *(long *)(param_1 + lVar7 * 0x10);
      bVar2 = *(byte *)(lVar7 + 8 + lVar4 + 2);
      if (bVar2 != 0) {
        in_w17 = (uint)*(ushort *)(lVar7 + 8 + lVar4);
      }
      bVar3 = *(byte *)(plVar8[-1] + 8 + lVar4 + 2);
      if (bVar3 != 0) {
        in_w16 = (uint)*(ushort *)(plVar8[-1] + 8 + lVar4);
      }
      if ((bVar2 < bVar3) || (((bVar2 <= bVar3 && (bVar2 != 0)) && (in_w17 < in_w16)))) {
        lVar6 = lVar6 + -1;
        plVar8 = (long *)(param_1 + lVar6 * 8);
        lVar7 = *(long *)(param_1 + lVar6 * 8);
      }
      *(long *)(param_1 + lVar5 * 8) = lVar7;
      if (lVar9 <= lVar6) break;
      lVar5 = lVar6;
    }
    if ((param_3 & 1) == 0) goto LAB_0074e81c;
  }
  else {
    plVar8 = (long *)(param_1 + param_2 * 8);
    if ((param_3 & 1) != 0) goto LAB_0074e834;
    lVar6 = param_2;
LAB_0074e81c:
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar6 + 1;
      lVar6 = lVar9 * 2 + -1;
      *plVar8 = *(long *)(param_1 + lVar9 * 0x10 + -8);
      plVar8 = (long *)(param_1 + lVar6 * 8);
    }
  }
  if (param_2 < lVar6) {
    lVar9 = (param_5 & 0xffffffff) * 4;
    puVar1 = (ushort *)(param_4 + 8 + lVar9);
    while( true ) {
      lVar5 = (lVar6 + -1) / 2;
      lVar7 = *(long *)(param_1 + lVar5 * 8);
      plVar8 = (long *)(param_1 + lVar5 * 8);
      lVar4 = lVar7 + 8;
      bVar2 = *(byte *)(lVar4 + lVar9 + 2);
      if (bVar2 != 0) {
        in_w14 = (uint)*(ushort *)(lVar4 + lVar9);
      }
      bVar3 = (byte)puVar1[1];
      if (bVar3 != 0) {
        in_w13 = (uint)*puVar1;
      }
      if ((bVar3 <= bVar2) && (((bVar3 < bVar2 || (bVar2 == 0)) || (in_w13 <= in_w14)))) {
        *(long *)(param_1 + lVar6 * 8) = param_4;
        return;
      }
      *(long *)(param_1 + lVar6 * 8) = lVar7;
      if (lVar5 <= param_2) break;
      lVar6 = lVar5;
    }
  }
LAB_0074e834:
  *plVar8 = param_4;
  return;
}

