// 功能：功能未能确认；可见返回表达式 bVar2 != 9。
// rea decompile_all
// name: FUN_00bd40e8
// address: 0xbd40e8
// body: available
// range: 0xbd40e8-0xbd4267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bd40e8(long param_1,long *param_2,uint param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  ulong uVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auVar11 [12];
  
  bVar2 = *(byte *)(param_1 + 0x10);
  if (bVar2 < 0x11) {
    return bVar2 != 9;
  }
  if ((((param_3 < 6 && 0x17 < bVar2) && (cVar4 = FUN_00ecea08(), cVar4 == '\0')) &&
      (*(char *)(param_1 + 0x10) != 'O')) && (*(char *)(param_1 + 0x10) != '\x1d')) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      puVar8 = (undefined8 *)(param_1 + uVar3 * -0x18);
    }
    else {
      puVar8 = *(undefined8 **)(param_1 + -8);
      uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar8 + uVar3 * 3;
    bVar9 = true;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 3) {
      uVar10 = *puVar8;
      auVar11 = FUN_005deaf0(param_2,uVar10);
      plVar5 = auVar11._0_8_;
      if (*param_2 == param_2[1]) {
        plVar7 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
      }
      else {
        plVar7 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
      }
      if (plVar5 != plVar7) {
        lVar6 = *plVar5;
        while ((lVar6 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar7))) {
          lVar6 = *plVar5;
        }
      }
      if (((auVar11._8_4_ & 0xff) != 0) &&
         (cVar4 = FUN_00bd40e8(uVar10,param_2,param_3 + 1), cVar4 == '\0')) goto LAB_00bd41e8;
    }
  }
  else {
LAB_00bd41e8:
    bVar9 = false;
  }
  return bVar9;
}

