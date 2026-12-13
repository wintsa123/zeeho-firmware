// 功能：功能未能确认；通过 *param_1 + 0x100 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b24898
// address: 0xb24898
// body: available
// range: 0xb24898-0xb249f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b249c0) */

void FUN_00b24898(long *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined1 uStack0000000000000000;
  ulong local_18;
  
  uVar4 = param_2[4];
  lVar1 = *(long *)(uVar4 + 0x58);
  if (lVar1 != *(long *)(uVar4 + 0x60)) {
    do {
      FUN_00a27b50(uVar4,lVar1,0);
      lVar1 = *(long *)(uVar4 + 0x58);
    } while (lVar1 != *(long *)(uVar4 + 0x60));
  }
  local_18 = param_2[9];
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  while ((ulong *)(uVar4 + 0x18) != param_2) {
    puVar5 = (ulong *)param_2[1];
    FUN_00a24118(uVar4 + 0x10,param_2);
    puVar3 = (ulong *)param_2[1];
    uVar2 = *param_2;
    *puVar3 = *puVar3 & 7 | uVar2 & 0xfffffffffffffff8;
    *(ulong **)((uVar2 & 0xfffffffffffffff8) + 8) = puVar3;
    param_2[1] = 0;
    *param_2 = *param_2 & 7;
    FUN_00a24174(uVar4 + 0x10,param_2);
    param_2 = puVar5;
  }
  if (*(long *)(uVar4 + 8) != param_3) {
    (**(code **)(*param_1 + 0x100))(param_1,uVar4,param_3,0,&uStack0000000000000000,0,&local_18,0);
  }
  FUN_00a270f0(uVar4,param_3,0xffffffff);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return;
}

