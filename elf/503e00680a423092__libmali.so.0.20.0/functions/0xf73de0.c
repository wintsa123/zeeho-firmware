// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00f73de0
// address: 0xf73de0
// body: available
// range: 0xf73de0-0xf73ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f73de0(long param_1,uint param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_10 [4];
  uint local_c;
  uint *local_8;
  
  lVar2 = param_1 + 0x418;
  lVar4 = lVar2;
  lVar5 = *(long *)(param_1 + 0x420);
  if (*(long *)(param_1 + 0x420) != 0) {
    do {
      while (param_3 <= *(uint *)(lVar5 + 0x20)) {
        plVar1 = (long *)(lVar5 + 0x10);
        lVar4 = lVar5;
        lVar5 = *plVar1;
        if (*plVar1 == 0) goto LAB_00f73e1c;
      }
      lVar5 = *(long *)(lVar5 + 0x18);
    } while (lVar5 != 0);
LAB_00f73e1c:
    if ((lVar2 != lVar4) && (*(uint *)(lVar4 + 0x20) <= param_3)) goto joined_r0x00f73e84;
  }
  local_8 = &local_c;
  local_c = param_3;
  lVar4 = FUN_00f367a8(param_1 + 0x410,lVar4,&DAT_01308208,&local_8,auStack_10);
joined_r0x00f73e84:
  if (param_2 == 0) {
    bVar3 = false;
    if (4 < *(ushort *)(param_1 + 0x4c0)) {
      bVar3 = *(long *)(*(long *)(lVar4 + 0x120) + -0x18) != 0;
    }
  }
  else {
    bVar3 = false;
    if (param_2 < *(uint *)(lVar4 + 0x60)) {
      return *(long *)(*(long *)(*(long *)(lVar4 + 0x58) + (ulong)param_2 * 0x30) + -0x18) != 0;
    }
  }
  return bVar3;
}

