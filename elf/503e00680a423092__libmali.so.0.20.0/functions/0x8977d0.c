// 功能：功能未能确认；检查 uVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008977d0
// address: 0x8977d0
// body: available
// range: 0x8977d0-0x89792f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008977d0(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = *(ushort *)(param_2 + 0x1a) >> 7;
  if ((uVar1 & 7) == 0) {
    local_28 = CONCAT44(local_28._4_4_,(int)param_4);
    local_20._8_4_ = (int)param_6;
    local_30 = param_3;
    local_20._0_8_ = param_5;
    FUN_00896d80(*param_1,param_2,&local_30,1);
    return;
  }
  local_30 = *(long *)(param_2 + 0x40);
  uVar6 = *(undefined8 *)*param_1;
  uVar2 = 0x36;
  if (((uVar1 & 7) + 6 & 5) != 0) {
    uVar2 = 0x35;
  }
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  lVar5 = *(long *)(param_2 + 0x20);
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
  lVar3 = (ulong)*(uint *)(lVar5 + 0x30) * 0x10;
  lVar4 = *(long *)(*(long *)(lVar5 + 0x28) + 0x28);
  local_20 = FUN_007e3d8c(uVar6,uVar2,&local_30,*(undefined1 *)(lVar4 + lVar3),
                          *(undefined8 *)(lVar4 + lVar3 + 8),*(long *)(lVar5 + 0x28),
                          *(undefined8 *)(lVar5 + 0x30),lVar5,*(undefined8 *)(lVar5 + 0x50),
                          *(undefined8 *)(lVar5 + 0x58),0);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  local_30 = param_3;
  local_28 = param_4;
  local_10 = param_5;
  local_8 = param_6;
  FUN_00892010(*param_1,param_2,&local_30);
  return;
}

