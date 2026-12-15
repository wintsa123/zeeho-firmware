// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00921a40
// address: 0x921a40
// body: available
// range: 0x921a40-0x921ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00921a40(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_48;
  undefined8 *local_40;
  void *local_38;
  uint local_30;
  long local_28;
  undefined4 local_20;
  undefined8 *local_18;
  uint local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  lVar3 = (param_3 & 0xffffffff) * 0x10;
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar3);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,
               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar3 + 8));
  if (((bVar1 == (byte)local_10) && (bVar1 != 0)) &&
     (*(long *)(*param_1 + ((long)(int)(uint)bVar1 + 0xe) * 8) != 0)) {
    auVar5._8_8_ = param_3 & 0xffffffff;
    auVar5._0_8_ = param_2;
    return auVar5;
  }
  pcVar2 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  if ((*pcVar2 == '\0') || (**(char **)(param_2 + 0x28) != '\r')) {
    lVar4 = *(long *)(param_2 + 0x50);
    lVar3 = FUN_00fcdc28();
    if (*(long *)(lVar4 + 0x20) == lVar3) {
      FUN_00fd4a20(&local_38,lVar4 + 0x20);
    }
    else {
      FUN_00fd1234(&local_38,lVar4 + 0x20);
    }
    local_28 = *(long *)(param_2 + 0x40);
    goto joined_r0x00921adc;
  }
  lVar4 = *(long *)(param_2 + 0x50);
  lVar3 = FUN_00fcdc28();
  if (*(long *)(lVar4 + 0x20) == lVar3) {
    FUN_00fd4a20(&local_18,lVar4 + 0x20);
  }
  else {
    FUN_00fd1234(&local_18,lVar4 + 0x20);
  }
  if (local_10 < 0x41) {
    local_48 = CONCAT44(uStack_c,local_10);
    lVar4 = *(long *)(param_2 + 0x50);
    if (lVar3 == *(long *)(lVar4 + 0x20)) goto LAB_00921c9c;
LAB_00921c1c:
    FUN_00fd1234(&local_18,lVar4 + 0x20);
  }
  else {
    local_48 = local_18[1];
    operator_delete__(local_18);
    lVar4 = *(long *)(param_2 + 0x50);
    if (lVar3 != *(long *)(lVar4 + 0x20)) goto LAB_00921c1c;
LAB_00921c9c:
    FUN_00fd4a20(&local_18,lVar4 + 0x20);
  }
  if (local_10 < 0x41) {
    local_40 = local_18;
  }
  else {
    local_40 = (undefined8 *)*local_18;
    operator_delete__(local_18);
  }
  FUN_00fd8d0c(&local_38,0x80,&local_48,2);
  local_28 = *(long *)(param_2 + 0x40);
joined_r0x00921adc:
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  lVar3 = param_1[1];
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(lVar3 + 0x30),**(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  auVar5 = FUN_007e2c9c(lVar3,&local_38,&local_28,(byte)local_10,local_8,0,0);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
  }
  return auVar5;
}

