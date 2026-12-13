// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0063e8b0
// address: 0x63e8b0
// body: available
// range: 0x63e8b0-0x63ebfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0063e8b0(undefined4 param_1,undefined1 param_2,byte param_3,uint param_4,byte param_5,
            long param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  ushort *puVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  
  local_10 = param_1;
  if ((byte)(param_3 - 3) < 2) {
    if ((param_5 >> 1 & 1) == 0) {
      param_4 = 2;
      if ((param_5 & 1) == 0) {
        param_4 = 3;
      }
    }
    else {
      param_4 = 1;
    }
    param_3 = 5;
    uVar5 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
joined_r0x0063eb04:
    if ((uVar5 >> 9 & 1) == 0) {
      FUN_009b4e18(param_6,0xc9);
      plVar7 = *(long **)(param_6 + 0x18);
      local_8._0_2_ = (short)CONCAT21(local_8._2_2_,param_2) << 8;
      local_8._0_3_ = CONCAT12(param_3,(short)local_8);
      uVar3 = (undefined1)((param_4 & 0x3f) << 2);
      uStack_c = 0xc9;
      goto LAB_0063ea54;
    }
  }
  else {
    if (param_3 == 8) {
      param_3 = 9;
      param_4 = 9;
LAB_0063e8f4:
      uVar5 = *(uint *)(*(long *)(param_6 + 0x30) + 0x18);
      goto joined_r0x0063eb04;
    }
    if (((param_3 == 5) || (param_3 == 0x5a || (param_3 == 0x24 || param_3 == 9))) ||
       ((byte)(param_3 - 0x1a) < 3)) goto LAB_0063e8f4;
  }
  if ((((param_3 - 6 & 0xfb) == 0 ||
        (param_3 == 0x60 || ((byte)(param_3 - 0x25) < 2 || (byte)(param_3 + 0xa5) < 2))) ||
      ((param_3 - 0x1d & 0xef) == 0)) && ((**(uint **)(param_6 + 0x30) >> 5 & 1) == 0)) {
    FUN_009b4e18(param_6,5);
    plVar7 = *(long **)(param_6 + 0x18);
    local_8._0_2_ = (short)CONCAT21(local_8._2_2_,param_2) << 8;
    local_8._0_3_ = CONCAT12(param_3,(short)local_8);
    uVar3 = (undefined1)((param_4 & 0x3f) << 2);
    uStack_c = 5;
    goto LAB_0063ea54;
  }
  if ((param_3 == 0x2e) || (param_3 == 0x61)) {
    uVar5 = *(uint *)(*(long *)(param_6 + 0x30) + 8);
    if ((uVar5 >> 0x1e & 1) == 0) {
      lVar6 = 0;
    }
    else if ((int)uVar5 < 0) {
      if ((*(uint *)(*(long *)(param_6 + 0x30) + 0xc) & 1) != 0) goto LAB_0063e96c;
      lVar6 = 2;
    }
    else {
      lVar6 = 1;
    }
    uVar1 = (&DAT_012112b0)[lVar6];
    FUN_009b4e18(param_6,uVar1);
    uStack_c = (uint)uVar1;
    if (uStack_c != 0) {
      local_8 = CONCAT31(CONCAT21(local_8._2_2_,param_2),(char)((param_4 & 0x3f) << 2));
      uVar2 = local_8;
      local_8._0_2_ = (short)uVar2;
      local_8._0_3_ = CONCAT12(param_3,(short)local_8);
      FUN_0063e840(*(undefined8 *)(param_6 + 0x18),&local_10);
      return 0;
    }
  }
LAB_0063e96c:
  if (((param_3 & 0xfb) == 0x62 || (param_3 == 0x1e || (param_3 == 0x5d || param_3 == 0x35))) ||
     ((param_3 & 0xf7) == 0x27)) {
    uVar5 = *(uint *)(*(long *)(param_6 + 0x30) + 0xc);
    if ((uVar5 >> 0x1d & 1) == 0) {
      puVar4 = &DAT_01211330;
    }
    else {
      if ((uVar5 >> 0x1e & 1) != 0) {
        return 1;
      }
      puVar4 = &DAT_01211332;
    }
    uVar1 = *puVar4;
    FUN_009b4e18(param_6,uVar1);
    uStack_c = (uint)uVar1;
    if (uStack_c != 0) {
      plVar7 = *(long **)(param_6 + 0x18);
      uVar3 = (undefined1)((param_4 & 0x3f) << 2);
      local_8._0_2_ = (short)CONCAT21(local_8._2_2_,param_2) << 8;
      local_8._0_3_ = CONCAT12(param_3,(short)local_8);
LAB_0063ea54:
      local_8 = CONCAT31(local_8._1_3_,uVar3);
      uVar5 = *(uint *)(plVar7 + 1);
      if (*(uint *)((long)plVar7 + 0xc) <= uVar5) {
        FUN_00ffe354(plVar7,plVar7 + 2,0,0xc);
        uVar5 = *(uint *)(plVar7 + 1);
      }
      lVar6 = *plVar7;
      *(ulong *)(lVar6 + (ulong)uVar5 * 0xc) = CONCAT44(uStack_c,local_10);
      *(undefined4 *)(lVar6 + (ulong)uVar5 * 0xc + 8) = local_8;
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      return 0;
    }
  }
  return 1;
}

