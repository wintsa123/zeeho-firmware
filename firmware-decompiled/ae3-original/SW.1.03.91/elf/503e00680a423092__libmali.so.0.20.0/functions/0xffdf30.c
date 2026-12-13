// 功能：功能未能确认；检查条件 param_2 != 0xffffffffffffffff。
// rea decompile_all
// name: FUN_00ffdf30
// address: 0xffdf30
// body: available
// range: 0xffdf30-0xffe073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ffdf30(long param_1,ulong param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) * 4) < uVar3 * 3) {
    if (uVar3 - *(int *)(param_1 + 0x14) < uVar3 >> 3) {
      FUN_00ffddbc();
      uVar3 = *(uint *)(param_1 + 0x10);
    }
  }
  else {
    iVar4 = uVar3 * 2;
    if (uVar3 < 0x40) {
      iVar4 = 0x80;
    }
    FUN_00ffddbc(param_1,iVar4);
    uVar3 = *(uint *)(param_1 + 0x10);
  }
  lVar6 = *(long *)(param_1 + 8);
  uVar5 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar1 = (ulong *)(lVar6 + uVar5 * 8);
  uVar7 = *(ulong *)(lVar6 + uVar5 * 8);
  if (uVar7 == 0xffffffffffffffff) {
LAB_00ffdf94:
    puVar2 = puVar1;
    if (param_2 != 0xffffffffffffffff) {
LAB_00ffdf9c:
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
LAB_00ffdfa8:
      *puVar2 = param_2;
      auVar8._8_8_ = 1;
      auVar8._0_8_ = puVar2;
      return auVar8;
    }
  }
  else if (param_2 != uVar7) {
    iVar4 = 1;
    puVar2 = (ulong *)0x0;
    do {
      uVar5 = (ulong)((int)uVar5 + iVar4 & uVar3 - 1);
      if ((puVar2 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffffe)) {
        puVar2 = puVar1;
      }
      uVar7 = *(ulong *)(lVar6 + uVar5 * 8);
      iVar4 = iVar4 + 1;
      puVar1 = (ulong *)(lVar6 + uVar5 * 8);
      if (uVar7 == 0xffffffffffffffff) {
        if (puVar2 == (ulong *)0x0) goto LAB_00ffdf94;
        puVar1 = puVar2;
        if (param_2 != *puVar2) {
          if (*puVar2 != 0xfffffffffffffffe) goto LAB_00ffdf9c;
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          goto LAB_00ffdfa8;
        }
        break;
      }
    } while (param_2 != uVar7);
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = puVar1;
  return auVar9;
}

