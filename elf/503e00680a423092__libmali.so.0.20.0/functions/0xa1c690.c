// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a1c690
// address: 0xa1c690
// body: available
// range: 0xa1c690-0xa1c7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1c690(long param_1,long param_2)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar10 = 1;
  uVar3 = *(uint *)(*(long *)(param_1 + 0xe0) + 0x10);
  if (uVar3 != 1) {
    do {
      while( true ) {
        uVar9 = (uint)uVar10;
        if ((*(long *)(*(long *)(param_1 + 0xe8) + uVar10 * 8) == 0) &&
           (*(long *)(*(long *)(param_1 + 0x100) + uVar10 * 8) == 0)) break;
        if ((*(uint *)(*(long *)(param_2 + 0x10) + (uVar10 >> 5) * 4) >> (ulong)(uVar9 & 0x1f) & 1)
            == 0) {
          lVar8 = *(long *)(param_1 + 0xe0);
          if (lVar8 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xa1c79c);
            (*pcVar7)();
          }
          lVar6 = (ulong)*(uint *)(*(long *)(lVar8 + 8) + uVar10 * 0x18 + 8) * 2;
          sVar4 = *(short *)(*(long *)(lVar8 + 0x38) + lVar6);
          uVar5 = sVar4 + (short)uVar10;
          psVar2 = (short *)(*(long *)(lVar8 + 0x38) + lVar6 + 2);
          if (sVar4 == 0) {
            psVar2 = (short *)0x0;
          }
          while (psVar2 != (short *)0x0) {
            if ((*(long *)(*(long *)(param_1 + 0xe8) + (ulong)uVar5 * 8) != 0) ||
               (*(long *)(*(long *)(param_1 + 0x100) + (ulong)uVar5 * 8) != 0)) {
              uVar1 = (uint)uVar10;
              if ((*(uint *)(*(long *)(param_2 + 0x10) + (ulong)(uVar5 >> 5) * 4) >>
                   (ulong)(uVar5 & 0x1f) & 1) == 0) {
                uVar1 = (uint)uVar5;
              }
              uVar10 = (ulong)uVar1;
            }
            sVar4 = *psVar2;
            uVar5 = sVar4 + uVar5;
            psVar2 = psVar2 + 1;
            if (sVar4 == 0) {
              psVar2 = (short *)0x0;
            }
          }
          FUN_00a1b2b4(param_1,uVar10);
        }
        uVar10 = (ulong)(uVar9 + 1);
        if (uVar3 == uVar9 + 1) {
          return;
        }
      }
      uVar10 = (ulong)(uVar9 + 1);
    } while (uVar3 != uVar9 + 1);
  }
  return;
}

