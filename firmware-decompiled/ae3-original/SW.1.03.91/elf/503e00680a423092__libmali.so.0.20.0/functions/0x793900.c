// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00793900
// address: 0x793900
// body: available
// range: 0x793900-0x793b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00793900(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  pvVar4 = *(void **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  if (*(void **)(param_1 + 0x5e0) == *(void **)(param_1 + 0x5e8)) {
LAB_00793978:
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    *(undefined4 *)(param_1 + 0x5f8) = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x5f0);
    if ((uVar2 <= (uint)((*(int *)(param_1 + 0x5f4) - *(int *)(param_1 + 0x5f8)) * 4)) ||
       (uVar2 < 0x21)) {
      memset(*(void **)(param_1 + 0x5e8),-1,(ulong)uVar2 << 3);
      goto LAB_00793978;
    }
    FUN_00ffdc60(param_1 + 0x5e0);
  }
  puVar8 = *(undefined8 **)(param_1 + 0x40);
  puVar6 = puVar8 + (ulong)*(uint *)(param_1 + 0x48) * 4;
  while (puVar8 != puVar6) {
    while( true ) {
      puVar6 = puVar6 + -4;
      if ((void *)*puVar6 == (void *)0x0) break;
      operator_delete((void *)*puVar6);
      if (puVar8 == puVar6) goto LAB_007939ac;
    }
  }
LAB_007939ac:
  iVar3 = *(int *)(param_1 + 0x688);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x68c) != 0) {
      uVar2 = *(uint *)(param_1 + 0x690);
      uVar5 = (ulong)uVar2;
      if ((uVar2 == 0) || (uVar2 < 0x41)) goto LAB_00793a7c;
      operator_delete(*(void **)(param_1 + 0x680));
      *(undefined4 *)(param_1 + 0x690) = 0;
      *(undefined8 *)(param_1 + 0x680) = 0;
      *(undefined4 *)(param_1 + 0x688) = 0;
      *(undefined4 *)(param_1 + 0x68c) = 0;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x690);
    uVar5 = (ulong)uVar2;
    if ((uVar2 <= (uint)(iVar3 * 4)) || (uVar2 < 0x41)) {
LAB_00793a7c:
      puVar8 = *(undefined8 **)(param_1 + 0x680);
      puVar6 = puVar8 + uVar5 * 2;
      for (; puVar8 != puVar6; puVar8 = puVar8 + 2) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x688) = 0;
      *(undefined4 *)(param_1 + 0x68c) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      return;
    }
    if ((iVar3 + -1 == 0) ||
       (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar7 < 0x41)) {
      uVar7 = 0x40;
    }
    else if (uVar2 == uVar7) {
      puVar6 = *(undefined8 **)(param_1 + 0x680);
      *(undefined4 *)(param_1 + 0x688) = 0;
      puVar8 = puVar6 + uVar5 * 2;
      *(undefined4 *)(param_1 + 0x68c) = 0;
      for (; puVar6 != puVar8; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_007939c0;
    }
    operator_delete(*(void **)(param_1 + 0x680));
    uVar2 = (uVar7 << 2) / 3 + 1;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    lVar1 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
    *(int *)(param_1 + 0x690) = (int)lVar1;
    puVar6 = operator_new(lVar1 * 0x10);
    *(undefined4 *)(param_1 + 0x688) = 0;
    *(undefined8 **)(param_1 + 0x680) = puVar6;
    *(undefined4 *)(param_1 + 0x68c) = 0;
    puVar8 = puVar6 + (ulong)*(uint *)(param_1 + 0x690) * 2;
    for (; puVar6 != puVar8; puVar6 = puVar6 + 2) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0xfffffffffffffff8;
      }
    }
  }
LAB_007939c0:
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

