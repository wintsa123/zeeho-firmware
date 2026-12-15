// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe1cec
// address: 0xfe1cec
// body: available
// range: 0xfe1cec-0xfe290b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fe1cec(long *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4,uint param_5
                   )

{
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  void **local_e0;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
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
  
  iVar7 = *(int *)(param_2 + 1);
  FUN_00fda6e8(&local_10,param_4,param_5);
  uVar11 = local_8;
  if (local_8 < 0x41) {
    if (local_10 == (void *)0x0) {
LAB_00fe1d44:
      FUN_00fd8b7c(&local_10,iVar7);
      *(undefined1 *)(param_1 + 2) = 1;
      *(uint *)(param_1 + 1) = local_8;
      *param_1 = (long)local_10;
      return param_1;
    }
  }
  else {
    uVar9 = FUN_00fd9f6c(&local_10);
    if (local_10 != (void *)0x0) {
      operator_delete__(local_10);
    }
    if (uVar11 == uVar9) goto LAB_00fe1d44;
  }
  iVar7 = iVar7 * 3;
  FUN_00fda408(&local_10,param_2,iVar7);
  FUN_007c43d0(param_2,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  FUN_00fda408(&local_10,param_3,iVar7);
  FUN_007c43d0(param_3,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  FUN_00fda408(&local_10,param_4,iVar7);
  FUN_007c43d0(param_4,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  cVar4 = FUN_007c4658(param_2,*(int *)(param_2 + 1) + -1);
  if (cVar4 != '\0') {
    FUN_00fd8924(param_2);
    FUN_00fd8e14(param_2);
    FUN_00fd8924(param_3);
    FUN_00fd8e14(param_3);
    FUN_00fd8924(param_4);
    FUN_00fd8e14(param_4);
  }
  FUN_00fd8b7c(&local_d0,iVar7);
  uVar10 = 1L << (param_5 & 0x3f);
  if (local_c8 < 0x41) {
    local_d0 = (void *)((ulong)local_d0 | uVar10);
    local_8 = *(uint *)(param_2 + 1);
    if (0x40 < local_8) goto LAB_00fe24d8;
LAB_00fe1eb0:
    local_10 = (void *)*param_2;
  }
  else {
    *(ulong *)((long)local_d0 + (ulong)(param_5 >> 6) * 8) =
         *(ulong *)((long)local_d0 + (ulong)(param_5 >> 6) * 8) | uVar10;
    local_8 = *(uint *)(param_2 + 1);
    if (local_8 < 0x41) goto LAB_00fe1eb0;
LAB_00fe24d8:
    FUN_00fd8bd8(&local_10,param_2);
  }
  FUN_00fdd724(&local_10,2);
  local_b8 = local_8;
  local_c0 = local_10;
  FUN_00fdd888(&local_b0,param_3,param_3);
  cVar4 = FUN_007c4658(param_3,*(int *)(param_3 + 1) + -1);
  if (cVar4 == '\0') {
    FUN_00fdba9c(&local_10,param_4,&local_d0);
    FUN_007c43d0(param_4,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    uVar11 = *(uint *)(param_4 + 1);
    cVar4 = FUN_007c4658(param_4,uVar11 - 1);
    if (cVar4 == '\0') {
      if (uVar11 < 0x41) {
        bVar2 = *param_4 == 0;
      }
      else {
        uVar9 = FUN_00fd9f6c(param_4);
        bVar2 = uVar11 == uVar9;
      }
      if (!bVar2) {
        bVar2 = false;
        FUN_00fd90d4(param_4,&local_d0);
        goto LAB_00fe20b4;
      }
    }
    bVar2 = false;
LAB_00fe20b4:
    local_28 = *(uint *)(param_2 + 1);
    if (local_28 < 0x41) goto LAB_00fe20c4;
LAB_00fe2504:
    FUN_00fd8bd8(&local_30,param_2);
  }
  else {
    local_28 = local_b8;
    if (local_b8 < 0x41) {
      local_30 = local_c0;
    }
    else {
      FUN_00fd8bd8(&local_30,&local_c0);
    }
    FUN_00fdd724(&local_30,2);
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    FUN_00fdad98(&local_10,&local_b0,&local_20);
    FUN_00de206c(&local_50,param_4,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    FUN_00fdb74c(&local_10,&local_50,&local_d0);
    FUN_007c43d0(&local_50,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    iVar7 = FUN_00fd9610(param_4,&local_50);
    if (iVar7 < 1) {
      bVar2 = false;
      FUN_00fd90d4(param_4,&local_50);
    }
    else {
      local_38 = *(uint *)(param_4 + 1);
      if (local_38 < 0x41) {
        local_40 = (void *)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_40,param_4);
      }
      FUN_00868a08(&local_30,&local_40);
      FUN_00fdb74c(&local_20,&local_30,&local_d0);
      FUN_00868a08(&local_10,&local_20);
      FUN_00fd90d4(param_4,&local_10);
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
      bVar2 = true;
    }
    if ((local_48 < 0x41) || (local_50 == (void *)0x0)) goto LAB_00fe20b4;
    operator_delete__(local_50);
    local_28 = *(uint *)(param_2 + 1);
    if (0x40 < local_28) goto LAB_00fe2504;
LAB_00fe20c4:
    local_30 = (void *)*param_2;
  }
  local_e0 = &local_c0;
  FUN_00fdd724(&local_30,4);
  local_18 = local_28;
  local_20 = local_30;
  local_28 = 0;
  FUN_00fdd888(&local_10,&local_20,param_4);
  FUN_00de206c(&local_a0,&local_b0,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  FUN_00fde780(&local_90,&local_a0);
  FUN_00fdd888(&local_80,&local_90,&local_90);
  if (local_78 < 0x41) {
    bVar5 = local_80 == local_a0;
  }
  else {
    bVar5 = FUN_00fd9568(&local_80,&local_a0);
  }
  iVar7 = FUN_00fd9610(&local_80,&local_a0);
  if (0 < iVar7) {
    FUN_00fd91b4(&local_90,1);
  }
  local_68 = 1;
  local_58 = 1;
  local_70 = (void *)0x0;
  local_60 = (void *)0x0;
  if (bVar2) {
    local_48 = *(uint *)(param_3 + 1);
    if (local_48 < 0x41) {
      local_50 = (void *)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_50,param_3);
    }
    FUN_00868a08(&local_40,&local_50);
    local_28 = local_88;
    if (local_88 < 0x41) {
      local_30 = local_90;
    }
    else {
      FUN_00fd8bd8(&local_30,&local_90);
    }
    FUN_00fd902c(&local_30,bVar5 ^ 1);
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    FUN_00de206c(&local_10,&local_40,&local_20);
    FUN_00fdc41c(&local_10,local_e0,&local_70,&local_60);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    pvVar1 = local_50;
    uVar11 = local_48;
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
      pvVar1 = local_50;
      uVar11 = local_48;
    }
  }
  else {
    local_28 = *(uint *)(param_3 + 1);
    if (local_28 < 0x41) {
      local_30 = (void *)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_30,param_3);
    }
    FUN_00868a08(&local_20,&local_30);
    FUN_00fd8f54(&local_20,&local_90);
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    FUN_00fdc41c(&local_10,local_e0,&local_70,&local_60);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    pvVar1 = local_30;
    uVar11 = local_28;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
      pvVar1 = local_30;
      uVar11 = local_28;
    }
  }
  if ((0x40 < uVar11) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  uVar11 = local_58;
  if ((bVar5 ^ 1) == 0) {
    if (local_58 < 0x41) {
      bVar2 = local_60 == (void *)0x0;
    }
    else {
      uVar9 = FUN_00fd9f6c(&local_60);
      bVar2 = uVar11 == uVar9;
    }
    if (bVar2) {
      *(uint *)(param_1 + 1) = local_68;
      *(undefined1 *)(param_1 + 2) = 1;
      if (local_68 < 0x41) {
        *param_1 = (long)local_70;
      }
      else {
        FUN_00fd8bd8(param_1,&local_70);
        uVar11 = local_58;
      }
      goto LAB_00fe2338;
    }
  }
  FUN_00fdd888(&local_30,param_2,&local_70);
  FUN_00fd8f54(&local_30,param_3);
  local_20 = local_30;
  local_18 = local_28;
  local_28 = 0;
  FUN_00fdd888(&local_10,&local_20,&local_70);
  FUN_00fd8f54(&local_10,param_4);
  local_48 = local_8;
  local_50 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  FUN_00fdd888(&local_30,local_e0,&local_70);
  FUN_00fd8f54(&local_30,&local_50);
  local_18 = local_28;
  local_20 = local_30;
  local_28 = 0;
  FUN_00fd8f54(&local_20,param_2);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  FUN_00fd8f54(&local_10,param_3);
  uVar11 = local_8;
  local_38 = local_8;
  local_40 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  uVar9 = local_48;
  cVar4 = FUN_007c4658(&local_50,local_48 - 1);
  cVar6 = FUN_007c4658(&local_40,uVar11 - 1);
  if (cVar4 == cVar6) {
    if (uVar9 < 0x41) {
      bVar2 = local_50 == (void *)0x0;
    }
    else {
      uVar8 = FUN_00fd9f6c(&local_50);
      bVar2 = uVar9 == uVar8;
    }
    if (uVar11 < 0x41) {
      bVar3 = local_40 == (void *)0x0;
    }
    else {
      uVar9 = FUN_00fd9f6c(&local_40);
      bVar3 = uVar11 == uVar9;
    }
    if (bVar2 != bVar3) goto LAB_00fe26e0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
LAB_00fe26e0:
    FUN_00fd902c(&local_70,1);
    *(uint *)(param_1 + 1) = local_68;
    *(undefined1 *)(param_1 + 2) = 1;
    if (local_68 < 0x41) {
      *param_1 = (long)local_70;
    }
    else {
      FUN_00fd8bd8(param_1,&local_70);
    }
  }
  if ((0x40 < uVar11) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  uVar11 = local_58;
LAB_00fe2338:
  if ((0x40 < uVar11) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
    operator_delete__(local_b0);
  }
  if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
    operator_delete__(local_c0);
  }
  if (local_c8 < 0x41) {
    return param_1;
  }
  if (local_d0 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(local_d0);
  return param_1;
}

