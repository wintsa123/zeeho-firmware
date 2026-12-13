// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_006c9df4
// address: 0x6c9df4
// body: available
// range: 0x6c9df4-0x6ca203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c9df4(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 extraout_w1;
  undefined1 extraout_w1_00;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  uVar5 = *(uint *)(param_1 + 0x3a8);
  uVar4 = uVar5;
  if (*(uint *)(param_1 + 0x3ac) <= uVar5) {
    FUN_006c11dc(param_1 + 0x3a0,0);
    uVar4 = *(uint *)(param_1 + 0x3a8);
  }
  lVar1 = *(long *)(param_1 + 0x3a0) + (ulong)uVar4 * 0x78;
  if (lVar1 != 0) {
    *(long *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar4 * 0x78) = lVar1 + 0x10;
    *(undefined4 *)(lVar1 + 8) = 0;
    *(char *)(lVar1 + 0x70) = (char)uVar5;
    *(undefined4 *)(lVar1 + 0xc) = 2;
    uVar4 = *(uint *)(param_1 + 0x3a8);
  }
  *(uint *)(param_1 + 0x3a8) = uVar4 + 1;
  if ((((*(char *)(param_1 + 8) == '\0') && (*param_2 == 2)) && ((char)param_2[2] != '\0')) &&
     (((uint)param_2[2] >> 9 & 1) != 0)) {
    uVar9 = 0;
  }
  else {
    local_38 = *(undefined8 *)param_2;
    local_30 = *(undefined8 **)(param_2 + 2);
    local_28 = *(undefined8 *)(param_2 + 4);
    local_20 = *(undefined8 *)(param_2 + 6);
    local_18 = *(undefined8 *)(param_2 + 8);
    uStack_10 = *(undefined8 *)(param_2 + 10);
    local_8 = 0;
    local_20 = FUN_006bf4d8(param_1,&local_38);
    lVar7 = (ulong)*(uint *)(param_1 + 0x3a8) * 0x78 + -0x78;
    local_30 = &local_20;
    lVar8 = *(long *)(param_1 + 0x3a0);
    local_38 = CONCAT71(local_38._1_7_,0xff);
    lVar1 = lVar8 + lVar7;
    local_18 = CONCAT71(local_18._1_7_,extraout_w1);
    local_28 = 0x200000001;
    uVar5 = *(uint *)(lVar1 + 8);
    if (*(uint *)(lVar1 + 0xc) <= uVar5) {
      FUN_006bed44(lVar1,0);
      uVar5 = *(uint *)(lVar1 + 8);
    }
    lVar6 = *(long *)(lVar8 + lVar7);
    lVar2 = lVar6 + (ulong)uVar5 * 0x30;
    if (lVar2 != 0) {
      *(undefined1 *)(lVar6 + (ulong)uVar5 * 0x30) = (undefined1)local_38;
      *(long *)(lVar2 + 8) = lVar2 + 0x18;
      *(undefined4 *)(lVar2 + 0x10) = 0;
      *(undefined4 *)(lVar2 + 0x14) = 2;
      if ((int)local_28 != 0) {
        FUN_006bdff4(lVar2 + 8,&local_30);
      }
      lVar6 = *(long *)(lVar8 + lVar7);
      uVar5 = *(uint *)(lVar1 + 8);
    }
    *(uint *)(lVar1 + 8) = uVar5 + 1;
    *(undefined1 *)(lVar6 + (ulong)(uVar5 + 1) * 0x30 + -0x30) = *(undefined1 *)(lVar1 + 0x70);
    FUN_006c932c(param_1,0,&local_38);
    if (local_30 != &local_20) {
      free(local_30);
    }
    uVar9 = 1;
    bVar3 = *param_2 == 3;
    if (*(char *)(param_1 + 8) == '\0') {
      if (!bVar3) goto LAB_006ca024;
      if ((char)param_2[2] == '\0') {
        return;
      }
      if (((uint)param_2[2] >> 8 & 1) != 0) {
        return;
      }
      bVar3 = ((uint)param_2[2] >> 8 & 0xfff) == 0;
    }
    if (bVar3) {
      return;
    }
  }
LAB_006ca024:
  local_38 = *(undefined8 *)param_2;
  local_30 = *(undefined8 **)(param_2 + 2);
  local_28 = *(undefined8 *)(param_2 + 4);
  local_20 = *(undefined8 *)(param_2 + 6);
  local_18 = *(undefined8 *)(param_2 + 8);
  uStack_10 = *(undefined8 *)(param_2 + 10);
  local_8 = 1;
  local_20 = FUN_006bf4d8(param_1,&local_38);
  lVar7 = (ulong)*(uint *)(param_1 + 0x3a8) * 0x78 + -0x78;
  local_30 = &local_20;
  lVar8 = *(long *)(param_1 + 0x3a0);
  lVar1 = lVar8 + lVar7;
  local_18 = CONCAT71(local_18._1_7_,extraout_w1_00);
  local_38 = CONCAT71(local_38._1_7_,0xff);
  local_28 = 0x200000001;
  uVar5 = *(uint *)(lVar1 + 8);
  if (*(uint *)(lVar1 + 0xc) <= uVar5) {
    FUN_006bed44(lVar1,0);
    uVar5 = *(uint *)(lVar1 + 8);
  }
  lVar6 = *(long *)(lVar8 + lVar7);
  lVar2 = lVar6 + (ulong)uVar5 * 0x30;
  if (lVar2 != 0) {
    *(undefined1 *)(lVar6 + (ulong)uVar5 * 0x30) = (undefined1)local_38;
    *(long *)(lVar2 + 8) = lVar2 + 0x18;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x14) = 2;
    if ((int)local_28 != 0) {
      FUN_006bdff4(lVar2 + 8,&local_30);
    }
    lVar6 = *(long *)(lVar8 + lVar7);
    uVar5 = *(uint *)(lVar1 + 8);
  }
  *(uint *)(lVar1 + 8) = uVar5 + 1;
  *(undefined1 *)(lVar6 + (ulong)(uVar5 + 1) * 0x30 + -0x30) = *(undefined1 *)(lVar1 + 0x70);
  FUN_006c932c(param_1,uVar9,&local_38);
  if (local_30 == &local_20) {
    return;
  }
  free(local_30);
  return;
}

