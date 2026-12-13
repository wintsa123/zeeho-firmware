// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_003f4d00
// address: 0x3f4d00
// body: available
// range: 0x3f4d00-0x3f4def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f4d00(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *__dest;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar3 = (ulong)*(uint *)(param_2 + 0x14);
  uVar1 = *(uint *)(param_2 + 0x10);
  if (*(uint *)(param_2 + 0x14) < uVar1) {
    __dest = *(void **)(param_2 + 0x18);
  }
  else {
    uVar4 = uVar1 * 2;
    if (uVar4 < uVar1) {
      FUN_00512fc0(param_1,0x5b,*(undefined4 *)(param_2 + 0x20),
                   "Too many children for a node. Maximum allowed number is %u\n",0xffffffff);
      return 0;
    }
    if (uVar4 < 4) {
      lVar2 = 0x20;
      uVar4 = 4;
    }
    else {
      lVar2 = (ulong)uVar4 << 3;
    }
    __dest = (void *)FUN_003d5880(param_4,lVar2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    uVar3 = (ulong)*(uint *)(param_2 + 0x14);
    if (*(uint *)(param_2 + 0x14) != 0) {
      memcpy(__dest,*(void **)(param_2 + 0x18),uVar3 << 3);
      uVar3 = (ulong)*(uint *)(param_2 + 0x14);
    }
    *(uint *)(param_2 + 0x10) = uVar4;
    *(void **)(param_2 + 0x18) = __dest;
  }
  memmove((void *)((long)__dest + 8),__dest,uVar3 << 3);
  **(undefined8 **)(param_2 + 0x18) = param_3;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  return 1;
}

