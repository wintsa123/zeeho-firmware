// 功能：功能未能确认；可见将 0 写入 _DAT_00000028 的操作。
// rea decompile_all
// name: FUN_0072d31c
// address: 0x72d31c
// body: available
// range: 0x72d31c-0x72d57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072d31c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x178);
  puVar1[1] = 0;
  puVar1[2] = &DAT_013e49b8;
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 3) = 5;
  *puVar1 = &PTR_FUN_013a2710;
  puVar1[5] = puVar1 + 7;
  *(undefined4 *)((long)puVar1 + 0x34) = 8;
  *(undefined4 *)(puVar1 + 6) = 8;
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined4 *)(puVar1 + 0xb) = 0;
  *(undefined4 *)((long)puVar1 + 0x5c) = 0;
  if (puVar1 == (undefined8 *)0xffffffffffffffa0) {
    _DAT_00000028 = 0;
    _DAT_00000030 = 0;
    _DAT_00000038 = 0;
    _DAT_00000040 = 0;
    _DAT_00000048 = 0;
    _DAT_0000004c = 0;
    _DAT_00000050 = 0;
    _DAT_00000058 = 0;
    _DAT_00000060 = 0;
    _DAT_00000068 = 0;
    _DAT_00000070 = 0;
    _DAT_00000074 = 0;
    puVar1 = (undefined8 *)&DAT_00000078;
LAB_0072d3ec:
    *(undefined4 *)puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)((long)puVar1 + 0x24) = 0;
    puVar1 = puVar1 + 5;
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)&DAT_00000050;
      _DAT_00000028 = 0;
      _DAT_00000030 = 0;
      _DAT_00000038 = 0;
      _DAT_00000040 = 0;
      _DAT_00000048 = 0;
      _DAT_0000004c = 0;
      goto LAB_0072d44c;
    }
LAB_0072d40c:
    *(undefined4 *)puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)((long)puVar1 + 0x24) = 0;
    puVar1 = puVar1 + 5;
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)&DAT_00000028;
      goto LAB_0072d44c;
    }
  }
  else {
    *(undefined4 *)(puVar1 + 0xc) = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)((long)puVar1 + 0x84) = 0;
    if (puVar1 == (undefined8 *)0xffffffffffffff78) {
      _DAT_00000028 = 0;
      _DAT_00000030 = 0;
      _DAT_00000038 = 0;
      _DAT_00000040 = 0;
      _DAT_00000048 = 0;
      _DAT_0000004c = 0;
      _DAT_00000050 = 0;
      _DAT_00000058 = 0;
      _DAT_00000060 = 0;
      _DAT_00000068 = 0;
      _DAT_00000070 = 0;
      _DAT_00000074 = 0;
      puVar1 = (undefined8 *)&DAT_00000078;
      goto LAB_0072d40c;
    }
    *(undefined4 *)(puVar1 + 0x11) = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    *(undefined4 *)(puVar1 + 0x15) = 0;
    *(undefined4 *)((long)puVar1 + 0xac) = 0;
    if (puVar1 + 0x16 == (undefined8 *)0x0) {
      _DAT_00000028 = 0;
      _DAT_00000030 = 0;
      _DAT_00000038 = 0;
      _DAT_00000040 = 0;
      _DAT_00000048 = 0;
      _DAT_0000004c = 0;
      _DAT_00000050 = 0;
      _DAT_00000058 = 0;
      _DAT_00000060 = 0;
      _DAT_00000068 = 0;
      _DAT_00000070 = 0;
      _DAT_00000074 = 0;
      puVar1 = (undefined8 *)&DAT_00000078;
    }
    else {
      *(undefined4 *)(puVar1 + 0x16) = 0;
      puVar1[0x17] = 0;
      puVar1[0x18] = 0;
      puVar1[0x19] = 0;
      *(undefined4 *)(puVar1 + 0x1a) = 0;
      *(undefined4 *)((long)puVar1 + 0xd4) = 0;
      puVar1 = puVar1 + 0x1b;
      if (puVar1 != (undefined8 *)0x0) goto LAB_0072d3ec;
      puVar1 = (undefined8 *)&DAT_00000050;
      _DAT_00000028 = 0;
      _DAT_00000030 = 0;
      _DAT_00000038 = 0;
      _DAT_00000040 = 0;
      _DAT_00000048 = 0;
      _DAT_0000004c = 0;
    }
  }
  *(undefined4 *)puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)((long)puVar1 + 0x24) = 0;
  puVar1 = puVar1 + 5;
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
LAB_0072d44c:
  *(undefined4 *)puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)((long)puVar1 + 0x24) = 0;
  return;
}

