// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00a5e760
// address: 0xa5e760
// body: available
// range: 0xa5e760-0xa5e88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5e760(long param_1,uint param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  ushort *puVar12;
  ushort *puVar13;
  long lVar14;
  
  pcVar11 = *(char **)(param_1 + 0x28);
  if ((int)param_2 < 1) {
    param_3 = 0;
  }
  pcVar2 = pcVar11 + (ulong)*(uint *)(param_1 + 0x30) * 0x20;
  if (pcVar11 != pcVar2) {
    do {
      while (((*pcVar11 == '\0' && ((pcVar11[3] & 1U) == 0)) && (((byte)pcVar11[3] >> 2 & 1) != 0)))
      {
        uVar3 = *(uint *)(pcVar11 + 4);
        if (param_3 == 0) {
          if (param_2 == uVar3) goto LAB_00a5e874;
          break;
        }
        if (param_2 != uVar3) {
          if ((-1 < (int)param_2) && (-1 < (int)uVar3)) {
            lVar14 = *(long *)(param_3 + 0x38);
            uVar4 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar3 * 0x18 + 0x10);
            uVar9 = *(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 0x10);
            lVar6 = (ulong)(uVar4 >> 4) * 2;
            lVar7 = (ulong)(uVar9 >> 4) * 2;
            puVar13 = (ushort *)(lVar14 + lVar7 + 2);
            puVar12 = (ushort *)(lVar14 + lVar6 + 2);
            uVar3 = (uint)*(ushort *)(lVar14 + lVar6) + uVar3 * (uVar4 & 0xf);
            uVar4 = (uint)*(ushort *)(lVar14 + lVar7) + param_2 * (uVar9 & 0xf);
            uVar9 = uVar3 & 0xffff;
            uVar10 = uVar4 & 0xffff;
            bVar8 = (uVar4 & 0xffff) == (uVar3 & 0xffff);
            do {
              if (bVar8) goto LAB_00a5e874;
              if (uVar10 < uVar9) {
                uVar5 = *puVar13;
                puVar13 = puVar13 + 1;
                if (uVar5 == 0) break;
                uVar10 = uVar5 + uVar10 & 0xffff;
              }
              else {
                uVar5 = *puVar12;
                puVar12 = puVar12 + 1;
                if (uVar5 == 0) break;
                uVar9 = uVar5 + uVar9 & 0xffff;
              }
              bVar8 = uVar10 == uVar9;
              if ((puVar13 == (ushort *)0x0) || (puVar12 == (ushort *)0x0)) break;
            } while( true );
          }
          break;
        }
LAB_00a5e874:
        pcVar1 = pcVar11 + 0x20;
        pcVar11[3] = pcVar11[3] & 0xfb;
        pcVar11 = pcVar1;
        if (pcVar2 == pcVar1) {
          return;
        }
      }
      pcVar11 = pcVar11 + 0x20;
    } while (pcVar2 != pcVar11);
  }
  return;
}

