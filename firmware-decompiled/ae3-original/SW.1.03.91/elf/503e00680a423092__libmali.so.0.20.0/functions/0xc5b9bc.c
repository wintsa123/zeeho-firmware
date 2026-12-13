// 功能：功能未能确认；函数体调用了 FUN_00fda1f4、FUN_00e99134。
// rea decompile_all
// name: FUN_00c5b9bc
// address: 0xc5b9bc
// body: available
// range: 0xc5b9bc-0xc5bb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c5b9bc(undefined8 *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  if (*(char *)(param_2 + 0x10) == '1') {
    plVar5 = *(long **)(param_2 + -0x30);
    if (*(byte *)(plVar5 + 2) == 0xd) {
      if (*(uint *)(plVar5 + 4) < 0x41) {
        uVar4 = plVar5[3];
        if ((uVar4 == 0) || ((uVar4 - 1 & uVar4) != 0)) goto LAB_00c5bafc;
      }
      else {
        iVar2 = FUN_00fda1f4(plVar5 + 3);
        if (iVar2 != 1) {
LAB_00c5bafc:
          if (*(char *)(*plVar5 + 8) != '\x10') {
            return 0;
          }
          goto LAB_00c5bb0c;
        }
      }
      *(long **)*param_1 = plVar5 + 3;
    }
    else {
      if (*(char *)(*plVar5 + 8) != '\x10') {
        return 0;
      }
      if (0x10 < *(byte *)(plVar5 + 2)) {
        return 0;
      }
LAB_00c5bb0c:
      lVar3 = FUN_00e99134(plVar5);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(char *)(lVar3 + 0x10) != '\r') {
        return 0;
      }
      cVar1 = FUN_007c3f70(lVar3 + 0x18);
      if (cVar1 == '\0') {
        return 0;
      }
      *(long *)*param_1 = lVar3 + 0x18;
    }
    lVar3 = *(long *)(param_2 + -0x18);
    goto joined_r0x00c5bac8;
  }
  if (*(char *)(param_2 + 0x10) != '\x05') {
    return 0;
  }
  if (*(short *)(param_2 + 0x12) != 0x19) {
    return 0;
  }
  plVar5 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if ((char)plVar5[2] == '\r') {
    cVar1 = FUN_007c3f70(plVar5 + 3);
    if (cVar1 == '\0') goto LAB_00c5ba28;
    *(long **)*param_1 = plVar5 + 3;
  }
  else {
LAB_00c5ba28:
    if (*(char *)(*plVar5 + 8) != '\x10') {
      return 0;
    }
    lVar3 = FUN_00e99134(plVar5);
    if (lVar3 == 0) {
      return 0;
    }
    if (*(char *)(lVar3 + 0x10) != '\r') {
      return 0;
    }
    cVar1 = FUN_007c3f70(lVar3 + 0x18);
    if (cVar1 == '\0') {
      return 0;
    }
    *(long *)*param_1 = lVar3 + 0x18;
  }
  lVar3 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
joined_r0x00c5bac8:
  if (lVar3 == 0) {
    return 0;
  }
  *(long *)param_1[1] = lVar3;
  return 1;
}

