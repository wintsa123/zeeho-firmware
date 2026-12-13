// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00336c00
// address: 0x336c00
// body: available
// range: 0x336c00-0x336cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00336c00(long param_1,undefined1 param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  
  lVar10 = param_1 + 0x20;
  iVar9 = 1;
  uVar8 = 0;
  do {
    if (uVar8 == 5) {
      if (param_1 + 0x200 == 0) {
        return;
      }
      lVar7 = param_1 + 0x200;
LAB_00336c38:
      uVar2 = *(uint *)(lVar7 + 0x50);
      if (uVar2 != 0) {
        lVar6 = 0;
        uVar4 = 0;
        uVar5 = uVar2;
        while( true ) {
          if (uVar5 <= uVar4) {
            uRam000000000000002c = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x336c88);
            (*pcVar3)();
          }
          uVar4 = uVar4 + 1;
          lVar1 = *(long *)(lVar7 + 0x58) + lVar6;
          lVar6 = lVar6 + 0x30;
          *(undefined1 *)(lVar1 + 0x2c) = param_2;
          *(undefined1 *)(lVar1 + 0x2d) = param_2;
          if (uVar4 == uVar2) break;
          uVar5 = *(uint *)(lVar7 + 0x50);
        }
      }
LAB_00336c88:
      if (iVar9 == 6) {
        return;
      }
    }
    else {
      if (uVar8 != 4) {
        if (uVar8 < *(uint *)(param_1 + 0x10)) {
          lVar7 = lVar10;
          goto LAB_00336c38;
        }
        goto LAB_00336c88;
      }
      lVar7 = param_1 + 0x1a0;
      if (param_1 + 0x1a0 != 0) goto LAB_00336c38;
    }
    iVar9 = iVar9 + 1;
    lVar10 = lVar10 + 0x60;
    uVar8 = uVar8 + 1;
  } while( true );
}

