// 功能：功能未能确认；检查条件 param_4 == 0x1d6。
// rea decompile_all
// name: FUN_00861738
// address: 0x861738
// body: available
// range: 0x861738-0x861c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x861c9c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00861738(undefined8 param_1,long *param_2,long param_3,int param_4,undefined8 param_5,
            undefined8 param_6,long *param_7,long param_8,uint param_9,long *param_10,byte param_11,
            byte param_12)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ulong unaff_x25;
  ulong unaff_x27;
  undefined1 auVar13 [12];
  undefined8 local_f40;
  undefined8 uStack_f38;
  void *local_f30;
  undefined8 *local_f28;
  undefined8 *local_f20;
  undefined8 local_f18;
  long local_f10;
  uint local_f08;
  undefined4 uStack_f04;
  undefined8 local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  long local_ef0;
  ulong local_ee8;
  undefined8 local_ee0;
  byte local_ed8;
  undefined1 local_ed7;
  undefined1 local_ed6;
  int local_ed4;
  undefined4 local_ed0;
  undefined1 local_ec8 [12];
  void *local_eb8;
  undefined8 *local_eb0;
  undefined8 *local_ea8;
  long local_ea0;
  long local_e98;
  undefined4 local_e90;
  undefined8 local_e88;
  undefined1 *local_e80;
  undefined4 local_e78;
  undefined4 local_e74;
  undefined1 auStack_e70 [1536];
  undefined1 *local_870;
  undefined4 local_868;
  undefined4 local_864;
  undefined1 auStack_860 [512];
  undefined1 *local_660;
  undefined4 local_658;
  undefined4 local_654;
  undefined1 auStack_650 [1536];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar7 = param_9 & 0xff;
  local_f30 = (void *)0x0;
  local_f28 = (undefined8 *)0x0;
  local_f20 = (undefined8 *)0x0;
  local_f40 = param_5;
  uStack_f38 = param_6;
  FUN_007fd544(&local_f30,param_8);
  plVar1 = param_7 + param_8 * 2;
  local_f18 = 0;
  bStack_ef7 = bStack_ef7 & 0xfc;
  local_f10 = 0;
  local_f08 = 0;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  if (plVar1 != param_7) {
    do {
      while( true ) {
        lVar12 = *param_7;
        local_f08 = *(uint *)(param_7 + 1);
        lVar11 = (ulong)local_f08 * 0x10;
        local_ee8 = *(ulong *)(*(long *)(lVar12 + 0x28) + lVar11 + 8);
        local_ef0 = CONCAT71(local_ef0._1_7_,*(undefined1 *)(*(long *)(lVar12 + 0x28) + lVar11));
        local_f10 = lVar12;
        local_f00 = FUN_00b44b98(&local_ef0,*(undefined8 *)(param_3 + 0x30));
        pbVar9 = (byte *)(*(long *)(lVar12 + 0x28) + lVar11);
        unaff_x27 = unaff_x27 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(lVar12 + 0x28) + lVar11);
        if (*(code **)(*param_2 + 0x2c0) == (code *)&LAB_0062b098) {
          pcVar10 = (code *)&LAB_0062b098;
          bVar5 = (byte)param_9;
        }
        else {
          bVar5 = (**(code **)(*param_2 + 0x2c0))
                            (param_2,unaff_x27,*(undefined8 *)(pbVar9 + 8),uVar7);
          pcVar10 = *(code **)(*param_2 + 0x2c0);
          pbVar9 = (byte *)(*(long *)(lVar12 + 0x28) + lVar11);
        }
        unaff_x25 = unaff_x25 & 0xffffffffffffff00 | (ulong)*pbVar9;
        if (pcVar10 != (code *)&LAB_0062b098) break;
        local_ef8 = local_ef8 & 0xfc | bVar5 & 1 | (byte)(((uVar7 ^ 1) & 1) << 1);
        if (local_f28 == local_f20) goto LAB_00861934;
LAB_0086183c:
        if (local_f28 != (undefined8 *)0x0) {
          *local_f28 = local_f18;
          local_f28[1] = local_f10;
          local_f28[2] = CONCAT44(uStack_f04,local_f08);
          local_f28[3] = local_f00;
          local_f28[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
        }
        param_7 = param_7 + 2;
        local_f28 = local_f28 + 5;
        if (plVar1 == param_7) goto LAB_00861950;
      }
      local_ef8 = local_ef8 & 0xfe | bVar5 & 1;
      bVar5 = (*pcVar10)(param_2,unaff_x25,*(undefined8 *)(pbVar9 + 8),uVar7);
      local_ef8 = local_ef8 & 0xfc | local_ef8 & 1 | ((bVar5 ^ 1) & 1) << 1;
      if (local_f28 != local_f20) goto LAB_0086183c;
LAB_00861934:
      param_7 = param_7 + 2;
      FUN_0065de10(&local_f30,&local_f18);
    } while (plVar1 != param_7);
  }
