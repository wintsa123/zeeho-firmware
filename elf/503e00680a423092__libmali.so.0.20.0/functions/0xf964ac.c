// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f964ac
// address: 0xf964ac
// body: available
// range: 0xf964ac-0xf96657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f964ac(long param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  size_t __n;
  undefined ***pppuVar3;
  char *__s;
  undefined1 *local_e8;
  ulong local_e0;
  undefined1 **local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined **local_c0;
  undefined8 local_b8;
  long local_b0;
  void *local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  puVar1 = param_2 + param_3;
  __s = *(char **)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x10) + 200);
  if (param_2 != puVar1) {
    do {
      uVar2 = *param_2;
      local_88 = 0;
      local_84 = 0x80;
      local_a0 = 1;
      local_a8 = (void *)0x0;
      local_b0 = 0;
      local_b8 = 0;
      local_c0 = &PTR_LAB_013968c0;
      local_98 = &local_90;
      local_90 = auStack_80;
      FUN_0101efd8(&local_c0,0,0,0);
      pppuVar3 = &local_c0;
      if (__s != (char *)0x0) {
        __n = strlen(__s);
        if ((ulong)(local_b0 - (long)local_a8) < __n) {
          pppuVar3 = (undefined ***)FUN_0101f278(&local_c0,__s,__n);
        }
        else if (__n != 0) {
          memcpy(local_a8,__s,__n);
          local_a8 = (void *)((long)local_a8 + __n);
        }
      }
      param_2 = param_2 + 1;
      FUN_0101f034(pppuVar3,uVar2);
      local_e8 = *local_98;
      local_e0 = (ulong)*(uint *)(local_98 + 1);
      local_c8 = 5;
      local_c7 = 1;
      local_d8[0] = &local_e8;
      FUN_00f96298(*(undefined8 *)(param_1 + 8),local_d8);
      local_c0 = (undefined **)&DAT_013b0710;
      FUN_0101eec8(&local_c0);
      if (local_90 != auStack_80) {
        free(local_90);
      }
    } while (puVar1 != param_2);
  }
  return;
}

