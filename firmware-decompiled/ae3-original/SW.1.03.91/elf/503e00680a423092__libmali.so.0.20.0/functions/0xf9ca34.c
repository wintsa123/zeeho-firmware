// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f9ca34
// address: 0xf9ca34
// body: available
// range: 0xf9ca34-0xf9cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9ca34(long param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8 [2];
  
  uVar5 = 0;
  if (param_5 != '\0') {
    uVar5 = 0x2000;
  }
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x40))(*(long **)(param_1 + 0xd0));
  bVar3 = *(byte *)(*(long *)(param_1 + 8) + 8);
  local_20 = 0xcffaedfe;
  if ((bVar3 & 1) == 0) {
    local_20 = 0xcefaedfe;
  }
  uVar1 = 0xfeedfacf;
  if ((bVar3 & 1) == 0) {
    uVar1 = 0xfeedface;
  }
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_20 = uVar1;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_20,4);
  uVar2 = *(uint *)(*(long *)(param_1 + 8) + 0xc);
  uVar4 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  local_1c = uVar4 >> 0x10 | uVar4 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_1c = uVar2;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_1c,4);
  uVar2 = *(uint *)(*(long *)(param_1 + 8) + 0x10);
  uVar4 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  local_18 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_18 = uVar2;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_18,4);
  uVar2 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_14 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_14 = param_2;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_14,4);
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  local_10 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_10 = param_3;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_10,4);
  uVar2 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_c = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_c = param_4;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_c,4);
  local_8[0] = (uVar5 >> 8) << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_8[0] = uVar5;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_8,4);
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) != 0) {
    local_8[1] = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_8 + 1,4);
  }
  return;
}

