// 功能：功能未能确认；函数体调用了 FUN_00780f44、FUN_00f115ec。
// rea decompile_all
// name: FUN_00ed2fec
// address: 0xed2fec
// body: available
// range: 0xed2fec-0xed30ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed30ec to 0xf115ec FUN_00f115ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed2fec(long param_1,undefined8 param_2,long *param_3,long param_4,undefined8 param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_00780f44(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  lVar3 = (param_4 << 3) >> 3;
  plVar2 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  if (0 < lVar3) {
    plVar1 = plVar2 + lVar3 * 3;
    do {
      lVar3 = *param_3;
      param_3 = param_3 + 1;
      if (*plVar2 != 0) {
        uVar4 = plVar2[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar2[1];
        lVar5 = plVar2[1];
        if (lVar5 != 0) {
          *(ulong *)(lVar5 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar5 + 0x10) & 3;
        }
      }
      *plVar2 = lVar3;
      if (lVar3 != 0) {
        lVar5 = *(long *)(lVar3 + 8);
        plVar2[1] = lVar5;
        if (lVar5 != 0) {
          *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(plVar2 + 1);
        }
        plVar2[2] = lVar3 + 8U | plVar2[2] & 3U;
        *(long **)(lVar3 + 8) = plVar2;
      }
      plVar2 = plVar2 + 3;
    } while (plVar2 != plVar1);
  }
  FUN_00f115ec(param_1,param_5,1);
  return;
}

