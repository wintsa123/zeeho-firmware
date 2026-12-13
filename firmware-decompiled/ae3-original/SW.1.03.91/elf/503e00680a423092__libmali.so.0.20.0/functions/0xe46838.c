// 功能：功能未能确认；函数体调用了 FUN_00802a30、FUN_00802bd4。
// rea decompile_all
// name: FUN_00e46838
// address: 0xe46838
// body: available
// range: 0xe46838-0xe469ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe468c8 to 0xc325bc FUN_00c325bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe468f8 to 0xc2440c FUN_00c2440c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e46838(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  if (*(char *)(param_2 + 0x10) == '3') {
    lVar5 = *(long *)(param_2 + -0x30);
    if (*(char *)(lVar5 + 0x10) == '5') {
      if (*(long *)(lVar5 + -0x30) != 0) {
        *(long *)*param_1 = *(long *)(lVar5 + -0x30);
        cVar2 = FUN_00802a30(param_1 + 1,*(undefined8 *)(lVar5 + -0x18));
        if (cVar2 != '\0') {
          return 1;
        }
      }
      if (*(long *)(lVar5 + -0x18) != 0) {
        *(long *)*param_1 = *(long *)(lVar5 + -0x18);
        cVar2 = FUN_00802a30(param_1 + 1,*(undefined8 *)(lVar5 + -0x30));
        if (cVar2 != '\0') {
          return 1;
        }
      }
    }
    else if ((*(char *)(lVar5 + 0x10) == '\x05') && (*(short *)(lVar5 + 0x12) == 0x1d)) {
      plVar4 = (long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18);
      if (*plVar4 != 0) {
        *(long *)*param_1 = *plVar4;
        cVar2 = FUN_00802bd4(param_1 + 1,
                             *(undefined8 *)
                              (lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18))
        ;
        if (cVar2 != '\0') {
          return 1;
        }
        plVar4 = (long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18);
      }
      if (plVar4[3] != 0) {
        *(long *)*param_1 = plVar4[3];
        cVar2 = FUN_00802bd4(param_1 + 1,
                             *(undefined8 *)
                              (lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18));
        if (cVar2 != '\0') {
          return 1;
        }
      }
    }
    uVar3 = FUN_00c2440c(param_1,*(undefined8 *)(param_2 + -0x18));
    return uVar3;
  }
  if ((*(char *)(param_2 + 0x10) != '\x05') || (*(short *)(param_2 + 0x12) != 0x1b)) {
    return 0;
  }
  bVar1 = FUN_00c325bc(param_1,*(undefined8 *)
                                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
  if (bVar1 == 0) {
    uVar3 = FUN_00c325bc(param_1,*(undefined8 *)
                                  (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18
                                  + 0x18));
    return uVar3;
  }
  return (ulong)bVar1;
}

