// 功能：功能未能确认；可见对 div 的调用。
// rea decompile_all
// name: FUN_00771118
// address: 0x771118
// body: available
// range: 0x771118-0x77120b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00771118(int *param_1,long param_2)

{
  long lVar1;
  div_t dVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar1 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (*(char *)(lVar1 + 0x10) == '\r') {
    if (*(uint *)(lVar1 + 0x20) < 0x41) {
      iVar3 = (int)*(undefined8 *)(lVar1 + 0x18);
    }
    else {
      iVar3 = (int)**(undefined8 **)(lVar1 + 0x18);
    }
    *param_1 = iVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  if ((((*(char *)(lVar1 + 0x10) == 'O') && (lVar4 = *(long *)(lVar1 + -0x18), lVar4 != 0)) &&
      (*(char *)(lVar4 + 0x10) == '\0')) &&
     (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar4 + 0x24) == 0x56d)))) {
    uVar5 = *(undefined8 *)
             (*(long *)(lVar1 + ((ulong)*(uint *)(lVar1 + 0x14) & 0xfffffff) * -0x18) + 0x18);
    FUN_007101e8(uVar5);
    lVar1 = FUN_007101d4(uVar5);
    if (*(int *)(lVar1 + 0x18) != -1) {
      dVar2 = div(*(int *)(lVar1 + 0x18),0x10000);
      *param_1 = dVar2.quot;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

