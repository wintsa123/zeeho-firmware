// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00ac2fac
// address: 0xac2fac
// body: available
// range: 0xac2fac-0xac329f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac2fac(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[2] = &DAT_013ed1f0;
  param_1[4] = 0;
  *param_1 = &DAT_013a6e40;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = puVar2;
  *puVar2 = 0;
  param_1[8] = 0;
  param_1[6] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[8] = puVar2;
  *puVar2 = 0;
  param_1[0xb] = 0;
  param_1[9] = 1;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0xb] = puVar2;
  param_1[0xc] = 1;
  *puVar2 = 0;
  param_1[0xf] = 0;
  param_1[0xe] = &PTR_LAB_013aa1e0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00aca188(param_1 + 0x14);
  *(undefined4 *)((long)param_1 + 0x134) = 0;
  param_1[0x24] = param_1 + 0x28;
  param_1[0x25] = param_1 + 0x28;
  *(undefined4 *)(param_1 + 0x26) = 0x20;
  *param_1 = &PTR_FUN_013a8430;
  param_1[0xe] = &PTR_LAB_013a8530;
  param_1[0x48] = &PTR_LAB_013a8588;
  *(undefined4 *)(param_1 + 0x27) = 0;
  FUN_00aca188(param_1 + 0x4c);
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = param_1 + 0x6d;
  puVar2 = param_1 + 0x82;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  puVar3 = param_1 + 0xbc;
  *(undefined4 *)((long)param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0;
  *(undefined4 *)((long)param_1 + 0x36c) = 0;
  *(undefined4 *)(param_1 + 0x71) = 0;
  param_1[0x6f] = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)((long)param_1 + 900) = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  do {
    *(undefined4 *)(puVar2 + -8) = 0;
    *(undefined4 *)((long)puVar2 + -0x3c) = 0;
    *(undefined4 *)(puVar2 + -7) = 0;
    puVar2[-5] = 0;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = puVar2;
    *(undefined4 *)(puVar2 + -1) = 0;
    *(undefined4 *)((long)puVar2 + -4) = 4;
    puVar2 = puVar2 + 0x5a;
    puVar3[-2] = puVar3;
    *(undefined4 *)(puVar3 + -1) = 0;
    *(undefined4 *)((long)puVar3 + -4) = 8;
    puVar3 = puVar3 + 0x5a;
  } while (puVar2 != param_1 + 0xbc2);
  param_1[0xbba] = param_1 + 0xbbc;
  *(undefined4 *)(param_1 + 0xbbb) = 0;
  *(undefined4 *)((long)param_1 + 0x5ddc) = 8;
  param_1[0xbc4] = param_1 + 0xbc6;
  *(undefined4 *)(param_1 + 0xbc5) = 0;
  *(undefined4 *)((long)param_1 + 0x5e2c) = 0x20;
  param_1[0xd46] = param_1 + 0xd48;
  *(undefined4 *)(param_1 + 0xd47) = 0;
  *(undefined4 *)((long)param_1 + 0x6a3c) = 0x20;
  param_1[0xd58] = 0;
  *(undefined4 *)((long)param_1 + 0x6ad4) = 0;
  *(byte *)(param_1 + 0xd5a) = *(byte *)(param_1 + 0xd5a) | 1;
  uVar1 = *(uint *)(param_1 + 0xd5a);
  *(uint *)(param_1 + 0xd5a) = uVar1 & 1;
  if ((uVar1 & 1) == 0) {
    puVar2 = (undefined8 *)param_1[0xd5b];
    lVar4 = (ulong)*(uint *)(param_1 + 0xd5c) << 3;
  }
  else {
    puVar2 = param_1 + 0xd5b;
    lVar4 = 0x40;
  }
  puVar3 = (undefined8 *)((long)puVar2 + lVar4);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0xfffffffffffffff8;
    }
  }
  param_1[0xd63] = param_1 + 0xd65;
  *(undefined4 *)(param_1 + 0xd64) = 0;
  *(undefined4 *)((long)param_1 + 0x6b24) = 8;
  return;
}

