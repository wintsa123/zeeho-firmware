// 功能：功能未能确认；函数体调用了 FUN_00d6f010、FUN_00d6b3dc。
// rea decompile_all
// name: FUN_00d6fed0
// address: 0xd6fed0
// body: available
// range: 0xd6fed0-0xd700eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d6fed0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long local_18;
  long *local_10;
  undefined4 local_8;
  
  plVar9 = (long *)*param_2;
  plVar10 = (long *)*param_3;
  if (*(char *)(*plVar9 + 8) != '\x0f') {
    return 0;
  }
  if (*(char *)(*plVar10 + 8) != '\x0f') {
    return 0;
  }
  if (*(byte *)(plVar9 + 2) < 0x18) {
    if (*(byte *)(plVar9 + 2) == 0x11) {
      lVar6 = plVar9[3];
      bVar3 = lVar6 == 0;
    }
    else {
      bVar3 = true;
      lVar6 = 0;
    }
    bVar2 = *(byte *)(plVar10 + 2);
    if (bVar2 < 0x18) goto LAB_00d7007c;
LAB_00d6ff44:
    lVar8 = *(long *)(plVar10[5] + 0x38);
LAB_00d6ff54:
    if (lVar8 != 0) goto LAB_00d6ff60;
  }
  else {
    bVar2 = *(byte *)(plVar10 + 2);
    lVar6 = *(long *)(plVar9[5] + 0x38);
    bVar3 = lVar6 == 0;
    if (0x17 < bVar2) goto LAB_00d6ff44;
LAB_00d7007c:
    lVar8 = 0;
    if (bVar2 == 0x11) {
      lVar8 = plVar10[3];
      goto LAB_00d6ff54;
    }
  }
  if (bVar3) {
    return 1;
  }
LAB_00d6ff60:
  if (lVar6 == 0) {
    lVar6 = lVar8;
  }
  plVar5 = (long *)FUN_00d6f010(param_1,lVar6);
  local_8 = 0;
  local_10 = plVar9;
  cVar4 = FUN_00d6b3dc(plVar5,&local_10,&local_18);
  if (cVar4 == '\0') {
    lVar7 = *plVar5;
    lVar8 = (ulong)*(uint *)(plVar5 + 2) * 0x18;
    lVar6 = lVar7 + lVar8;
  }
  else {
    lVar7 = *plVar5;
    lVar8 = (ulong)*(uint *)(plVar5 + 2) * 0x18;
    lVar6 = local_18;
  }
  if (lVar6 != lVar7 + lVar8) {
    uVar1 = *(uint *)(lVar6 + 0x10);
    local_8 = 0;
    local_10 = plVar10;
    cVar4 = FUN_00d6b3dc(plVar5,&local_10,&local_18);
    if (cVar4 == '\0') {
      lVar8 = *plVar5;
      lVar6 = (ulong)*(uint *)(plVar5 + 2) * 0x18;
      local_18 = lVar8 + lVar6;
    }
    else {
      lVar8 = *plVar5;
      lVar6 = (ulong)*(uint *)(plVar5 + 2) * 0x18;
    }
    if (local_18 != lVar8 + lVar6) {
      lVar6 = *(long *)(plVar5[3] + (ulong)uVar1 * 0x10 + 8);
      lVar8 = *(long *)(plVar5[3] + (ulong)*(uint *)(local_18 + 0x10) * 0x10 + 8);
      if ((uVar1 != *(uint *)(local_18 + 0x10)) &&
         (((lVar8 == 0 || (lVar6 == 0)) ||
          (((cVar4 = FUN_00e56508(lVar6), cVar4 == '\0' &&
            (cVar4 = FUN_00e56508(lVar8), cVar4 == '\0')) &&
           ((cVar4 = FUN_00e56594(lVar6), cVar4 == '\0' ||
            (cVar4 = FUN_00e56594(lVar8), cVar4 == '\0')))))))) {
        return 0;
      }
    }
  }
  return 1;
}

