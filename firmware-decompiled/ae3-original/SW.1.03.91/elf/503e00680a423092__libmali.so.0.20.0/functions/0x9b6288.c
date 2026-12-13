// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009b6288
// address: 0x9b6288
// body: available
// range: 0x9b6288-0x9b6433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b6288(long param_1,ulong param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  lVar4 = param_1 + 0x118;
  bVar2 = *(byte *)(param_1 + 0x110);
  if ((bVar2 & 1) == 0) {
    uVar3 = 0;
    lVar5 = *(long *)(param_1 + 0x118);
    if (*(int *)(param_1 + 0x120) != 0) {
      uVar9 = *(int *)(param_1 + 0x120) - 1;
      goto LAB_009b62a4;
    }
LAB_009b6310:
    uVar9 = *(uint *)(param_1 + 0x120);
    lVar4 = lVar5;
    if (lVar5 + uVar3 * 0x10 == lVar5 + (ulong)uVar9 * 0x10) {
      return 0;
    }
LAB_009b62e4:
    if (uVar9 == 0) goto LAB_009b6390;
    uVar11 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar9 = uVar9 - 1;
  }
  else {
    uVar9 = 0x1f;
    lVar5 = lVar4;
LAB_009b62a4:
    uVar11 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = (ulong)(uVar9 & (uVar11 ^ uVar6));
    lVar8 = lVar5 + uVar3 * 0x10;
    uVar10 = *(ulong *)(lVar5 + uVar3 * 0x10);
    if (uVar10 != param_2) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar3 + iVar7;
          iVar7 = iVar7 + 1;
          uVar3 = (ulong)(uVar1 & uVar9);
          lVar8 = lVar5 + uVar3 * 0x10;
          uVar10 = *(ulong *)(lVar5 + uVar3 * 0x10);
          if (uVar10 == param_2) goto LAB_009b62c8;
        } while (uVar10 != 0xfffffffffffffff8);
      }
      lVar8 = param_1 + 0x318;
      if ((bVar2 & 1) == 0) {
        lVar5 = *(long *)(param_1 + 0x118);
        uVar3 = (ulong)*(uint *)(param_1 + 0x120);
        goto LAB_009b6310;
      }
    }
LAB_009b62c8:
    if ((bVar2 & 1) == 0) {
      uVar9 = *(uint *)(param_1 + 0x120);
      lVar4 = *(long *)(param_1 + 0x118);
      if (lVar8 == *(long *)(param_1 + 0x118) + (ulong)uVar9 * 0x10) {
        return 0;
      }
      goto LAB_009b62e4;
    }
    if (param_1 + 0x318 == lVar8) {
      return 0;
    }
    uVar9 = 0x1f;
  }
  uVar3 = (ulong)(uVar9 & (uVar11 ^ uVar6));
  lVar5 = uVar3 * 0x10;
  if (*(ulong *)(lVar4 + lVar5) == param_2) {
LAB_009b6368:
    *(undefined8 *)(lVar4 + lVar5) = 0xfffffffffffffff0;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    *(uint *)(param_1 + 0x110) =
         *(uint *)(param_1 + 0x110) & 1 | ((*(uint *)(param_1 + 0x110) >> 1) - 1) * 2;
  }
  else if (*(ulong *)(lVar4 + lVar5) != 0xfffffffffffffff8) {
    iVar7 = 1;
    do {
      uVar6 = (int)uVar3 + iVar7;
      iVar7 = iVar7 + 1;
      uVar3 = (ulong)(uVar6 & uVar9);
      lVar5 = uVar3 * 0x10;
      if (*(ulong *)(lVar4 + lVar5) == param_2) goto LAB_009b6368;
    } while (*(ulong *)(lVar4 + lVar5) != 0xfffffffffffffff8);
  }
LAB_009b6390:
  FUN_009b5db4(param_1,param_1 + 0x318);
  return 1;
}

