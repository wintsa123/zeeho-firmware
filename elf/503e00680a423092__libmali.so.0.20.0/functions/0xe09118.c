// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e09118
// address: 0xe09118
// body: available
// range: 0xe09118-0xe09787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e09118(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  void **ppvVar4;
  void *local_90;
  uint local_88;
  char local_80;
  void *local_78;
  uint local_70;
  char local_68;
  void *local_60;
  ulong local_58;
  undefined8 local_50;
  void *local_48;
  uint local_40;
  char local_38;
  void *local_30;
  uint local_28;
  char local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  FUN_00fdd970(param_3,*param_2);
  local_80 = '\0';
  if (*(uint *)param_2[1] < 2) {
LAB_00e09274:
    puVar3 = (undefined8 *)param_2[2];
    local_28 = *(uint *)(puVar3 + 1);
    if (local_28 < 0x41) goto LAB_00e09288;
LAB_00e09404:
    FUN_00fd8bd8(&local_30);
    puVar3 = (undefined8 *)param_2[3];
    local_10 = *(uint *)(puVar3 + 1);
    if (0x40 < local_10) goto LAB_00e09420;
LAB_00e092a4:
    local_18 = (void *)*puVar3;
    uVar2 = *(uint *)(param_3 + 1);
    local_58 = CONCAT44(local_58._4_4_,uVar2);
    if (uVar2 < 0x41) goto LAB_00e092bc;
LAB_00e09438:
    FUN_00fd8bd8(&local_60,param_3);
    uVar2 = (uint)local_58;
    if ((uint)local_58 < 0x41) goto LAB_00e092c4;
    FUN_00fd9788(&local_60);
  }
  else {
    local_40 = *(uint *)((undefined8 *)param_2[2] + 1);
    if (local_40 < 0x41) {
      local_48 = *(void **)param_2[2];
      puVar3 = (undefined8 *)param_2[3];
      local_28 = *(uint *)(puVar3 + 1);
      if (local_28 < 0x41) goto LAB_00e0918c;
LAB_00e09620:
      FUN_00fd8bd8(&local_30);
      local_70 = *(uint *)(param_3 + 1);
      if (0x40 < local_70) goto LAB_00e0963c;
LAB_00e091a8:
      local_78 = (void *)*param_3;
LAB_00e091b4:
      local_78 = (void *)(0xffffffffffffffffU >> (-local_70 & 0x3f) &
                         ((ulong)local_78 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd8bd8(&local_48);
      puVar3 = (undefined8 *)param_2[3];
      local_28 = *(uint *)(puVar3 + 1);
      if (0x40 < local_28) goto LAB_00e09620;
LAB_00e0918c:
      local_30 = (void *)*puVar3;
      local_70 = *(uint *)(param_3 + 1);
      if (local_70 < 0x41) goto LAB_00e091a8;
LAB_00e0963c:
      FUN_00fd8bd8(&local_78,param_3);
      if (local_70 < 0x41) goto LAB_00e091b4;
      FUN_00fd9788(&local_78);
    }
    FUN_00fd8e14(&local_78);
    local_58 = CONCAT44(local_58._4_4_,local_70);
    local_60 = local_78;
    local_70 = 0;
    FUN_00fe1cec(&local_18,&local_48,&local_30,&local_60,*(undefined4 *)param_2[1]);
    if (local_8 == '\0') {
      if (local_80 == '\0') goto LAB_00e09220;
      cVar1 = '\0';
      if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
        cVar1 = local_8;
      }
      local_80 = '\0';
      if (cVar1 != '\0') goto LAB_00e095e4;
LAB_00e09688:
    }
    else {
      if (local_80 == '\0') {
        local_88 = local_10;
        local_90 = local_18;
        local_10 = 0;
        local_80 = '\x01';
      }
      else {
        FUN_007c43d0(&local_90,&local_18);
        if (local_8 == '\0') goto LAB_00e09688;
      }
LAB_00e095e4:
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
LAB_00e09220:
    }
    if ((0x40 < (uint)local_58) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if ((0x40 < local_70) && (local_78 != (void *)0x0)) {
      operator_delete__(local_78);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    if ((local_40 < 0x41) || (local_48 == (void *)0x0)) goto LAB_00e09274;
    operator_delete__(local_48);
    puVar3 = (undefined8 *)param_2[2];
    local_28 = *(uint *)(puVar3 + 1);
    if (0x40 < local_28) goto LAB_00e09404;
LAB_00e09288:
    local_30 = (void *)*puVar3;
    puVar3 = (undefined8 *)param_2[3];
    local_10 = *(uint *)(puVar3 + 1);
    if (local_10 < 0x41) goto LAB_00e092a4;
LAB_00e09420:
    FUN_00fd8bd8(&local_18);
    uVar2 = *(uint *)(param_3 + 1);
    local_58 = CONCAT44(local_58._4_4_,uVar2);
    if (0x40 < uVar2) goto LAB_00e09438;
LAB_00e092bc:
    local_60 = (void *)*param_3;
LAB_00e092c4:
    local_60 = (void *)(0xffffffffffffffffU >> (-uVar2 & 0x3f) &
                       ((ulong)local_60 ^ 0xffffffffffffffff));
  }
  FUN_00fd8e14(&local_60);
  local_40 = (uint)local_58;
  local_48 = local_60;
  local_58 = local_58 & 0xffffffff00000000;
  FUN_00fe1cec(&local_78,&local_30,&local_18,&local_48,*(int *)param_2[1] + 1);
  if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  if ((0x40 < (uint)local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  local_60 = (void *)param_2[4];
  local_58 = param_2[5];
  local_50 = param_2[6];
  if (local_80 == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    goto joined_r0x00e093ac;
  }
  if (local_68 == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    goto joined_r0x00e093ac;
  }
  local_28 = local_88;
  local_20 = '\x01';
  if (local_88 < 0x41) {
    local_8 = '\x01';
    local_30 = local_90;
LAB_00e09480:
    local_10 = local_70;
    if (local_70 < 0x41) {
      local_18 = local_78;
    }
    else {
      FUN_00fd8bd8(&local_18,&local_78);
    }
  }
  else {
    FUN_00fd8bd8(&local_30,&local_90);
    local_8 = local_68;
    if (local_68 != '\0') goto LAB_00e09480;
  }
  FUN_00de09f8(&local_48,&local_30,&local_18);
  if (local_8 != '\0') {
    FUN_00de032c(&local_18);
  }
  if (local_20 != '\0') {
    FUN_00de032c(&local_30);
  }
  cVar1 = FUN_00e08fe0(&local_60,&local_48);
  if (cVar1 == '\0') {
    if (local_38 == '\0') {
      ppvVar4 = &local_90;
      local_8 = local_80;
      if (local_80 == '\0') {
LAB_00e096e4:
        ppvVar4 = &local_78;
        local_8 = local_68;
      }
      if (local_8 != '\0') {
LAB_00e09508:
        local_10 = *(uint *)(ppvVar4 + 1);
        if (local_10 < 0x41) {
          local_18 = *ppvVar4;
        }
        else {
          FUN_00fd8bd8(&local_18);
        }
      }
    }
    else {
      if (local_80 != '\0') {
        if (local_40 < 0x41) {
          cVar1 = local_48 == local_90;
        }
        else {
          cVar1 = FUN_00fd9568(&local_48,&local_90);
        }
        if (cVar1 != '\0') goto LAB_00e096e4;
        ppvVar4 = &local_90;
        local_8 = '\x01';
        goto LAB_00e09508;
      }
      local_8 = '\0';
    }
    cVar1 = FUN_00e08fe0(&local_60,&local_18);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
    else {
      FUN_00de5a3c(param_1,&local_18);
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
    if (local_8 != '\0') {
      FUN_00de032c(&local_18);
    }
  }
  else {
    FUN_00de5a3c(param_1,&local_48);
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  if (local_38 != '\0') {
    FUN_00de032c(&local_48);
  }
joined_r0x00e093ac:
  if (((local_68 != '\0') && (0x40 < local_70)) && (local_78 != (void *)0x0)) {
    operator_delete__(local_78);
  }
  if (((local_80 == '\0') || (local_88 < 0x41)) || (local_90 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_90);
  return param_1;
}

