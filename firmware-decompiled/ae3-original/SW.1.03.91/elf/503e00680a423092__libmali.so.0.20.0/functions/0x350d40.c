// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: FUN_00350d40
// address: 0x350d40
// body: available
// range: 0x350d40-0x350ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350e38 to 0x350b00 FUN_00350b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350d40(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x18);
  lVar5 = *(long *)(param_1 + 0x10);
  if ((((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0x28) != 1)) &&
      (*(long *)(param_1 + 0x28) != 0)) &&
     ((*(char *)(param_1 + 0xa1c) == '\0' && (cVar2 = FUN_003577a0(), cVar2 == '\0')))) {
    lVar3 = FUN_00353fe0(param_1);
    if ((DAT_0140ff90 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
      iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x40);
      if (iVar1 == 2) {
        if (((*(uint *)(lVar3 + 8) >> 9 & 1) != 0) || ((*(uint *)(lVar3 + 8) & 0x61f) == 0))
        goto LAB_00350d88;
      }
      else if (iVar1 != 1) goto LAB_00350d88;
      FUN_00354000(param_1);
    }
  }
LAB_00350d88:
  if ((param_2 == 0) && (*(char *)(param_1 + 0x8d) != '\0')) {
    param_2 = -3;
  }
  lVar3 = *(long *)(lVar4 + 0x10);
  *(int *)(lVar3 + 0x84554) = *(int *)(lVar3 + 0x84554) + -1;
  FUN_003533c0(lVar4,param_2,1,0);
  if (*(long *)(param_1 + 0x9c0) != 0) {
    FUN_003a4640();
  }
  if (*(short **)(param_1 + 0x9c8) != (short *)0x0) {
    if ((param_2 < 0) && (**(short **)(param_1 + 0x9c8) == 0x20c)) {
      param_2 = 0;
    }
    FUN_003a4640();
  }
  lVar4 = *(long *)(param_1 + 0x9d0);
  if (lVar4 != 0) {
    FUN_003a4640(*(undefined8 *)(lVar4 + 0x30));
    FUN_003a4640(lVar4);
  }
  lVar4 = *(long *)(param_1 + 0x9d8);
  if (lVar4 != 0) {
    FUN_003a4640(*(undefined8 *)(lVar4 + 0x30));
    FUN_003a4640(lVar4);
  }
  if (param_2 < 0) {
    *(undefined1 *)(*(long *)(lVar5 + 0x10) + 0x150) = 1;
  }
  FUN_003a4360(param_1);
  FUN_00350b00(*(undefined8 *)(lVar5 + 0x10));
  return;
}

