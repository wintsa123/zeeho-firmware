// 功能：功能未能确认；函数体调用了 FUN_0101f278、FUN_0101f140。
// rea decompile_all
// name: FUN_00f9db18
// address: 0xf9db18
// body: available
// range: 0xf9db18-0xf9dd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9db18(long param_1,long *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  if ((long *)*param_2 == (long *)param_2[1]) {
    lVar5 = 0xb;
  }
  else {
    uVar7 = 0xc;
    plVar10 = (long *)*param_2;
    do {
      plVar9 = plVar10 + 1;
      uVar7 = uVar7 + (int)*(undefined8 *)(*plVar10 + -0x18) + 1;
      plVar10 = plVar9;
    } while ((long *)param_2[1] != plVar9);
    lVar5 = (ulong)uVar7 - 1;
  }
  uVar1 = 8;
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    uVar1 = 4;
  }
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = (int)((uVar1 + lVar5) / uVar1);
  }
  uVar7 = iVar3 * (int)uVar1;
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x40))(*(long **)(param_1 + 0xd0));
  local_c = 0x2d000000;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_c = 0x2d;
  }
  uVar2 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_c,4);
  local_8 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_8 = uVar7;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_8,4);
  local_4 = (uint)(param_2[1] - *param_2 >> 3);
  uVar7 = (local_4 & 0xff00ff00) >> 8 | (local_4 & 0xff00ff) << 8;
  if (1 < *(int *)(param_1 + 0xd8) - 1U) {
    local_4 = uVar7 >> 0x10 | uVar7 << 0x10;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_4,4);
  plVar10 = (long *)param_2[1];
  if ((long *)*param_2 == plVar10) {
    lVar4 = 0xb;
    lVar5 = 0xc;
  }
  else {
    lVar5 = 0xc;
    plVar9 = (long *)*param_2;
    do {
      while( true ) {
        lVar4 = FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),*plVar9,
                             *(undefined8 *)(*plVar9 + -0x18));
        puVar6 = *(undefined1 **)(lVar4 + 0x18);
        if (puVar6 < *(undefined1 **)(lVar4 + 0x10)) break;
        FUN_0101f140(lVar4,0);
        plVar8 = plVar9 + 1;
        lVar5 = lVar5 + *(long *)(*plVar9 + -0x18) + 1;
        plVar9 = plVar8;
        if (plVar10 == plVar8) goto LAB_00f9dcac;
      }
      *(undefined1 **)(lVar4 + 0x18) = puVar6 + 1;
      *puVar6 = 0;
      plVar8 = plVar9 + 1;
      lVar5 = lVar5 + *(long *)(*plVar9 + -0x18) + 1;
      plVar9 = plVar8;
    } while (plVar10 != plVar8);
LAB_00f9dcac:
    lVar4 = lVar5 + -1;
  }
  uVar1 = 8;
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    uVar1 = 4;
  }
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = (int)((uVar1 + lVar4) / uVar1);
  }
  FUN_01020b34(*(undefined8 *)(param_1 + 0xd0),iVar3 * (int)uVar1 - (int)lVar5);
  return;
}

