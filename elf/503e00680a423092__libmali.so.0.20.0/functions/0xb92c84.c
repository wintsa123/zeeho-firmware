// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_00b92c84
// address: 0xb92c84
// body: available
// range: 0xb92c84-0xb92e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb92d98 to 0xffdc60 FUN_00ffdc60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b92c84(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  plVar3 = (long *)(**(code **)(*param_1 + 0x20))();
  if (*(code **)(*plVar3 + 0x28) == (code *)&UNK_00b5b63c) {
    plVar3 = (long *)param_1[0x17];
    plVar5 = (long *)param_1[0x16];
    if (plVar3 == plVar5) goto LAB_00b92ddc;
LAB_00b92cd0:
    plVar6 = plVar3 + *(uint *)(param_1 + 0x18);
    plVar2 = plVar6;
    plVar4 = plVar6;
    if (plVar3 == plVar6) goto joined_r0x00b92d14;
    plVar4 = plVar3;
    if (*plVar3 + 2U < 2) {
LAB_00b92e10:
      do {
        plVar3 = plVar3 + 1;
        if (plVar3 == plVar6) break;
      } while (*plVar3 + 2U < 2);
      if (plVar4 == plVar5) goto LAB_00b92e00;
    }
    plVar2 = plVar3;
    plVar4 = plVar4 + *(uint *)(param_1 + 0x18);
  }
  else {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_1 + 0x16);
    plVar3 = (long *)param_1[0x17];
    plVar5 = (long *)param_1[0x16];
    if (plVar3 != plVar5) goto LAB_00b92cd0;
LAB_00b92ddc:
    plVar6 = plVar3 + *(uint *)((long)param_1 + 0xc4);
    plVar2 = plVar6;
    plVar4 = plVar6;
    if (plVar3 == plVar6) goto joined_r0x00b92d14;
    plVar4 = plVar3;
    if (*plVar3 + 2U < 2) goto LAB_00b92e10;
LAB_00b92e00:
    plVar2 = plVar3;
    plVar4 = plVar4 + *(uint *)((long)param_1 + 0xc4);
  }
joined_r0x00b92d14:
  do {
    plVar3 = plVar2;
    if (plVar4 == plVar3) {
      if ((void *)param_1[0x16] != (void *)param_1[0x17]) {
        uVar1 = *(uint *)(param_1 + 0x18);
        if (((uint)((*(int *)((long)param_1 + 0xc4) - (int)param_1[0x19]) * 4) < uVar1) &&
           (0x20 < uVar1)) {
          FUN_00ffdc60(param_1 + 0x16);
          return;
        }
        memset((void *)param_1[0x17],-1,(ulong)uVar1 << 3);
      }
      *(undefined4 *)((long)param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0x19) = 0;
      return;
    }
    lVar7 = *plVar3;
    FUN_00af0b50(*(undefined8 *)(param_1[4] + 0x98),lVar7);
    FUN_00a5a078(lVar7);
    do {
      plVar3 = plVar3 + 1;
      plVar2 = plVar6;
      if (plVar3 == plVar6) break;
      plVar2 = plVar3;
    } while (*plVar3 + 2U < 2);
  } while( true );
}

