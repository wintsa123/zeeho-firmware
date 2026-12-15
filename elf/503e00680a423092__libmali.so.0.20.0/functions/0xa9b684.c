// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a9b684
// address: 0xa9b684
// body: available
// range: 0xa9b684-0xa9b803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9b684(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__s;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = *(int *)(param_1 + 1);
  if (iVar3 == 0) {
    if (*(int *)((long)param_1 + 0xc) != 0) {
      uVar6 = *(uint *)(param_1 + 2);
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00a9b750;
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 2);
    if ((uVar6 <= (uint)(iVar3 * 4)) || (uVar6 < 0x41)) {
LAB_00a9b750:
      __s = (void *)*param_1;
      pvVar1 = (void *)((long)__s + (ulong)uVar6 * 4);
      if (__s != pvVar1) {
        memset(__s,0xff,((long)pvVar1 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
      }
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    if ((iVar3 + -1 == 0) ||
       (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar7 < 0x41)) {
      uVar7 = 0x40;
    }
    else if (uVar6 == uVar7) {
      puVar4 = (undefined4 *)*param_1;
      *(undefined4 *)(param_1 + 1) = 0;
      puVar5 = puVar4 + uVar6;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0xffffffff;
        }
      }
      return;
    }
    operator_delete((void *)*param_1);
    uVar6 = (uVar7 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
    *(int *)(param_1 + 2) = (int)lVar2;
    puVar5 = operator_new(lVar2 * 4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = puVar5;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar4 = puVar5 + *(uint *)(param_1 + 2);
    for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
      }
    }
  }
  return;
}

