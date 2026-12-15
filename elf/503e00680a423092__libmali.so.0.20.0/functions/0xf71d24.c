// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f71d24
// address: 0xf71d24
// body: available
// range: 0xf71d24-0xf71ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f71d24(long param_1)

{
  undefined **ppuVar1;
  long lVar2;
  undefined8 uVar3;
  undefined ***pppuVar4;
  char *__src;
  ulong uVar5;
  size_t __n;
  undefined **local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_98 = &local_90;
  local_90 = auStack_80;
  local_84 = 0x80;
  local_88 = 0;
  local_a8 = (undefined **)0x0;
  local_a0 = 1;
  local_b0 = 0;
  local_b8 = 0;
  local_c0 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_c0,0,0,0);
  lVar2 = *(long *)(param_1 + 0x10);
  __src = *(char **)(lVar2 + 0x70);
  if (*__src == '\0') {
    __n = *(ulong *)(lVar2 + 0x58);
    uVar5 = local_b0 - (long)local_a8;
    __src = *(char **)(lVar2 + 0x50);
    if (__n <= uVar5) {
LAB_00f71db8:
      ppuVar1 = local_a8;
      pppuVar4 = &local_c0;
      if (__n != 0) {
        memcpy(local_a8,__src,__n);
        local_a8 = (undefined **)((long)local_a8 + __n);
        uVar5 = local_b0 - (long)local_a8;
        ppuVar1 = local_a8;
      }
      goto joined_r0x00f71e7c;
    }
  }
  else {
    __n = *(ulong *)(lVar2 + 0x78);
    uVar5 = local_b0 - (long)local_a8;
    if (__n <= uVar5) goto LAB_00f71db8;
  }
  pppuVar4 = (undefined ***)FUN_0101f278(&local_c0,__src,__n);
  uVar5 = (long)pppuVar4[2] - (long)pppuVar4[3];
  ppuVar1 = pppuVar4[3];
joined_r0x00f71e7c:
  if (uVar5 < 3) {
    FUN_0101f278(pppuVar4,"tmp",3);
  }
  else {
    *(undefined2 *)ppuVar1 = 0x6d74;
    *(char *)((long)ppuVar1 + 2) = 'p';
    pppuVar4[3] = (undefined **)((long)pppuVar4[3] + 3);
  }
  local_c0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_c0);
  uVar3 = FUN_00f70a7c(param_1,local_90,local_88,1,0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return uVar3;
}

