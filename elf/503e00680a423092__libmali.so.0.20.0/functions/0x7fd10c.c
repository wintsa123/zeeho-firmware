// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_007fd10c
// address: 0x7fd10c
// body: available
// range: 0x7fd10c-0x7fd313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007fd10c(long *param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  long local_d0;
  undefined4 local_c8;
  uint5 local_c0;
  undefined3 uStack_bb;
  undefined4 local_b8;
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  uVar2 = *(uint *)(param_1[0x54] + 0xc0);
  lVar7 = *(long *)(param_1[0x54] + 0xb0);
  if (uVar2 == 0) {
LAB_007fd2ec:
    return ZEXT416(0);
  }
  uVar5 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2 - 1);
  lVar12 = uVar5 * 0x10;
  if (param_2 == *(ulong *)(lVar7 + lVar12)) {
LAB_007fd160:
    if (lVar7 + lVar12 == lVar7 + (ulong)uVar2 * 0x10) goto LAB_007fd2ec;
    lVar8 = param_1[0x41];
    uVar3 = *(undefined4 *)(lVar7 + lVar12 + 8);
    uVar9 = *(undefined8 *)(lVar8 + 0x30);
    uVar11 = *(undefined8 *)(lVar8 + 0x10);
    uVar4 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
    local_c0 = (uint5)(uint)local_c0;
    FUN_007f6208(local_b0,uVar9,uVar11,uVar4,uVar3,param_3,&local_c0);
    lVar7 = param_1[0x41];
    local_b8 = (undefined4)param_1[0x3f];
    local_d0 = lVar7 + 0x58;
    local_c8 = 0;
    _local_c0 = 0;
    lVar12 = param_1[0x54];
    if (*param_1 != 0) {
      FUN_007c4e20(&local_c0,*param_1 + 0x30);
    }
    auVar13 = FUN_007fc9c0(local_b0,lVar7,lVar12,&local_c0,&local_d0,param_2);
    uVar4 = auVar13._0_8_;
    uVar10 = auVar13._8_8_ & 0xffffffff;
    if (_local_c0 != 0) {
      FUN_00ef1b74(&local_c0,_local_c0);
    }
    FUN_007f8830(param_1,param_2,uVar4,auVar13._8_8_ & 0xffffffff);
    if (local_28 != auStack_18) {
      free(local_28);
    }
    if (local_48 != auStack_38) {
      free(local_48);
    }
    if (local_60 != auStack_50) {
      free(local_60);
    }
    if (local_b0[0] != auStack_a0) {
      free(local_b0[0]);
    }
  }
  else {
    uVar10 = 0;
    uVar4 = 0;
    if (*(ulong *)(lVar7 + lVar12) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar5 + iVar6;
        iVar6 = iVar6 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar12 = uVar5 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar12)) goto LAB_007fd160;
      } while (*(ulong *)(lVar7 + lVar12) != 0xfffffffffffffff8);
      goto LAB_007fd2ec;
    }
  }
  auVar13._8_8_ = uVar10;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

