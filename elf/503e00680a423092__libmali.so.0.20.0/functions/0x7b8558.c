// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007b8558
// address: 0x7b8558
// body: available
// range: 0x7b8558-0x7b873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007b8558(long param_1,long param_2,undefined8 param_3,char param_4,undefined8 param_5)

{
  ushort uVar1;
  size_t __n;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  void *__src;
  undefined7 uStack_5f;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  if (param_2 != param_1) {
    if (param_2 != 0) {
      lVar3 = (ulong)(*(ushort *)(param_1 + 0x38) - 1) * 0x28;
      if (*(char *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + lVar3) + 0x28) +
                   (ulong)*(uint *)(*(long *)(param_1 + 0x20) + lVar3 + 8) * 0x10) == 'x') {
        return 0;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0x3a);
    __src = *(void **)(param_1 + 0x28);
    if (*(char *)((long)__src + (ulong)(uVar1 - 1) * 0x10) != 'x') {
      __n = (ulong)uVar1 << 4;
      uVar4 = (long)__n >> 4;
      local_50 = auStack_40;
      local_48 = 0;
      local_44 = 4;
      if (uVar4 < 5) {
        uVar2 = 0;
        lVar3 = 0;
      }
      else {
        FUN_00ffe354(&local_50,local_50,uVar4,0x10);
        uVar2 = (ulong)local_48;
        lVar3 = uVar2 << 4;
      }
      if ((ulong)uVar1 != 0) {
        memcpy(local_50 + lVar3,__src,__n);
        uVar2 = (ulong)local_48;
      }
      uVar2 = uVar2 + uVar4;
      local_48 = (uint)uVar2;
      uVar4 = uVar2 & 0xffffffff;
      if (param_4 != '\0') {
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,auStack_40,0);
          uVar2 = (ulong)local_48;
        }
        *(ulong *)(local_50 + (uVar2 & 0xffffffff) * 0x10) = CONCAT71(uStack_5f,0x78);
        *(undefined8 *)((long)(local_50 + (uVar2 & 0xffffffff) * 0x10) + 8) = 0;
        uVar4 = (ulong)local_48 + 1;
        local_48 = (uint)uVar4;
      }
      FUN_007b82b4(param_1,param_5,local_50,uVar4 & 0xffffffff,param_2,param_3);
      if (local_50 != auStack_40) {
        free(local_50);
      }
      return 1;
    }
  }
  return 0;
}

