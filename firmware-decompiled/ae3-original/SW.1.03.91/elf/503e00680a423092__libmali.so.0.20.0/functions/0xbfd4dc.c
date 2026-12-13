// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bfd4dc
// address: 0xbfd4dc
// body: available
// range: 0xbfd4dc-0xbfda1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00bfd4dc(char *param_1,long param_2,long *param_3,long *param_4,long param_5,
                   undefined8 param_6)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined *local_88;
  uint local_80;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined *local_60;
  undefined8 uStack_58;
  byte local_50;
  undefined7 uStack_4f;
  char *local_48;
  uint local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = *param_3;
  lVar9 = *param_4;
  if (lVar8 != lVar9) {
    local_30 = &DAT_012a5780;
    local_20 = CONCAT62(local_20._2_6_,0x100);
    local_20 = CONCAT71(local_20._1_7_,3);
    FUN_00711e40(&local_18,param_6,&local_30);
    param_4 = (long *)FUN_00bfcff0(param_2,0x26,param_4,lVar8,&local_18);
  }
  if (*param_1 != '\0') {
    lVar5 = FUN_005c7e10(param_1,lVar8);
    lVar6 = FUN_005c7e10(param_1,lVar9);
    param_5 = ((lVar5 + 7U >> 3) - (lVar6 + 7U >> 3)) - param_5;
  }
  uVar7 = param_5 << 3;
  if (uVar7 == 0) {
    if (*(uint *)(lVar8 + 8) >> 8 <= *(uint *)(lVar9 + 8) >> 8) {
      return param_4;
    }
  }
  else {
    local_48 = ".shift";
    local_37 = 1;
    local_38 = 3;
    FUN_00711e40(&local_30,param_6,&local_48);
    lVar5 = FUN_00e985c8(*param_4,uVar7,0);
    if ((*(byte *)(param_4 + 2) < 0x11) && (*(byte *)(lVar5 + 0x10) < 0x11)) {
      param_4 = (long *)FUN_00e9b144(param_4,lVar5,0,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      param_4 = (long *)FUN_00ed403c(0x18,param_4,lVar5,&local_18,0);
      FUN_00bfb708(param_2 + 0x40,param_4,&local_30,*(undefined8 *)(param_2 + 8),
                   *(undefined8 *)(param_2 + 0x10));
      FUN_003b8320(param_2,param_4);
    }
  }
  FUN_00f04f60(&local_48,lVar9);
  FUN_00fda5a0(&local_30,&local_48,*(uint *)(lVar8 + 8) >> 8);
  local_10 = (uint)local_28;
  if ((uint)local_28 < 0x41) {
    local_18 = local_30;
LAB_00bfd5d8:
    if ((uint)uVar7 == local_10) {
      local_18 = (undefined *)0x0;
    }
    else {
      local_18 = (undefined *)
                 (0xffffffffffffffffU >> (-local_10 & 0x3f) & (long)local_18 << (uVar7 & 0x3f));
    }
LAB_00bfd600:
    local_18 = (undefined *)~(ulong)local_18;
    FUN_00620e88(&local_18);
  }
  else {
    FUN_00fd8bd8(&local_18,&local_30);
    if (local_10 < 0x41) goto LAB_00bfd5d8;
    FUN_00fde158(&local_18,uVar7 & 0xffffffff);
    if (local_10 < 0x41) goto LAB_00bfd600;
    FUN_00fd9788(&local_18);
  }
  local_80 = local_10;
  local_88 = local_18;
  if ((0x40 < (uint)local_28) && (local_30 != (undefined *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_40) && (local_48 != (char *)0x0)) {
    operator_delete__(local_48);
  }
  local_78[0] = ".mask";
  local_67 = 1;
  local_68 = 3;
  FUN_00711e40(&local_60,param_6,local_78);
  lVar8 = FUN_00e9919c(*param_3,&local_88);
  if (*(byte *)(lVar8 + 0x10) < 0x11) {
    if (*(byte *)(lVar8 + 0x10) == 0xd) {
      uVar1 = *(uint *)(lVar8 + 0x20);
      if (uVar1 < 0x41) {
        if (*(ulong *)(lVar8 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f))
        goto LAB_00bfd954;
      }
      else {
        uVar4 = FUN_00fda17c(lVar8 + 0x18);
        if (uVar1 != uVar4) goto LAB_00bfd954;
      }
    }
    else {
LAB_00bfd954:
      if (0x10 < *(byte *)(param_3 + 2)) goto LAB_00bfd6a0;
      param_3 = (long *)FUN_00e9b2bc(param_3,lVar8);
    }
  }
  else {
LAB_00bfd6a0:
    local_38 = 1;
    local_37 = 1;
    param_3 = (long *)FUN_00ed403c(0x1b,param_3,lVar8,&local_48,0);
    lVar8 = *(long *)(param_2 + 8);
    plVar10 = *(long **)(param_2 + 0x10);
    if (local_50 < 2) {
      local_20 = CONCAT71(uStack_4f,local_50);
      local_30 = local_60;
      local_28 = uStack_58;
    }
    else {
      local_18 = (undefined *)(param_2 + 0x40);
      local_8 = 4;
      local_7 = 1;
      FUN_00711e40(&local_30,&local_18,&local_60);
    }
    if (lVar8 != 0) {
      FUN_00e7cee0(lVar8 + 0x28,param_3);
      if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xbfda20);
        _DAT_00000008 = plVar10;
        (*pcVar2)();
      }
      lVar8 = *plVar10;
      param_3[4] = (long)plVar10;
      param_3[3] = lVar8;
      *(long **)(lVar8 + 8) = param_3 + 3;
      *plVar10 = (long)(param_3 + 3);
    }
    FUN_00f115ec(param_3,&local_30,1);
    FUN_003b8320(param_2,param_3);
  }
  local_48 = ".insert";
  local_37 = 1;
  local_38 = 3;
  FUN_00711e40(&local_30,param_6,&local_48);
  if (*(byte *)(param_4 + 2) < 0x11) {
    cVar3 = FUN_00e8e9b0(param_4);
    if (cVar3 != '\0') goto LAB_00bfd7b8;
    if (*(byte *)(param_3 + 2) < 0x11) {
      param_3 = (long *)FUN_00e9b2cc(param_3,param_4);
      goto LAB_00bfd7b8;
    }
  }
  local_8 = 1;
  local_7 = 1;
  param_3 = (long *)FUN_00ed403c(0x1c,param_3,param_4,&local_18,0);
  FUN_00bfb708(param_2 + 0x40,param_3,&local_30,*(undefined8 *)(param_2 + 8),
               *(undefined8 *)(param_2 + 0x10));
  FUN_003b8320(param_2,param_3);
LAB_00bfd7b8:
  if ((0x40 < local_80) && (local_88 != (undefined *)0x0)) {
    operator_delete__(local_88);
  }
  return param_3;
}

