// 功能：功能未能确认；根据 *(int *)(param_1 + 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_002d2ca0
// address: 0x2d2ca0
// body: available
// range: 0x2d2ca0-0x2d2e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d2d4c to 0x2d2b60 FUN_002d2b60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2d2e38 to 0x2d2b60 FUN_002d2b60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d2ca0(long param_1,uint param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  
  uVar1 = *(uint *)(param_1 + 0x5a4);
  bVar2 = *(byte *)(param_1 + 0x5a0);
  if (bVar2 <= uVar1) {
    return;
  }
  puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x5b0) + (ulong)param_2 * 8);
  if (puVar8 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x38) - 1U < 7) {
    uVar6 = (uint)bVar2;
    switch(*(int *)(param_1 + 0x38)) {
    case 1:
      iVar5 = 0;
      uVar6 = param_2 / 6;
      uVar7 = param_2 % 6;
      break;
    default:
      goto switchD_002d2d70_caseD_2;
    case 4:
    case 6:
      uVar3 = 0;
      if (uVar6 != 0) {
        uVar3 = param_2 / uVar6;
      }
      uVar7 = 0;
      iVar5 = uVar3 * uVar6;
      uVar6 = param_2 - iVar5;
      break;
    case 7:
      uVar3 = ((uint)bVar2 * 4 - uVar6) * 2;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = param_2 / uVar3;
      }
      iVar5 = uVar7 * uVar6;
      uVar6 = param_2 / 6 - iVar5;
      uVar7 = param_2 + iVar5 * -6 + uVar6 * -6;
    }
  }
  else {
switchD_002d2d70_caseD_2:
    iVar5 = 0;
    uVar7 = 0;
    uVar6 = param_2;
  }
  if ((uVar6 < uVar1) ||
     (cVar4 = FUN_00390ec0(*(undefined8 *)(param_1 + 0x40),
                           uVar7 + ((uVar6 + iVar5) - uVar1) * (uint)*(byte *)(param_1 + 0x5a1),
                           *puVar8), cVar4 == '\0')) {
    return;
  }
  lVar9 = *(long *)(param_1 + 0x20);
  __mutex = (pthread_mutex_t *)(lVar9 + 0x18);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x10) == *(int *)(*(long *)(param_1 + 0x20) + 0x10)) {
    *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
    pthread_mutex_unlock(__mutex);
    FUN_002d2b60(param_1,0);
    return;
  }
  pthread_mutex_unlock(__mutex);
  FUN_002d2b60(param_1,0);
  return;
}

