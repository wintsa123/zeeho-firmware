// 功能：功能未能确认；函数体调用了 FUN_00394140、FUN_003945a0。
// rea decompile_all
// name: FUN_002fd9a0
// address: 0x2fd9a0
// body: available
// range: 0x2fd9a0-0x2fda8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd9a0(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (*(long *)(param_3 + 0x10) == 0) {
    FUN_00394140(*(undefined8 *)(param_3 + 8),&local_20,*(undefined4 *)(param_3 + 0x28));
  }
  else {
    FUN_003945a0();
  }
  uVar1 = *(uint *)(param_3 + 0x24);
  param_1 = param_1 + 0x76b8;
  puVar3 = (undefined8 *)FUN_00361640(param_1,uVar1);
  *puVar3 = local_20;
  puVar3[1] = uStack_18;
  FUN_00361660(param_1,uVar1,1);
  puVar3 = (undefined8 *)FUN_00361640(param_1,uVar1 + 1);
  *puVar3 = local_10;
  puVar3[1] = uStack_8;
  FUN_00361660(param_1,uVar1 + 1,1);
  puVar4 = (uint *)FUN_00361600(param_1,*(undefined4 *)(param_3 + 0x20));
  *puVar4 = *puVar4 & 0xfffffe00 | uVar1 & 0x1ff;
  iVar2 = FUN_00397940(param_3 + 0x18);
  *puVar4 = *puVar4 & 0x3ff | iVar2 << 10;
  FUN_00361620(param_1,*(undefined4 *)(param_3 + 0x20),1);
  return;
}

