// 功能：功能未能确认；可见将 300 写入 puVar3 偏移 9 处的操作。
// rea decompile_all
// name: FUN_004d3080
// address: 0x4d3080
// body: available
// range: 0x4d3080-0x4d32f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_004d3080(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
  *(long *)(lVar2 + 0x330) = *(long *)(lVar2 + 0x330) + 1;
  lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
  puVar3 = *(undefined8 **)(lVar2 + 0x318);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0050c1e0(*(undefined8 *)(*(long *)(param_2 + 0x30) + 0xc0),0xb8);
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
    *(long *)(lVar2 + 0x338) = *(long *)(lVar2 + 0x338) + 1;
  }
  else {
    *(undefined8 *)(lVar2 + 0x318) = puVar3[0xc];
    if (puVar3 == *(undefined8 **)(lVar2 + 800)) {
      *(undefined8 *)(lVar2 + 800) = puVar3[0xb];
    }
    else {
      *(undefined8 *)(puVar3[0xc] + 0x58) = puVar3[0xb];
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[0x16] = 0;
    FUN_0050c220(*(undefined8 *)(*(long *)(param_2 + 0x30) + 0xc0),puVar3);
    lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
    *(long *)(lVar2 + 0x340) = *(long *)(lVar2 + 0x340) + -1;
  }
  puVar3[10] = param_2;
  *(undefined4 *)((long)puVar3 + 0x44) = param_3;
  *(undefined4 *)(puVar3 + 9) = 300;
  if (*(long *)(param_2 + 0x48) == 0) {
    lVar2 = 0x100000000;
  }
  else {
    lVar2 = *(long *)(*(long *)(param_2 + 0x48) + 0x78) + 0x100000000;
  }
  puVar3[0xf] = lVar2;
  lVar2 = *(long *)(param_2 + 0x48);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x60) == 0)) {
    puVar3[0xb] = lVar2;
    if (*(long *)(param_2 + 0x48) == 0) {
      *(undefined8 **)(param_2 + 0x40) = puVar3;
      *(undefined8 **)(param_2 + 0x48) = puVar3;
    }
    else {
      *(undefined8 **)(*(long *)(param_2 + 0x48) + 0x60) = puVar3;
      *(undefined8 **)(param_2 + 0x48) = puVar3;
    }
  }
  else {
    puVar3[0xc] = *(long *)(lVar2 + 0x60);
    *(undefined8 **)(*(long *)(lVar2 + 0x60) + 0x58) = puVar3;
    puVar3[0xb] = lVar2;
    *(undefined8 **)(lVar2 + 0x60) = puVar3;
  }
  *(int *)(param_2 + 0xc4) = *(int *)(param_2 + 0xc4) + 1;
  *(undefined4 *)(puVar3 + 0x10) = 2;
  lVar2 = *(long *)(param_2 + 0x30);
  puVar3[0xd] = 0;
  puVar3[0xe] = *(undefined8 *)(lVar2 + 0xd0);
  if (*(long *)(lVar2 + 0xd0) == 0) {
    *(undefined8 **)(lVar2 + 0xd8) = puVar3;
  }
  else {
    *(undefined8 **)(*(long *)(lVar2 + 0xd0) + 0x68) = puVar3;
  }
  *(undefined8 **)(lVar2 + 0xd0) = puVar3;
  *(undefined4 *)(puVar3 + 0x13) = param_4;
  *(undefined4 *)((long)puVar3 + 0x9c) = param_5;
  *(undefined4 *)(puVar3 + 0x14) = param_6;
  *(undefined4 *)(puVar3 + 0x15) = param_7;
  iVar1 = FUN_004d0e60(puVar3,0,param_8);
  if ((((iVar1 == 0) || (iVar1 = FUN_004d0e60(puVar3,1,param_9), iVar1 == 0)) ||
      (iVar1 = FUN_004d0e60(puVar3,2,param_10), iVar1 == 0)) ||
     (((iVar1 = FUN_004d0e60(puVar3,3,param_11), iVar1 == 0 ||
       (iVar1 = FUN_004d0e60(puVar3,4,param_12), iVar1 == 0)) ||
      (iVar1 = FUN_004d0e60(puVar3,5,param_13), iVar1 == 0)))) {
    return (undefined8 *)0x0;
  }
  return puVar3;
}

