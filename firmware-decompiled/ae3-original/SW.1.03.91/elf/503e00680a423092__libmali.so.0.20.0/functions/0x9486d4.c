// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_009486d4
// address: 0x9486d4
// body: available
// range: 0x9486d4-0x9489e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009486d4(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  long local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_60 = 0;
  local_20 = *(long *)(param_2 + 0x40);
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar5 = *(long *)(lVar2 + 0x50);
  uVar4 = (ulong)*(uint *)(lVar2 + 0x58);
  uVar6 = *(ulong *)(lVar2 + 0x58);
  local_10[0] = *(char *)(*(long *)(lVar5 + 0x28) + uVar4 * 0x10);
  uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x28) + uVar4 * 0x10 + 8);
  local_8 = uVar7;
  if (local_10[0] == '\0') {
    cVar1 = FUN_00b44b3c(local_10);
    if (cVar1 != '\0') goto LAB_009487e4;
    local_10[0] = '\0';
    local_8 = uVar7;
    cVar1 = FUN_00b44b00(local_10);
LAB_009487c0:
    if (cVar1 == '\0') {
      FUN_008f8d88(param_1);
    }
    else {
      FUN_008f83c8(param_1,lVar5,uVar6 & 0xffffffff00000000 | uVar4,&local_60,&local_50);
    }
  }
  else {
    if (0x68 < (byte)(local_10[0] - 0xeU)) {
      cVar1 = (byte)(local_10[0] - 2U) < 6;
      goto LAB_009487c0;
    }
LAB_009487e4:
    FUN_008f88a8(param_1,lVar5,uVar6 & 0xffffffff00000000 | uVar4,&local_60,&local_50);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x78);
  uVar4 = (ulong)*(uint *)(lVar2 + 0x80);
  uVar6 = *(ulong *)(lVar2 + 0x80);
  local_10[0] = *(char *)(*(long *)(lVar5 + 0x28) + uVar4 * 0x10);
  uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x28) + uVar4 * 0x10 + 8);
  local_8 = uVar7;
  if (local_10[0] == '\0') {
    cVar1 = FUN_00b44b3c(local_10);
    if (cVar1 != '\0') goto LAB_009489b8;
    local_10[0] = '\0';
    local_8 = uVar7;
    cVar1 = FUN_00b44b00(local_10);
  }
  else {
    if ((byte)(local_10[0] - 0xeU) < 0x69) {
LAB_009489b8:
      FUN_008f88a8(param_1,lVar5,uVar6 & 0xffffffff00000000 | uVar4,&local_40,&local_30);
      goto LAB_00948870;
    }
    cVar1 = (byte)(local_10[0] - 2U) < 6;
  }
  if (cVar1 == '\0') {
    FUN_008f8d88(param_1);
  }
  else {
    FUN_008f83c8(param_1,lVar5,uVar6 & 0xffffffff00000000 | uVar4,&local_40,&local_30);
  }
LAB_00948870:
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  auVar8 = FUN_007e7e24(*(undefined8 *)(param_1 + 8),0x96,&local_20,
                        *(undefined1 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10),
                        *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8),
                        *puVar3,puVar3[1],puVar3 + 5,puVar3[5],puVar3[6],local_60,
                        CONCAT44(uStack_54,local_58),local_40,CONCAT44(uStack_34,local_38),
                        puVar3[0x14],puVar3[0x15]);
  *param_3 = auVar8;
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  auVar8 = FUN_007e7e24(*(undefined8 *)(param_1 + 8),0x96,&local_20,
                        *(undefined1 *)(*(long *)(local_50 + 0x28) + (ulong)local_48 * 0x10),
                        *(undefined8 *)(*(long *)(local_50 + 0x28) + (ulong)local_48 * 0x10 + 8),
                        *puVar3,puVar3[1],CONCAT44(uStack_24,local_28),puVar3[5],puVar3[6],local_50,
                        CONCAT44(uStack_44,local_48),local_30,CONCAT44(uStack_24,local_28),
                        puVar3[0x14],puVar3[0x15]);
  *param_4 = auVar8;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

