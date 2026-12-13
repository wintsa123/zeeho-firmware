// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fa671c
// address: 0xfa671c
// body: available
// range: 0xfa671c-0xfa6897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa671c(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *__dest;
  undefined1 uVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong __n;
  void *__src;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (param_3 == 0) {
    return;
  }
  FUN_00fa6634(param_1 + 8,param_1 + 0x3a4,auStack_20,7);
  FUN_00fa65c8(param_3,*(undefined8 *)(param_1 + 8));
  puVar1 = param_2;
  do {
    while( true ) {
      if (puVar1 == param_2 + param_3 * 3) {
        FUN_00fa62b0(param_1 + 8,auStack_20,auStack_18);
        return;
      }
      __n = puVar1[1];
      __src = (void *)*puVar1;
      FUN_00fa65c8(__n,*(undefined8 *)(param_1 + 8));
      lVar4 = *(long *)(param_1 + 8);
      __dest = *(undefined1 **)(lVar4 + 0x18);
      puVar3 = *(undefined1 **)(lVar4 + 0x10);
      if ((ulong)((long)puVar3 - (long)__dest) < __n) break;
      if (__n == 0) goto LAB_00fa679c;
      memcpy(__dest,__src,__n);
      *(ulong *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + __n;
      lVar4 = *(long *)(param_1 + 8);
      uVar2 = *(undefined1 *)(puVar1 + 2);
      __dest = *(undefined1 **)(lVar4 + 0x18);
      if (__dest < *(undefined1 **)(lVar4 + 0x10)) goto LAB_00fa67ac;
LAB_00fa6830:
      FUN_0101f140(lVar4);
      FUN_00fa65c8(*(undefined4 *)((long)puVar1 + 0x14),*(undefined8 *)(param_1 + 8));
      puVar1 = puVar1 + 3;
    }
    FUN_0101f278(lVar4,__src,__n);
    lVar4 = *(long *)(param_1 + 8);
    __dest = *(undefined1 **)(lVar4 + 0x18);
    puVar3 = *(undefined1 **)(lVar4 + 0x10);
LAB_00fa679c:
    uVar2 = *(undefined1 *)(puVar1 + 2);
    if (puVar3 <= __dest) goto LAB_00fa6830;
LAB_00fa67ac:
    *(undefined1 **)(lVar4 + 0x18) = __dest + 1;
    *__dest = uVar2;
    FUN_00fa65c8(*(undefined4 *)((long)puVar1 + 0x14),*(undefined8 *)(param_1 + 8));
    puVar1 = puVar1 + 3;
  } while( true );
}

