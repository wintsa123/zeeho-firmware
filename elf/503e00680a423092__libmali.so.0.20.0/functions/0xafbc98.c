// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00afbc98
// address: 0xafbc98
// body: available
// range: 0xafbc98-0xafbebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00afbc98(long param_1,undefined4 param_2,undefined4 param_3,long param_4,ulong *param_5,
                  uint param_6,undefined8 param_7,undefined1 param_8,ulong param_9)

{
  undefined4 uVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  code *local_10;
  undefined1 *local_8;
  
  uVar6 = *(undefined8 *)(param_4 + 0x38);
  local_28 = 0;
  bVar2 = (param_9 & 0xfffffffffffffff8) == 0;
  puVar3 = (ulong *)FUN_00a510d4(uVar6,*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x3c0,&local_28,0)
  ;
  FUN_00a240d8(param_4 + 0x10,puVar3);
  uVar5 = *param_5;
  puVar3[1] = (ulong)param_5;
  *puVar3 = *puVar3 & 7 | uVar5 & 0xfffffffffffffff8;
  *(ulong **)((uVar5 & 0xfffffffffffffff8) + 8) = puVar3;
  *param_5 = (ulong)puVar3 | *param_5 & 7;
  local_18 = 0;
  local_10 = (code *)0x0;
  local_8 = (undefined1 *)0x0;
  local_20 = (ulong *)CONCAT44(param_3,(uint)(byte)(bVar2 << 4 | 1U | !bVar2 << 5) << 0x18 |
                                       (param_6 & 0xfff) << 8);
  FUN_00a5f49c(puVar3,uVar6,&local_20);
  local_18 = 0;
  local_10 = (code *)0x0;
  local_8 = (undefined1 *)0x0;
  local_20 = (ulong *)CONCAT44(param_2,(param_6 & 0xfff) << 8);
  FUN_00a5f49c(puVar3,uVar6,&local_20);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  uVar5 = *(long *)(param_1 + 0x10) + 0xb0;
  if (bVar2) {
    uVar4 = FUN_00afb970(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar3,param_8);
    param_9 = uVar4 & 0xfffffffffffffff8 | 4;
  }
  else {
    FUN_00a5a300(puVar3);
  }
  uVar1 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x38) + 0xe8) + (ulong)param_6 * 4);
  local_10 = (code *)0x0;
  local_20 = operator_new(0x10);
  *local_20 = param_9;
  local_20[1] = uVar5;
  local_8 = &LAB_00af4788;
  local_10 = FUN_00af479c;
  FUN_009fadec(param_7,uVar5,uVar1,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  return param_9;
}

