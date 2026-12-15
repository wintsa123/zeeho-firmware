// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_002ba3e0
// address: 0x2ba3e0
// body: available
// range: 0x2ba3e0-0x2ba533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba480 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba3e0(float param_1,long param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  float fVar9;
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  else if (1.0 < param_1) {
    param_1 = 1.0;
  }
  *(float *)(param_2 + 0xc90) = param_1;
  uVar3 = *(uint *)(param_2 + 0xc30);
  if (param_3 == '\0') {
    *(uint *)(param_2 + 0xc30) = uVar3 & 0xdfffffff;
    uVar3 = (uVar3 & 0xdfffffff) >> 0x17 & 1;
  }
  else {
    *(uint *)(param_2 + 0xc30) = uVar3 | 0x20000000;
    uVar3 = uVar3 & 0x800000;
  }
  if (uVar3 == 0) {
    return;
  }
  iVar2 = FUN_0027f4e0(param_2);
  switch(iVar2) {
  case 1:
    puVar8 = &DAT_01094bd0;
    break;
  default:
    uVar3 = *(uint *)(param_2 + 0xc30);
    goto LAB_002ba44c;
  case 4:
    fVar9 = *(float *)(param_2 + 0xc90);
    puVar8 = &DAT_01094be0;
    goto LAB_002ba4bc;
  case 8:
    puVar8 = &DAT_01094bb0;
    break;
  case 0x10:
    puVar8 = &DAT_01094b70;
  }
  fVar9 = *(float *)(param_2 + 0xc90);
LAB_002ba4bc:
  lVar7 = 0;
  uVar3 = 0;
  do {
    puVar1 = puVar8 + lVar7;
    uVar6 = (uint)lVar7;
    lVar7 = lVar7 + 1;
    uVar6 = 1 << (ulong)(uVar6 & 0x1f) | uVar3;
    if ((uint)(int)(fVar9 * 64.0) < *puVar1) {
      uVar6 = uVar3;
    }
    uVar3 = uVar6;
  } while ((int)lVar7 < iVar2);
  uVar3 = *(uint *)(param_2 + 0xc30);
  if ((uVar3 >> 0x1d & 1) != 0) {
    uVar6 = ~uVar6 & 0xffff;
  }
  *(uint *)(param_2 + 0xc94) = uVar6;
LAB_002ba44c:
  if ((uVar3 >> 7 & 1) == 0) {
    return;
  }
  uVar5 = FUN_00360940(param_2 + 0x13b40);
  uVar4 = FUN_002f80c0(param_2,uVar5,0);
  FUN_00360960(param_2 + 0x13b40,uVar4);
  return;
}

