// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00e67b6c
// address: 0xe67b6c
// body: available
// range: 0xe67b6c-0xe67c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe67c68 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e67b6c(undefined8 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  
  pvVar5 = (void *)*param_1;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  if (*(int *)((long)pvVar5 + 0xf4) == 0) {
LAB_00e67c6c:
    free(*(void **)((long)pvVar5 + 0xe8));
    operator_delete(*(void **)((long)pvVar5 + 200));
    iVar1 = *(int *)((long)pvVar5 + 0xac);
  }
  else {
    iVar1 = *(int *)((long)pvVar5 + 0xf0);
    if (iVar1 == 0) goto LAB_00e67c6c;
    pvVar3 = *(void **)((long)pvVar5 + 0xe8);
    lVar4 = 0;
    do {
      puVar2 = *(undefined1 **)((long)pvVar3 + lVar4);
      if ((puVar2 != (undefined1 *)0x0) && (puVar2 != &DAT_fffffffffffffff8)) {
        free(puVar2);
        pvVar3 = *(void **)((long)pvVar5 + 0xe8);
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(iVar1 - 1) + 1) * 8);
    free(pvVar3);
    operator_delete(*(void **)((long)pvVar5 + 200));
    iVar1 = *(int *)((long)pvVar5 + 0xac);
  }
  if (iVar1 != 0) {
    iVar1 = *(int *)((long)pvVar5 + 0xa8);
    if (iVar1 != 0) {
      pvVar3 = *(void **)((long)pvVar5 + 0xa0);
      lVar4 = 0;
      do {
        puVar2 = *(undefined1 **)((long)pvVar3 + lVar4);
        if ((puVar2 != (undefined1 *)0x0) && (puVar2 != &DAT_fffffffffffffff8)) {
          free(puVar2);
          pvVar3 = *(void **)((long)pvVar5 + 0xa0);
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_00e67c30;
    }
  }
  pvVar3 = *(void **)((long)pvVar5 + 0xa0);
LAB_00e67c30:
  free(pvVar3);
  operator_delete(*(void **)((long)pvVar5 + 0x80));
  operator_delete(*(void **)((long)pvVar5 + 0x60));
  operator_delete(*(void **)((long)pvVar5 + 0x40));
  operator_delete(*(void **)((long)pvVar5 + 0x20));
  operator_delete(pvVar5);
  return;
}

