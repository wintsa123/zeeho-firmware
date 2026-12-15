// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b5c。
// rea decompile_all
// name: FUN_008efbf0
// address: 0x8efbf0
// body: available
// range: 0x8efbf0-0x8eff03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008efbf0(undefined8 *param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong unaff_x22;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long local_40;
  undefined4 local_38;
  long local_30;
  undefined4 local_28;
  char local_20 [8];
  undefined8 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_40 = *(long *)(param_4 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_4 + 0x3c);
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  lVar10 = (param_3 & 0xffffffff) * 0x10;
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  lVar3 = (param_5 & 0xffffffff) * 0x10;
  local_20[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar10);
  local_18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8);
  lVar10 = param_1[1];
  uVar9 = *(undefined8 *)(lVar10 + 0x30);
  cVar2 = *(char *)(*(long *)(param_4 + 0x28) + lVar3);
  local_8 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar3 + 8);
  local_10[0] = cVar2;
  if (local_20[0] == '\0') {
    iVar4 = FUN_00b44b5c();
  }
  else {
    iVar4 = FUN_005c814c();
  }
  if (cVar2 == '\0') {
    iVar5 = FUN_00b44b5c();
    uVar1 = iVar5 + iVar4;
    if (uVar1 == 0x10) goto LAB_008efd30;
LAB_008efce8:
    if (uVar1 < 0x10) {
      if (uVar1 == 1) {
        uVar8 = 2;
      }
      else {
        uVar8 = 3;
        if (uVar1 != 8) {
LAB_008efd04:
          auVar12 = FUN_00b44aa4(uVar9);
          uVar9 = auVar12._8_8_;
          unaff_x22 = auVar12._0_8_;
          lVar10 = param_1[1];
          uVar8 = unaff_x22 & 0xff;
          goto LAB_008efd3c;
        }
      }
    }
    else if (uVar1 == 0x40) {
      uVar8 = 6;
    }
    else if (uVar1 == 0x80) {
      uVar8 = 7;
    }
    else {
      if (uVar1 != 0x20) goto LAB_008efd04;
      uVar8 = 5;
    }
  }
  else {
    iVar5 = FUN_005c814c(local_10);
    uVar1 = iVar5 + iVar4;
    if (uVar1 != 0x10) goto LAB_008efce8;
LAB_008efd30:
    uVar8 = 4;
  }
  uVar9 = 0;
LAB_008efd3c:
  uVar8 = unaff_x22 & 0xffffffffffffff00 | uVar8;
  uVar11 = *param_1;
  uVar7 = FUN_00a4f330(*(undefined8 *)(lVar10 + 0x20));
  auVar12 = FUN_00b2af30(uVar11,uVar8,uVar9,uVar7,0);
  auVar13 = FUN_007df47c(param_1[1],0x9d,&local_30,uVar8,uVar9,param_2,param_3,0);
  auVar14 = FUN_007df47c(param_1[1],0x9e,&local_40,uVar8,uVar9,param_4,param_5,0);
  uVar7 = param_1[1];
  if (local_20[0] == '\0') {
    uVar6 = FUN_00b44b5c(local_20);
  }
  else {
    uVar6 = FUN_005c814c(local_20);
  }
  FUN_007e2ee4(uVar7,uVar6,&local_40,auVar12._0_8_,auVar12._8_8_,0,0);
  auVar12 = FUN_007e3d8c(uVar7,0x86,&local_40,uVar8,uVar9,auVar14._0_8_,
                         param_5 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff);
  auVar12 = FUN_007e3d8c(param_1[1],0x83,&local_40,uVar8,uVar9,auVar13._0_8_,
                         param_3 & 0xffffffff00000000 | auVar13._8_8_ & 0xffffffff,param_1[1],
                         auVar12._0_8_,param_5 & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff,0);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar12;
}

