// 功能：功能未能确认；可见将 0x3f 写入 param_1 偏移 0x6a96a 处的操作。
// rea decompile_all
// name: FUN_002a4500
// address: 0x2a4500
// body: available
// range: 0x2a4500-0x2a4787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a4500(long param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  uint local_18;
  uint local_14;
  long local_10;
  long local_8;
  
  puVar4 = *(uint **)(param_1 + 0x30);
  FUN_002a7000(param_1,*param_2,0);
  if ((*puVar4 >> 2 & 1) != 0) {
    FUN_002a1b00(param_1);
  }
  FUN_002a6600(param_1,*param_2);
  FUN_002aaf80(param_1);
  local_18 = 0;
  puVar4[0x220] = ((*puVar4 >> 5 | *puVar4 >> 4) & 1) << 2 ^ puVar4[0x220] & 0xfffffffb;
  local_14 = 0;
  local_10 = FUN_002a0de0(puVar4,puVar4 + 0x220,&local_18);
  if (local_10 == 0) {
    iVar2 = FUN_002a1200(param_1,puVar4 + 0x220,&local_10);
    if (iVar2 != 0) goto LAB_002a4720;
  }
  else {
    lVar3 = local_10 + 0x10;
    FUN_0053b0e0(puVar4 + 0x6ec,lVar3);
    FUN_0053b240(puVar4 + 0x6ec,lVar3);
  }
  local_8 = FUN_002a0d80(puVar4,puVar4 + 0x222,&local_14);
  if (local_8 == 0) {
    iVar2 = FUN_002a1540(param_1,puVar4 + 0x222,&local_8);
    if (iVar2 != 0) goto LAB_002a4720;
  }
  else {
    lVar3 = local_8 + 0x10;
    FUN_0053b0e0(puVar4 + 0x6f0,lVar3);
    FUN_0053b240(puVar4 + 0x6f0,lVar3);
  }
  uVar1 = local_14 ^ local_18;
  if (local_14 == local_18) {
    uVar1 = 1;
  }
  lVar3 = FUN_002a0ea0(puVar4,uVar1,local_10,local_8);
  FUN_002a1aa0(param_1,local_10,local_8);
  if (lVar3 != 0) {
    FUN_0053b0e0(puVar4 + 0x6f4,lVar3 + 0x10);
    FUN_0053b240(puVar4 + 0x6f4,lVar3 + 0x10);
LAB_002a4650:
    FUN_003607c0(param_1 + 0x667d0,*(undefined8 *)(lVar3 + 0x20));
    *(undefined1 *)(param_1 + 0x6a96a) = 0x3f;
    uVar1 = param_2[3];
    *(long *)(param_2 + ((ulong)uVar1 + 0x5000) * 2 + 0x85e) = local_10;
    *(long *)(param_2 + ((ulong)(uVar1 + 1) + 0x5000) * 2 + 0x85e) = local_8;
    param_2[3] = uVar1 + 2;
    *(long *)(param_2 + ((ulong)(uVar1 + 2) + 0x5000) * 2 + 0x85e) = *(long *)(lVar3 + 0x20) + 0x40;
    *(long *)(param_2 + ((ulong)(uVar1 + 3) + 0x5000) * 2 + 0x85e) = lVar3;
    param_2[3] = uVar1 + 4;
    FUN_002e2b40(param_1,*(undefined4 *)(local_10 + 0xe0),0,0,0);
    return 1;
  }
  lVar3 = FUN_002a1840(param_1,uVar1,local_10,local_8);
  if (lVar3 != 0) {
    FUN_00377dc0(*(undefined8 *)(lVar3 + 0x20),*(undefined8 *)(puVar4 + 0x6a6));
    iVar2 = FUN_00377e60(*(undefined8 *)(lVar3 + 0x20));
    if (iVar2 == 0) goto LAB_002a4650;
  }
LAB_002a4720:
  FUN_002b8d80(param_1,6,1);
  return 0;
}

