// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2ad90
// address: 0xc2ad90
// body: available
// range: 0xc2ad90-0xc2b0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2ad90(long param_1,undefined8 *param_2,long *param_3,long *param_4,char param_5,
                 char param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 local_40 [16];
  undefined8 *local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = *(uint *)(param_3 + 1);
  uVar9 = *param_2;
  if (uVar3 < 0x41) {
    if (*param_3 == *param_4) goto LAB_00c2ade0;
  }
  else {
    cVar2 = FUN_00fd9568(param_3,param_4);
    if (cVar2 != '\0') {
LAB_00c2ade0:
      if (param_6 == '\0') {
        FUN_00e98500();
        return;
      }
      FUN_00e98564(uVar9);
      return;
    }
  }
  uVar5 = 0x24;
  if (param_6 == '\0') {
    uVar5 = 0x23;
  }
  if (param_5 == '\0') {
    if (uVar3 < 0x41) {
      bVar1 = *param_3 == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_3);
      bVar1 = uVar3 == uVar4;
    }
    if (!bVar1) goto LAB_00c2ae68;
  }
  else {
    uVar4 = uVar3 - 1;
    if (uVar3 < 0x41) {
      if (*param_3 != 1L << ((ulong)uVar4 & 0x3f)) goto LAB_00c2ae68;
    }
    else if (((1L << (ulong)(uVar4 & 0x3f) & *(ulong *)(*param_3 + (ulong)(uVar4 >> 6) * 8)) == 0)
            || (uVar3 = FUN_00fda110(param_3), uVar4 != uVar3)) {
LAB_00c2ae68:
      lVar8 = *(long *)(param_1 + 0x10);
      lVar6 = FUN_00e9919c(uVar9,param_3);
      local_40 = FUN_00f0c9c8(param_2);
      local_30 = (undefined8 *)local_40;
      local_20 = 5;
      local_1f = 3;
      local_28 = &DAT_012a6210;
      if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(lVar6 + 0x10) < 0x11)) {
        lVar6 = FUN_00e9b0bc(param_2,lVar6,0,0);
        lVar8 = FUN_00d82e4c(lVar6,*(undefined8 *)(lVar8 + 0x60),0);
        if (lVar8 != 0) {
          lVar6 = lVar8;
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        uVar7 = FUN_00ed403c(0xe,param_2,lVar6,&local_18,0);
        lVar6 = FUN_00c224a0(lVar8,uVar7,&local_30);
      }
      uVar3 = *(uint *)(param_4 + 1);
      local_28._0_4_ = uVar3;
      if (uVar3 < 0x41) {
        local_30 = (undefined8 *)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_30,param_4);
      }
      FUN_00fd90d4(&local_30,param_3);
      local_10 = (uint)local_28;
      local_18 = local_30;
      local_28 = (undefined *)((ulong)local_28._4_4_ << 0x20);
      uVar9 = FUN_00e9919c(uVar9,&local_18);
      if ((0x40 < local_10) && (local_18 != (undefined8 *)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < (uint)local_28) && (local_30 != (undefined8 *)0x0)) {
        operator_delete__(local_30);
      }
      local_8 = 1;
      local_7 = 1;
      FUN_00c23da8(*(undefined8 *)(param_1 + 0x10),uVar5,lVar6,uVar9,&local_18);
      return;
    }
    uVar5 = FUN_00ed6130(uVar5);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar9 = FUN_00e9919c(uVar9,param_4);
  local_8 = 1;
  local_7 = 1;
  FUN_00c23da8(uVar7,uVar5,param_2,uVar9,&local_18);
  return;
}

