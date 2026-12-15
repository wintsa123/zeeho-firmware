// 功能：功能未能确认；可见将 param_2 写入 puVar2 偏移 9 处的操作。
// rea decompile_all
// name: FUN_004c8f40
// address: 0x4c8f40
// body: available
// range: 0x4c8f40-0x4c916b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004c8f40(long param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x38);
  *(long *)(lVar1 + 0x330) = *(long *)(lVar1 + 0x330) + 1;
  lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x38);
  puVar2 = *(undefined8 **)(lVar1 + 0x318);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_0050c1e0(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0xc0),0xb8);
    if (puVar2 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x38);
    *(long *)(lVar1 + 0x338) = *(long *)(lVar1 + 0x338) + 1;
  }
  else {
    *(undefined8 *)(lVar1 + 0x318) = puVar2[0xc];
    if (puVar2 == *(undefined8 **)(lVar1 + 800)) {
      *(undefined8 *)(lVar1 + 800) = puVar2[0xb];
    }
    else {
      *(undefined8 *)(puVar2[0xc] + 0x58) = puVar2[0xb];
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    FUN_0050c220(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0xc0),puVar2);
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x38);
    *(long *)(lVar1 + 0x340) = *(long *)(lVar1 + 0x340) + -1;
  }
  puVar2[10] = param_1;
  *(int *)(puVar2 + 9) = param_2;
  *(undefined4 *)((long)puVar2 + 0x44) = param_3;
  if (param_2 == 0x44) {
    *(undefined4 *)(puVar2 + 0x13) = 0xffffffff;
    lVar1 = *(long *)(param_1 + 0x48);
    if (lVar1 != 0) goto LAB_004c9014;
LAB_004c90a0:
    puVar2[0xf] = 0x100000000;
    lVar1 = *(long *)(param_1 + 0x48);
  }
  else {
    if (param_2 == 0x48) {
      puVar2[0xf] = 0;
      lVar1 = *(long *)(param_1 + 0x40);
      if ((lVar1 == 0) || (*(long *)(lVar1 + 0x58) == 0)) {
        puVar2[0xc] = lVar1;
        if (*(long *)(param_1 + 0x40) == 0) {
          *(undefined8 **)(param_1 + 0x48) = puVar2;
          *(undefined8 **)(param_1 + 0x40) = puVar2;
        }
        else {
          *(undefined8 **)(*(long *)(param_1 + 0x40) + 0x58) = puVar2;
          *(undefined8 **)(param_1 + 0x40) = puVar2;
        }
      }
      else {
        puVar2[0xb] = *(long *)(lVar1 + 0x58);
        *(undefined8 **)(*(long *)(lVar1 + 0x58) + 0x60) = puVar2;
        puVar2[0xc] = lVar1;
        *(undefined8 **)(lVar1 + 0x58) = puVar2;
      }
      goto LAB_004c9048;
    }
    lVar1 = *(long *)(param_1 + 0x48);
    if (lVar1 == 0) goto LAB_004c90a0;
LAB_004c9014:
    puVar2[0xf] = *(long *)(lVar1 + 0x78) + 0x100000000;
    lVar1 = *(long *)(param_1 + 0x48);
  }
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x60) == 0)) {
    puVar2[0xb] = lVar1;
    if (*(long *)(param_1 + 0x48) == 0) {
      *(undefined8 **)(param_1 + 0x40) = puVar2;
      *(undefined8 **)(param_1 + 0x48) = puVar2;
    }
    else {
      *(undefined8 **)(*(long *)(param_1 + 0x48) + 0x60) = puVar2;
      *(undefined8 **)(param_1 + 0x48) = puVar2;
    }
  }
  else {
    puVar2[0xc] = *(long *)(lVar1 + 0x60);
    *(undefined8 **)(*(long *)(lVar1 + 0x60) + 0x58) = puVar2;
    puVar2[0xb] = lVar1;
    *(undefined8 **)(lVar1 + 0x60) = puVar2;
  }
LAB_004c9048:
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  *(undefined4 *)(puVar2 + 0x10) = 2;
  lVar1 = *(long *)(param_1 + 0x30);
  puVar2[0xd] = 0;
  puVar2[0xe] = *(undefined8 *)(lVar1 + 0xd0);
  if (*(long *)(lVar1 + 0xd0) == 0) {
    *(undefined8 **)(lVar1 + 0xd8) = puVar2;
  }
  else {
    *(undefined8 **)(*(long *)(lVar1 + 0xd0) + 0x68) = puVar2;
  }
  *(undefined8 **)(lVar1 + 0xd0) = puVar2;
  return puVar2;
}

