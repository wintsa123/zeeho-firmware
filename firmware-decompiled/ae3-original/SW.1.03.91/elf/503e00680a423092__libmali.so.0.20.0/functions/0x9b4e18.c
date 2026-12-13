// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009b4e18
// address: 0x9b4e18
// body: available
// range: 0x9b4e18-0x9b4fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b4e18(long param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  short *psVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  
  lVar14 = *(long *)(param_1 + 0x10);
  uVar15 = 0;
  uVar13 = 0;
  lVar10 = *(long *)(lVar14 + 8);
  lVar9 = *(long *)(lVar14 + 0x38);
  uVar7 = *(uint *)(lVar10 + (ulong)param_2 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar7 >> 4) * 2;
  psVar11 = (short *)(lVar9 + lVar4 + 2);
  uVar12 = (ulong)(ushort)(*(short *)(lVar9 + lVar4) + (short)param_2 * ((ushort)uVar7 & 0xf));
  do {
    do {
      if (psVar11 == (short *)0x0) {
        uVar8 = (ulong)uVar15;
        psVar6 = (short *)0x0;
LAB_009b4e9c:
        uVar7 = (uint)uVar8;
        while (psVar11 != (short *)0x0) {
          psVar5 = psVar6 + 1;
          *(uint *)(*(long *)(param_1 + 0x30) + (uVar8 >> 5) * 4) =
               *(uint *)(*(long *)(param_1 + 0x30) + (uVar8 >> 5) * 4) | 1 << (ulong)(uVar7 & 0x1f);
          uVar8 = (ulong)(ushort)(*psVar6 + (short)uVar8);
          if ((*psVar6 == 0) || (psVar5 == (short *)0x0)) {
            if (uVar13 == 0) {
              sVar1 = *psVar11;
              psVar5 = (short *)0x0;
              psVar11 = psVar11 + 1;
              uVar12 = (ulong)(ushort)(sVar1 + (short)uVar12);
              if (sVar1 == 0) {
                psVar11 = (short *)0x0;
                psVar5 = (short *)0x0;
              }
              else if (psVar11 != (short *)0x0) {
                uVar8 = (ulong)*(ushort *)(*(long *)(lVar14 + 0x30) + uVar12 * 4);
                uVar13 = (uint)*(ushort *)(*(long *)(lVar14 + 0x30) + uVar12 * 4 + 2);
                psVar5 = (short *)(*(long *)(lVar14 + 0x38) +
                                  (ulong)*(uint *)(*(long *)(lVar14 + 8) + uVar8 * 0x18 + 8) * 2);
              }
            }
            else {
              uVar3 = (ulong)uVar13;
              uVar8 = (ulong)uVar13;
              uVar13 = 0;
              psVar5 = (short *)(*(long *)(lVar14 + 0x38) +
                                (ulong)*(uint *)(*(long *)(lVar14 + 8) + uVar3 * 0x18 + 8) * 2);
            }
          }
          uVar7 = (uint)uVar8;
          psVar6 = psVar5;
        }
        return;
      }
      uVar2 = *(ushort *)(*(long *)(lVar14 + 0x30) + uVar12 * 4);
      uVar8 = (ulong)uVar2;
      uVar13 = (uint)*(ushort *)(*(long *)(lVar14 + 0x30) + uVar12 * 4 + 2);
      if (uVar2 != 0) {
        psVar6 = (short *)(lVar9 + (ulong)*(uint *)(lVar10 + uVar8 * 0x18 + 8) * 2);
        if (psVar6 != (short *)0x0) goto LAB_009b4e9c;
        uVar8 = (ulong)uVar13;
        uVar15 = (uint)uVar2;
        if (uVar13 != 0) {
          psVar6 = (short *)(lVar9 + (ulong)*(uint *)(lVar10 + (ulong)uVar13 * 0x18 + 8) * 2);
          if (psVar6 != (short *)0x0) {
            uVar13 = 0;
            goto LAB_009b4e9c;
          }
          uVar15 = uVar13;
        }
        uVar13 = 0;
      }
      sVar1 = *psVar11;
      uVar12 = (ulong)(ushort)(sVar1 + (short)uVar12);
      psVar11 = psVar11 + 1;
    } while (sVar1 != 0);
    psVar11 = (short *)0x0;
  } while( true );
}

