// 功能：功能未能确认；检查条件 param_3 == 2。
// rea decompile_all
// name: FUN_00c8be68
// address: 0xc8be68
// body: available
// range: 0xc8be68-0xc8c317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c8be68(long param_1,long param_2,int param_3,long param_4,long param_5,undefined8 param_6,
            int param_7,long param_8)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char local_49;
  long local_48;
  undefined8 *local_40;
  long local_38;
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if ((param_8 == param_5) || (param_8 == param_4)) {
    if ((param_3 == param_7) && ((param_3 != 0 && (1 < param_3 - 7U)))) goto LAB_00c8c008;
    if (((param_3 == 1) && (param_7 == 3)) ||
       ((((param_3 == 3 && (param_7 == 1)) || ((param_3 == 2 && (param_7 == 4)))) ||
        ((param_3 == 4 && (param_7 == 2)))))) {
      uVar5 = FUN_00c8ba00(param_1 + 8,param_6,param_8);
      return uVar5;
    }
  }
  if (param_3 == param_7) {
    local_18[0] = &local_40;
    cVar1 = FUN_00c15e98(local_18,param_5);
    if (cVar1 != '\0') {
      local_30._0_8_ = &local_38;
      cVar1 = FUN_00c15e98(local_30,param_8);
      if (cVar1 != '\0') {
        if (param_3 == 2) {
          iVar3 = FUN_00fd9598(local_40,local_38);
        }
        else {
          if (param_3 != 1) {
            if (param_3 == 4) {
              iVar3 = FUN_00fd9598(local_40,local_38);
            }
            else {
              if (param_3 != 3) goto LAB_00c8c080;
              iVar3 = FUN_00fd9610(local_40,local_38);
            }
            if (iVar3 < 0) goto LAB_00c8c220;
            goto LAB_00c8c008;
          }
          iVar3 = FUN_00fd9610(local_40,local_38);
        }
        if (0 < iVar3) {
LAB_00c8c220:
          FUN_00f0b8e8(param_6,param_2,param_4);
          return param_6;
        }
        goto LAB_00c8c008;
      }
    }
LAB_00c8c080:
    if (param_3 - 7U < 2) goto LAB_00c8c008;
  }
  if (((param_3 == 7) && (param_7 == 8)) || ((param_3 == 8 && (param_7 == 7)))) {
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar7 = *(undefined8 *)(param_2 + -0x48);
    uVar8 = *(undefined8 *)(param_2 + -0x18);
    uVar9 = *(undefined8 *)(param_2 + -0x30);
    local_30 = FUN_00f0c9c8(param_2);
    local_18[0] = (undefined8 **)local_30;
    local_8 = 5;
    local_7 = 1;
    uVar5 = FUN_00c3c2d8(uVar5,uVar7,uVar8,uVar9,local_18,param_2);
    uVar5 = FUN_00c8ba00(param_1 + 8,param_6,uVar5);
    return uVar5;
  }
  local_49 = '\0';
  if ((((param_3 != 0) && (1 < param_3 - 7U)) && (param_7 != 0)) && (1 < param_7 - 7U)) {
    cVar1 = FUN_00c8bbf4(param_4,&local_48,&local_49);
    if (((cVar1 != '\0') && (cVar1 = FUN_00c8bbf4(param_5,&local_40,&local_49), cVar1 != '\0')) &&
       ((cVar1 = FUN_00c8bbf4(param_8,&local_38,&local_49), cVar1 != '\0' && (local_49 != '\0')))) {
      if (local_48 == 0) {
        local_8 = 1;
        local_7 = 1;
        local_48 = FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),param_4,local_18);
      }
      if (local_40 == (undefined8 *)0x0) {
        local_8 = 1;
        local_7 = 1;
        local_40 = (undefined8 *)FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),param_5,local_18);
      }
      if (local_38 == 0) {
        local_8 = 1;
        local_7 = 1;
        local_38 = FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),param_8,local_18);
      }
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      uVar2 = FUN_00e43630(param_3);
      uVar5 = FUN_00c89800(uVar5,uVar2,local_48,local_40);
      lVar6 = *(long *)(param_1 + 0x10);
      uVar2 = FUN_00e43630(param_7);
      lVar4 = FUN_00c89800(lVar6,uVar2,uVar5,local_38);
      local_20 = 1;
      local_1f = 1;
      if (*(byte *)(lVar4 + 0x10) < 0x11) {
        lVar4 = FUN_00e9b258();
        param_2 = FUN_00d82e4c(lVar4,*(undefined8 *)(lVar6 + 0x60),0);
        if (param_2 == 0) {
          param_2 = lVar4;
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        uVar5 = FUN_00ed4208(lVar4,local_18,0);
        param_2 = FUN_00c224a0(lVar6,uVar5,local_30);
      }
LAB_00c8c008:
      uVar5 = FUN_00c8ba00(param_1 + 8,param_6,param_2);
      return uVar5;
    }
  }
  return 0;
}

