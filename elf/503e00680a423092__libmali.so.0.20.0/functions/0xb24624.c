// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00b24624
// address: 0xb24624
// body: available
// range: 0xb24624-0xb2479b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00b24624(undefined8 param_1,long *param_2,int param_3,uint *param_4,uint *param_5,long param_6)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  
  lVar5 = 0;
  pcVar4 = *(code **)(**(long **)(param_6 + 0x10) + 0x70);
  if (pcVar4 != (code *)&LAB_005bb30c) {
    lVar5 = (*pcVar4)();
  }
  if (param_3 == 0) {
    *param_4 = *(uint *)(*(long *)(lVar5 + 0x108) +
                         (ulong)((uint)*(ushort *)(*param_2 + 0x18) +
                                *(int *)(lVar5 + 0x110) *
                                (int)(*(long *)(lVar5 + 0xf8) - *(long *)(lVar5 + 0xf0) >> 3)) *
                         0x18 + 4) >> 3;
    *param_5 = 0;
  }
  else {
    uVar2 = FUN_00f8fc60(lVar5 + 8,param_3);
    if ((((uVar2 & 7) != 0) || (uVar1 = FUN_00f8fc70(lVar5 + 8,param_3), (int)uVar1 < 0)) ||
       ((uVar1 & 7) != 0)) {
      return 0;
    }
    *param_4 = (uint)((uVar2 & 0xffffffff) >> 3);
    *param_5 = uVar1 >> 3;
    pcVar3 = (char *)FUN_00a4f330(param_6);
    if (*pcVar3 != '\0') {
      *param_5 = ((*(uint *)(*(long *)(lVar5 + 0x108) +
                             (ulong)((uint)*(ushort *)(*param_2 + 0x18) +
                                    *(int *)(lVar5 + 0x110) *
                                    (int)(*(long *)(lVar5 + 0xf8) - *(long *)(lVar5 + 0xf0) >> 3)) *
                             0x18 + 4) >> 3) - *param_5) - *param_4;
    }
  }
  return 1;
}

