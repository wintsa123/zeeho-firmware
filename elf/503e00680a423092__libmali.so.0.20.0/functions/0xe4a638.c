// 功能：功能未能确认；函数体调用了 FUN_00e49128、FUN_00e490a8。
// rea decompile_all
// name: FUN_00e4a638
// address: 0xe4a638
// body: available
// range: 0xe4a638-0xe4a84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe4a6c8 to 0xe490a8 FUN_00e490a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e4a638(long *param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  
  bVar2 = *(byte *)(param_2 + 0x10);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) {
      return 0;
    }
    if (1 < *(ushort *)(param_2 + 0x12) - 0x19) {
      return 0;
    }
    plVar7 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((*plVar7 == *param_1) || (cVar3 = FUN_00e49128(param_1 + 1), cVar3 != '\0')) {
      uVar6 = FUN_00e490a8(param_1 + 3,plVar7[3]);
      return uVar6;
    }
    return 0;
  }
  if (1 < bVar2 - 0x31) {
    return 0;
  }
  bVar2 = *(byte *)(param_2 + 0x17) & 0x40;
  if (bVar2 == 0) {
    plVar7 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar10 = *plVar7;
    if (*param_1 == lVar10) goto LAB_00e4a788;
  }
  else {
    plVar7 = *(long **)(param_2 + -8);
    lVar10 = *plVar7;
    if (*param_1 == lVar10) goto LAB_00e4a788;
  }
  bVar1 = *(byte *)(lVar10 + 0x10) < 0x18;
  uVar11 = (uint)*(byte *)(lVar10 + 0x10);
  if (bVar1 && uVar11 != 5) {
    return 0;
  }
  if (bVar1) {
    uVar4 = (uint)*(ushort *)(lVar10 + 0x12);
  }
  else {
    uVar4 = uVar11 - 0x18;
  }
  if (uVar4 == 0x2e) {
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      plVar7 = (long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar7 = *(long **)(lVar10 + -8);
    }
    if (param_1[1] != *plVar7) goto LAB_00e4a72c;
  }
  else {
LAB_00e4a72c:
    if (bVar1) {
      uVar11 = (uint)*(ushort *)(lVar10 + 0x12);
    }
    else {
      uVar11 = uVar11 - 0x18;
    }
    if (uVar11 != 0x30) {
      return 0;
    }
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      plVar7 = (long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar7 = *(long **)(lVar10 + -8);
    }
    if (param_1[2] != *plVar7) {
      return (ulong)(param_1[2] == *plVar7);
    }
  }
  if (bVar2 == 0) {
    plVar7 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar7 = *(long **)(param_2 + -8);
  }
LAB_00e4a788:
  lVar10 = plVar7[3];
  if (*(char *)(lVar10 + 0x10) != '\r') {
    return 0;
  }
  uVar11 = *(uint *)(lVar10 + 0x20);
  if (uVar11 < 0x41) {
    puVar9 = (undefined8 *)param_1[3];
    uVar8 = *(undefined8 *)(lVar10 + 0x18);
  }
  else {
    iVar5 = FUN_00fd9f6c(lVar10 + 0x18);
    if (0x40 < uVar11 - iVar5) {
      return 0;
    }
    puVar9 = (undefined8 *)param_1[3];
    uVar8 = **(undefined8 **)(lVar10 + 0x18);
  }
  *puVar9 = uVar8;
  return 1;
}

