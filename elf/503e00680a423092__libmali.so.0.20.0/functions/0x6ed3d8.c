// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006ed3d8
// address: 0x6ed3d8
// body: available
// range: 0x6ed3d8-0x6ed4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ed3d8(long param_1,void *param_2,size_t param_3)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_10 [8];
  long local_8;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x100) + 0x828);
  lVar7 = lVar6 + 0x58;
  if (*(long *)(lVar6 + 0x60) != 0) {
    lVar3 = lVar7;
    lVar5 = *(long *)(lVar6 + 0x60);
    do {
      while (*(ulong *)(lVar5 + 0x20) < *(ulong *)(lVar6 + 0x80)) {
        lVar5 = *(long *)(lVar5 + 0x18);
        if (lVar5 == 0) goto LAB_006ed41c;
      }
      plVar1 = (long *)(lVar5 + 0x10);
      lVar3 = lVar5;
      lVar5 = *plVar1;
    } while (*plVar1 != 0);
LAB_006ed41c:
    bVar2 = lVar7 != lVar3;
    lVar7 = lVar3;
    if ((bVar2) && (*(ulong *)(lVar3 + 0x20) <= *(ulong *)(lVar6 + 0x80))) {
      lVar7 = *(long *)(lVar3 + 0x28);
      __dest = *(void **)(lVar7 + 0x38);
      uVar4 = *(long *)(lVar7 + 0x30) - (long)__dest;
      goto joined_r0x006ed49c;
    }
  }
  local_8 = lVar6 + 0x80;
  lVar7 = FUN_006ed0ec(lVar6 + 0x50,lVar7,&DAT_0127f8e8,&local_8,auStack_10);
  lVar7 = *(long *)(lVar7 + 0x28);
  __dest = *(void **)(lVar7 + 0x38);
  uVar4 = *(long *)(lVar7 + 0x30) - (long)__dest;
joined_r0x006ed49c:
  if (uVar4 < param_3) {
    FUN_0101f278(lVar7 + 0x20,param_2,param_3);
    return;
  }
  if (param_3 == 0) {
    return;
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(lVar7 + 0x38) = *(long *)(lVar7 + 0x38) + param_3;
  return;
}