LAB_00861950:
  if (param_4 == 0x1d6) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Unsupported library call operation!",1);
  }
  lVar11 = param_2[(long)param_4 + 0x2998];
  uVar8 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
  iVar6 = FUN_00e9f3a8(uVar8,0);
  uVar3 = iVar6 * 8;
  if (uVar3 == 0x10) {
    uVar8 = 4;
    goto LAB_008619b4;
  }
  if (uVar3 < 0x11) {
    uVar8 = 2;
    if ((uVar3 == 1) || (uVar8 = 3, uVar3 == 8)) goto LAB_008619b4;
  }
  else {
    if (uVar3 == 0x40) {
      uVar8 = 6;
      goto LAB_008619b4;
    }
    uVar8 = 7;
    if ((uVar3 == 0x80) || (uVar8 = 5, uVar3 == 0x20)) goto LAB_008619b4;
  }
  uVar8 = 0;
LAB_008619b4:
  auVar13 = FUN_007d9a0c(param_3,lVar11,uVar8,0);
  uVar8 = FUN_00b44b98(&local_f40,*(undefined8 *)(param_3 + 0x30));
  local_ed4 = 0xffffffff;
  local_e80 = auStack_e70;
  local_ed8 = 0x20;
  local_870 = auStack_860;
  local_e74 = 0x20;
  local_864 = 0x20;
  local_654 = 0x20;
  local_50 = auStack_40;
  local_660 = auStack_650;
  local_ef0 = 0;
  local_44 = 4;
  local_ee8 = local_ee8 & 0xffffffff00000000;
  local_ee0 = 0;
  local_ed7 = 0;
  local_ed6 = 0;
  local_ed0 = 0;
  local_ec8._0_8_ = 0;
  local_ec8._8_4_ = 0;
  local_eb8 = (void *)0x0;
  local_eb0 = (undefined8 *)0x0;
  local_ea8 = (undefined8 *)0x0;
  local_e98 = 0;
  local_e90 = 0;
  local_e88 = 0;
  local_e78 = 0;
  local_868 = 0;
  local_658 = 0;
  local_48 = 0;
  local_ea0 = param_3;
  if (*(code **)(*param_2 + 0x2c0) != (code *)&LAB_0062b098) {
    uVar7 = (**(code **)(*param_2 + 0x2c0))(param_2,local_f40,uStack_f38,uVar7);
    uVar7 = uVar7 & 0xff;
  }
  if (param_10 != &local_e98) {
    if (local_e98 != 0) {
      FUN_00ef1b74();
    }
    local_e98 = *param_10;
    if (local_e98 != 0) {
      FUN_00ef4498(&local_e98,local_e98,2);
    }
  }
  pvVar4 = local_eb8;
  local_e90 = (undefined4)param_10[1];
  local_ef0 = param_3 + 0x58;
  uVar2 = *(undefined4 *)((long)param_2 + ((long)param_4 + 0x58b4) * 4);
  local_ed4 = (int)((long)local_f28 - (long)local_f30 >> 3) * -0x33333333;
  local_ee8 = local_ee8 & 0xffffffff00000000;
  local_eb8 = local_f30;
  local_f30 = (void *)0x0;
  local_eb0 = local_f28;
  local_f28 = (undefined8 *)0x0;
  local_ea8 = local_f20;
  local_f20 = (undefined8 *)0x0;
  local_ee0 = uVar8;
  local_ed0 = uVar2;
  local_ec8 = auVar13;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  pcVar10 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar10 != (code *)&LAB_0062af2c) {
    (*pcVar10)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar2,&local_eb8
              );
  }
  local_ed8 = local_ed8 & 0xc0 | local_ed8 & 0xc | (param_11 & 1) << 4 | (param_12 & 1) << 5 |
              (byte)uVar7 & 1 | (byte)(((uVar7 ^ 1) & 1) << 1);
  FUN_00800000(param_1,param_2,&local_ef0);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_660 != auStack_650) {
    free(local_660);
  }
  if (local_870 != auStack_860) {
    free(local_870);
  }
  if (local_e80 != auStack_e70) {
    free(local_e80);
  }
  if (local_e98 != 0) {
    FUN_00ef1b74(&local_e98);
  }
  if (local_eb8 != (void *)0x0) {
    operator_delete(local_eb8);
  }
  if (local_f30 != (void *)0x0) {
    operator_delete(local_f30);
  }
  return param_1;
}

