// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_003c04e0
// address: 0x3c04e0
// body: available
// range: 0x3c04e0-0x3c0667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c0634 to 0x3b7c40 FUN_003b7c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c04e0(undefined8 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  
  uVar6 = *(undefined8 *)(param_1[3] + 0x418);
  lVar7 = *(long *)(param_1[1] + 0x40);
  uVar4 = FUN_004c0160(uVar6,"gles.geom.in_primitive_mode");
  iVar5 = FUN_004c0160(uVar6,"gles.geom.out_primitive_mode");
  uVar3 = FUN_004c0160(uVar6,"gles.geom.invocations");
  *(undefined2 *)(lVar7 + 0x90) = uVar3;
  uVar3 = FUN_004c0160(uVar6,"gles.geom.max_vertices");
  *(undefined2 *)(lVar7 + 0x92) = uVar3;
  uVar1 = FUN_004c0100(uVar6,"gles.geom.layered_rendering");
  *(undefined1 *)(lVar7 + 0x94) = uVar1;
  switch(uVar4) {
  case 1:
    *(undefined4 *)(lVar7 + 0x98) = 1;
    break;
  case 2:
    *(undefined4 *)(lVar7 + 0x98) = 2;
    break;
  case 3:
    *(undefined4 *)(lVar7 + 0x98) = 4;
    break;
  case 4:
    *(undefined4 *)(lVar7 + 0x98) = 3;
    break;
  default:
    *(undefined4 *)(lVar7 + 0x98) = 6;
  }
  if ((iVar5 == 1) || (iVar5 == 2)) {
    *(int *)(lVar7 + 0x9c) = iVar5;
    cVar2 = FUN_004c0100(*(undefined8 *)(param_1[3] + 0x418),"geometry_info.is_present");
  }
  else {
    *(undefined4 *)(lVar7 + 0x9c) = 3;
    cVar2 = FUN_004c0100(*(undefined8 *)(param_1[3] + 0x418),"geometry_info.is_present");
  }
  if (cVar2 == '\0') {
    return;
  }
  lVar7 = *(long *)(param_1[1] + 0x40);
  uVar6 = FUN_0102a4f4(*(undefined8 *)*param_1,0x18);
  *(undefined8 *)(lVar7 + 0xa0) = uVar6;
  FUN_003b7c40(*param_1,*(undefined8 *)(param_1[3] + 0x418),
               *(undefined8 *)(*(long *)(param_1[1] + 0x40) + 0xa0));
  return;
}

