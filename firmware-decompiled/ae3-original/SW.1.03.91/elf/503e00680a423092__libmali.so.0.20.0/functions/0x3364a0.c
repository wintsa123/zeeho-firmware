// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003364a0
// address: 0x3364a0
// body: available
// range: 0x3364a0-0x336567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003364a0(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar9 = 1;
  uVar8 = 0;
  bVar3 = false;
  if (param_2 != 0) {
LAB_003364bc:
    lVar5 = param_1 + uVar8 * 0x60 + 0xe8;
LAB_003364d0:
    uVar6 = *(uint *)(lVar5 + 0x50);
    if (uVar6 == 0) {
      bVar3 = false;
      goto LAB_00336524;
    }
    while( true ) {
      uVar4 = 0;
      lVar7 = 0;
      while( true ) {
        lVar1 = *(long *)(lVar5 + 0x58) + lVar7;
        uVar4 = uVar4 + 1;
        lVar7 = lVar7 + 0x30;
        bVar3 = param_2 == *(long *)(lVar1 + 0x18);
        if ((uVar4 < uVar6) <= bVar3) break;
        if (uVar4 == uVar6) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x336520);
          (*pcVar2)();
        }
      }
LAB_00336524:
      if ((uVar9 < 6) <= bVar3) break;
      do {
        uVar6 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar6;
        uVar9 = uVar9 + 1;
        if (uVar6 < 4) goto LAB_003364bc;
        lVar5 = param_1 + 0x2c8;
        if (uVar6 != 4) goto LAB_003364d0;
        uVar6 = *(uint *)(param_1 + 0x2b8);
        lVar5 = param_1 + 0x268;
      } while (uVar6 == 0);
    }
  }
  return bVar3;
}

