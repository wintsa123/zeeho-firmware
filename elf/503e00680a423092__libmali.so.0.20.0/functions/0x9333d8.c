// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009333d8
// address: 0x9333d8
// body: available
// range: 0x9333d8-0x93360b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009333d8(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  ulong uVar6;
  undefined1 auVar7 [12];
  char local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_48 = (char)local_10;
  local_40 = local_8;
  if ((char)local_10 == '\0') {
    uVar2 = FUN_00b44b5c(&local_48);
  }
  else {
    uVar2 = FUN_005c814c(&local_48);
  }
  uVar6 = uVar2 & 0xffffffff;
  lVar3 = *(long *)(param_2 + 0x50);
  local_38 = *(long *)(param_2 + 0x40);
  bVar1 = 0x112 < *(short *)(param_2 + 0x18);
  bVar5 = *(byte *)(param_2 + 0x1a) >> 3 & 1;
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  uVar4 = param_1[1];
  FUN_00fda330(&local_18,lVar3 + 0x18,uVar6);
  auVar7 = FUN_007e2c9c(uVar4,&local_18,&local_38,CONCAT71(uStack_47,local_48),local_40,bVar1,bVar5)
  ;
  *param_3 = auVar7;
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  local_20 = *(uint *)(lVar3 + 0x20);
  uVar4 = param_1[1];
  if (local_20 < 0x41) {
    local_28 = *(void **)(lVar3 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_28,lVar3 + 0x18);
    if (0x40 < local_20) {
      FUN_00fdefb0(&local_28,uVar6);
      goto LAB_00933528;
    }
  }
  if ((uint)uVar2 == local_20) {
    local_28 = (void *)0x0;
  }
  else {
    local_28 = (void *)((ulong)local_28 >> (uVar2 & 0x3f));
  }
LAB_00933528:
  FUN_00fda330(&local_18,&local_28,uVar6);
  auVar7 = FUN_007e2c9c(uVar4,&local_18,&local_38,CONCAT71(uStack_47,local_48),local_40,bVar1,bVar5)
  ;
  *param_4 = auVar7;
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return;
}

