// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ad0168
// address: 0xad0168
// body: available
// range: 0xad0168-0xad02d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ad0168(long param_1,long *param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  size_t __size;
  uint uVar5;
  
  lVar3 = *param_2;
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  param_2[10] = param_2[10] + 0x78;
  if ((ulong)(param_2[1] - lVar3) < lVar1 + 0x78U) {
    uVar5 = *(uint *)(param_2 + 3);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_2 + 3);
    }
    if (*(uint *)((long)param_2 + 0x1c) <= uVar5) {
      FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
      uVar5 = *(uint *)(param_2 + 3);
    }
    plVar4 = (long *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
    *(void **)(param_2[2] + (ulong)uVar5 * 8) = pvVar2;
    *param_2 = (long)(plVar4 + 0xf);
    param_2[1] = (long)pvVar2 + __size;
    *(int *)(param_2 + 3) = (int)param_2[3] + 1;
  }
  else {
    plVar4 = (long *)(lVar3 + lVar1);
    *param_2 = (long)(plVar4 + 0xf);
  }
  *plVar4 = (long)(plVar4 + 2);
  *(undefined4 *)((long)plVar4 + 0xc) = 2;
  plVar4[8] = (long)(plVar4 + 10);
  *(undefined4 *)((long)plVar4 + 0x4c) = 2;
  *(undefined4 *)(plVar4 + 1) = 0;
  *(undefined4 *)(plVar4 + 9) = 0;
  plVar4[0xc] = 0;
  FUN_00acfec4(plVar4,param_4,param_2);
  plVar4[0xd] = 0;
  *(undefined4 *)(plVar4 + 0xe) = param_3;
  plVar4[0xd] = *(long *)(param_1 + 0x68);
  *(long **)(param_1 + 0x68) = plVar4;
  return plVar4;
}

