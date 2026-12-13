// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ace41c
// address: 0xace41c
// body: available
// range: 0xace41c-0xace5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ace41c(long *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  if (param_2 == 0) {
    return false;
  }
  if (**(short **)(param_2 + 0x18) == 0xf) {
    puVar7 = *(uint **)(param_2 + 0x28);
    uVar4 = puVar7[1];
    uVar11 = (ulong)(*puVar7 >> 8) & 0xfff;
    uVar3 = puVar7[9];
    uVar9 = (ulong)(puVar7[8] >> 8) & 0xfff;
    uVar5 = *(uint *)((long)param_1 + 0xc);
    if (uVar5 != uVar4) goto LAB_00ace498;
LAB_00ace55c:
    uVar5 = *(uint *)(param_1 + 1);
    iVar8 = (int)uVar11;
    iVar10 = (int)uVar9;
    uVar2 = uVar9;
    uVar9 = uVar11;
    uVar4 = uVar3;
  }
  else {
    if (**(short **)(param_2 + 0x18) != 10) {
      return false;
    }
    puVar7 = *(uint **)(param_2 + 0x28);
    uVar4 = puVar7[1];
    uVar11 = *(ulong *)(puVar7 + 0x1c) & 0xffffffff;
    if (((*puVar7 >> 8 & 0xfff) != 0) &&
       (uVar11 = (ulong)(*puVar7 >> 8 & 0xfff), (int)*(ulong *)(puVar7 + 0x1c) != 0)) {
      uVar11 = (**(code **)(*(long *)*param_1 + 0x80))((long *)*param_1,uVar11);
      uVar11 = uVar11 & 0xffffffff;
      puVar7 = *(uint **)(param_2 + 0x28);
    }
    uVar5 = *(uint *)((long)param_1 + 0xc);
    uVar3 = puVar7[0x11];
    uVar9 = (ulong)(puVar7[0x10] >> 8) & 0xfff;
    if (uVar5 == uVar4) goto LAB_00ace55c;
LAB_00ace498:
    iVar8 = (int)uVar9;
    iVar10 = (int)uVar11;
    if (uVar5 != uVar3) {
      return false;
    }
    uVar5 = *(uint *)(param_1 + 1);
    uVar2 = uVar11;
  }
  if ((int)uVar5 < 1) {
    uVar3 = (uint)uVar2;
    if (uVar5 == uVar4) {
      uVar5 = *(uint *)((long)param_1 + 0x14);
      plVar6 = (long *)*param_1;
      uVar4 = (uint)uVar9;
      if ((uVar5 != 0) && (bVar1 = uVar4 != 0, uVar4 = uVar5, bVar1)) {
        uVar4 = (**(code **)(*plVar6 + 0x80))(plVar6,uVar5,uVar9);
        plVar6 = (long *)*param_1;
      }
      uVar5 = *(uint *)(param_1 + 2);
      if ((uVar5 != 0) && (bVar1 = uVar3 != 0, uVar3 = uVar5, bVar1)) {
        uVar3 = (**(code **)(*plVar6 + 0x80))(plVar6,uVar5,uVar2);
      }
      goto LAB_00ace4bc;
    }
  }
  else if (0 < (int)uVar4) {
    if (iVar10 != 0) {
      uVar4 = FUN_00f8fb54(*param_1 + 8,uVar4,iVar10);
      uVar5 = *(uint *)(param_1 + 1);
    }
    uVar3 = uVar5;
    if (iVar8 != 0) {
      uVar5 = FUN_00f8fb54(*param_1 + 8,uVar5,iVar8);
      return uVar5 == uVar4;
    }
LAB_00ace4bc:
    return uVar4 == uVar3;
  }
  return false;
}

