// 功能：功能未能确认；函数体调用了 FUN_00ecdfe0、FUN_00c12b8c。
// rea decompile_all
// name: FUN_00c18854
// address: 0xc18854
// body: available
// range: 0xc18854-0xc18977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc188ac to 0xc265fc FUN_00c265fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc18974 to 0xc17650 FUN_00c17650 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c18854(long param_1,long param_2)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  cVar2 = FUN_00ecdfe0(param_2);
  if (cVar2 != '\0') {
    lVar7 = *(long *)(param_2 + -0x30);
    if (((((*(long *)(lVar7 + 8) != 0) && (*(long *)(*(long *)(lVar7 + 8) + 8) == 0)) &&
         (*(char *)(lVar7 + 0x10) == 'O')) &&
        ((lVar5 = *(long *)(lVar7 + -0x18), lVar5 != 0 && (*(char *)(lVar5 + 0x10) == '\0')))) &&
       (*(int *)(lVar5 + 0x24) == 0x55a)) {
      plVar6 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      lVar5 = *plVar6;
      if ((lVar5 != 0) && (lVar3 = plVar6[3], lVar3 != 0)) {
        lVar7 = *(long *)(param_2 + -0x18);
        goto LAB_00c18954;
      }
    }
    lVar3 = *(long *)(param_2 + -0x18);
    if ((((*(long *)(lVar3 + 8) != 0) && (*(long *)(*(long *)(lVar3 + 8) + 8) == 0)) &&
        (*(char *)(lVar3 + 0x10) == 'O')) &&
       (((lVar5 = *(long *)(lVar3 + -0x18), lVar5 != 0 && (*(char *)(lVar5 + 0x10) == '\0')) &&
        (*(int *)(lVar5 + 0x24) == 0x55a)))) {
      uVar1 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
      lVar5 = *(long *)(lVar3 + uVar1 * -0x18);
      if ((lVar5 != 0) && (lVar3 = *(long *)(lVar3 + uVar1 * -0x18 + 0x18), lVar3 != 0)) {
LAB_00c18954:
        uVar4 = FUN_00c12b8c(*(undefined8 *)(param_1 + 0x10),param_2,lVar5,lVar3,lVar7);
        FUN_00c17650(param_1 + 8,param_2,uVar4);
        return;
      }
    }
  }
  FUN_00c265fc(param_1,param_2);
  return;
}

