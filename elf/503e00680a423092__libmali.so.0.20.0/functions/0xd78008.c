// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00d78008
// address: 0xd78008
// body: available
// range: 0xd78008-0xd7859b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d78008(int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  long local_80;
  long local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((*(char *)(param_2 + 2) != '\x05') && (*(char *)(param_3 + 2) != '\x05')) goto LAB_00d78044;
  if (param_1 == 0x1b) {
    FUN_00e50a14(&local_40,param_2,param_4,0,0,0,0,0,1);
    FUN_00e50a14(&local_20,param_3,param_4,0,0,0,0,0,1);
    local_58 = local_8;
    if (local_8 < 0x41) {
      local_60 = local_10;
LAB_00d78198:
      local_50 = (void *)((ulong)local_60 | (ulong)local_40);
      uVar9 = local_58;
LAB_00d781b0:
      bVar2 = local_50 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar9) & 0x3f));
      local_60 = local_50;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_10);
      if (local_58 < 0x41) goto LAB_00d78198;
      FUN_00fd9360(&local_60,&local_40);
      uVar9 = local_58;
      pvVar1 = local_60;
      local_48 = local_58;
      local_50 = local_60;
      local_58 = 0;
      if (uVar9 < 0x41) goto LAB_00d781b0;
      uVar7 = FUN_00fda17c(&local_50);
      bVar2 = uVar7 == uVar9;
      if (((pvVar1 != (void *)0x0) && (operator_delete__(pvVar1), 0x40 < local_58)) &&
         (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
    }
    if (bVar2) {
      puVar8 = param_2;
    }
    else {
      local_58 = local_28;
      if (local_28 < 0x41) {
        local_60 = local_30;
LAB_00d781e8:
        local_50 = (void *)((ulong)local_60 | (ulong)local_20);
        uVar9 = local_58;
LAB_00d78200:
        bVar2 = local_50 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar9) & 0x3f));
        local_60 = local_50;
      }
      else {
        FUN_00fd8bd8(&local_60,&local_30);
        if (local_58 < 0x41) goto LAB_00d781e8;
        FUN_00fd9360(&local_60,&local_20);
        uVar9 = local_58;
        pvVar1 = local_60;
        local_48 = local_58;
        local_50 = local_60;
        local_58 = 0;
        if (uVar9 < 0x41) goto LAB_00d78200;
        uVar7 = FUN_00fda17c(&local_50);
        bVar2 = uVar9 == uVar7;
        if (((pvVar1 != (void *)0x0) && (operator_delete__(pvVar1), 0x40 < local_58)) &&
           (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
      }
      if (bVar2) {
        puVar8 = param_3;
      }
      else {
        if (local_38 < 0x41) {
          local_40 = (void *)((ulong)local_40 | (ulong)local_20);
        }
        else {
          FUN_00fd9360(&local_40,&local_20);
        }
        if (local_28 < 0x41) {
          local_30 = (void *)((ulong)local_30 & (ulong)local_10);
        }
        else {
          FUN_00fd925c(&local_30,&local_10);
        }
        uVar7 = local_28;
        uVar9 = local_38;
        if (local_38 < 0x41) {
          iVar4 = __popcountdi2(local_40);
        }
        else {
          iVar4 = FUN_00fda1f4(&local_40);
        }
        if (uVar7 < 0x41) {
          iVar5 = __popcountdi2(local_30);
        }
        else {
          iVar5 = FUN_00fda1f4(&local_30);
        }
        if (uVar9 != iVar5 + iVar4) {
          FUN_007a2304(&local_20);
          FUN_007a2304(&local_40);
          goto LAB_00d78044;
        }
        puVar8 = (undefined8 *)FUN_00e9919c(*param_2,&local_30);
      }
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
  }
  else {
    if (param_1 != 0xe) goto LAB_00d78044;
    local_70 = (void *)0x0;
    local_68 = 1;
    local_58 = 1;
    local_60 = (void *)0x0;
    cVar3 = FUN_00d77cf4(param_2,&local_80,&local_70,param_4);
    if (cVar3 == '\0') {
LAB_00d780f0:
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
        operator_delete__(local_70);
      }
      goto LAB_00d78044;
    }
    cVar3 = FUN_00d77cf4(param_3,&local_78,&local_60,param_4);
    if ((cVar3 == '\0') || (local_80 != local_78)) goto LAB_00d780f0;
    uVar6 = FUN_005c7e10(param_4,*param_2);
    uVar10 = *param_2;
    FUN_00fda678(&local_40,&local_70,uVar6);
    FUN_00fda678(&local_50,&local_60,uVar6);
    if (local_48 < 0x41) {
      local_50 = (void *)(0xffffffffffffffffU >> (-local_48 & 0x3f) &
                         ((ulong)local_50 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd9788(&local_50);
    }
    FUN_00fd8e14(&local_50);
    FUN_00fd8f54(&local_50,&local_40);
    local_18 = local_48;
    local_20 = local_50;
    local_48 = 0;
    puVar8 = (undefined8 *)FUN_00e9919c(uVar10,&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
      operator_delete__(local_50);
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
  }
  if (puVar8 != (undefined8 *)0x0) {
    return puVar8;
  }
LAB_00d78044:
  puVar8 = (undefined8 *)FUN_00e9b02c(param_1,param_2,param_3,0,0);
  return puVar8;
}

