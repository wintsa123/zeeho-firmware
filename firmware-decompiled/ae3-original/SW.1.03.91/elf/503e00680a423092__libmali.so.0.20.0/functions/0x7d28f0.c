// 功能：功能未能确认；检查 param_7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007d28f0
// address: 0x7d28f0
// body: available
// range: 0x7d28f0-0x7d2a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007d28f0(undefined8 param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,ulong param_7)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_a8;
  long local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  uVar4 = param_7 & 0xffffffff;
  if (*(char *)(param_3 + (ulong)(param_4 - 1) * 0x10) != 'x') {
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 0x20;
    FUN_007c2cd4(&local_90,param_2,param_3,param_5,param_6);
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    lVar3 = FUN_007c7420(param_1,&local_90,&local_a0,&local_a8);
    if (local_a0 != 0) {
      FUN_00ef1b74(&local_a0);
    }
    if (lVar3 != 0) {
      if ((param_7 & 1) != 0) {
        bVar1 = *(byte *)(lVar3 + 0x48);
        bVar2 = *(byte *)(lVar3 + 0x49);
        *(byte *)(lVar3 + 0x49) =
             bVar2 & 0xf0 |
             (byte)(uVar4 >> 8) & 1 & bVar2 | (byte)(((uint)(uVar4 >> 9) & 1 & bVar2 >> 1 & 1) << 1)
             | (byte)(((uint)(uVar4 >> 10) & 1 & bVar2 >> 2 & 1) << 2) |
             (byte)(((uint)(uVar4 >> 0xb) & 1 & bVar2 >> 3 & 1) << 3);
        *(byte *)(lVar3 + 0x48) =
             bVar1 & 1 | (byte)(((uint)(uVar4 >> 1) & 1 & bVar1 >> 1 & 1) << 1) |
             (byte)(((uint)(uVar4 >> 2) & 1 & bVar1 >> 2 & 1) << 2) |
             (byte)(((uint)(uVar4 >> 3) & 1 & bVar1 >> 3 & 1) << 3) |
             (byte)(((uint)(uVar4 >> 4) & 1 & bVar1 >> 4 & 1) << 4) |
             (byte)(((uint)(uVar4 >> 5) & 1 & bVar1 >> 5 & 1) << 5) |
             (byte)(((uint)(uVar4 >> 6) & 1 & bVar1 >> 6 & 1) << 6) |
             (byte)(((uint)(uVar4 >> 7) & 1 & (uint)(bVar1 >> 7)) << 7);
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      return lVar3;
    }
    FUN_007d28d8(&local_90);
  }
  return 0;
}

