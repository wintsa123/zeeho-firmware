// 功能：功能未能确认；函数体调用了 FUN_009ff72c、FUN_009f8ac0。
// rea decompile_all
// name: FUN_00af49e0
// address: 0xaf49e0
// body: available
// range: 0xaf49e0-0xaf4ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf4ae4 to 0x9ff72c FUN_009ff72c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af49e0(long param_1,long param_2,long param_3)

{
  int iVar1;
  ulong *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x68);
  if (lVar5 == 0) {
    FUN_009ff72c(param_2,param_3);
    return;
  }
  uVar4 = *(ulong *)(param_3 + 8);
  do {
    plVar3 = *(long **)(*(long *)(*(long *)(param_1 + 0x48) + 8) + 0x68);
    iVar1 = (int)plVar3[0xe];
    while (*(int *)(lVar5 + 0x70) != iVar1) {
      plVar3 = (long *)plVar3[0xd];
      iVar1 = (int)plVar3[0xe];
    }
    puVar2 = (ulong *)FUN_009f8ac0(plVar3,uVar4);
    if ((((puVar2 != (ulong *)(*plVar3 + (ulong)*(uint *)(plVar3 + 1) * 0x18)) &&
         ((*(uint *)((*puVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar2 >> 1) & 3) <=
          ((uint)(uVar4 >> 1) & 3 | *(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18)))) &&
        (puVar2[2] != 0)) && (*(ulong *)(puVar2[2] + 8) == uVar4)) {
      FUN_009ffc48(lVar5,uVar4,*(long *)(param_1 + 0x10) + 0xb0);
    }
    lVar5 = *(long *)(lVar5 + 0x68);
  } while (lVar5 != 0);
  return;
}

