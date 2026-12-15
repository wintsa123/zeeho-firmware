// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_0099f7fc
// address: 0x99f7fc
// body: available
// range: 0x99f7fc-0x99f9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099f7fc(long param_1,long param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  lVar3 = FUN_0095077c(*(undefined8 *)(param_1 + 0xc0));
  uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  if (uVar2 < 5) {
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x98) + 8);
    *(undefined1 *)(param_1 + 0x14c) = 1;
    uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    lVar3 = *(long *)(param_1 + 0x158);
    if (4 < uVar2) goto LAB_0099f8c0;
LAB_0099f860:
    if (lVar3 != 0) {
      iVar1 = *(int *)(param_3 + 8);
      uVar4 = *(undefined8 *)(lVar3 + 0xd8);
      goto joined_r0x0099f8e8;
    }
    uVar4 = *(undefined8 *)(param_1 + 0xd8);
    lVar3 = param_1;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0x120) + 8);
    *(undefined1 *)(param_1 + 0x14c) = 1;
    uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    lVar3 = *(long *)(param_1 + 0x158);
    if (uVar2 < 5) goto LAB_0099f860;
LAB_0099f8c0:
    uVar4 = *(undefined8 *)(param_1 + 0xd8);
    if (lVar3 == 0) {
      lVar3 = param_1;
    }
  }
  iVar1 = *(int *)(param_3 + 8);
joined_r0x0099f8e8:
  local_24 = 2;
  local_28 = 0;
  local_30 = auStack_20;
  if (iVar1 != 0) {
    local_30 = auStack_20;
    local_24 = 2;
    local_28 = 0;
    FUN_0097b0e4(&local_30,param_3);
  }
  auVar6 = FUN_0097b220(uVar4,lVar3,&local_30);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  if (4 < uVar2) {
    local_30 = (undefined1 *)CONCAT53(local_30._3_5_,0x10000);
    local_30 = (undefined1 *)CONCAT62(local_30._2_6_,0x23);
    FUN_0097e9e0(param_1,param_2 + 8,0x55,&local_30,auVar6._0_8_ & 0xffffffff);
    return;
  }
  if ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0)) {
    FUN_009810f4(param_1,param_2,0x55,*auVar6._8_8_,uVar5);
    return;
  }
  FUN_00980bd4(param_1,param_2,0x55,*auVar6._8_8_,uVar5);
  return;
}

