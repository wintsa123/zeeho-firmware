// 功能：功能未能确认；函数体调用了 FUN_00a4e4b8。
// rea decompile_all
// name: FUN_00a4e60c
// address: 0xa4e60c
// body: available
// range: 0xa4e60c-0xa4e6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a4e60c(uint *param_1,undefined8 param_2,uint param_3,byte param_4,undefined8 param_5,
                undefined1 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_28;
  undefined8 local_20;
  uint local_18;
  undefined1 uStack_14;
  byte bStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined8 local_10;
  undefined1 local_8;
  byte bStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  uint uStack_4;
  
  uVar2 = uStack_4;
  bStack_7 = param_4 ^ 1;
  local_28 = 0;
  puVar3 = *(undefined8 **)(param_1 + 4);
  uStack_14 = 0;
  uVar1 = *param_1;
  if ((byte)((byte)param_1[1] ^ 1) <= (param_3 <= *param_1)) {
    uVar1 = param_3;
  }
  uStack_12 = 0;
  local_8 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  uStack_4 = uStack_4 & 0xffffff00;
  if (puVar3 == *(undefined8 **)(param_1 + 6)) {
    local_20 = param_2;
    local_18 = uVar1;
    bStack_13 = param_4;
    uStack_11 = param_6;
    local_10 = param_5;
    FUN_00a4e4b8(param_1 + 2,&local_28);
    lVar4 = *(long *)(param_1 + 4);
  }
  else {
    lVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = param_2;
      puVar3[2] = CONCAT17(param_6,(uint7)CONCAT15(param_4,(uint5)uVar1));
      puVar3[3] = param_5;
      puVar3[4] = CONCAT44(uVar2,(uint)bStack_7 << 8) & 0xffffff00ffffffff;
      lVar4 = *(long *)(param_1 + 4);
    }
    lVar4 = lVar4 + 0x28;
    *(long *)(param_1 + 4) = lVar4;
  }
  if (param_1[0xf] < uVar1) {
    param_1[0xf] = uVar1;
  }
  return ~param_1[8] + (int)(lVar4 - *(long *)(param_1 + 2) >> 3) * -0x33333333;
}

