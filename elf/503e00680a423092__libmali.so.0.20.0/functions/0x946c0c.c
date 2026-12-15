// 功能：功能未能确认；函数体调用了 FUN_00b44b00、FUN_008f83c8。
// rea decompile_all
// name: FUN_00946c0c
// address: 0x946c0c
// body: available
// range: 0x946c0c-0x946d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00946c0c(undefined8 param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_28 = 0;
  plVar4 = *(long **)(param_2 + 0x20);
  local_18 = 0;
  local_30 = 0;
  local_20 = 0;
  uVar2 = *(uint *)(plVar4 + 1);
  lVar9 = *plVar4;
  uVar8 = plVar4[1];
  lVar5 = (ulong)uVar2 * 0x10;
  lVar7 = *(long *)(lVar9 + 0x28);
  local_10[0] = *(char *)(lVar7 + lVar5);
  local_8 = *(undefined8 *)(lVar7 + lVar5 + 8);
  if (local_10[0] == '\0') {
    cVar3 = FUN_00b44b00(local_10);
    if (cVar3 != '\0') {
LAB_00946d1c:
      FUN_008f83c8(param_1,lVar9,uVar8 & 0xffffffff00000000 | (ulong)uVar2,&local_30,&local_20);
      goto LAB_00946c98;
    }
  }
  else if ((byte)(local_10[0] - 0xeU) < 0x4c || (byte)(local_10[0] - 2U) < 6) goto LAB_00946d1c;
  FUN_008f8d88(param_1);
LAB_00946c98:
  lVar5 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
  puVar6 = *(undefined8 **)(lVar5 + 0x18);
  if (0x40 < *(uint *)(lVar5 + 0x20)) {
    puVar6 = (undefined8 *)*puVar6;
  }
  pauVar1 = (undefined1 (*) [16])&local_20;
  if (puVar6 == (undefined8 *)0x0) {
    pauVar1 = (undefined1 (*) [16])&local_30;
  }
  return *pauVar1;
}

