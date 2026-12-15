// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007cf864
// address: 0x7cf864
// body: available
// range: 0x7cf864-0x7cfef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007cf864(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  char local_91;
  ulong *local_90;
  uint local_88;
  ulong *local_80;
  uint local_78;
  ulong *local_70;
  uint local_68;
  ulong *local_60;
  uint local_58;
  ulong *local_50;
  uint local_48;
  ulong *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  ulong *local_20;
  uint local_18;
  
  if ((*(short *)(param_4 + 0x18) == 10) || (*(short *)(param_4 + 0x18) == 0x21)) {
    lVar5 = *(long *)(param_4 + 0x50);
    uVar1 = *(uint *)(lVar5 + 0x20);
    if (uVar1 < 0x41) {
      bVar2 = *(long *)(lVar5 + 0x18) == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
      bVar2 = uVar1 == uVar4;
    }
    if (bVar2) {
      return 0;
    }
  }
  FUN_007cf3b4(&local_40,param_1,param_4,param_5,0);
  uVar1 = local_38;
  if (local_38 < 0x41) {
    if (local_40 != (ulong *)0x0) goto LAB_007cf9a8;
  }
  else {
    uVar4 = FUN_00fd9f6c(&local_40);
    if (uVar1 != uVar4) {
LAB_007cf9a8:
      FUN_007cf3b4(&local_20,param_1,param_2,param_3,0);
      local_88 = local_18;
      if (local_18 < 0x41) {
        local_90 = local_20;
LAB_007cf9dc:
        local_90 = (ulong *)(0xffffffffffffffffU >> (-local_88 & 0x3f) &
                            ((ulong)local_90 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_90,&local_20);
        if (local_88 < 0x41) goto LAB_007cf9dc;
        FUN_00fd9788(&local_90);
      }
      local_78 = local_88;
      local_80 = local_90;
      local_88 = 0;
      local_68 = local_38;
      if (local_38 < 0x41) {
        local_70 = local_40;
LAB_007cfa24:
        local_70 = (ulong *)(0xffffffffffffffffU >> (-local_68 & 0x3f) &
                            ((ulong)local_70 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_70,&local_40);
        if (local_68 < 0x41) goto LAB_007cfa24;
        FUN_00fd9788(&local_70);
      }
      local_58 = local_68;
      local_60 = local_70;
      local_68 = 0;
      FUN_00fdc920(&local_50,&local_80,&local_60,&local_91);
      if (0x40 < local_48) {
        FUN_007c2b84(&local_50);
      }
      if (0x40 < local_58) {
        FUN_007c2b84(&local_60);
      }
      if (0x40 < local_68) {
        FUN_007c2b84(&local_70);
      }
      if (0x40 < local_78) {
        FUN_007c2b84(&local_80);
      }
      if (0x40 < local_88) {
        FUN_007c2b84(&local_90);
      }
      if (local_91 == '\0') {
        uVar6 = 0;
        FUN_007a2304(&local_20);
        goto LAB_007cf8fc;
      }
      FUN_007a2304(&local_20);
    }
  }
  if ((*(short *)(param_2 + 0x18) == 0x3d) && ((int)param_3 == 1)) {
    local_78 = local_38;
    if (local_38 < 0x41) {
      local_80 = local_40;
    }
    else {
      FUN_00fd8bd8(&local_80,&local_40);
    }
    FUN_007c4ae8(&local_70,&local_80);
    if (local_68 < 0x41) {
      local_70 = (ulong *)((ulong)local_70 & 1);
      local_58 = local_68;
    }
    else {
      *local_70 = *local_70 & 1;
      memset(local_70 + 1,0,(ulong)((int)((ulong)local_68 + 0x3f >> 6) * 8 - 8));
      local_58 = local_68;
    }
    local_60 = local_70;
    local_68 = 0;
    local_48 = local_38;
    if (local_38 < 0x41) {
      local_50 = local_40;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_40);
    }
    FUN_007c4ae8(&local_20,&local_50);
    if (local_58 < 0x41) {
      cVar3 = local_60 == local_20;
    }
    else {
      cVar3 = FUN_00fd9568(&local_60,&local_20);
    }
    if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
    if (0x40 < local_48) {
      FUN_007c2b84(&local_50);
    }
    if (0x40 < local_58) {
      FUN_007c2b84(&local_60);
    }
    if (0x40 < local_68) {
      FUN_007c2b84(&local_70);
    }
    if (0x40 < local_78) {
      FUN_007c2b84(&local_80);
    }
    uVar6 = 0;
    if (cVar3 != '\0') goto LAB_007cf8fc;
  }
  if ((*(short *)(param_4 + 0x18) == 0x3d) && ((int)param_5 == 1)) {
    FUN_007cf3b4(&local_20,param_1,param_2,param_3,0);
    local_88 = local_18;
    if (local_18 < 0x41) {
      local_90 = local_20;
    }
    else {
      FUN_00fd8bd8(&local_90,&local_20);
    }
    FUN_007c4ae8(&local_80,&local_90);
    if (local_78 < 0x41) {
      local_80 = (ulong *)((ulong)local_80 & 1);
      local_68 = local_78;
    }
    else {
      *local_80 = *local_80 & 1;
      memset(local_80 + 1,0,(ulong)((int)((ulong)local_78 + 0x3f >> 6) * 8 - 8));
      local_68 = local_78;
    }
    local_70 = local_80;
    local_78 = 0;
    local_58 = local_18;
    if (local_18 < 0x41) {
      local_60 = local_20;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_20);
    }
    FUN_007c4ae8(&local_50,&local_60);
    if (local_68 < 0x41) {
      cVar3 = local_70 == local_50;
    }
    else {
      cVar3 = FUN_00fd9568(&local_70,&local_50);
    }
    if (0x40 < local_48) {
      FUN_007c2b84(&local_50);
    }
    if (0x40 < local_58) {
      FUN_007c2b84(&local_60);
    }
    if (0x40 < local_68) {
      FUN_007c2b84(&local_70);
    }
    if (0x40 < local_78) {
      FUN_007c2b84(&local_80);
    }
    if (0x40 < local_88) {
      FUN_007c2b84(&local_90);
    }
    if (cVar3 == '\0') {
      uVar6 = 1;
      FUN_007a2304(&local_20);
    }
    else {
      uVar6 = 0;
      FUN_007a2304(&local_20);
    }
  }
  else {
    uVar6 = 1;
  }
LAB_007cf8fc:
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((local_38 < 0x41) || (local_40 == (ulong *)0x0)) {
    return uVar6;
  }
  operator_delete__(local_40);
  return uVar6;
}

