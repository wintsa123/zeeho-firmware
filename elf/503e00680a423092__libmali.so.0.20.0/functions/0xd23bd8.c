// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d23bd8
// address: 0xd23bd8
// body: available
// range: 0xd23bd8-0xd23d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd23c9c to 0xcc0e7c FUN_00cc0e7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd23d54 to 0xe985c8 FUN_00e985c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd23d98 to 0xe985c8 FUN_00e985c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d23bd8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  FUN_00d20484();
  uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  lVar6 = param_2[uVar1 * -3 + 3];
  lVar8 = param_2[uVar1 * -3 + 6];
  if (*(char *)(lVar6 + 0x10) != '\r') {
    lVar6 = 0;
  }
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd23d6c);
    (*pcVar2)();
  }
  if ((*(char *)(lVar8 + 0x10) == '\r') && (lVar6 != 0)) {
    if (*(uint *)(lVar6 + 0x20) < 0x41) {
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    else {
      lVar6 = **(long **)(lVar6 + 0x18);
    }
    puVar7 = *(undefined8 **)(lVar8 + 0x18);
    if (0x40 < *(uint *)(lVar8 + 0x20)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((long)puVar7 * lVar6 == 0) {
      uVar4 = FUN_00e985c8(*param_2,0,0);
      return uVar4;
    }
    if (((long)puVar7 * lVar6 == 1) && (param_2[1] == 0)) {
      plVar5 = (long *)FUN_00cbac7c(param_2[uVar1 * -3],param_3);
      uVar4 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar5 + 0x10),plVar5,"char");
      lVar6 = FUN_00cbe8c4(uVar4,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                         9],param_3,*(undefined8 *)(param_1 + 0x18));
      if (lVar6 == 0) {
        return 0;
      }
      uVar4 = FUN_00e985c8(*param_2,1,0);
      return uVar4;
    }
  }
  cVar3 = FUN_00d1e290(param_2[uVar1 * -3 + 9],param_2,*(undefined8 *)(param_1 + 0x18));
  if (cVar3 == '\0') {
    return 0;
  }
  uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  puVar7 = param_2 + uVar1 * -3;
  uVar4 = FUN_00cc0e7c(*puVar7,puVar7[3],puVar7[6],param_2[uVar1 * -3 + 9],param_3,
                       *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  return uVar4;
}

