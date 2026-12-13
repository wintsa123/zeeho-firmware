// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ef17e0
// address: 0xef17e0
// body: available
// range: 0xef17e0-0xef192f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xef18b0 to 0xef1788 FUN_00ef1788 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef17e0(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  
  uVar4 = *param_1 >> 1;
  if (uVar4 == 0) {
    if (param_1[1] == 0) {
      return;
    }
    if ((*param_1 & 1) != 0) {
LAB_00ef1814:
      puVar5 = param_1 + 2;
      lVar7 = 0x60;
      goto LAB_00ef181c;
    }
    uVar4 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = uVar4 << 2;
    if ((*param_1 & 1) != 0) goto LAB_00ef1814;
  }
  uVar2 = param_1[4];
  if ((uVar2 <= uVar6) || (uVar2 < 0x41)) {
    puVar5 = *(uint **)(param_1 + 2);
    lVar7 = (ulong)uVar2 * 0x18;
LAB_00ef181c:
    puVar1 = (uint *)((long)puVar5 + lVar7);
    for (; puVar1 != puVar5; puVar5 = puVar5 + 6) {
      if (*(long *)puVar5 != -4) {
        puVar5[0] = 0xfffffffc;
        puVar5[1] = 0xffffffff;
      }
    }
    param_1[1] = 0;
    *param_1 = *param_1 & 1;
    return;
  }
  if ((uVar4 == 0) || (uVar4 - 1 == 0)) {
    operator_delete(*(void **)(param_1 + 2));
  }
  else {
    uVar4 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar4 - 1) & 0x1f);
    if (uVar4 - 5 < 0x3b) {
      uVar4 = 0x40;
    }
    else if (uVar2 == uVar4) goto LAB_00ef18a4;
    operator_delete(*(void **)(param_1 + 2));
    if (4 < uVar4) {
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar3 = operator_new((ulong)uVar4 * 0x18);
      param_1[4] = uVar4;
      *(void **)(param_1 + 2) = pvVar3;
      goto LAB_00ef18a4;
    }
  }
  *(byte *)param_1 = (byte)*param_1 | 1;
LAB_00ef18a4:
  FUN_00ef1788(param_1);
  return;
}

