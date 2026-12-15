// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x36e1 处的操作。
// rea decompile_all
// name: FUN_003611c0
// address: 0x3611c0
// body: available
// range: 0x3611c0-0x3612cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003611c0(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  lVar4 = *(long *)(param_1 + 0x58);
  lVar7 = *(long *)(param_1 + 0x36e8);
  lVar9 = *(long *)(lVar4 + 0x70);
  if ((((lVar9 != 0) || (lVar9 = *(long *)(lVar4 + 0x100), lVar9 != 0)) ||
      (lVar9 = *(long *)(lVar4 + 0x68), lVar9 != 0)) ||
     (((lVar9 = *(long *)(lVar4 + 0xf8), lVar9 != 0 || (lVar9 = *(long *)(lVar4 + 0x60), lVar9 != 0)
       ) || ((lVar9 = *(long *)(lVar4 + 0xf0), lVar9 != 0 ||
             ((lVar9 = *(long *)(lVar4 + 0x58), lVar9 != 0 ||
              (lVar9 = *(long *)(lVar4 + 0xe8), lVar9 != 0)))))))) {
    piVar6 = *(int **)(lVar9 + 0x10);
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      plVar8 = (long *)(lVar7 + 0x18);
      lVar4 = 0;
      uVar5 = 0;
      while( true ) {
        lVar1 = *(long *)(piVar6 + 2) + lVar4;
        iVar3 = *(int *)(*(long *)(piVar6 + 2) + lVar4);
        lVar4 = lVar4 + 0xc;
        if (((iVar3 != 10) || (lVar7 != 0)) && (iVar3 - 9U < 2)) {
          if (((lVar7 != 0) <= (3 < uVar5)) || (plVar8[-3] == 0)) {
            return 0;
          }
          if ((ulong)plVar8[-1] < (ulong)(uint)(param_2 * *(int *)(lVar1 + 4)) + *plVar8) {
            *(undefined1 *)(param_1 + 0x36e1) = 1;
          }
        }
        if (uVar5 + 1 == iVar2) break;
        uVar5 = uVar5 + 1;
        plVar8 = plVar8 + 4;
        piVar6 = *(int **)(lVar9 + 0x10);
      }
    }
  }
  return 1;
}

