// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00a28208
// address: 0xa28208
// body: available
// range: 0xa28208-0xa282e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa282e0 to 0xa28074 FUN_00a28074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a28208(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  
  puVar5 = (ulong *)(param_1 + 0x18);
  while (*(ulong **)(param_1 + 0x20) != puVar5) {
    puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffff8);
    if (((*(ushort *)((long)puVar5 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)puVar5 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(puVar5[3] + 8) >> 7 & 1) == 0) break;
    }
    else {
      cVar3 = FUN_00a59d64(puVar5,0x80,1);
      if (cVar3 == '\0') break;
    }
    uVar2 = puVar5[6];
    if ((int)uVar2 != 0) {
      lVar4 = 0;
      do {
        lVar1 = puVar5[5] + lVar4;
        if ((*(char *)(puVar5[5] + lVar4) == '\x04') && (*(long *)(lVar1 + 0x10) == param_2)) {
          *(undefined8 *)(lVar1 + 0x10) = param_3;
        }
        lVar4 = lVar4 + 0x20;
      } while (lVar4 != ((ulong)((int)uVar2 - 1) + 1) * 0x20);
    }
  }
  FUN_00a28074(param_1,param_2,param_3);
  return;
}

