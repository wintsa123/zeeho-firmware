// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007c6e50
// address: 0x7c6e50
// body: available
// range: 0x7c6e50-0x7c6f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7c6ef4 to 0x7c6d5c FUN_007c6d5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c6e50(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  
  puVar10 = (undefined8 *)param_2[4];
  if (puVar10 == (undefined8 *)0x0) goto LAB_007c6eb8;
  if (((ulong)*(ushort *)(param_2 + 7) == 0) ||
     (lVar9 = (ulong)*(ushort *)(param_2 + 7) - 1, lVar9 == 0)) {
    lVar9 = 0;
    uVar6 = 0;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1c0) == 0) goto LAB_007c6f0c;
LAB_007c6e9c:
    lVar7 = *(long *)(param_1 + 0x1b8);
  }
  else {
    uVar2 = 0x40 - (int)LZCOUNT(lVar9);
    uVar6 = (ulong)uVar2;
    uVar3 = *(uint *)(param_1 + 0x1c0);
    lVar9 = uVar6 << 3;
    if (uVar2 < uVar3) goto LAB_007c6e9c;
LAB_007c6f0c:
    uVar6 = uVar6 + 1;
    uVar4 = (ulong)uVar3;
    if (uVar6 < uVar4) {
      *(int *)(param_1 + 0x1c0) = (int)uVar6;
      goto LAB_007c6e9c;
    }
    if (uVar6 <= uVar4) goto LAB_007c6e9c;
    if (*(uint *)(param_1 + 0x1c4) < uVar6) {
      FUN_00ffe354(param_1 + 0x1b8,param_1 + 0x1c8,uVar6,8);
      uVar4 = (ulong)*(uint *)(param_1 + 0x1c0);
    }
    lVar7 = *(long *)(param_1 + 0x1b8);
    puVar5 = (undefined8 *)(lVar7 + uVar4 * 8);
    puVar1 = (undefined8 *)(lVar7 + uVar6 * 8);
    if (puVar5 != puVar1) {
      do {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar1 != puVar5);
      lVar7 = *(long *)(param_1 + 0x1b8);
    }
    *(int *)(param_1 + 0x1c0) = (int)uVar6;
  }
  *puVar10 = *(undefined8 *)(lVar7 + lVar9);
  *(undefined8 **)(*(long *)(param_1 + 0x1b8) + lVar9) = puVar10;
  *(undefined2 *)(param_2 + 7) = 0;
  param_2[4] = 0;
LAB_007c6eb8:
  plVar8 = (long *)param_2[2];
  lVar9 = param_2[1];
  *plVar8 = lVar9;
  *(long **)(lVar9 + 8) = plVar8;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = *(undefined8 *)(param_1 + 200);
  *(undefined8 **)(param_1 + 200) = param_2;
  *(undefined2 *)(param_2 + 3) = 0;
  FUN_007c6d5c(*(undefined8 *)(param_1 + 0x270),param_2);
  return;
}

