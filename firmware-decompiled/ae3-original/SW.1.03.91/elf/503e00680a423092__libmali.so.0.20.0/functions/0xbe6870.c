// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00be6870
// address: 0xbe6870
// body: available
// range: 0xbe6870-0xbe6ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be6870(undefined8 *param_1,int param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *__s1;
  undefined8 local_68;
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar5 = *(uint *)(param_1 + 2);
  puVar10 = (undefined8 *)*param_1;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  pvVar8 = operator_new((ulong)uVar6 * 0x30);
  *param_1 = pvVar8;
  if (puVar10 == (undefined8 *)0x0) {
    FUN_00be5f54(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  local_30 = auStack_20;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_60 = (undefined1 *)0xffffffffffffffff;
  local_28 = 0;
  local_24 = 4;
  FUN_00be1d30(&local_30,&local_60);
  plVar9 = (long *)*param_1;
  plVar4 = plVar9 + (ulong)*(uint *)(param_1 + 2) * 6;
  for (; plVar9 != plVar4; plVar9 = plVar9 + 6) {
    while (plVar9 != (long *)0x0) {
      *plVar9 = (long)(plVar9 + 2);
      *(undefined4 *)(plVar9 + 1) = 0;
      *(undefined4 *)((long)plVar9 + 0xc) = 4;
      if (local_28 == 0) break;
      plVar1 = plVar9 + 6;
      FUN_00be5e80(plVar9,&local_30);
      plVar9 = plVar1;
      if (plVar4 == plVar1) goto LAB_00be696c;
    }
  }
LAB_00be696c:
  if (local_30 != auStack_20) {
    free(local_30);
  }
  local_60 = auStack_50;
  local_30 = (undefined1 *)0xffffffffffffffff;
  local_54 = 4;
  local_58 = 0;
  FUN_00be1d30(&local_60,&local_30);
  local_68 = 0xfffffffffffffffe;
  local_30 = auStack_20;
  local_24 = 4;
  local_28 = 0;
  FUN_00be1d30(&local_30,&local_68);
  puVar3 = puVar10;
  do {
    if (puVar3 == puVar10 + (ulong)uVar5 * 6) {
      if (local_30 != auStack_20) {
        free(local_30);
      }
      if (local_60 != auStack_50) {
        free(local_60);
      }
      operator_delete(puVar10);
      return;
    }
    uVar6 = *(uint *)(puVar3 + 1);
    if (uVar6 == local_58) {
      __s1 = (undefined8 *)*puVar3;
      iVar7 = memcmp(__s1,local_60,(ulong)uVar6 << 3);
      if (iVar7 != 0) goto LAB_00be69e0;
    }
    else {
LAB_00be69e0:
      if (uVar6 == local_28) {
        __s1 = (undefined8 *)*puVar3;
        iVar7 = memcmp(__s1,local_30,(ulong)uVar6 << 3);
        if (iVar7 == 0) goto LAB_00be6a18;
      }
      FUN_00be5a14(param_1,puVar3,&local_68);
      FUN_00be4cb4(local_68,puVar3);
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      __s1 = (undefined8 *)*puVar3;
    }
LAB_00be6a18:
    puVar2 = puVar3 + 2;
    puVar3 = puVar3 + 6;
    if (__s1 != puVar2) {
      free(__s1);
    }
  } while( true );
}

