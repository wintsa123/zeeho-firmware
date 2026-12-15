// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_006c9864
// address: 0x6c9864
// body: available
// range: 0x6c9864-0x6c9df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c9864(long param_1,int *param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 extraout_w1;
  undefined1 extraout_w1_00;
  undefined1 extraout_w1_01;
  undefined1 extraout_w1_02;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined7 local_47;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar6 = *(uint *)(param_1 + 0x3a8);
  uVar5 = uVar6;
  if (*(uint *)(param_1 + 0x3ac) <= uVar6) {
    FUN_006c11dc(param_1 + 0x3a0,0);
    uVar5 = *(uint *)(param_1 + 0x3a8);
  }
  lVar1 = *(long *)(param_1 + 0x3a0) + (ulong)uVar5 * 0x78;
  if (lVar1 != 0) {
    *(long *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar5 * 0x78) = lVar1 + 0x10;
    *(undefined4 *)(lVar1 + 8) = 0;
    *(char *)(lVar1 + 0x70) = (char)uVar6;
    *(undefined4 *)(lVar1 + 0xc) = 2;
    uVar5 = *(uint *)(param_1 + 0x3a8);
  }
  cVar3 = *(char *)(param_1 + 8);
  *(uint *)(param_1 + 0x3a8) = uVar5 + 1;
  if (cVar3 == '\0') {
    if (((*param_2 != 2) || ((char)param_2[2] == '\0')) || (((uint)param_2[2] >> 9 & 1) == 0)) {
      if ((*param_3 == 3) &&
         ((((char)param_3[2] == '\0' || (((uint)param_3[2] >> 8 & 1) != 0)) ||
          (((uint)param_3[2] >> 8 & 0xfff) == 0)))) goto LAB_006c9d44;
      goto LAB_006c98ec;
    }
    uVar7 = 0;
LAB_006c9d60:
    if (((*param_3 == 2) && ((char)param_3[2] != '\0')) && (((uint)param_3[2] >> 9 & 1) != 0)) {
      return;
    }
    if (*param_2 != 3) goto LAB_006c9afc;
    if ((char)param_2[2] == '\0') {
      return;
    }
    if (((uint)param_2[2] >> 8 & 1) != 0) {
      return;
    }
    bVar4 = ((uint)param_2[2] >> 8 & 0xfff) != 0;
  }
  else {
    if (*param_3 == 3) {
LAB_006c9d44:
      uVar7 = 0;
    }
    else {
LAB_006c98ec:
      local_38 = *(undefined8 *)param_2;
      local_30 = *(undefined8 **)(param_2 + 2);
      local_28 = *(undefined8 *)(param_2 + 4);
      local_20 = *(undefined8 *)(param_2 + 6);
      local_18 = *(undefined8 *)(param_2 + 8);
      local_10 = *(undefined8 *)(param_2 + 10);
      local_8 = 0;
      uVar7 = FUN_006bf4d8(param_1,&local_38);
      local_38 = *(undefined8 *)param_3;
      local_30 = *(undefined8 **)(param_3 + 2);
      local_28 = *(undefined8 *)(param_3 + 4);
      local_20 = *(undefined8 *)(param_3 + 6);
      local_18 = *(undefined8 *)(param_3 + 8);
      local_10 = *(undefined8 *)(param_3 + 10);
      local_8 = 1;
      uVar8 = FUN_006bf4d8(param_1,&local_38);
      lVar11 = (ulong)*(uint *)(param_1 + 0x3a8) * 0x78 + -0x78;
      local_47 = (undefined7)uVar8;
      lVar12 = *(long *)(param_1 + 0x3a0);
      local_18 = CONCAT71(local_47,extraout_w1);
      lVar1 = lVar12 + lVar11;
      local_10 = CONCAT62(local_10._2_6_,CONCAT11(extraout_w1_00,(char)((ulong)uVar8 >> 0x38)));
      local_30 = &local_20;
      local_28 = 0x200000002;
      local_38 = CONCAT71(local_38._1_7_,0xff);
      uVar6 = *(uint *)(lVar1 + 8);
      local_20 = uVar7;
      if (*(uint *)(lVar1 + 0xc) <= uVar6) {
        FUN_006bed44(lVar1,0);
        uVar6 = *(uint *)(lVar1 + 8);
      }
      lVar10 = *(long *)(lVar12 + lVar11);
      lVar2 = lVar10 + (ulong)uVar6 * 0x30;
      if (lVar2 != 0) {
        *(undefined1 *)(lVar10 + (ulong)uVar6 * 0x30) = (undefined1)local_38;
        *(long *)(lVar2 + 8) = lVar2 + 0x18;
        *(undefined4 *)(lVar2 + 0x10) = 0;
        *(undefined4 *)(lVar2 + 0x14) = 2;
        if ((int)local_28 != 0) {
          FUN_006bdff4(lVar2 + 8,&local_30);
        }
        lVar10 = *(long *)(lVar12 + lVar11);
        uVar6 = *(uint *)(lVar1 + 8);
      }
      *(uint *)(lVar1 + 8) = uVar6 + 1;
      *(undefined1 *)(lVar10 + (ulong)(uVar6 + 1) * 0x30 + -0x30) = *(undefined1 *)(lVar1 + 0x70);
      FUN_006c932c(param_1,0,&local_38);
      if (local_30 != &local_20) {
        free(local_30);
      }
      cVar3 = *(char *)(param_1 + 8);
      uVar7 = 1;
    }
    if (cVar3 == '\0') goto LAB_006c9d60;
    bVar4 = *param_2 != 3;
  }
  if (!bVar4) {
    return;
  }
