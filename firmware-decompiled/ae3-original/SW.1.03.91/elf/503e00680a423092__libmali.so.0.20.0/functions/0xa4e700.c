// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00a4e700
// address: 0xa4e700
// body: available
// range: 0xa4e700-0xa4e7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a4e700(uint *param_1,uint param_2,undefined8 param_3)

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
  
  local_28 = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  puVar2 = *(undefined8 **)(param_1 + 4);
  local_20 = 0;
  uVar1 = *param_1;
  if ((byte)((byte)param_1[1] ^ 1) <= (param_2 <= *param_1)) {
    uVar1 = param_2;
  }
  uStack_14 = 0;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  local_8 = 0;
  uStack_7 = 1;
  uStack_6 = 0;
  uStack_5 = 0;
  uStack_4 = uStack_4 & 0xffffff00;
  if (puVar2 == *(undefined8 **)(param_1 + 6)) {
    local_18 = uVar1;
    local_10 = param_3;
    FUN_00a4e4b8(param_1 + 2,&local_28);
    lVar3 = *(long *)(param_1 + 4);
  }
  else {
    lVar3 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = (ulong)uVar1;
      puVar2[3] = param_3;
      puVar2[4] = CONCAT44(uStack_4,0x100);
      lVar3 = *(long *)(param_1 + 4);
    }
    lVar3 = lVar3 + 0x28;
    *(long *)(param_1 + 4) = lVar3;
  }
  if (param_1[0xf] < uVar1) {
    param_1[0xf] = uVar1;
  }
  return ~param_1[8] + (int)(lVar3 - *(long *)(param_1 + 2) >> 3) * -0x33333333;
}

