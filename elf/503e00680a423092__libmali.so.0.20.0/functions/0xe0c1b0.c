// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0c1b0
// address: 0xe0c1b0
// body: available
// range: 0xe0c1b0-0xe0c83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0c1b0(undefined8 param_1,uint param_2,long param_3,long param_4,uint param_5,
                 long param_6,long param_7)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  uint local_38;
  uint local_34;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_58 = param_7;
  local_50 = param_6;
  local_48 = param_4;
  local_40 = param_3;
  local_38 = param_5;
  local_34 = param_2;
  uVar5 = FUN_00de26a4(param_3);
  uVar6 = FUN_00de34b0(param_1,uVar5);
  uVar5 = FUN_00de26a4(local_50);
  uVar7 = FUN_00de34b0(param_1,uVar5);
  if (uVar6 < uVar7) {
    cVar2 = FUN_00ed6310(local_34);
    lVar9 = local_40;
    if (cVar2 == '\0') {
      uVar5 = FUN_00de26a4(local_50);
      local_40 = FUN_00dfc260(param_1,lVar9,uVar5,0);
      lVar9 = local_48;
      uVar5 = FUN_00de26a4(local_50);
      local_48 = FUN_00dfc260(param_1,lVar9,uVar5,0);
    }
    else {
      uVar5 = FUN_00de26a4(local_50);
      local_40 = FUN_00dfa538(param_1,lVar9,uVar5,0);
      lVar9 = local_48;
      uVar5 = FUN_00de26a4(local_50);
      local_48 = FUN_00dfa538(param_1,lVar9,uVar5,0);
    }
  }
  else {
    uVar5 = FUN_00de26a4(local_40);
    uVar6 = FUN_00de34b0(param_1,uVar5);
    uVar5 = FUN_00de26a4(local_50);
    uVar7 = FUN_00de34b0(param_1,uVar5);
    if (uVar7 < uVar6) {
      cVar2 = FUN_00ed6310(local_38);
      lVar9 = local_50;
      if (cVar2 == '\0') {
        uVar5 = FUN_00de26a4(local_40);
        local_50 = FUN_00dfc260(param_1,lVar9,uVar5,0);
        lVar9 = local_58;
        uVar5 = FUN_00de26a4(local_40);
        local_58 = FUN_00dfc260(param_1,lVar9,uVar5,0);
      }
      else {
        uVar5 = FUN_00de26a4(local_40);
        local_50 = FUN_00dfa538(param_1,lVar9,uVar5,0);
        lVar9 = local_58;
        uVar5 = FUN_00de26a4(local_40);
        local_58 = FUN_00dfa538(param_1,lVar9,uVar5,0);
      }
    }
  }
  cVar2 = FUN_00e05750(param_1,&local_34,&local_40,&local_48,0);
  if ((cVar2 != '\0') && (local_40 == local_48)) {
    cVar2 = FUN_00ed6340(local_34);
    return cVar2;
  }
  cVar2 = FUN_00e05750(param_1,&local_38,&local_50,&local_58,0);
  lVar9 = local_50;
  if ((cVar2 != '\0') && (local_50 == local_58)) {
    cVar2 = FUN_00ed6374(local_38);
    return cVar2;
  }
  if (local_40 == local_58) {
    lVar8 = local_48;
LAB_00e0c478:
    if (*(short *)(lVar8 + 0x18) != 0) {
      local_48 = local_40;
      local_40 = lVar8;
      local_34 = FUN_00ed61b8(local_34);
      goto LAB_00e0c2e0;
    }
    local_50 = local_58;
    local_58 = lVar9;
    local_38 = FUN_00ed61b8(local_38);
    if (local_34 == local_38) goto LAB_00e0c4a4;
  }
  else {
    lVar8 = local_50;
    if (local_48 == local_50) goto LAB_00e0c478;
LAB_00e0c2e0:
    if (local_34 == local_38) {
LAB_00e0c4a4:
      cVar2 = FUN_00e0c088(param_1,local_34,local_40,local_48,local_50,local_58);
      return cVar2;
    }
  }
  uVar6 = FUN_00ed61b8();
  if ((uint)uVar6 == local_34) {
    if (*(short *)(local_48 + 0x18) == 0) {
      cVar2 = FUN_00e0c088(param_1,uVar6 & 0xffffffff,local_40,local_48,local_58,local_50);
      return cVar2;
    }
    uVar3 = FUN_00ed61b8(uVar6,uVar6 & 0xffffffff);
    cVar2 = FUN_00e0c088(param_1,uVar3,local_48,local_40,local_50,local_58);
    return cVar2;
  }
  cVar2 = FUN_00ed6300(local_38);
  if ((((cVar2 != '\0') && (uVar4 = FUN_00ed62bc(local_38), uVar4 == local_34)) &&
      (cVar2 = FUN_00e01574(param_1,local_50), cVar2 != '\0')) &&
     (cVar2 = FUN_00e01574(param_1,local_58), cVar2 != '\0')) {
    cVar2 = FUN_00e0c088(param_1,local_34,local_40,local_48,local_50,local_58);
    return cVar2;
  }
  if (local_38 == 0x21) {
    if (*(short *)(local_50 + 0x18) == 0) {
      lVar9 = local_50;
      lVar8 = local_58;
    }
    else {
      if (*(short *)(local_58 + 0x18) != 0) goto LAB_00e0c324;
      lVar9 = local_58;
      lVar8 = local_50;
    }
    cVar2 = FUN_00ed6310(local_34);
    if (cVar2 == '\0') {
      FUN_00e00d54(&local_30,param_1,lVar8);
    }
    else {
      FUN_00e00f38(param_1);
    }
    uVar4 = local_28;
    if (local_28 < 0x41) {
      if (local_30 == *(void **)(*(long *)(lVar9 + 0x20) + 0x18)) {
        local_8 = local_28;
        local_10 = local_30;
        goto LAB_00e0c620;
      }
      goto LAB_00e0c31c;
    }
    cVar2 = FUN_00fd9568(&local_30,*(long *)(lVar9 + 0x20) + 0x18);
    if (cVar2 != '\0') {
      local_8 = uVar4;
      FUN_00fd8bd8(&local_10,&local_30);
LAB_00e0c620:
      FUN_00fd902c(&local_10,1);
      uVar4 = local_34;
      lVar1 = local_40;
      lVar9 = local_48;
      local_18 = local_8;
      local_20 = local_10;
      switch(local_34) {
      case 0x23:
      case 0x27:
        uVar5 = FUN_00de9a6c(param_1,&local_20);
        cVar2 = FUN_00e0c088(param_1,uVar4,lVar1,lVar9,lVar8,uVar5);
        if (cVar2 != '\0') goto LAB_00e0c7f4;
      case 0x22:
      case 0x26:
        uVar4 = local_34;
        lVar1 = local_40;
        lVar9 = local_48;
        uVar5 = FUN_00de9a6c(param_1,&local_30);
        cVar2 = FUN_00e0c088(param_1,uVar4,lVar1,lVar9,lVar8,uVar5);
        if (cVar2 != '\0') {
LAB_00e0c7f4:
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          return '\x01';
        }
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if (local_28 < 0x41) goto LAB_00e0c31c;
    }
    if (local_30 != (void *)0x0) {
      operator_delete__(local_30);
    }
  }
LAB_00e0c31c:
  if (((local_38 == 0x20) && (cVar2 = FUN_00ed6340(local_34), cVar2 != '\0')) &&
     (cVar2 = FUN_00e0c088(param_1,local_34,local_40,local_48,local_50,local_58), cVar2 != '\0')) {
    return cVar2;
  }
LAB_00e0c324:
  if ((local_34 == 0x21) && (cVar2 = FUN_00ed6340(local_38), cVar2 == '\0')) {
    cVar2 = FUN_00e0c088(param_1,local_38,local_40,local_48,local_50,local_58);
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}

