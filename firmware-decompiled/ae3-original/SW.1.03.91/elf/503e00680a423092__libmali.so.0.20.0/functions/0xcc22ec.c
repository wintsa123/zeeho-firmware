// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cc22ec
// address: 0xcc22ec
// body: available
// range: 0xcc22ec-0xcc2a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00cc22ec(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long local_80;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar8 = *(long **)(param_4 + 0x30);
  local_30 = FUN_00e7ced4(param_4);
  local_48 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = param_4;
  local_38 = plVar8;
  if (plVar8 != (long *)(param_4 + 0x28)) {
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc29b8);
      (*pcVar1)();
    }
    local_60[0] = plVar8[3];
    if (local_60[0] != 0) {
      FUN_00ef4498(local_60,local_60[0],2);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_60[0];
      if (local_60[0] != 0) {
        FUN_00ef4ba0(local_60,local_60[0],&local_48);
      }
      goto LAB_00cc2390;
    }
  }
  local_48 = 0;
LAB_00cc2390:
  uVar9 = **(undefined8 **)(param_1 + 8);
  local_68 = 1;
  local_67 = 1;
  local_50 = 1;
  local_4f = 1;
  auVar10._0_8_ = FUN_00f0bd04(0x40);
  FUN_00ecda34(auVar10._0_8_,uVar9,0x36,0,0,0);
  *(undefined4 *)(auVar10._0_8_ + 0x38) = 2;
  FUN_00f115ec(auVar10._0_8_,local_60,1);
  FUN_00f0b9ec(auVar10._0_8_,*(undefined4 *)(auVar10._0_8_ + 0x38),1);
  plVar8 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,auVar10._0_8_);
    lVar5 = *plVar8;
    *(long *)(auVar10._0_8_ + 0x18) = lVar5;
    *(long **)(auVar10._0_8_ + 0x20) = plVar8;
    *(long *)(lVar5 + 8) = auVar10._0_8_ + 0x18;
    *plVar8 = auVar10._0_8_ + 0x18;
  }
  FUN_00f115ec(auVar10._0_8_,auStack_78,1);
  if (local_48 != 0) {
    plVar8 = (long *)(auVar10._0_8_ + 0x30);
    local_80 = local_48;
    FUN_00ef4498(&local_80,local_48,2);
    if (plVar8 == &local_80) {
      if (local_80 != 0) {
        FUN_00ef1b74(plVar8);
      }
    }
    else {
      if (*(long *)(auVar10._0_8_ + 0x30) != 0) {
        FUN_00ef1b74(plVar8);
      }
      *(long *)(auVar10._0_8_ + 0x30) = local_80;
      if (local_80 != 0) {
        FUN_00ef4ba0(&local_80,local_80,plVar8);
      }
    }
  }
  uVar2 = *(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  lVar5 = param_2[1];
  uVar9 = *param_2;
  if (uVar2 == *(uint *)(auVar10._0_8_ + 0x38)) {
    FUN_00ed10c4(auVar10._0_8_);
    uVar2 = *(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(auVar10._0_8_ + 0x14) = *(uint *)(auVar10._0_8_ + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(auVar10._0_8_ + 0x17) >> 6 & 1) == 0) {
    lVar3 = auVar10._0_8_ + (ulong)uVar2 * -0x18;
  }
  else {
    lVar3 = *(long *)(auVar10._0_8_ + -8);
  }
  lVar6 = (ulong)(uVar2 - 1) * 0x18;
  plVar8 = (long *)(lVar3 + lVar6);
  if (*(long *)(lVar3 + lVar6) != 0) {
    uVar4 = plVar8[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar8[1];
    lVar3 = plVar8[1];
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar8 = lVar5;
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 8);
    plVar8[1] = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar8 + 1);
    }
    plVar8[2] = lVar5 + 8U | plVar8[2] & 3U;
    *(long **)(lVar5 + 8) = plVar8;
  }
  uVar4 = (ulong)*(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  if ((*(byte *)(auVar10._0_8_ + 0x17) >> 6 & 1) == 0) {
    lVar5 = auVar10._0_8_ + uVar4 * -0x18;
  }
  else {
    lVar5 = *(long *)(auVar10._0_8_ + -8);
  }
  *(undefined8 *)
   (lVar5 + (ulong)*(uint *)(auVar10._0_8_ + 0x38) * 0x18 + 8 + (ulong)((int)uVar4 - 1) * 8) = uVar9
  ;
  uVar2 = *(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  lVar5 = param_3[1];
  uVar9 = *param_3;
  if (uVar2 == *(uint *)(auVar10._0_8_ + 0x38)) {
    FUN_00ed10c4(auVar10._0_8_);
    uVar2 = *(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(auVar10._0_8_ + 0x14) = *(uint *)(auVar10._0_8_ + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(auVar10._0_8_ + 0x17) >> 6 & 1) == 0) {
    lVar3 = auVar10._0_8_ + (ulong)uVar2 * -0x18;
  }
  else {
    lVar3 = *(long *)(auVar10._0_8_ + -8);
  }
  lVar6 = (ulong)(uVar2 - 1) * 0x18;
  plVar8 = (long *)(lVar3 + lVar6);
  if (*(long *)(lVar3 + lVar6) != 0) {
    uVar4 = plVar8[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar8[1];
    lVar3 = plVar8[1];
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar8 = lVar5;
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 8);
    plVar8[1] = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar8 + 1);
    }
    plVar8[2] = lVar5 + 8U | plVar8[2] & 3U;
    *(long **)(lVar5 + 8) = plVar8;
  }
  uVar4 = (ulong)*(uint *)(auVar10._0_8_ + 0x14) & 0xfffffff;
  if ((*(byte *)(auVar10._0_8_ + 0x17) >> 6 & 1) == 0) {
    lVar5 = auVar10._0_8_ + uVar4 * -0x18;
  }
  else {
    lVar5 = *(long *)(auVar10._0_8_ + -8);
  }
  *(undefined8 *)
   (lVar5 + (ulong)*(uint *)(auVar10._0_8_ + 0x38) * 0x18 + 8 + (ulong)((int)uVar4 - 1) * 8) = uVar9
  ;
  uVar9 = **(undefined8 **)(param_1 + 8);
  local_68 = 1;
  local_67 = 1;
  local_50 = 1;
  local_4f = 1;
  lVar5 = FUN_00f0bd04(0x40);
  FUN_00ecda34(lVar5,uVar9,0x36,0,0,0);
  *(undefined4 *)(lVar5 + 0x38) = 2;
  FUN_00f115ec(lVar5,local_60,1);
  FUN_00f0b9ec(lVar5,*(undefined4 *)(lVar5 + 0x38),1);
  plVar8 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,lVar5);
    lVar3 = *plVar8;
    *(long *)(lVar5 + 0x18) = lVar3;
    *(long **)(lVar5 + 0x20) = plVar8;
    *(long *)(lVar3 + 8) = lVar5 + 0x18;
    *plVar8 = lVar5 + 0x18;
  }
  FUN_00f115ec(lVar5,auStack_78,1);
  if (local_48 != 0) {
    plVar8 = (long *)(lVar5 + 0x30);
    local_80 = local_48;
    FUN_00ef4498(&local_80,local_48,2);
    if (plVar8 == &local_80) {
      if (local_80 != 0) {
        FUN_00ef1b74(plVar8);
      }
    }
    else {
      if (*(long *)(lVar5 + 0x30) != 0) {
        FUN_00ef1b74(plVar8);
      }
      *(long *)(lVar5 + 0x30) = local_80;
      if (local_80 != 0) {
        FUN_00ef4ba0(&local_80,local_80,plVar8);
      }
    }
  }
  uVar2 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
  lVar3 = param_2[2];
  uVar9 = *param_2;
  if (uVar2 == *(uint *)(lVar5 + 0x38)) {
    FUN_00ed10c4(lVar5);
    uVar2 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
    lVar6 = lVar5 + (ulong)uVar2 * -0x18;
  }
  else {
    lVar6 = *(long *)(lVar5 + -8);
  }
  lVar7 = (ulong)(uVar2 - 1) * 0x18;
  plVar8 = (long *)(lVar6 + lVar7);
  if (*(long *)(lVar6 + lVar7) != 0) {
    uVar4 = plVar8[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar8[1];
    lVar6 = plVar8[1];
    if (lVar6 != 0) {
      *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar8 = lVar3;
  if (lVar3 != 0) {
    lVar6 = *(long *)(lVar3 + 8);
    plVar8[1] = lVar6;
    if (lVar6 != 0) {
      *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar8 + 1);
    }
    plVar8[2] = lVar3 + 8U | plVar8[2] & 3U;
    *(long **)(lVar3 + 8) = plVar8;
  }
  uVar4 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
    lVar3 = lVar5 + uVar4 * -0x18;
  }
  else {
    lVar3 = *(long *)(lVar5 + -8);
  }
  *(undefined8 *)(lVar3 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar4 - 1) * 8) =
       uVar9;
  uVar2 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
  lVar3 = param_3[2];
  uVar9 = *param_3;
  if (uVar2 == *(uint *)(lVar5 + 0x38)) {
    FUN_00ed10c4(lVar5);
    uVar2 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
    lVar6 = lVar5 + (ulong)uVar2 * -0x18;
  }
  else {
    lVar6 = *(long *)(lVar5 + -8);
  }
  lVar7 = (ulong)(uVar2 - 1) * 0x18;
  plVar8 = (long *)(lVar6 + lVar7);
  if (*(long *)(lVar6 + lVar7) != 0) {
    uVar4 = plVar8[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar8[1];
    lVar6 = plVar8[1];
    if (lVar6 != 0) {
      *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar8 = lVar3;
  if (lVar3 != 0) {
    lVar6 = *(long *)(lVar3 + 8);
    plVar8[1] = lVar6;
    if (lVar6 != 0) {
      *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar8 + 1);
    }
    plVar8[2] = lVar3 + 8U | plVar8[2] & 3U;
    *(long **)(lVar3 + 8) = plVar8;
  }
  uVar4 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
    lVar3 = lVar5 + uVar4 * -0x18;
  }
  else {
    lVar3 = *(long *)(lVar5 + -8);
  }
  *(undefined8 *)(lVar3 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar4 - 1) * 8) =
       uVar9;
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  auVar10._8_8_ = lVar5;
  return auVar10;
}

