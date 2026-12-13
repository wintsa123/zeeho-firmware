// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_003b3f9c
// address: 0x3b3f9c
// body: available
// range: 0x3b3f9c-0x3b3f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b3f9c(undefined8 param_1)

{
  undefined8 uVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uStack_30;
  void *pvStack_28;
  undefined8 uStack_20;
  undefined1 *puStack_18;
  void *pvStack_10;
  undefined8 uStack_8;
  
  pvVar4 = malloc(0xe9);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  puStack_18 = &LAB_003b2c20;
  uStack_20 = 0xe9;
  uStack_8 = 0;
  pvStack_28 = pvVar4;
  pvStack_10 = pvVar4;
  FUN_003b3f80(0,pvVar4,0xe9);
  *(undefined4 *)((long)pvVar4 + 8) = 0x6d616c69;
  uStack_30 = 0x28;
  *(undefined4 *)((long)pvVar4 + 0xc) = 0xffffff;
  _Var2 = getpid();
  *(__pid_t *)((long)pvVar4 + 0x10) = _Var2;
  *(undefined4 *)((long)pvVar4 + 0x14) = 0x2c;
  *(undefined4 *)((long)pvVar4 + 0x1c) = 0x71;
  *(undefined4 *)((long)pvVar4 + 0x18) = 0x5d;
  *(undefined4 *)((long)pvVar4 + 0x24) = 0x9d;
  *(undefined4 *)((long)pvVar4 + 0x20) = 0x99;
  *(undefined4 *)((long)pvVar4 + 0x2c) = 0xdd;
  *(undefined4 *)((long)pvVar4 + 0x28) = 0xd9;
  *(undefined4 *)((long)pvVar4 + 0x30) = 0;
  puVar5 = (undefined8 *)FUN_00539e60();
  uVar1 = puVar5[1];
  *(undefined8 *)((long)pvVar4 + 0x34) = *puVar5;
  *(undefined8 *)((long)pvVar4 + 0x3c) = uVar1;
  uVar1 = puVar5[3];
  *(undefined8 *)((long)pvVar4 + 0x44) = puVar5[2];
  *(undefined8 *)((long)pvVar4 + 0x4c) = uVar1;
  uVar1 = puVar5[5];
  *(undefined8 *)((long)pvVar4 + 0x54) = puVar5[4];
  *(undefined8 *)((long)pvVar4 + 0x5c) = uVar1;
  *(undefined1 *)((long)pvVar4 + 100) = *(undefined1 *)(puVar5 + 6);
  puVar6 = (undefined4 *)FUN_003aec00(param_1);
  FUN_0053e5e0((long)pvVar4 + 0x65,0x14,"0x%04x R%dP%d-%d",*puVar6,*(undefined2 *)(puVar6 + 2),
               *(undefined2 *)((long)puVar6 + 6),*(undefined2 *)(puVar6 + 1));
  uVar3 = FUN_003af4e0(param_1,(long)pvVar4 + 0x79,&uStack_30);
  *(undefined4 *)((long)pvVar4 + 0xa1) = 0x1401000;
  FUN_003b1b60((long)pvVar4 + 0xa5,0x3c);
  *(undefined4 *)((long)pvVar4 + 0xe1) = 0x400000;
  *(undefined4 *)((long)pvVar4 + 0xe5) = 0x400000;
  FUN_003b2c40(&pvStack_28);
  return uVar3;
}

