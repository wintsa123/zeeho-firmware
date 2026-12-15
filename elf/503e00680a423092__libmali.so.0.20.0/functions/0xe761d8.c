// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00e761d8
// address: 0xe761d8
// body: available
// range: 0xe761d8-0xe76443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e761d8(long param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  undefined1 *puVar8;
  void *pvVar9;
  long lVar10;
  bool bVar11;
  void *local_28;
  bool local_20;
  bool local_1f;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  bVar4 = *(byte *)(param_1 + 0x10);
  if (bVar4 < 0x18) {
    bVar11 = bVar4 == 0 || bVar4 == 0x13;
LAB_00e76210:
    local_18 = FUN_00e6856c(param_1);
    local_1f = bVar11;
  }
  else {
    bVar11 = false;
    if (((bVar4 != 0x4f) || (lVar10 = *(long *)(param_1 + -0x18), lVar10 == 0)) ||
       (*(char *)(lVar10 + 0x10) != '\0')) goto LAB_00e76210;
    if ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0) {
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        uVar5 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        plVar7 = (long *)(param_1 + uVar5 * -0x18);
      }
      else {
        plVar7 = *(long **)(param_1 + -8);
        uVar5 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      }
      plVar2 = plVar7 + uVar5 * 3;
      for (; plVar7 != plVar2; plVar7 = plVar7 + 3) {
        lVar10 = *plVar7;
        if (((lVar10 != 0) && (*(char *)(lVar10 + 0x10) == '\x13')) &&
           (**(byte **)(lVar10 + 0x18) - 4 < 0x1b)) {
          bVar11 = true;
          goto LAB_00e76210;
        }
      }
    }
    local_18 = FUN_00e6856c(param_1);
    local_1f = false;
  }
  local_20 = local_18 != 0;
  local_28 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_00e75c30(param_1,param_2,&local_28,param_3);
  pvVar6 = local_28;
  if (local_28 == (void *)0x0) {
    return;
  }
  if (*(int *)((long)local_28 + 0xf4) == 0) {
LAB_00e763a0:
    free(*(void **)((long)local_28 + 0xe8));
    operator_delete(*(void **)((long)pvVar6 + 200));
    iVar3 = *(int *)((long)pvVar6 + 0xac);
  }
  else {
    puVar1 = (undefined8 *)((long)local_28 + 0xe8);
    iVar3 = *(int *)((long)local_28 + 0xf0);
    if (iVar3 == 0) goto LAB_00e763a0;
    pvVar9 = *(void **)((long)local_28 + 0xe8);
    lVar10 = 0;
    do {
      puVar8 = *(undefined1 **)((long)pvVar9 + lVar10);
      if ((puVar8 != (undefined1 *)0x0) && (puVar8 != &DAT_fffffffffffffff8)) {
        free(puVar8);
        pvVar9 = (void *)*puVar1;
      }
      lVar10 = lVar10 + 8;
    } while (lVar10 != ((ulong)(iVar3 - 1) + 1) * 8);
    free(pvVar9);
    operator_delete(*(void **)((long)pvVar6 + 200));
    iVar3 = *(int *)((long)pvVar6 + 0xac);
  }
  if (iVar3 != 0) {
    iVar3 = *(int *)((long)pvVar6 + 0xa8);
    if (iVar3 != 0) {
      pvVar9 = *(void **)((long)pvVar6 + 0xa0);
      lVar10 = 0;
      do {
        puVar8 = *(undefined1 **)((long)pvVar9 + lVar10);
        if ((puVar8 != (undefined1 *)0x0) && (puVar8 != &DAT_fffffffffffffff8)) {
          free(puVar8);
          pvVar9 = *(void **)((long)pvVar6 + 0xa0);
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != ((ulong)(iVar3 - 1) + 1) * 8);
      goto LAB_00e76308;
    }
  }
  pvVar9 = *(void **)((long)pvVar6 + 0xa0);
LAB_00e76308:
  free(pvVar9);
  operator_delete(*(void **)((long)pvVar6 + 0x80));
  operator_delete(*(void **)((long)pvVar6 + 0x60));
  operator_delete(*(void **)((long)pvVar6 + 0x40));
  operator_delete(*(void **)((long)pvVar6 + 0x20));
  operator_delete(pvVar6);
  return;
}

