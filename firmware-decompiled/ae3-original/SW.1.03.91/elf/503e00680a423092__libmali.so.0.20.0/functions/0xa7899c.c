// 功能：功能未能确认；函数体调用了 FUN_00a80cf8、FUN_00a80c8c。
// rea decompile_all
// name: FUN_00a7899c
// address: 0xa7899c
// body: available
// range: 0xa7899c-0xa78af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa78a70 to 0xa80c8c FUN_00a80c8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7899c(uint *param_1,uint param_2,byte param_3,uint param_4,uint param_5,byte param_6,
                 uint param_7,uint param_8)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  
  if (((*(long *)(param_1 + 2) == 0) ||
      (lVar3 = *(long *)(*(long *)(param_1 + 2) + 0x20), lVar3 == 0)) ||
     (lVar3 = *(long *)(lVar3 + 0x38), lVar3 == 0)) {
    bVar2 = false;
    lVar3 = 0;
    bVar1 = (char)*param_1 == '\0';
  }
  else {
    lVar3 = *(long *)(lVar3 + 0x28);
    bVar1 = (char)*param_1 == '\0';
    bVar2 = lVar3 != 0;
    if ((bVar2) && (bVar1)) {
      FUN_00a80cf8(lVar3,param_1);
      *(undefined1 *)param_1 = 0;
      param_1[1] = param_2;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = *param_1 & 0xfff000ff;
      *(byte *)((long)param_1 + 3) =
           param_3 & 1 | (byte)((param_4 & 1) << 1) |
           (byte)(((param_5 & 0xff | (uint)param_6) & 1) << 2) | (byte)((param_7 & 1) << 4) |
           (byte)((param_8 & 1) << 7);
      goto LAB_00a78a54;
    }
  }
  *(undefined1 *)param_1 = 0;
  param_1[1] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = *param_1 & 0xfff000ff;
  *(byte *)((long)param_1 + 3) =
       param_3 & 1 | (byte)((param_4 & 1) << 1) |
       (byte)(((param_5 & 0xff | (uint)param_6) & 1) << 2) | (byte)((param_7 & 1) << 4) |
       (byte)((param_8 & 1) << 7);
  if (!bVar1) {
    *(byte *)((long)param_1 + 2) = *(byte *)((long)param_1 + 2) & 0xf;
  }
  if (!bVar2) {
    return;
  }
LAB_00a78a54:
  FUN_00a80c8c(lVar3,param_1);
  return;
}

