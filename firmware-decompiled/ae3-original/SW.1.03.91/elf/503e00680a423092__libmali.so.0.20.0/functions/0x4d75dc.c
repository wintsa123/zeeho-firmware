// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004d75dc
// address: 0x4d75dc
// body: available
// range: 0x4d75dc-0x4d75df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d75dc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  double dVar4;
  size_t __n;
  undefined4 uVar5;
  undefined8 auStack_40 [8];
  
  auStack_40[0] = 0;
  auStack_40[1] = 0;
  auStack_40[2] = 0;
  auStack_40[3] = 0;
  auStack_40[4] = 0;
  auStack_40[5] = 0;
  auStack_40[6] = 0;
  auStack_40[7] = 0;
  iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar1 != 1) {
    lVar2 = FUN_004d7580(param_2);
    iVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar1 != 0) {
      __n = 0;
      do {
        uVar3 = FUN_004b6be0(*(undefined4 *)(*(long *)(lVar2 + 0x98) + __n));
        uVar3 = FUN_004b8760(uVar3,0x41f71547652b82fe,3,1);
        dVar4 = (double)FUN_004b7300(uVar3,3);
        uVar5 = FUN_00530fe0(*(undefined4 *)(*(long *)(lVar2 + 0x98) + __n),(long)dVar4,
                             (ulong)(long)dVar4 >> 0x20);
        *(undefined4 *)((long)auStack_40 + __n) = uVar5;
        __n = __n + 4;
      } while (__n != ((ulong)(iVar1 - 1) + 1) * 4);
      memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),auStack_40,__n);
    }
    param_2 = *(long *)(param_1 + 0xb0);
  }
  return param_2;
}

