// 功能：功能未能确认；函数体调用了 FUN_009edb0c、FUN_00ff1fa0。
// rea decompile_all
// name: FUN_009ef5d8
// address: 0x9ef5d8
// body: available
// range: 0x9ef5d8-0x9ef727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ef5d8(long *param_1,ulong param_2)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar7 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar5 = (ulong)*(uint *)(lVar7 + -4);
  lVar7 = *(long *)(lVar7 + -0x10);
  puVar1 = (ulong *)(lVar7 + uVar5 * 0x10);
  uVar6 = *puVar1;
  if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
      (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3)) {
LAB_009ef640:
    *puVar1 = param_2;
    return;
  }
  if (*(int *)(*param_1 + 0x50) == 0) {
    lVar8 = uVar5 + 0x10;
  }
  else {
    lVar8 = uVar5 + 0x24;
  }
  cVar4 = FUN_009edb0c(param_1,param_2,*(undefined4 *)(lVar7 + lVar8 * 4));
  if (cVar4 == '\0') goto LAB_009ef640;
  lVar8 = param_1[1];
  lVar7 = lVar8 + (ulong)*(uint *)(param_1 + 2) * 0x10;
  iVar3 = *(int *)(lVar7 + -4);
  if (iVar3 == 0) {
    iVar2 = *(int *)(*param_1 + 0x50);
  }
  else if (((*(uint *)(param_1 + 2) != 0) && (*(uint *)(lVar8 + 0xc) < *(uint *)(lVar8 + 8))) ||
          (iVar2 = *(int *)(*param_1 + 0x50), iVar2 == 0)) {
    *(int *)(lVar7 + -4) = iVar3 + -1;
    goto LAB_009ef6a0;
  }
  FUN_00ff1fa0(param_1 + 1,iVar2);
LAB_009ef6a0:
  lVar7 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar9 = *(undefined8 *)(*(long *)(lVar7 + -0x10) + (ulong)*(uint *)(lVar7 + -4) * 0x10);
  FUN_009ef22c(param_1);
  lVar7 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  *(undefined8 *)(*(long *)(lVar7 + -0x10) + (ulong)*(uint *)(lVar7 + -4) * 0x10) = uVar9;
  return;
}

