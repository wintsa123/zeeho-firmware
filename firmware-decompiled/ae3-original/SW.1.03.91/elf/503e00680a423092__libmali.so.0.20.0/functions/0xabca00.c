// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00abca00
// address: 0xabca00
// body: available
// range: 0xabca00-0xabcba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00abca00(undefined8 *param_1,char *param_2)

{
  undefined4 uVar1;
  size_t __n;
  ulong uVar2;
  undefined8 *puVar3;
  size_t *psVar4;
  size_t *__dest;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if (param_2 == (char *)0x0) {
    __n = 0;
  }
  else {
    __n = strlen(param_2);
  }
  uVar2 = FUN_010054c4(param_1 + 0x13,param_2,__n);
  lVar8 = param_1[0x13];
  lVar6 = *(long *)(lVar8 + (uVar2 & 0xffffffff) * 8);
  if ((lVar6 == 0) || (lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x15) = *(int *)(param_1 + 0x15) + -1;
    }
    psVar4 = malloc(__n + 0x11);
    if (psVar4 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar4 = __n;
      psVar4[1] = 0;
    }
    __dest = psVar4 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,param_2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar8 + (uVar2 & 0xffffffff) * 8) = psVar4;
    *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + 1;
    uVar2 = FUN_01005994(param_1 + 0x13,uVar2 & 0xffffffff);
    plVar7 = (long *)(param_1[0x13] + (uVar2 & 0xffffffff) * 8);
    lVar6 = *(long *)(param_1[0x13] + (uVar2 & 0xffffffff) * 8);
    while ((lVar6 == 0 || (lVar6 == -8))) {
      plVar7 = plVar7 + 1;
      lVar6 = *plVar7;
    }
  }
  puVar3 = *(undefined8 **)(lVar6 + 8);
  if (puVar3 == (undefined8 *)0x0) {
    plVar7 = (long *)*param_1;
    puVar3 = operator_new(0x18);
    *puVar3 = &PTR_FUN_01385a90;
    *(undefined4 *)(puVar3 + 1) = 6;
    uVar1 = 0;
    pcVar5 = *(code **)(*plVar7 + 0x200);
    if (pcVar5 != (code *)&LAB_006616cc) {
      uVar1 = (*pcVar5)(plVar7);
    }
    *(undefined4 *)((long)puVar3 + 0xc) = uVar1;
    puVar3[2] = param_2;
    *puVar3 = &PTR_FUN_01385a50;
    plVar7 = *(long **)(lVar6 + 8);
    *(undefined8 **)(lVar6 + 8) = puVar3;
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x10))();
      puVar3 = *(undefined8 **)(lVar6 + 8);
    }
  }
  return puVar3;
}

