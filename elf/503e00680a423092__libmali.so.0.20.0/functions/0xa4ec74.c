// 功能：功能未能确认；函数体调用了 FUN_00a4e8e4。
// rea decompile_all
// name: FUN_00a4ec74
// address: 0xa4ec74
// body: available
// range: 0xa4ec74-0xa4ed7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a4ec74(uint *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_28;
  undefined8 local_20;
  uint local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  uint uStack_4;
  
  local_18 = *param_1;
  uVar1 = 1;
  if (*(char *)((long)param_1 + 5) == '\0') {
    uVar1 = local_18;
  }
  uVar1 = uVar1 | (uint)param_3;
  uVar1 = -uVar1 & uVar1;
  puVar2 = *(undefined8 **)(param_1 + 4);
  if ((byte)((byte)param_1[1] ^ 1) <= (uVar1 <= local_18)) {
    local_18 = uVar1;
  }
  uStack_13 = 1;
  uStack_12 = 0;
  uStack_11 = 0;
  local_10 = 0;
  local_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  uStack_4 = uStack_4 & 0xffffff00;
  if ((*(undefined8 **)(param_1 + 2) != puVar2) || (puVar2 == *(undefined8 **)(param_1 + 6))) {
    local_28 = param_3;
    local_20 = param_2;
    uStack_14 = param_4;
    FUN_00a4e8e4(param_1 + 2,*(undefined8 **)(param_1 + 2),&local_28);
    uVar1 = param_1[8];
    param_1[8] = uVar1 + 1;
    return -(uVar1 + 1);
  }
  lVar3 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_3;
    puVar2[1] = param_2;
    puVar2[2] = (ulong)CONCAT15(1,CONCAT14(param_4,local_18));
    puVar2[3] = 0;
    puVar2[4] = (ulong)uStack_4 << 0x20;
    lVar3 = *(long *)(param_1 + 4);
  }
  *(long *)(param_1 + 4) = lVar3 + 0x28;
  uVar1 = param_1[8];
  param_1[8] = uVar1 + 1;
  return -(uVar1 + 1);
}