LAB_006c9afc:
  local_38 = *(undefined8 *)param_3;
  local_30 = *(undefined8 **)(param_3 + 2);
  local_28 = *(undefined8 *)(param_3 + 4);
  local_20 = *(undefined8 *)(param_3 + 6);
  local_18 = *(undefined8 *)(param_3 + 8);
  local_10 = *(undefined8 *)(param_3 + 10);
  local_8 = 0;
  uVar8 = FUN_006bf4d8(param_1,&local_38);
  local_38 = *(undefined8 *)param_2;
  local_30 = *(undefined8 **)(param_2 + 2);
  local_28 = *(undefined8 *)(param_2 + 4);
  local_20 = *(undefined8 *)(param_2 + 6);
  local_18 = *(undefined8 *)(param_2 + 8);
  local_10 = *(undefined8 *)(param_2 + 10);
  local_8 = 1;
  uVar9 = FUN_006bf4d8(param_1,&local_38);
  lVar11 = (ulong)*(uint *)(param_1 + 0x3a8) * 0x78 + -0x78;
  local_47 = (undefined7)uVar9;
  lVar12 = *(long *)(param_1 + 0x3a0);
  local_18 = CONCAT71(local_47,extraout_w1_01);
  lVar1 = lVar12 + lVar11;
  local_10 = CONCAT62(local_10._2_6_,CONCAT11(extraout_w1_02,(char)((ulong)uVar9 >> 0x38)));
  local_30 = &local_20;
  local_28 = 0x200000002;
  local_38 = CONCAT71(local_38._1_7_,0xff);
  uVar6 = *(uint *)(lVar1 + 8);
  local_20 = uVar8;
  if (*(uint *)(lVar1 + 0xc) <= uVar6) {
    FUN_006bed44(lVar1,0);
    uVar6 = *(uint *)(lVar1 + 8);
  }
  lVar10 = *(long *)(lVar12 + lVar11);
  lVar2 = lVar10 + (ulong)uVar6 * 0x30;
  if (lVar2 != 0) {
    *(undefined1 *)(lVar10 + (ulong)uVar6 * 0x30) = (undefined1)local_38;
    *(long *)(lVar2 + 8) = lVar2 + 0x18;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x14) = 2;
    if ((int)local_28 != 0) {
      FUN_006bdff4(lVar2 + 8,&local_30);
    }
    lVar10 = *(long *)(lVar12 + lVar11);
    uVar6 = *(uint *)(lVar1 + 8);
  }
  *(uint *)(lVar1 + 8) = uVar6 + 1;
  *(undefined1 *)(lVar10 + (ulong)(uVar6 + 1) * 0x30 + -0x30) = *(undefined1 *)(lVar1 + 0x70);
  FUN_006c932c(param_1,uVar7,&local_38);
  if (local_30 != &local_20) {
    free(local_30);
  }
  return;
}

