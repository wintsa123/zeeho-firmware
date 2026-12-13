// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00922c44
// address: 0x922c44
// body: available
// range: 0x922c44-0x922ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00922c44(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 ***pppuVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [12];
  undefined8 ***local_50;
  uint local_48;
  long local_40;
  undefined4 local_38;
  undefined8 **local_30;
  uint local_28;
  undefined1 auStack_20 [8];
  undefined1 local_18 [8];
  undefined8 local_10;
  
  FUN_00b2b05c(auStack_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  lVar4 = *(long *)(param_2 + 0x50);
  lVar2 = FUN_00fcdc28();
  if (*(long *)(lVar4 + 0x20) == lVar2) {
    FUN_00fd4a20(&local_50,lVar4 + 0x20);
  }
  else {
    FUN_00fd1234();
  }
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = param_1[1];
  lVar4 = FUN_007c5d7c(local_18[0],local_10);
  pppuVar1 = local_50;
  if (local_48 < 0x41) {
    pppuVar1 = &local_50;
  }
  local_30 = pppuVar1[1];
  local_28 = 0x40;
  if (lVar4 == lVar2) {
    FUN_00fd3310(local_18,lVar2,&local_30);
  }
  else {
    thunk_FUN_00fd1ba4(local_18,lVar4,&local_30);
  }
  auVar5 = FUN_007e3b60(uVar3,auStack_20,&local_40,local_18[0],local_10,0);
  *param_3 = auVar5;
  FUN_005deeac(local_18);
  if ((0x40 < local_28) && (local_30 != (undefined8 **)0x0)) {
    operator_delete__(local_30);
  }
  uVar3 = param_1[1];
  lVar4 = FUN_007c5d7c(local_18[0],local_10);
  pppuVar1 = local_50;
  if (local_48 < 0x41) {
    pppuVar1 = &local_50;
  }
  local_30 = *pppuVar1;
  local_28 = 0x40;
  if (lVar4 == lVar2) {
    FUN_00fd3310(local_18,lVar2,&local_30);
  }
  else {
    thunk_FUN_00fd1ba4(local_18,lVar4);
  }
  auVar5 = FUN_007e3b60(uVar3,auStack_20,&local_40,local_18[0],local_10,0);
  *param_4 = auVar5;
  FUN_005deeac(local_18);
  if ((0x40 < local_28) && (local_30 != (undefined8 **)0x0)) {
    operator_delete__(local_30);
  }
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  if ((0x40 < local_48) && (local_50 != (undefined8 ***)0x0)) {
    operator_delete__(local_50);
  }
  return;
}

