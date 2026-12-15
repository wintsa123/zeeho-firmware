// 功能：功能未能确认；函数体调用了 FUN_00a008e4、FUN_00a0ffd0。
// rea decompile_all
// name: FUN_00a11010
// address: 0xa11010
// body: available
// range: 0xa11010-0xa111eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa1119c to 0xa0d5bc FUN_00a0d5bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a11010(long param_1,undefined8 param_2,ulong param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  undefined1 auVar13 [12];
  
  uVar8 = param_3 >> 1 & 3;
  lVar12 = *(long *)(param_1 + 0x10);
  if (uVar8 == 0) {
    uVar9 = *(ulong *)(param_3 & 0xfffffffffffffff8) | 6;
    uVar8 = *(ulong *)(param_3 & 0xfffffffffffffff8) & 0xfffffffffffffff8;
  }
  else {
    uVar3 = (int)uVar8 - 1;
    uVar9 = (ulong)uVar3 << 1;
    uVar8 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | uVar9 & 0xfffffffffffffff8 |
            param_3 & 0xfffffffffffffff8;
  }
  if ((uVar8 == 0) || (*(long *)(uVar8 + 0x10) == 0)) {
    uVar3 = *(uint *)(lVar12 + 0x1a0);
    uVar7 = (uint)(uVar9 >> 1) & 3;
    puVar11 = *(ulong **)(lVar12 + 0x198);
    puVar1 = puVar11 + (ulong)uVar3 * 2;
    for (lVar10 = (long)((ulong)uVar3 * 0x10) >> 4; 0 < lVar10; lVar10 = (lVar10 - lVar4) + -1) {
      uVar2 = *(uint *)((puVar11[(lVar10 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar11[(lVar10 >> 1) * 2] >> 1) & 3;
      lVar5 = lVar10 >> 1;
      while (lVar4 = lVar5, (uVar7 | *(uint *)(uVar8 + 0x18)) <= uVar2) {
        if (lVar4 == 0) goto LAB_00a111a0;
        lVar5 = lVar4 >> 1;
        lVar10 = lVar4;
        uVar2 = *(uint *)((puVar11[(lVar4 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar11[(lVar4 >> 1) * 2] >> 1) & 3;
      }
      puVar11 = puVar11 + lVar4 * 2 + 2;
    }
LAB_00a111a0:
    if (puVar1 == puVar11) {
      if (uVar3 != 0) {
        puVar11 = puVar11 + -2;
      }
    }
    else if ((*(uint *)(uVar8 + 0x18) | uVar7) <
             (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3)) {
      puVar11 = puVar11 + -2;
    }
    uVar8 = puVar11[1];
  }
  else {
    uVar8 = *(ulong *)(*(long *)(uVar8 + 0x10) + 0x20);
  }
  auVar13 = FUN_00a008e4(param_2,param_5,param_6,
                         *(undefined8 *)
                          (*(long *)(lVar12 + 0x108) + (ulong)*(uint *)(uVar8 + 0x30) * 0x10),
                         param_3);
  if (((auVar13._0_8_ == 0) && ((auVar13._8_4_ & 0xff) == 0)) &&
     (cVar6 = FUN_00a0ffd0(param_1,param_2,uVar8,param_3,param_4,param_5,param_6), cVar6 == '\0')) {
    FUN_00a0d704(param_1);
    FUN_00a0d5bc(param_1);
    return;
  }
  return;
}

