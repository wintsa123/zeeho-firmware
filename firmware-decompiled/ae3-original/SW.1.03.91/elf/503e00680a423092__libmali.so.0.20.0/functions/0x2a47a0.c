// 功能：功能未能确认；可见将 0x3f 写入 param_1 偏移 0x6a96a 处的操作。
// rea decompile_all
// name: FUN_002a47a0
// address: 0x2a47a0
// body: available
// range: 0x2a47a0-0x2a496b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a47a0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar3 = *(long *)(param_1 + 0x30);
  FUN_002a7000(param_1,10,1);
  local_40 = *(undefined8 *)(lVar3 + 0x898);
  uStack_38 = *(undefined8 *)(lVar3 + 0x8a0);
  local_30 = *(undefined8 *)(lVar3 + 0x8a8);
  uStack_28 = *(undefined8 *)(lVar3 + 0x8b0);
  local_20 = *(undefined8 *)(lVar3 + 0x8b8);
  uStack_18 = *(undefined8 *)(lVar3 + 0x8c0);
  local_48 = *(undefined8 *)(lVar3 + 0x890);
  local_10 = *(undefined8 *)(lVar3 + 0x8c8);
  local_8 = *(undefined4 *)(lVar3 + 0x8d0);
  local_50 = *(ulong *)(lVar3 + 0x888) & 0xffffffff9fe0ffff ^ 0x90000;
  local_58 = FUN_002a0d80(lVar3,&local_50);
  if (local_58 == 0) {
    iVar1 = FUN_002a1540(param_1,&local_50,&local_58);
    if (iVar1 != 0) goto LAB_002a4930;
  }
  else {
    lVar2 = local_58 + 0x10;
    FUN_0053b0e0(lVar3 + 0x1bc0,lVar2);
    FUN_0053b240(lVar3 + 0x1bc0,lVar2);
  }
  FUN_002a1aa0(param_1,0,local_58);
  lVar2 = FUN_002a0ea0(lVar3,0,0,local_58);
  if (lVar2 == 0) {
    lVar2 = FUN_002a1840(param_1,0,0,local_58);
    if (lVar2 == 0) goto LAB_002a4930;
    FUN_00377dc0(*(undefined8 *)(lVar2 + 0x20),*(undefined8 *)(lVar3 + 0x1a98));
    iVar1 = FUN_00377e60(*(undefined8 *)(lVar2 + 0x20));
    if (iVar1 != 0) goto LAB_002a4930;
  }
  else {
    FUN_0053b0e0(lVar3 + 0x1bd0,lVar2 + 0x10);
    FUN_0053b240(lVar3 + 0x1bd0,lVar2 + 0x10);
  }
  FUN_003607c0(param_1 + 0x667d0,*(undefined8 *)(lVar2 + 0x20));
  *(undefined1 *)(param_1 + 0x6a96a) = 0x3f;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0xcc8) + 0x278);
  iVar1 = FUN_00323cc0(uVar4,local_58);
  if ((iVar1 == 0) && (iVar1 = FUN_00323cc0(uVar4,lVar2), iVar1 == 0)) {
    return 1;
  }
LAB_002a4930:
  FUN_002b8d80(param_1,6,1);
  return 0;
}

