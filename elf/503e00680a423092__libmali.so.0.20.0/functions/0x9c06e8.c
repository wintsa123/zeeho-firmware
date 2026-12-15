// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009c06e8
// address: 0x9c06e8
// body: available
// range: 0x9c06e8-0x9c084f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9c07d8 to 0x9c0690 FUN_009c0690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c06e8(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar5 = *param_1 >> 1;
  if (uVar5 == 0) {
    if (param_1[1] == 0) {
      return;
    }
    if ((*param_1 & 1) != 0) {
LAB_009c071c:
      puVar6 = param_1 + 2;
      lVar8 = 0x80;
      goto LAB_009c0724;
    }
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = uVar5 << 2;
    if ((*param_1 & 1) != 0) goto LAB_009c071c;
  }
  uVar3 = param_1[4];
  if ((uVar3 <= uVar7) || (uVar3 < 0x41)) {
    puVar6 = *(uint **)(param_1 + 2);
    lVar8 = (ulong)uVar3 << 4;
LAB_009c0724:
    puVar2 = (uint *)((long)puVar6 + lVar8);
    for (; puVar2 != puVar6; puVar6 = puVar6 + 4) {
      while ((*(long *)puVar6 != -8 || (*(long *)(puVar6 + 2) != -8))) {
        puVar6[0] = 0xfffffff8;
        puVar6[1] = 0xffffffff;
        puVar1 = puVar6 + 4;
        puVar6[2] = 0xfffffff8;
        puVar6[3] = 0xffffffff;
        puVar6 = puVar1;
        if (puVar1 == puVar2) goto LAB_009c0770;
      }
    }
LAB_009c0770:
    param_1[1] = 0;
    *param_1 = *param_1 & 1;
    return;
  }
  if ((uVar5 == 0) || (uVar5 - 1 == 0)) {
    operator_delete(*(void **)(param_1 + 2));
  }
  else {
    uVar5 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar5 - 1) & 0x1f);
    uVar9 = (ulong)uVar5;
    if (uVar5 - 9 < 0x37) {
      uVar9 = 0x40;
    }
    else if (uVar3 == uVar5) goto LAB_009c07cc;
    operator_delete(*(void **)(param_1 + 2));
    if (8 < (uint)uVar9) {
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      pvVar4 = operator_new(uVar9 << 4);
      param_1[4] = (uint)uVar9;
      *(void **)(param_1 + 2) = pvVar4;
      goto LAB_009c07cc;
    }
  }
  *(byte *)param_1 = (byte)*param_1 | 1;
LAB_009c07cc:
  FUN_009c0690(param_1);
  return;
}

