// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a5ab64
// address: 0xa5ab64
// body: available
// range: 0xa5ab64-0xa5ac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5ab64(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar2 = (ulong)param_2 * 0x20;
  lVar4 = *(long *)(param_1 + 0x28) + lVar2;
  if ((*(char *)(*(long *)(param_1 + 0x28) + lVar2) == '\0') && ((*(byte *)(lVar4 + 2) & 0xf0) != 0)
     ) {
    uVar5 = FUN_00a5a980();
    lVar6 = *(long *)(param_1 + 0x28) + (uVar5 & 0xffffffff) * 0x20;
    *(byte *)(lVar6 + 2) = *(byte *)(lVar6 + 2) & 0xf;
    *(byte *)(lVar4 + 2) = *(byte *)(lVar4 + 2) & 0xf;
    lVar4 = *(long *)(param_1 + 0x20);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x20);
  }
  if ((lVar4 == 0) || (lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 0x28), lVar4 == 0)) {
    iVar3 = *(int *)(param_1 + 0x30) + -1;
    if (iVar3 - param_2 != 0) {
      memmove((void *)(*(long *)(param_1 + 0x28) + lVar2),
              (void *)(*(long *)(param_1 + 0x28) + lVar2 + 0x20),(ulong)(iVar3 - param_2) << 5);
      iVar3 = *(int *)(param_1 + 0x30) + -1;
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0x28);
    lVar6 = lVar7 + lVar2;
    if (*(char *)(lVar7 + lVar2) == '\0') {
      FUN_00a80cf8(lVar4,lVar6);
      iVar3 = *(int *)(param_1 + 0x30) + -1;
      iVar1 = iVar3 - param_2;
      if (iVar1 != 0) {
        lVar6 = *(long *)(param_1 + 0x28) + lVar2;
        lVar7 = *(long *)(param_1 + 0x28) + lVar2 + 0x20;
        goto LAB_00a5ac08;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x30) + -1;
      iVar1 = iVar3 - param_2;
      if (iVar1 != 0) {
        lVar7 = lVar7 + lVar2 + 0x20;
LAB_00a5ac08:
        FUN_00a80d78(lVar4,lVar6,lVar7,iVar1);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        return;
      }
    }
  }
  *(int *)(param_1 + 0x30) = iVar3;
  return;
}

