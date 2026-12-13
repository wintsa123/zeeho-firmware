// 功能：功能未能确认；检查条件 param_1 == 0x30。
// rea decompile_all
// name: FUN_00d95f0c
// address: 0xd95f0c
// body: available
// range: 0xd95f0c-0xd96097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd95f44 to 0xd809a8 FUN_00d809a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d95f0c(int param_1,long *param_2,long param_3,undefined8 *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  bVar1 = *(byte *)(param_2 + 2);
  if (bVar1 < 0x11) {
    plVar4 = (long *)FUN_00d809a8();
    return plVar4;
  }
  if ((bVar1 - 0x3d & 0xff) < 0xd) {
    plVar4 = (long *)param_2[-3];
    lVar7 = *param_2;
    if (param_3 == *plVar4) {
      cVar2 = *(char *)(param_3 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(param_3 + 0x10) + 8);
      }
      uVar8 = 0;
      if (cVar2 == '\x0f') {
        uVar8 = FUN_00ea1bbc(*param_4,param_3);
      }
      cVar2 = *(char *)(lVar7 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(lVar7 + 0x10) + 8);
      }
      uVar5 = 0;
      if (cVar2 == '\x0f') {
        uVar5 = FUN_00ea1bbc(*param_4,lVar7);
      }
      cVar2 = *(char *)(param_3 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(param_3 + 0x10) + 8);
      }
      uVar6 = 0;
      if (cVar2 == '\x0f') {
        uVar6 = FUN_00ea1bbc(*param_4,param_3);
      }
      iVar3 = FUN_00ed43fc(bVar1 - 0x18,param_1,param_3,lVar7,param_3,uVar8,uVar5,uVar6);
      if (iVar3 == 0x30) {
        return plVar4;
      }
    }
  }
  plVar4 = (long *)0x0;
  if (param_1 == 0x30) {
    if (param_3 != *param_2) {
      param_2 = (long *)0x0;
    }
    plVar4 = param_2;
  }
  return plVar4;
}

