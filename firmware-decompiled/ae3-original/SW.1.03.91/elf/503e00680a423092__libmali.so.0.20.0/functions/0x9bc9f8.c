// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009bc9f8
// address: 0x9bc9f8
// body: available
// range: 0x9bc9f8-0x9bcd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bc9f8(undefined8 *param_1,long *param_2,char param_3)

{
  long lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  long local_38;
  long local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar10 = (long *)*param_1;
  local_20 = 1;
  local_1f = 1;
  if (*(long *)param_1[1] == *param_2) {
LAB_009bca50:
    plVar8 = *(long **)(param_1[2] + -0x18);
  }
  else {
    if (*(byte *)(param_2 + 2) < 0x11) {
      param_2 = (long *)FUN_00e9aa50();
      plVar10 = (long *)*param_1;
      goto LAB_009bca50;
    }
    local_8 = 1;
    local_7 = 1;
    param_2 = (long *)FUN_00ed5754(param_2,*(long *)param_1[1],auStack_18,0);
    plVar8 = (long *)plVar10[2];
    if (plVar10[1] != 0) {
      FUN_00e7cee0(plVar10[1] + 0x28,param_2);
      if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x9bcd8c);
        _DAT_00000008 = plVar8;
        (*pcVar2)();
      }
      lVar6 = *plVar8;
      param_2[4] = (long)plVar8;
      param_2[3] = lVar6;
      *(long **)(lVar6 + 8) = param_2 + 3;
      *plVar8 = (long)(param_2 + 3);
    }
    FUN_00f115ec(param_2,local_30,1);
    lVar6 = *plVar10;
    if (lVar6 != 0) {
      local_38 = lVar6;
      FUN_00ef4498(&local_38,lVar6,2);
      FUN_008c080c(param_2 + 6,&local_38);
      if (local_38 != 0) {
        FUN_00ef1b74(&local_38);
      }
    }
    plVar10 = (long *)*param_1;
    plVar8 = *(long **)(param_1[2] + -0x18);
  }
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x9bcc08);
    (*pcVar2)();
  }
  lVar6 = *plVar8;
  if (*(char *)(lVar6 + 8) == '\x10') {
    lVar6 = **(long **)(lVar6 + 0x10);
  }
  uVar3 = thunk_FUN_00f09308(*(undefined8 *)param_1[1],*(uint *)(lVar6 + 8) >> 8);
  local_8 = 1;
  local_7 = 1;
  uVar3 = FUN_003c55a0(plVar10,0x30,plVar8,uVar3,auStack_18);
  if (*(char *)param_1[3] == '\0') {
    if (param_3 != '\0') goto LAB_009bcabc;
    uVar9 = *param_1;
    uVar11 = *(undefined8 *)param_1[1];
    FUN_00f0e9b0(param_1[2]);
    uVar4 = FUN_00f04f3c();
    uVar4 = FUN_00e9566c(uVar4,1,0);
    local_8 = 1;
    local_7 = 1;
    uVar3 = FUN_0075eeb8(uVar9,uVar11,uVar3,uVar4,auStack_18);
  }
  else if (param_3 != '\0') {
    uVar9 = *param_1;
    uVar11 = *(undefined8 *)param_1[1];
    FUN_00f0e9b0(param_1[2]);
    uVar4 = FUN_00f04f3c();
    uVar4 = FUN_00e9566c(uVar4,1,0);
    local_8 = 1;
    local_7 = 1;
    uVar3 = FUN_0075eeb8(uVar9,uVar11,uVar3,uVar4,auStack_18);
LAB_009bcabc:
    plVar10 = (long *)*param_1;
    uVar7 = (uint)((1 << ((ulong)(*(ushort *)(param_1[2] + 0x12) >> 1) & 0x1f)) >> 1) >> 1;
    goto LAB_009bcadc;
  }
  plVar10 = (long *)*param_1;
  uVar7 = (1 << ((ulong)(*(ushort *)(param_1[2] + 0x12) >> 1) & 0x1f)) >> 1;
LAB_009bcadc:
  lVar6 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar6,param_2,uVar3,0,0);
  local_8 = 1;
  local_7 = 1;
  plVar8 = (long *)plVar10[2];
  if (plVar10[1] == 0) {
    FUN_00f115ec(lVar6,auStack_18,1);
    lVar1 = *plVar10;
    lVar5 = local_30[0];
  }
  else {
    FUN_00e7cee0(plVar10[1] + 0x28,lVar6);
    lVar5 = *plVar8;
    *(long *)(lVar6 + 0x18) = lVar5;
    *(long **)(lVar6 + 0x20) = plVar8;
    *(long *)(lVar5 + 8) = lVar6 + 0x18;
    *plVar8 = lVar6 + 0x18;
    FUN_00f115ec(lVar6,auStack_18,1);
    lVar1 = *plVar10;
    lVar5 = local_30[0];
  }
  local_30[0] = lVar1;
  if (local_30[0] != 0) {
    plVar10 = (long *)(lVar6 + 0x30);
    FUN_00ef4498(local_30,local_30[0],2);
    if (plVar10 == local_30) {
      lVar5 = local_30[0];
      if (local_30[0] != 0) {
        FUN_00ef1b74(plVar10);
        FUN_00ed2c88(lVar6,uVar7);
        return;
      }
    }
    else {
      if (*(long *)(lVar6 + 0x30) != 0) {
        FUN_00ef1b74(plVar10);
      }
      *(long *)(lVar6 + 0x30) = local_30[0];
      lVar5 = local_30[0];
      if (local_30[0] != 0) {
        FUN_00ef4ba0(local_30,local_30[0],plVar10);
        lVar5 = local_30[0];
      }
    }
  }
  local_30[0] = lVar5;
  FUN_00ed2c88(lVar6,uVar7);
  return;
}

