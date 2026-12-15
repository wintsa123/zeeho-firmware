// 功能：功能未能确认；可见将 0xdd 写入 puVar5 偏移 9 处的操作。
// rea decompile_all
// name: FUN_004d2da0
// address: 0x4d2da0
// body: available
// range: 0x4d2da0-0x4d3063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_004d2da0(long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
  *(long *)(lVar4 + 0x330) = *(long *)(lVar4 + 0x330) + 1;
  lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
  puVar5 = *(undefined8 **)(lVar4 + 0x318);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0050c1e0(*(undefined8 *)(*(long *)(param_2 + 0x30) + 0xc0),0xb8);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
    *(long *)(lVar4 + 0x338) = *(long *)(lVar4 + 0x338) + 1;
  }
  else {
    *(undefined8 *)(lVar4 + 0x318) = puVar5[0xc];
    if (puVar5 == *(undefined8 **)(lVar4 + 800)) {
      *(undefined8 *)(lVar4 + 800) = puVar5[0xb];
    }
    else {
      *(undefined8 *)(puVar5[0xc] + 0x58) = puVar5[0xb];
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    FUN_0050c220(*(undefined8 *)(*(long *)(param_2 + 0x30) + 0xc0),puVar5);
    lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x38);
    *(long *)(lVar4 + 0x340) = *(long *)(lVar4 + 0x340) + -1;
  }
  puVar5[10] = param_2;
  *(undefined4 *)((long)puVar5 + 0x44) = param_3;
  *(undefined4 *)(puVar5 + 9) = 0xdd;
  if (*(long *)(param_2 + 0x48) == 0) {
    lVar4 = 0x100000000;
  }
  else {
    lVar4 = *(long *)(*(long *)(param_2 + 0x48) + 0x78) + 0x100000000;
  }
  puVar5[0xf] = lVar4;
  lVar4 = *(long *)(param_2 + 0x48);
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x60) == 0)) {
    puVar5[0xb] = lVar4;
    if (*(long *)(param_2 + 0x48) == 0) {
      *(undefined8 **)(param_2 + 0x40) = puVar5;
      *(undefined8 **)(param_2 + 0x48) = puVar5;
    }
    else {
      *(undefined8 **)(*(long *)(param_2 + 0x48) + 0x60) = puVar5;
      *(undefined8 **)(param_2 + 0x48) = puVar5;
    }
  }
  else {
    puVar5[0xc] = *(long *)(lVar4 + 0x60);
    *(undefined8 **)(*(long *)(lVar4 + 0x60) + 0x58) = puVar5;
    puVar5[0xb] = lVar4;
    *(undefined8 **)(lVar4 + 0x60) = puVar5;
  }
  *(int *)(param_2 + 0xc4) = *(int *)(param_2 + 0xc4) + 1;
  *(undefined4 *)(puVar5 + 0x10) = 2;
  lVar4 = *(long *)(param_2 + 0x30);
  puVar5[0xd] = 0;
  puVar5[0xe] = *(undefined8 *)(lVar4 + 0xd0);
  if (*(long *)(lVar4 + 0xd0) == 0) {
    *(undefined8 **)(lVar4 + 0xd8) = puVar5;
  }
  else {
    *(undefined8 **)(*(long *)(lVar4 + 0xd0) + 0x68) = puVar5;
  }
  *(undefined8 **)(lVar4 + 0xd0) = puVar5;
  *(undefined4 *)(puVar5 + 0x13) = param_4;
  *(undefined4 *)((long)puVar5 + 0x9c) = param_5;
  *(undefined4 *)(puVar5 + 0x14) = param_6;
  *(undefined4 *)((long)puVar5 + 0xa4) = param_7;
  *(undefined4 *)(puVar5 + 0x15) = param_8;
  iVar3 = FUN_004d0e60(puVar5,0,param_9);
  if ((((iVar3 != 0) && (iVar3 = FUN_004d0e60(puVar5,1,param_10), iVar3 != 0)) &&
      (iVar3 = FUN_004d0e60(puVar5,2,param_11), iVar3 != 0)) &&
     ((iVar3 = FUN_004d0e60(puVar5,3,param_12), iVar3 != 0 &&
      (iVar3 = FUN_004d0e60(puVar5,4,param_13), iVar3 != 0)))) {
    uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
    if (((*(char *)(param_1 + 0x94) != '\0') ||
        ((cVar2 = FUN_004aebe0(param_1,8), cVar2 == '\0' ||
         (cVar2 = FUN_004aebe0(param_1,2), cVar2 != '\0')))) ||
       (puVar5 = (undefined8 *)FUN_004b2b80(param_1,puVar5), puVar5 != (undefined8 *)0x0)) {
      *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar1;
      return puVar5;
    }
  }
  return (undefined8 *)0x0;
}

