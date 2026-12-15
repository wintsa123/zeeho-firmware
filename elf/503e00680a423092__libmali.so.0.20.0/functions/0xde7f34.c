// 功能：功能未能确认；可见将 0xb 写入 puVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00de7f34
// address: 0xde7f34
// body: available
// range: 0xde7f34-0xde822f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de7f34(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[5] = param_6;
  *param_1 = param_2;
  puVar3 = operator_new(0x20);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *(undefined2 *)((long)puVar3 + 0x1a) = 0;
  *(undefined2 *)(puVar3 + 3) = 0xb;
  *(undefined2 *)((long)puVar3 + 0x1c) = 0;
  param_1[6] = (long)puVar3;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0;
  param_1[0x10] = (long)(param_1 + 0x14);
  param_1[0x11] = (long)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x12) = 8;
  param_1[0x1c] = (long)(param_1 + 0x20);
  param_1[0x1d] = (long)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1e) = 8;
  param_1[0x28] = (long)(param_1 + 0x2c);
  param_1[0x29] = (long)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2a) = 8;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined4 *)((long)param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0x80;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((long)param_1 + 0x1a1) = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined4 *)((long)param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((long)param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)((long)param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined4 *)((long)param_1 + 0x1fc) = 0;
  puVar3 = operator_new(0x1c00);
  *(undefined4 *)(param_1 + 0x42) = 0;
  param_1[0x41] = (long)puVar3;
  *(undefined4 *)((long)param_1 + 0x214) = 0;
  puVar1 = puVar3 + (ulong)*(uint *)(param_1 + 0x43) * 7;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 7) {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0xfffffffffffffff8;
    }
  }
  *(undefined4 *)(param_1 + 0x46) = 0x80;
  puVar3 = operator_new(0x1400);
  *(undefined4 *)(param_1 + 0x45) = 0;
  param_1[0x44] = (long)puVar3;
  *(undefined4 *)((long)param_1 + 0x22c) = 0;
  puVar1 = puVar3 + (ulong)*(uint *)(param_1 + 0x46) * 5;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 5) {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0xfffffffffffffff8;
    }
  }
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x80;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)((long)param_1 + 0x244) = 0;
  puVar3 = operator_new(0x1400);
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[0x4a] = (long)puVar3;
  *(undefined4 *)((long)param_1 + 0x25c) = 0;
  puVar1 = puVar3 + (ulong)*(uint *)(param_1 + 0x4c) * 5;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 5) {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0xfffffffffffffff8;
    }
  }
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)((long)param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  *(undefined4 *)((long)param_1 + 0x28c) = 0;
  FUN_00fecc90(param_1 + 0x53,6);
  param_1[0x53] = (long)&DAT_013acd90;
  FUN_00fecc90(param_1 + 0x56,6);
  param_1[0x59] = 0;
  param_1[0x61] = (long)(param_1 + 99);
  param_1[0x56] = (long)&DAT_013acdf0;
  param_1[0x5b] = (long)(param_1 + 0x5d);
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)((long)param_1 + 0x2e4) = 4;
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)((long)param_1 + 0x314) = 0;
  param_1[99] = 0;
  param_1[100] = 1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined4 *)((long)param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)((long)param_1 + 0x354) = 0;
  param_1[0x6c] = 0;
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  auVar6 = FUN_00ec595c(0x55);
  lVar4 = FUN_00efd80c(uVar5,auVar6._0_8_,auVar6._8_8_);
  bVar2 = false;
  if (lVar4 != 0) {
    bVar2 = *(long *)(lVar4 + 8) != 0;
  }
  *(bool *)(param_1 + 1) = bVar2;
  return;
}

