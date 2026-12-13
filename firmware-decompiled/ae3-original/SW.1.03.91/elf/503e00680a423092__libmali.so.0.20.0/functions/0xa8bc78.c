// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00a8bc78
// address: 0xa8bc78
// body: available
// range: 0xa8bc78-0xa8be23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8bd1c to 0xa87b88 FUN_00a87b88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8bc78(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *(long *)(param_1 + 0x80);
  if ((*(byte *)(lVar5 + 0x274) & 1) == 0) {
    FUN_00ae18d8(lVar5 + 0x170);
  }
  plVar6 = *(long **)(param_1 + 0x200);
  plVar4 = *(long **)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar5 + 0x278);
  do {
    if (plVar4 == plVar6) {
      if (DAT_013eb828 != '\0') {
        lVar5 = FUN_010210a8();
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0x17) {
          lVar5 = FUN_0101f278(lVar5,"Critical Path(GS-RR ): ",0x17);
        }
        else {
          builtin_strncpy(*(char **)(lVar5 + 0x18),"Critical Path(GS-RR ): ",0x17);
          *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0x17;
        }
        lVar5 = FUN_0101f034(lVar5,*(undefined4 *)(param_1 + 0x20));
        pcVar3 = *(char **)(lVar5 + 0x18);
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)pcVar3) < 2) {
          FUN_0101f278(lVar5," \n",2);
        }
        else {
          pcVar3[0] = ' ';
          pcVar3[1] = '\n';
          *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
        }
      }
      if ((DAT_013eb768 == '\0') || (*(int *)(*(long *)(param_1 + 0x10) + 4) == 0)) {
        return;
      }
      uVar2 = FUN_00a8b860(*(undefined8 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      FUN_00a87b88(param_1);
      return;
    }
    lVar5 = *plVar4;
    if ((*(byte *)(lVar5 + 0x104) & 1) == 0) {
      FUN_00ae18d8(lVar5);
      uVar1 = *(uint *)(lVar5 + 0x108);
      if (*(uint *)(param_1 + 0x20) < uVar1) {
        if ((*(byte *)(lVar5 + 0x104) & 1) != 0) goto LAB_00a8bccc;
        FUN_00ae18d8(lVar5);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar5 + 0x108);
      }
    }
    else {
      uVar1 = *(uint *)(lVar5 + 0x108);
      if (*(uint *)(param_1 + 0x20) < uVar1) {
LAB_00a8bccc:
        *(uint *)(param_1 + 0x20) = uVar1;
      }
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

