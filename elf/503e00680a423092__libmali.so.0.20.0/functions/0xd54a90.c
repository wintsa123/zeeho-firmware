// 功能：功能未能确认；可见将 0xc 写入 param_2 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_00d54a90
// address: 0xd54a90
// body: available
// range: 0xd54a90-0xd54b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d54a90(undefined8 param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 local_10 [16];
  
  puVar3 = *(ulong **)(param_2 + 0x80);
  puVar1 = puVar3 + *(uint *)(param_2 + 0x88);
  if (puVar3 == puVar1) {
LAB_00d54b14:
    lVar4 = 1;
    uVar6 = 0;
  }
  else {
    uVar5 = *puVar3;
    while (puVar3 = puVar3 + 1, puVar3 != puVar1) {
      uVar2 = uVar5 + *puVar3;
      if (uVar2 < uVar5) {
        uVar2 = 0xffffffffffffffff;
      }
      uVar5 = uVar2;
    }
    if (uVar5 == 0xffffffffffffffff) {
      *(undefined2 *)(param_2 + 0xa8) = 0xc;
      *(undefined8 *)(param_2 + 0xa0) = 1;
      return;
    }
    if (uVar5 == 0) goto LAB_00d54b14;
    lVar4 = -uVar5;
    if (uVar5 == 0) {
      local_10._0_10_ = CONCAT28(0x3fff,0xffffffffffffffff);
      goto LAB_00d54b00;
    }
    uVar6 = 0x40;
  }
  local_10._8_2_ = 0;
  local_10._0_8_ = 1;
  local_10._0_10_ = FUN_00ffce00(1,lVar4);
  FUN_00d54618(local_10,uVar6);
LAB_00d54b00:
  *(unkbyte10 *)(param_2 + 0xa0) = local_10._0_10_;
  return;
}

