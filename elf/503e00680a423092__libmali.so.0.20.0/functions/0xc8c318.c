// 功能：功能未能确认；函数体调用了 FUN_00c32228、FUN_00fda1f4。
// rea decompile_all
// name: FUN_00c8c318
// address: 0xc8c318
// body: available
// range: 0xc8c318-0xc8c46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc8c410 to 0xc32228 FUN_00c32228 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c8c318(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if (*(char *)(param_2 + 0x10) == '4') {
    if (*(long *)(param_2 + -0x30) == *param_1) {
      uVar4 = FUN_00c32228(param_1 + 1,*(undefined8 *)(param_2 + -0x18));
      return uVar4;
    }
    return 0;
  }
  if ((*(char *)(param_2 + 0x10) == '\x05') && (*(short *)(param_2 + 0x12) == 0x1c)) {
    plVar5 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*plVar5 != *param_1) {
      return 0;
    }
    plVar5 = (long *)plVar5[3];
    if ((char)plVar5[2] == '\r') {
      if (*(uint *)(plVar5 + 4) < 0x41) {
        uVar3 = plVar5[3];
        if ((uVar3 != 0) && ((uVar3 - 1 & uVar3) == 0)) {
LAB_00c8c438:
          *(long **)param_1[1] = plVar5 + 3;
          return 1;
        }
      }
      else {
        iVar1 = FUN_00fda1f4(plVar5 + 3);
        if (iVar1 == 1) goto LAB_00c8c438;
      }
    }
    if (((*(char *)(*plVar5 + 8) == '\x10') && (lVar2 = FUN_00e99134(plVar5), lVar2 != 0)) &&
       (*(char *)(lVar2 + 0x10) == '\r')) {
      if (*(uint *)(lVar2 + 0x20) < 0x41) {
        uVar3 = *(ulong *)(lVar2 + 0x18);
        if ((uVar3 != 0) && ((uVar3 - 1 & uVar3) == 0)) {
LAB_00c8c3dc:
          *(long *)param_1[1] = lVar2 + 0x18;
          return 1;
        }
      }
      else {
        iVar1 = FUN_00fda1f4(lVar2 + 0x18);
        if (iVar1 == 1) goto LAB_00c8c3dc;
      }
    }
  }
  return 0;
}

