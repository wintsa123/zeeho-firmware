// 功能：功能未能确认；函数体调用了 FUN_00a5a2a0。
// rea decompile_all
// name: FUN_0060cfa0
// address: 0x60cfa0
// body: available
// range: 0x60cfa0-0x60d0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0060cfa0(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x28);
  uVar2 = FUN_00a5a2a0();
  lVar1 = lVar6 + (uVar2 & 0xffffffff) * 0x20;
  if (lVar6 == lVar1) {
    return 0;
  }
  lVar4 = 0;
  uVar2 = (ulong)*(uint *)(lVar6 + 4);
  if ((int)*(uint *)(lVar6 + 4) < 0) goto LAB_0060d064;
LAB_0060cfd8:
  lVar3 = *(long *)(*(long *)(param_2 + 0xf8) + uVar2 * 8);
  if (lVar3 == 0) goto LAB_0060d078;
  do {
    lVar5 = lVar6;
    if ((*(byte *)(lVar3 + 3) & 1) != 0) {
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 == 0) break;
      if ((*(byte *)(lVar3 + 3) & 1) != 0) {
        do {
          lVar3 = *(long *)(lVar3 + 0x18);
          if (lVar3 == 0) break;
        } while ((*(byte *)(lVar3 + 3) & 1) != 0);
      }
    }
joined_r0x0060d018:
    while (lVar3 != 0) {
      lVar6 = *(long *)(lVar3 + 8);
      if (*(long *)(param_1 + 0x20) == *(long *)(lVar6 + 0x20)) {
        if ((**(short **)(lVar6 + 0x18) != 0) && (**(short **)(lVar6 + 0x18) != 0x2d)) {
          if ((lVar4 != lVar6) && (lVar4 != 0)) {
            return 0;
          }
          lVar4 = lVar6;
        }
      }
      do {
        lVar3 = *(long *)(lVar3 + 0x18);
        if (lVar3 == 0) goto LAB_0060d050;
      } while (((*(byte *)(lVar3 + 3) & 1) != 0) || (lVar6 == *(long *)(lVar3 + 8)));
    }
LAB_0060d050:
    lVar6 = lVar5 + 0x20;
    if (lVar1 == lVar6) {
      return lVar4;
    }
    uVar2 = (ulong)*(uint *)(lVar5 + 0x24);
    if (-1 < (int)*(uint *)(lVar5 + 0x24)) goto LAB_0060cfd8;
LAB_0060d064:
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + (uVar2 & 0x7fffffff) * 0x10 + 8);
  } while (lVar3 != 0);
LAB_0060d078:
  lVar3 = 0;
  lVar5 = lVar6;
  goto joined_r0x0060d018;
}

