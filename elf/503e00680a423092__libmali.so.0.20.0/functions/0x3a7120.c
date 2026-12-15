// 功能：功能未能确认；检查条件 param_2[7] != 0。
// rea decompile_all
// name: FUN_003a7120
// address: 0x3a7120
// body: available
// range: 0x3a7120-0x3a72ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7120(long param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_2 == (long *)0x0) {
    return;
  }
  lVar5 = param_2[6];
  if ((*(int *)(lVar5 + 0x48) == 1) && ((*(ulong *)(param_1 + 0x18) & 0x28000000) == 0)) {
    FUN_003a6840(lVar5);
    return;
  }
  *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + -1;
  lVar3 = param_2[1];
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x38) != 0)) {
    param_2[4] = *(long *)(lVar3 + 0x20);
    param_2[5] = param_2[5] + *(long *)(lVar3 + 0x28);
    FUN_0053b0e0(*(long *)(lVar3 + 0x30) + 0x10,lVar3);
    if (*(long *)(lVar3 + 0x38) != 0) {
      FUN_0053b0e0(*(long *)(lVar3 + 0x38),lVar3 + 0x10);
    }
    FUN_003a7800(*(long *)(*(long *)(lVar3 + 0x30) + 0x30) + 0x20,*(undefined8 *)(lVar3 + 0x40));
  }
  lVar3 = *param_2;
  if (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x38) == 0) goto LAB_003a7208;
    param_2[5] = param_2[5] + *(long *)(lVar3 + 0x28);
    FUN_0053b0e0(*(long *)(lVar3 + 0x30) + 0x10,lVar3);
    if (*(long *)(lVar3 + 0x38) != 0) {
      FUN_0053b0e0(*(long *)(lVar3 + 0x38),lVar3 + 0x10);
    }
    FUN_003a7800(*(long *)(*(long *)(lVar3 + 0x30) + 0x30) + 0x20,*(undefined8 *)(lVar3 + 0x40));
    if (*param_2 != 0) goto LAB_003a7208;
  }
  if ((*(ulong *)(param_1 + 0x18) & 0x28000000) == 0x20000000) {
    uVar4 = param_2[4] - *(long *)(lVar5 + 0x20);
    lVar3 = 1L << ((ulong)*(byte *)(param_1 + 0x10) & 0x3f);
    uVar2 = uVar4;
    if (uVar4 < *(ulong *)(param_1 + 0x68)) {
      uVar2 = *(ulong *)(param_1 + 0x68);
    }
    iVar1 = FUN_003aa360(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(lVar5 + 0x38));
    if (iVar1 == 0) {
      uVar2 = -*(long *)(param_1 + 0x68) & (uVar2 + lVar3) - 1 & -lVar3;
      *(ulong *)(lVar5 + 0x28) = uVar2;
      lVar5 = uVar2 - uVar4;
      if (lVar5 == 0) {
        FUN_0053b0e0(param_2[6] + 0x10,param_2);
        if (param_2[7] != 0) {
          FUN_0053b0e0(param_2[7],param_2 + 2);
        }
        FUN_003a7800(*(long *)(param_2[6] + 0x30) + 0x20,param_2[8]);
        return;
      }
      param_2[5] = lVar5;
    }
  }
LAB_003a7208:
  FUN_003a64e0(param_1,param_2);
  return;
}

