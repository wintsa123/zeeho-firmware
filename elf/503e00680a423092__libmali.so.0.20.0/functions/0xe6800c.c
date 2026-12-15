// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e6800c
// address: 0xe6800c
// body: available
// range: 0xe6800c-0xe6817f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6800c(undefined8 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  *(undefined1 *)(param_1 + 1) = 0;
  uVar6 = param_1[2];
  uVar2 = *(undefined1 *)((long)param_1 + 9);
  pvVar3 = operator_new(0x110);
  FUN_00e67ca0(pvVar3,uVar6,uVar2);
  pvVar7 = (void *)*param_1;
  *param_1 = pvVar3;
  if (pvVar7 == (void *)0x0) {
    param_1[4] = pvVar3;
    return;
  }
  if (*(int *)((long)pvVar7 + 0xf4) == 0) {
LAB_00e68144:
    free(*(void **)((long)pvVar7 + 0xe8));
    operator_delete(*(void **)((long)pvVar7 + 200));
    iVar1 = *(int *)((long)pvVar7 + 0xac);
  }
  else {
    iVar1 = *(int *)((long)pvVar7 + 0xf0);
    if (iVar1 == 0) goto LAB_00e68144;
    pvVar3 = *(void **)((long)pvVar7 + 0xe8);
    lVar5 = 0;
    do {
      puVar4 = *(undefined1 **)((long)pvVar3 + lVar5);
      if ((puVar4 != (undefined1 *)0x0) && (puVar4 != &DAT_fffffffffffffff8)) {
        free(puVar4);
        pvVar3 = *(void **)((long)pvVar7 + 0xe8);
      }
      lVar5 = lVar5 + 8;
    } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 8);
    free(pvVar3);
    operator_delete(*(void **)((long)pvVar7 + 200));
    iVar1 = *(int *)((long)pvVar7 + 0xac);
  }
  if (iVar1 != 0) {
    iVar1 = *(int *)((long)pvVar7 + 0xa8);
    if (iVar1 != 0) {
      pvVar3 = *(void **)((long)pvVar7 + 0xa0);
      lVar5 = 0;
      do {
        puVar4 = *(undefined1 **)((long)pvVar3 + lVar5);
        if ((puVar4 != (undefined1 *)0x0) && (puVar4 != &DAT_fffffffffffffff8)) {
          free(puVar4);
          pvVar3 = *(void **)((long)pvVar7 + 0xa0);
        }
        lVar5 = lVar5 + 8;
      } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_00e680fc;
    }
  }
  pvVar3 = *(void **)((long)pvVar7 + 0xa0);
LAB_00e680fc:
  free(pvVar3);
  operator_delete(*(void **)((long)pvVar7 + 0x80));
  operator_delete(*(void **)((long)pvVar7 + 0x60));
  operator_delete(*(void **)((long)pvVar7 + 0x40));
  operator_delete(*(void **)((long)pvVar7 + 0x20));
  operator_delete(pvVar7);
  param_1[4] = *param_1;
  return;
}

