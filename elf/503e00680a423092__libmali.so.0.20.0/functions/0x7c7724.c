// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007c7724
// address: 0x7c7724
// body: available
// range: 0x7c7724-0x7c7907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007c7724(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  long lVar5;
  long local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  cVar4 = FUN_007c2790(param_2);
  if (cVar4 != '\0') {
    return 0;
  }
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  local_b0 = param_3;
  uStack_a8 = param_4;
  local_a0 = param_5;
  uStack_98 = param_6;
  FUN_007c2cd4(&local_90,*(undefined2 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x28),&local_b0,2
              );
  FUN_007c4fb0(&local_90,param_2);
  local_c0 = *(long *)(param_2 + 0x40);
  if (local_c0 != 0) {
    FUN_00ef4498(&local_c0,local_c0,2);
  }
  local_b8 = *(undefined4 *)(param_2 + 0x3c);
  lVar5 = FUN_007c7420(param_1,&local_90,&local_c0,param_7);
  if (local_c0 != 0) {
    FUN_00ef1b74(&local_c0);
  }
  if (lVar5 != 0) {
    uVar3 = *(ushort *)(param_2 + 0x48);
    if ((uVar3 & 1) != 0) {
      bVar1 = *(byte *)(lVar5 + 0x48);
      bVar2 = *(byte *)(lVar5 + 0x49);
      *(byte *)(lVar5 + 0x49) =
           bVar2 & 0xf0 |
           (byte)(uVar3 >> 8) & 1 & bVar2 | (byte)((uVar3 >> 9 & 1 & bVar2 >> 1 & 1) << 1) |
           (byte)((uVar3 >> 10 & 1 & bVar2 >> 2 & 1) << 2) |
           (byte)((uVar3 >> 0xb & 1 & bVar2 >> 3 & 1) << 3);
      *(byte *)(lVar5 + 0x48) =
           bVar1 & 1 | (byte)((uVar3 >> 1 & 1 & bVar1 >> 1 & 1) << 1) |
           (byte)((uVar3 >> 2 & 1 & bVar1 >> 2 & 1) << 2) |
           (byte)((uVar3 >> 3 & 1 & bVar1 >> 3 & 1) << 3) |
           (byte)((uVar3 >> 4 & 1 & bVar1 >> 4 & 1) << 4) |
           (byte)((uVar3 >> 5 & 1 & bVar1 >> 5 & 1) << 5) |
           (byte)((uVar3 >> 6 & 1 & bVar1 >> 6 & 1) << 6) |
           (byte)((uVar3 >> 7 & 1 & (uint)(bVar1 >> 7)) << 7);
    }
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return lVar5;
}

