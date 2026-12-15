// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00904168
// address: 0x904168
// body: available
// range: 0x904168-0x9043b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00904168(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 in_x7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  long *plVar12;
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  long local_50;
  undefined4 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  uVar9 = puVar6[6];
  lVar11 = puVar6[5];
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_38 = 0;
  local_40 = local_40 & 0xffffffffffffff00;
  local_30[0] = **(undefined1 **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  FUN_007c9440(&local_20,param_1[1],local_30);
  local_40 = local_20;
  local_38 = uStack_18;
  auVar13 = FUN_007e3d8c(param_1[1],0x79,&local_50,local_20,uStack_18,uVar1,uVar2,in_x7,lVar11,uVar9
                         ,0);
  *param_3 = auVar13;
  lVar11 = *(long *)(lVar11 + 0x50);
  if (*(uint *)(lVar11 + 0x20) < 0x41) {
    lVar11 = *(long *)(lVar11 + 0x18);
  }
  else {
    lVar11 = **(long **)(lVar11 + 0x18);
  }
  if ((char)local_40 == '\0') {
    uVar7 = FUN_00b44b50(&local_40);
  }
  else {
    uVar7 = FUN_005c80c4(&local_40);
  }
  plVar12 = (long *)*param_1;
  lVar8 = param_1[1];
  pcVar10 = *(code **)(*plVar12 + 0x30);
  uVar9 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  if (pcVar10 == FUN_0062c514) {
    iVar5 = FUN_00e9f3a8(uVar9,0);
    uVar3 = iVar5 * 8;
    if (uVar3 == 0x10) {
      uVar4 = 4;
    }
    else if (uVar3 < 0x11) {
      uVar4 = 2;
      if ((uVar3 != 1) && (uVar4 = 3, uVar3 != 8)) {
        uVar4 = 0;
      }
    }
    else if (uVar3 == 0x40) {
      uVar4 = 6;
    }
    else {
      uVar4 = 7;
      if ((uVar3 != 0x80) && (uVar4 = 5, uVar3 != 0x20)) {
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = (*pcVar10)(plVar12,uVar9);
  }
  auVar14 = FUN_007e2ee4(lVar8,lVar11 + (uVar7 & 0xffffffff),&local_50,uVar4,0,0,0);
  auVar13 = FUN_007e3d8c(lVar8,0x79,&local_50,local_10,uStack_8,uVar1,uVar2,in_x7,auVar14,0);
  *param_4 = auVar13;
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return;
}

