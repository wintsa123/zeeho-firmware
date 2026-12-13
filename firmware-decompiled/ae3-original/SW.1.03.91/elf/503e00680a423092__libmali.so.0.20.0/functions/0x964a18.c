// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00964a18
// address: 0x964a18
// body: available
// range: 0x964a18-0x964b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00964a18(long *param_1,long *param_2)

{
  ulong uVar1;
  bool bVar2;
  size_t __n;
  long *plVar3;
  long *plVar4;
  undefined1 auStack_38 [8];
  ulong local_30;
  long local_20;
  ulong local_18;
  long local_10;
  long lStack_8;
  
  if ((param_1 != param_2) && (param_2 != param_1 + 4)) {
    plVar3 = param_1 + 4;
    plVar4 = param_1 + 8;
    do {
      while( true ) {
        FUN_00ea56c4(&local_20,*(undefined8 *)(*plVar3 + 0x18),*(undefined8 *)(*plVar3 + 0x20));
        uVar1 = local_18;
        FUN_00ea56c4(auStack_38,*(undefined8 *)(*param_1 + 0x18),*(undefined8 *)(*param_1 + 0x20));
        __n = (long)plVar3 - (long)param_1;
        if (uVar1 < local_30) break;
        FUN_00964718(plVar3);
        bVar2 = param_2 == plVar4;
        plVar3 = plVar3 + 4;
        plVar4 = plVar4 + 4;
        if (bVar2) {
          return;
        }
      }
      local_20 = *plVar3;
      local_18 = plVar3[1];
      local_10 = plVar3[2];
      lStack_8 = plVar3[3];
      if (0x1f < (long)__n) {
        memmove((void *)((long)plVar3 + (0x20 - __n)),(void *)((long)plVar3 - __n),__n);
      }
      plVar3 = plVar3 + 4;
      *param_1 = local_20;
      param_1[1] = local_18;
      param_1[2] = local_10;
      param_1[3] = lStack_8;
      bVar2 = param_2 != plVar4;
      plVar4 = plVar4 + 4;
    } while (bVar2);
  }
  return;
}

