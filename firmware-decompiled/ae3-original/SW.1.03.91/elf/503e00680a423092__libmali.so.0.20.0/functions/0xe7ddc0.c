// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e7ddc0
// address: 0xe7ddc0
// body: available
// range: 0xe7ddc0-0xe7df23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7ddc0(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  
  plVar11 = *(long **)(param_1 + 0x28);
  if (plVar11 != (long *)(param_1 + 0x28)) {
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xe7df24);
      (*pcVar3)();
    }
    if (((*(byte *)(plVar11 + -1) - 0x19 < 10) && (lVar1 = (long)(plVar11 + -3), lVar1 != 0)) &&
       (iVar4 = FUN_00ecef9c(lVar1), iVar4 != 0)) {
      iVar12 = 0;
      do {
        lVar5 = FUN_00ecf01c(lVar1,iVar12);
        for (lVar10 = *(long *)(lVar5 + 0x30); lVar10 != lVar5 + 0x28;
            lVar10 = *(long *)(lVar10 + 8)) {
          if (lVar10 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xe7df1c);
            (*pcVar3)();
          }
          if ((*(char *)(lVar10 + -8) != 'N') || (lVar10 + -0x18 == 0)) break;
          uVar2 = (ulong)*(uint *)(lVar10 + -4) & 0xfffffff;
          iVar8 = (int)uVar2;
          while (iVar8 != 0) {
            lVar6 = (ulong)*(uint *)(lVar10 + 0x20) * 0x18;
            lVar9 = lVar10 + -0x18 + uVar2 * -0x18;
            if ((*(byte *)(lVar10 + -1) >> 6 & 1) == 0) {
              lVar7 = lVar9 + lVar6;
              iVar8 = 0;
              while (param_1 != *(long *)(lVar7 + 8)) {
                iVar8 = iVar8 + 1;
                lVar7 = lVar7 + 8;
                if (iVar8 == (int)uVar2) goto LAB_00e7deb8;
              }
            }
            else {
              lVar9 = *(long *)(lVar10 + -0x20);
              iVar8 = 0;
              lVar7 = lVar9 + lVar6;
              while (param_1 != *(long *)(lVar7 + 8)) {
                iVar8 = iVar8 + 1;
                lVar7 = lVar7 + 8;
                if ((int)uVar2 == iVar8) goto LAB_00e7deb8;
              }
            }
            if (iVar8 < 0) break;
            *(undefined8 *)(lVar9 + lVar6 + 8 + (long)iVar8 * 8) = param_2;
            uVar2 = (ulong)*(uint *)(lVar10 + -4) & 0xfffffff;
            iVar8 = (int)uVar2;
          }
LAB_00e7deb8:
        }
        iVar12 = iVar12 + 1;
      } while (iVar4 != iVar12);
    }
  }
  return;
}

