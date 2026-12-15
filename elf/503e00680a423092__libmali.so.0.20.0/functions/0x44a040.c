// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044a040
// address: 0x44a040
// body: available
// range: 0x44a040-0x44a247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044a040(long *param_1,uint *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  ulong __n;
  
  plVar1 = param_1 + 1;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0044d7e0(plVar1);
  uVar2 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_1 + 9) = uVar3;
  __n = (ulong)uVar2;
  __dest = (void *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),__n + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,(void *)param_1[7],__n);
    *(undefined1 *)((long)__dest + __n) = 0;
    *(void **)(param_2 + 2) = __dest;
    *param_2 = uVar2;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *(short *)(param_2 + 4) = (short)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *(short *)((long)param_2 + 0x12) = (short)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    param_2[5] = (uint)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *(short *)(param_2 + 6) = (short)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    param_2[7] = (uint)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_004496a0(param_1,param_2 + 8);
    if (iVar4 != 0) {
      uVar3 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar3;
      return 1;
    }
  }
  return 0;
}

