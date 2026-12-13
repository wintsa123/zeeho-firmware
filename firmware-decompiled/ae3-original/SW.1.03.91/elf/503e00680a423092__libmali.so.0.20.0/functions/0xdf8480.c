// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00df8480
// address: 0xdf8480
// body: available
// range: 0xdf8480-0xdf8b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00df8480(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
            char param_6,char param_7,char param_8)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 ***pppuVar10;
  ushort uVar11;
  undefined8 uVar12;
  undefined1 ***local_d0;
  undefined1 **local_c0;
  uint local_b8;
  undefined1 **local_b0;
  uint local_a8;
  undefined1 **local_a0;
  uint local_98;
  undefined1 **local_90;
  uint local_88;
  undefined1 **local_80;
  uint local_78;
  undefined1 **local_70;
  uint local_68;
  undefined1 **local_60;
  uint local_58;
  undefined1 **local_50;
  uint local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_40 = auStack_20;
  local_2c = 0;
  local_30 = 4;
  local_28 = 0;
  local_38 = local_40;
  iVar4 = FUN_00df2a74(param_2,param_4,param_5);
  if (iVar4 != 1) {
    uVar9 = *(undefined8 *)(param_2 + 0x30);
    *param_1 = uVar9;
    param_1[1] = uVar9;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = param_1 + 7;
    param_1[4] = param_1 + 7;
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    goto LAB_00df8514;
  }
  if (*(short *)(param_3 + 0x18) == 7) {
    lVar6 = param_3;
LAB_00df85a4:
    if ((param_5 == *(long *)(lVar6 + 0x30)) && (*(long *)(lVar6 + 0x28) == 2)) {
      bVar1 = false;
      if (param_7 != '\0') {
        uVar11 = 2;
        if (param_6 != '\0') {
          uVar11 = 4;
        }
        bVar1 = (uVar11 & *(ushort *)(lVar6 + 0x1c)) != 0;
      }
      uVar9 = FUN_00bd4350(lVar6,param_2);
      uVar9 = FUN_00df742c(param_2,uVar9,0);
      cVar2 = FUN_00e07034(param_2,uVar9);
      if ((cVar2 != '\0') &&
         (((cVar3 = FUN_00de2764(uVar9), cVar3 != '\0' || (bVar1)) ||
          (cVar3 = FUN_00e0b010(param_2,param_4,uVar9,param_6), cVar3 == '\0')))) {
        if (param_6 == '\0') {
          uVar12 = **(undefined8 **)(lVar6 + 0x20);
          uVar7 = FUN_00e05600(param_2,uVar12,uVar9,0);
          cVar3 = FUN_00e0d10c(param_2,param_5,0x22,uVar7,param_4);
          uVar7 = param_4;
          if (cVar3 == '\0') {
            uVar7 = FUN_00e080c4(param_2,param_4,uVar12);
          }
          uVar7 = FUN_00e0711c(param_2,uVar12,uVar7);
          lVar6 = FUN_00e0a160(param_2,uVar7,uVar9,0);
          FUN_00e00d34(&local_c0,param_2,uVar12);
          FUN_00e00d54(&local_b0,param_2,uVar9);
          uVar9 = FUN_00de26a4(param_3);
          uVar5 = FUN_00de34b0(param_2,uVar9);
          FUN_00de0e38(&local_70,uVar5);
          local_58 = local_a8;
          if (local_a8 < 0x41) {
            local_60 = local_b0;
          }
          else {
            FUN_00fd8bd8(&local_60,&local_b0);
          }
          FUN_00fd91b4(&local_60,1);
          local_50 = local_60;
          local_48 = local_58;
          local_58 = 0;
          FUN_00fd8f54(&local_50,&local_70);
          local_98 = local_48;
          local_a0 = local_50;
          if ((0x40 < local_58) && (local_60 != (undefined1 **)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_68) && (local_70 != (undefined1 **)0x0)) {
            operator_delete__(local_70);
          }
          pppuVar10 = &local_a0;
          FUN_00e00d54(&local_70,param_2,param_4);
          iVar4 = FUN_00fd9598(&local_70,pppuVar10);
          if (iVar4 < 1) {
            cVar3 = '\0';
          }
          else {
            cVar3 = '\0';
            pppuVar10 = &local_70;
          }
        }
        else {
          uVar12 = **(undefined8 **)(lVar6 + 0x20);
          uVar7 = FUN_00e05600(param_2,uVar12,uVar9,0);
          cVar3 = FUN_00e0d10c(param_2,param_5,0x26,uVar7,param_4);
          uVar7 = param_4;
          if (cVar3 == '\0') {
            uVar7 = FUN_00e07388(param_2,param_4,uVar12);
          }
          uVar7 = FUN_00e0711c(param_2,uVar12,uVar7);
          lVar6 = FUN_00e0a160(param_2,uVar7,uVar9,0);
          FUN_00e00f58(&local_c0,param_2,uVar12);
          FUN_00e00f38(&local_b0,param_2,uVar9);
          uVar9 = FUN_00de26a4(param_3);
          FUN_00de34b0(param_2,uVar9);
          FUN_007c3ff4(&local_70);
          local_58 = local_a8;
          if (local_a8 < 0x41) {
            local_60 = local_b0;
          }
          else {
            FUN_00fd8bd8(&local_60,&local_b0);
          }
          FUN_00fd91b4(&local_60,1);
          local_50 = local_60;
          local_48 = local_58;
          local_58 = 0;
          FUN_00fd8f54(&local_50,&local_70);
          local_98 = local_48;
          local_a0 = local_50;
          if ((0x40 < local_58) && (local_60 != (undefined1 **)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_68) && (local_70 != (undefined1 **)0x0)) {
            operator_delete__(local_70);
          }
          FUN_00e00f38(&local_80,param_2,param_4);
          iVar4 = FUN_00fd9610(&local_80,&local_a0);
          cVar3 = cVar2;
          cVar2 = '\0';
          if (iVar4 < 1) {
            pppuVar10 = &local_a0;
          }
          else {
            pppuVar10 = &local_80;
          }
        }
        local_d0 = &local_c0;
        local_88 = *(uint *)(pppuVar10 + 1);
        if (*(uint *)(pppuVar10 + 1) < 0x41) {
          local_90 = *pppuVar10;
        }
        else {
          FUN_00fd8bd8(&local_90);
        }
        if (((cVar2 != '\0') && (0x40 < local_68)) && (local_70 != (undefined1 **)0x0)) {
          operator_delete__(local_70);
        }
        if (((cVar3 != '\0') && (0x40 < local_78)) && (local_80 != (undefined1 **)0x0)) {
          operator_delete__(local_80);
        }
        lVar8 = lVar6;
        if (*(short *)(lVar6 + 0x18) != 0) {
          local_58 = local_b8;
          if (local_b8 < 0x41) {
            local_60 = local_c0;
          }
          else {
            FUN_00fd8bd8(&local_60,local_d0);
          }
          FUN_00fd90d4(&local_60,&local_90);
          local_48 = local_58;
          local_50 = local_60;
          local_58 = 0;
          uVar9 = FUN_00de9a6c(param_2,&local_50);
          uVar7 = FUN_00de9a6c(param_2,&local_b0);
          lVar8 = FUN_00e0a160(param_2,uVar9,uVar7,0);
          if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
            operator_delete__(local_50);
          }
          if ((0x40 < local_58) && (local_60 != (undefined1 **)0x0)) {
            operator_delete__(local_60);
          }
          if (*(short *)(lVar8 + 0x18) == 0xb) {
            lVar8 = lVar6;
          }
        }
        local_50 = &local_40;
        FUN_00de5f64(param_1,lVar6,lVar8,0,&local_50,1);
        if ((0x40 < local_88) && (local_90 != (undefined1 **)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < local_98) && (local_a0 != (undefined1 **)0x0)) {
          operator_delete__(local_a0);
        }
        if ((0x40 < local_a8) && (local_b0 != (undefined1 **)0x0)) {
          operator_delete__(local_b0);
        }
        if ((0x40 < local_b8) && (local_c0 != (undefined1 **)0x0)) {
          operator_delete__(local_c0);
        }
        goto LAB_00df8514;
      }
    }
  }
  else if (param_8 != '\0') {
    lVar6 = FUN_00df8304(param_2,param_3,param_5,&local_40);
    if (lVar6 != 0) goto LAB_00df85a4;
  }
  uVar9 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar9;
  param_1[1] = uVar9;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_1 + 7;
  param_1[4] = param_1 + 7;
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
LAB_00df8514:
  if (local_40 != local_38) {
    free(local_38);
  }
  return param_1;
}

