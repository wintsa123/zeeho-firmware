// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_0053ba80。
// rea decompile_all
// name: FUN_00499d40
// address: 0x499d40
// body: available
// range: 0x499d40-0x499e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00499d40(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = (ulong)*(uint *)(param_1 + 0x5c) & 0x1f;
  uVar1 = *(uint *)(param_1 + 0x5c) >> 5;
  if (*(uint *)(param_2 + 4 + uVar5) == uVar1) {
    return *(long **)(param_2 + 0xd0);
  }
  *(uint *)(param_2 + 4 + uVar5) = uVar1;
  plVar2 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x10),0x78);
  if (plVar2 != (long *)0x0) {
    uVar1 = *(uint *)(param_1 + 100);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(plVar2 + 1) = uVar1;
    uVar5 = (ulong)uVar1 + 0x1f >> 5;
    *(int *)((long)plVar2 + 0xc) = (int)uVar5;
    lVar4 = FUN_003d5880(uVar3,uVar5 << 2);
    *plVar2 = lVar4;
    if (lVar4 != 0) {
      uVar1 = *(uint *)(param_1 + 100);
      uVar3 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(plVar2 + 3) = uVar1;
      uVar5 = (ulong)uVar1 + 0x1f >> 5;
      *(int *)((long)plVar2 + 0x1c) = (int)uVar5;
      lVar4 = FUN_003d5880(uVar3,uVar5 << 2);
      plVar2[2] = lVar4;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(param_1 + 100);
        uVar3 = *(undefined8 *)(param_1 + 0x10);
        *(uint *)(plVar2 + 5) = uVar1;
        uVar5 = (ulong)uVar1 + 0x1f >> 5;
        *(int *)((long)plVar2 + 0x2c) = (int)uVar5;
        lVar4 = FUN_003d5880(uVar3,uVar5 << 2);
        plVar2[4] = lVar4;
        if (lVar4 != 0) {
          FUN_0053ba80(plVar2 + 6,*(undefined8 *)(param_1 + 0x10),FUN_003d5880,0);
          *(long **)(param_2 + 0xd0) = plVar2;
          return plVar2;
        }
      }
    }
  }
  return (long *)0x0;
}

