// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0088c664
// address: 0x88c664
// body: available
// range: 0x88c664-0x88cc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088c664(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_50;
  ulong local_48;
  long local_40;
  undefined8 local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  long local_18 [3];
  
  local_50 = **(long **)(param_2 + 0x20);
  local_48 = (*(long **)(param_2 + 0x20))[1];
  uVar2 = **(undefined1 **)(param_2 + 0x28);
  uVar13 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (((*(short *)(local_50 + 0x18) == 0xb) || (*(short *)(local_50 + 0x18) == 0x22)) ||
     (cVar4 = FUN_007c65d4(), cVar4 != '\0')) {
    local_20 = *(void **)(param_2 + 0x40);
    lVar11 = *param_1;
    if (local_20 != (void *)0x0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    local_18[0] = CONCAT44(local_18[0]._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar15 = FUN_007df47c(lVar11,0xb0,&local_20,uVar2,uVar13,local_50,local_48,0);
    if (local_20 == (void *)0x0) {
      return auVar15;
    }
    FUN_00ef1b74(&local_20);
    return auVar15;
  }
  cVar4 = FUN_00875d64(local_50,local_48 & 0xffffffff,(char)param_1[3],((long *)*param_1)[2],
                       *(long *)*param_1 + 0x298,0);
  if (cVar4 != '\0') {
    auVar15 = FUN_00876068(local_50,local_48 & 0xffffffff,*param_1,(char)param_1[3],0);
    return auVar15;
  }
  pcVar8 = *(code **)(*(long *)param_1[1] + 0x3d8);
  if ((pcVar8 == (code *)&LAB_0071aa60) ||
     (cVar4 = (*pcVar8)((long *)param_1[1],uVar2,uVar13), cVar4 == '\0')) {
    lVar11 = local_50;
    sVar3 = *(short *)(local_50 + 0x18);
    if (sVar3 == 0xac) {
      if ((*(long *)(local_50 + 0x30) != 0) && (*(long *)(*(long *)(local_50 + 0x30) + 0x20) == 0))
      {
        plVar7 = *(long **)(local_50 + 0x20);
        lVar14 = *plVar7;
        uVar1 = *(uint *)(plVar7 + 1);
        uVar9 = plVar7[1];
        lVar6 = *(long *)(lVar14 + 0x28);
        lVar10 = (ulong)uVar1 * 0x10;
        cVar4 = *(char *)(lVar6 + lVar10);
        local_38 = *(undefined8 *)(lVar6 + lVar10 + 8);
        local_40 = CONCAT71(local_40._1_7_,cVar4);
        if (cVar4 == '\0') {
          cVar4 = FUN_00b44b00(&local_40);
          if (cVar4 == '\0') goto LAB_0088c848;
          cVar4 = FUN_00b44b3c(&local_40);
        }
        else {
          if ((0x4b < (byte)(cVar4 - 0xeU)) && (5 < (byte)(cVar4 - 2U))) goto LAB_0088c848;
          cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
        }
        if (cVar4 == '\0') {
          local_30 = (void *)0x0;
          local_28 = 1;
          lVar10 = (local_48 & 0xffffffff) * 0x10;
          cVar4 = *(char *)(*(long *)(lVar11 + 0x28) + lVar10);
          local_18[0] = *(long *)(*(long *)(lVar11 + 0x28) + lVar10 + 8);
          local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
          if (cVar4 == '\0') {
            cVar4 = FUN_00b44b3c(&local_20);
          }
          else {
            cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
          }
          if (cVar4 == '\0') {
            FUN_0062f470(&local_40);
            FUN_007c3ff4(&local_20);
          }
          else {
            FUN_0071b450(&local_50);
            FUN_007c3ff4(&local_20);
            FUN_007c43d0(&local_30,&local_20);
            if ((0x40 < (uint)local_18[0]) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            uVar5 = FUN_0062f470(&local_40);
            FUN_00fde300(&local_20,uVar5,&local_30);
          }
          FUN_007c43d0(&local_30,&local_20);
          if ((0x40 < (uint)local_18[0]) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          lVar11 = local_50;
          local_20 = *(void **)(local_50 + 0x40);
          FUN_00620e6c(&local_20);
          lVar10 = *param_1;
          local_18[0] = CONCAT44(local_18[0]._4_4_,*(undefined4 *)(lVar11 + 0x3c));
          FUN_007e2c9c(lVar10,&local_30,&local_20,local_40,local_38,0,0);
          auVar15 = FUN_007e3d8c(lVar10,0x84,&local_20,local_40,local_38,lVar14,
                                 uVar9 & 0xffffffff00000000 | (ulong)uVar1);
          FUN_0087c148(param_1,auVar15._0_8_);
          auVar15 = FUN_007e0ac4(*param_1,uVar2,uVar13,auVar15._0_8_,
                                 uVar9 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff);
          if (local_20 != (void *)0x0) {
            FUN_00ef1b74(&local_20);
          }
          if (local_28 < 0x41) {
            return auVar15;
          }
          if (local_30 == (void *)0x0) {
            return auVar15;
          }
          operator_delete__(local_30);
          return auVar15;
        }
      }
      goto LAB_0088c848;
    }
  }
  else {
    sVar3 = *(short *)(local_50 + 0x18);
  }
  if (sVar3 == 0x54) {
    if ((*(long *)(local_50 + 0x30) == 0) || (*(long *)(*(long *)(local_50 + 0x30) + 0x20) != 0)) {
      pcVar8 = *(code **)(*(long *)param_1[1] + 0x3d8);
      if ((pcVar8 != (code *)&LAB_0071aa60) &&
         (cVar4 = (*pcVar8)((long *)param_1[1],uVar2,uVar13), cVar4 != '\0')) goto LAB_0088c848;
    }
    lVar11 = *(long *)(*(long *)(local_50 + 0x20) + 0x28);
    sVar3 = *(short *)(lVar11 + 0x18);
    if ((sVar3 != 0xb) && (sVar3 != 0x22)) goto LAB_0088c848;
    lVar10 = *(long *)(lVar11 + 0x50);
    lVar11 = FUN_00fcdc28();
    if (*(long *)(lVar10 + 0x20) == lVar11) {
      FUN_00fd3790(local_18,lVar10 + 0x20);
    }
    else {
      FUN_00fce17c();
    }
    if (local_18[0] == lVar11) {
      FUN_00fd3970(local_18);
    }
    else {
      FUN_00fcf3ec(local_18);
    }
    if (2 < (int)param_1[2]) {
      plVar7 = (long *)param_1[1];
      if (*(code **)(*plVar7 + 0x158) != (code *)&LAB_0062aff4) {
        cVar4 = (**(code **)(*plVar7 + 0x158))(plVar7,&local_20,uVar2,uVar13);
        if (cVar4 != '\0') goto LAB_0088cb24;
        plVar7 = (long *)param_1[1];
      }
      cVar4 = FUN_00864568(plVar7,0xb,uVar2,uVar13);
      if (cVar4 != '\0') {
LAB_0088cb24:
        local_40 = *(long *)(param_2 + 0x40);
        FUN_00620e6c(&local_40);
        lVar11 = *param_1;
        local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
        local_30 = *(void **)(param_2 + 0x40);
        puVar12 = *(undefined8 **)(local_50 + 0x20);
        FUN_00620e6c(&local_30);
        local_28 = *(undefined4 *)(param_2 + 0x3c);
        auVar15 = FUN_007df47c(lVar11,0xb0,&local_30,uVar2,uVar13,
                               *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(local_50 + 0x20) + 0x30),0);
        auVar15 = FUN_007e3d8c(lVar11,0x54,&local_40,uVar2,uVar13,*puVar12,puVar12[1],
                               *(undefined2 *)(local_50 + 0x48),auVar15,
                               *(undefined2 *)(local_50 + 0x48));
        if (local_30 != (void *)0x0) {
          FUN_00ef1b74(&local_30);
        }
        if (local_40 != 0) {
          FUN_00ef1b74(&local_40);
        }
        FUN_005deeac(local_18);
        return auVar15;
      }
    }
    FUN_005deeac(local_18);
  }
LAB_0088c848:
  return ZEXT816(0);
}

