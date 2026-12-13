// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c98518
// address: 0xc98518
// body: available
// range: 0xc98518-0xc9954b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c98518(long param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4,int param_5,
            undefined8 param_6)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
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
  
  local_38 = (uint)param_3[1];
  uVar5 = *param_2;
  local_28 = local_38;
  local_18 = local_38;
  local_8 = local_38;
  if (0x40 < local_38) {
    FUN_00fd8a88(&local_40,0,0);
    FUN_00fd8a88(&local_30,0,0);
    FUN_00fd8a88(&local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
    iVar2 = *(byte *)(param_2 + 2) - 0x18;
    if (iVar2 != 0x1c) goto LAB_00c985c4;
LAB_00c98998:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar3 = (undefined8 *)param_2[-1];
    }
    FUN_00e4f9f8(puVar3[3],&local_20,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar3 = (undefined8 *)param_2[-1];
    }
    FUN_00e4f9f8(*puVar3,&local_40,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    local_48 = local_18;
    if (local_18 < 0x41) {
      local_50 = local_20;
LAB_00c98a4c:
      local_50 = (void *)((ulong)local_50 & (ulong)local_40);
      local_78 = local_48;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_20);
      if (local_48 < 0x41) goto LAB_00c98a4c;
      FUN_00fd925c(&local_50,&local_40);
      local_78 = local_48;
    }
    local_80 = local_50;
    local_48 = local_8;
    if (local_8 < 0x41) {
      local_50 = local_10;
LAB_00c98a84:
      local_50 = (void *)((ulong)local_50 | (ulong)local_30);
    }
    else {
      FUN_00fd8bd8(&local_50,&local_10);
      if (local_48 < 0x41) goto LAB_00c98a84;
      FUN_00fd9360(&local_50,&local_30);
    }
    local_70 = local_50;
    local_58 = local_78;
    local_68 = local_48;
    if (local_78 < 0x41) {
      local_60 = local_80;
LAB_00c98abc:
      local_60 = (void *)((ulong)local_60 | (ulong)local_70);
      uVar4 = local_58;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_80);
      if (local_58 < 0x41) goto LAB_00c98abc;
      FUN_00fd9360(&local_60,&local_70);
      uVar4 = local_58;
    }
    local_50 = local_60;
    local_58 = 0;
    local_48 = uVar4;
    if ((uint)param_3[1] < 0x41) {
      cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
    }
    else {
      cVar1 = FUN_00fda2c8(param_3,&local_50);
    }
    if ((((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
        (operator_delete__(local_50), 0x40 < local_58)) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if (cVar1 == '\0') {
      local_58 = local_28;
      if (local_28 < 0x41) {
        local_60 = local_30;
LAB_00c98b44:
        local_60 = (void *)((ulong)local_60 | (ulong)local_20);
        uVar4 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_60,&local_30);
        if (local_58 < 0x41) goto LAB_00c98b44;
        FUN_00fd9360(&local_60,&local_20);
        uVar4 = local_58;
      }
      local_50 = local_60;
      local_58 = 0;
      local_48 = uVar4;
      if ((uint)param_3[1] < 0x41) {
        cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
      }
      else {
        cVar1 = FUN_00fda2c8(param_3,&local_50);
      }
      if (((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
         ((operator_delete__(local_50), 0x40 < local_58 && (local_60 != (void *)0x0)))) {
        operator_delete__(local_60);
      }
      if (cVar1 != '\0') goto LAB_00c98fe8;
      local_58 = local_8;
      if (local_8 < 0x41) {
        local_60 = local_10;
LAB_00c98bcc:
        local_60 = (void *)((ulong)local_60 | (ulong)local_40);
        uVar4 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_60,&local_10);
        if (local_58 < 0x41) goto LAB_00c98bcc;
        FUN_00fd9360(&local_60,&local_40);
        uVar4 = local_58;
      }
LAB_00c98be0:
      local_50 = local_60;
      local_58 = 0;
      local_48 = uVar4;
      if ((uint)param_3[1] < 0x41) {
        cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
      }
      else {
        cVar1 = FUN_00fda2c8(param_3,&local_50);
      }
      if (((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
         ((operator_delete__(local_50), 0x40 < local_58 && (local_60 != (void *)0x0)))) {
        operator_delete__(local_60);
      }
      if (cVar1 == '\0') {
        FUN_007c43d0(param_4,&local_80);
        FUN_007c43d0(param_4 + 2,&local_70);
        if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
          operator_delete__(local_70);
        }
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
        goto LAB_00c99410;
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_2 = (undefined8 *)param_2[-1];
      }
      uVar5 = param_2[3];
    }
    else {
LAB_00c9900c:
      uVar5 = FUN_00e9a98c(uVar5,&local_70);
    }
LAB_00c98c5c:
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
    if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    goto LAB_00c9869c;
  }
  local_40 = (void *)0x0;
  iVar2 = *(byte *)(param_2 + 2) - 0x18;
  local_30 = (void *)0x0;
  local_20 = (void *)0x0;
  local_10 = (void *)0x0;
  if (iVar2 == 0x1c) goto LAB_00c98998;
LAB_00c985c4:
  if (iVar2 == 0x1d) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar3 = (undefined8 *)param_2[-1];
    }
    FUN_00e4f9f8(puVar3[3],&local_20,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar3 = (undefined8 *)param_2[-1];
    }
    FUN_00e4f9f8(*puVar3,&local_40,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    local_78 = local_18;
    if (local_18 < 0x41) {
      local_80 = local_20;
LAB_00c98d44:
      local_80 = (void *)((ulong)local_80 & (ulong)local_40);
      local_68 = local_78;
    }
    else {
      FUN_00fd8bd8(&local_80,&local_20);
      if (local_78 < 0x41) goto LAB_00c98d44;
      FUN_00fd925c(&local_80,&local_40);
      local_68 = local_78;
    }
    local_70 = local_80;
    local_78 = 0;
    local_58 = local_8;
    if (local_8 < 0x41) {
      local_60 = local_10;
LAB_00c98d80:
      local_50 = (void *)((ulong)local_60 & (ulong)local_30);
      local_98 = local_58;
LAB_00c98d94:
      local_a0 = (void *)((ulong)local_50 | (ulong)local_70);
      local_60 = local_50;
      local_50 = local_a0;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_10);
      if (local_58 < 0x41) goto LAB_00c98d80;
      FUN_00fd925c(&local_60,&local_30);
      local_98 = local_58;
      local_48 = local_58;
      local_50 = local_60;
      local_58 = 0;
      if (local_98 < 0x41) goto LAB_00c98d94;
      FUN_00fd9360(&local_50,&local_70);
      local_98 = local_48;
      local_a0 = local_50;
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
    }
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
    if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    local_78 = local_18;
    if (local_18 < 0x41) {
      local_80 = local_20;
LAB_00c98df4:
      local_80 = (void *)((ulong)local_80 & (ulong)local_30);
      local_68 = local_78;
    }
    else {
      FUN_00fd8bd8(&local_80,&local_20);
      if (local_78 < 0x41) goto LAB_00c98df4;
      FUN_00fd925c(&local_80,&local_30);
      local_68 = local_78;
    }
    local_70 = local_80;
    local_78 = 0;
    local_58 = local_8;
    if (local_8 < 0x41) {
      local_60 = local_10;
LAB_00c98e30:
      local_50 = (void *)((ulong)local_60 & (ulong)local_40);
      local_88 = local_58;
LAB_00c98e44:
      local_90 = (void *)((ulong)local_50 | (ulong)local_70);
      local_60 = local_50;
      local_50 = local_90;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_10);
      if (local_58 < 0x41) goto LAB_00c98e30;
      FUN_00fd925c(&local_60,&local_40);
      local_88 = local_58;
      local_48 = local_58;
      local_50 = local_60;
      local_58 = 0;
      if (local_88 < 0x41) goto LAB_00c98e44;
      FUN_00fd9360(&local_50,&local_70);
      local_88 = local_48;
      local_90 = local_50;
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
    }
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
    if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    local_58 = local_98;
    if (local_98 < 0x41) {
      local_60 = local_a0;
LAB_00c98ea4:
      local_60 = (void *)((ulong)local_60 | (ulong)local_90);
      uVar4 = local_58;
    }
    else {
      FUN_00fd8bd8(&local_60,&local_a0);
      if (local_58 < 0x41) goto LAB_00c98ea4;
      FUN_00fd9360(&local_60,&local_90);
      uVar4 = local_58;
    }
    local_50 = local_60;
    local_58 = 0;
    local_48 = uVar4;
    if ((uint)param_3[1] < 0x41) {
      cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
    }
    else {
      cVar1 = FUN_00fda2c8(param_3,&local_50);
    }
    if ((((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
        (operator_delete__(local_50), 0x40 < local_58)) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if (cVar1 == '\0') {
      if ((uint)param_3[1] < 0x41) {
        if ((*param_3 & ((ulong)local_20 ^ 0xffffffffffffffff)) == 0) goto LAB_00c99098;
        cVar1 = (*param_3 & ((ulong)local_40 ^ 0xffffffffffffffff)) == 0;
      }
      else {
        cVar1 = FUN_00fda2c8(param_3,&local_20);
        if (cVar1 != '\0') {
LAB_00c99098:
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            uVar5 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
          }
          else {
            uVar5 = *(undefined8 *)param_2[-1];
          }
          goto LAB_00c98f68;
        }
        cVar1 = FUN_00fda2c8(param_3,&local_40);
      }
      if (cVar1 == '\0') {
        FUN_007c43d0(param_4,&local_a0);
        FUN_007c43d0(param_4 + 2,&local_90);
        if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
        goto LAB_00c99410;
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_2 = (undefined8 *)param_2[-1];
      }
      uVar5 = param_2[3];
    }
    else {
      uVar5 = FUN_00e9a98c(uVar5,&local_90);
    }
LAB_00c98f68:
    if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
  }
  else {
    if (iVar2 == 0x1b) {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar3 = (undefined8 *)param_2[-1];
      }
      FUN_00e4f9f8(puVar3[3],&local_20,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                   *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar3 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar3 = (undefined8 *)param_2[-1];
      }
      FUN_00e4f9f8(*puVar3,&local_40,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                   *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
      local_48 = local_18;
      if (local_18 < 0x41) {
        local_50 = local_20;
LAB_00c987d4:
        local_50 = (void *)((ulong)local_50 | (ulong)local_40);
        local_78 = local_48;
      }
      else {
        FUN_00fd8bd8(&local_50,&local_20);
        if (local_48 < 0x41) goto LAB_00c987d4;
        FUN_00fd9360(&local_50,&local_40);
        local_78 = local_48;
      }
      local_80 = local_50;
      local_48 = local_8;
      if (local_8 < 0x41) {
        local_50 = local_10;
LAB_00c9880c:
        local_50 = (void *)((ulong)local_50 & (ulong)local_30);
      }
      else {
        FUN_00fd8bd8(&local_50,&local_10);
        if (local_48 < 0x41) goto LAB_00c9880c;
        FUN_00fd925c(&local_50,&local_30);
      }
      local_70 = local_50;
      local_58 = local_78;
      local_68 = local_48;
      if (local_78 < 0x41) {
        local_60 = local_80;
LAB_00c98844:
        local_60 = (void *)((ulong)local_60 | (ulong)local_70);
        uVar4 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_60,&local_80);
        if (local_58 < 0x41) goto LAB_00c98844;
        FUN_00fd9360(&local_60,&local_70);
        uVar4 = local_58;
      }
      local_50 = local_60;
      local_58 = 0;
      local_48 = uVar4;
      if ((uint)param_3[1] < 0x41) {
        cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
      }
      else {
        cVar1 = FUN_00fda2c8(param_3,&local_50);
      }
      if ((((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
          (operator_delete__(local_50), 0x40 < local_58)) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if (cVar1 != '\0') goto LAB_00c9900c;
      local_58 = local_38;
      if (local_38 < 0x41) {
        local_60 = local_40;
LAB_00c988cc:
        local_60 = (void *)((ulong)local_60 | (ulong)local_10);
        uVar4 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_60,&local_40);
        if (local_58 < 0x41) goto LAB_00c988cc;
        FUN_00fd9360(&local_60,&local_10);
        uVar4 = local_58;
      }
      local_50 = local_60;
      local_58 = 0;
      local_48 = uVar4;
      if ((uint)param_3[1] < 0x41) {
        cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
      }
      else {
        cVar1 = FUN_00fda2c8(param_3,&local_50);
      }
      if (((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
         ((operator_delete__(local_50), 0x40 < local_58 && (local_60 != (void *)0x0)))) {
        operator_delete__(local_60);
      }
      if (cVar1 == '\0') {
        local_58 = local_18;
        if (local_18 < 0x41) {
          local_60 = local_20;
        }
        else {
          FUN_00fd8bd8(&local_60,&local_20);
          if (0x40 < local_58) {
            FUN_00fd9360(&local_60,&local_30);
            uVar4 = local_58;
            goto LAB_00c98be0;
          }
        }
        local_60 = (void *)((ulong)local_60 | (ulong)local_30);
        uVar4 = local_58;
        goto LAB_00c98be0;
      }
LAB_00c98fe8:
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        uVar5 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      }
      else {
        uVar5 = *(undefined8 *)param_2[-1];
      }
      goto LAB_00c98c5c;
    }
    FUN_00e4f9f8(param_2,param_4,*(undefined8 *)(param_1 + 0x40),param_5,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    local_58 = *(uint *)(param_4 + 1);
    if (local_58 < 0x41) {
      local_60 = (void *)*param_4;
LAB_00c9861c:
      local_60 = (void *)((ulong)local_60 | param_4[2]);
      uVar4 = local_58;
    }
    else {
      FUN_00fd8bd8(&local_60,param_4);
      if (local_58 < 0x41) goto LAB_00c9861c;
      FUN_00fd9360(&local_60,param_4 + 2);
      uVar4 = local_58;
    }
    local_50 = local_60;
    local_58 = 0;
    local_48 = uVar4;
    if ((uint)param_3[1] < 0x41) {
      cVar1 = (*param_3 & ((ulong)local_60 ^ 0xffffffffffffffff)) == 0;
    }
    else {
      cVar1 = FUN_00fda2c8(param_3,&local_50);
    }
    if ((((0x40 < uVar4) && (local_50 != (void *)0x0)) &&
        (operator_delete__(local_50), 0x40 < local_58)) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if (cVar1 != '\0') {
      uVar5 = FUN_00e9a98c(uVar5,param_4 + 2);
      goto LAB_00c9869c;
    }
LAB_00c99410:
    uVar5 = 0;
  }
LAB_00c9869c:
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
  return uVar5;
}

