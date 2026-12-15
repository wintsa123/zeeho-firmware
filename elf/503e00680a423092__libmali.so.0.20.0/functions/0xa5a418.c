// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a5a418
// address: 0xa5a418
// body: available
// range: 0xa5a418-0xa5a54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a5a418(long param_1,uint param_2,char param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  long lVar14;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return -1;
  }
  pcVar9 = *(char **)(param_1 + 0x28);
  iVar8 = 0;
  do {
    while (((*pcVar9 != '\0' || ((pcVar9[3] & 1U) != 0)) ||
           (uVar2 = *(uint *)(pcVar9 + 4), uVar2 == 0))) {
LAB_00a5a504:
      iVar8 = iVar8 + 1;
      pcVar9 = pcVar9 + 0x20;
      if (iVar8 == iVar1) {
        return -1;
      }
    }
    if (uVar2 != param_2) {
      if ((0 < (int)param_2 && param_4 != 0) && (-1 < (int)uVar2)) {
        lVar14 = *(long *)(param_4 + 0x38);
        uVar3 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar2 * 0x18 + 0x10);
        uVar10 = *(uint *)(*(long *)(param_4 + 8) + (ulong)param_2 * 0x18 + 0x10);
        lVar5 = (ulong)(uVar3 >> 4) * 2;
        lVar6 = (ulong)(uVar10 >> 4) * 2;
        puVar13 = (ushort *)(lVar14 + lVar5 + 2);
        puVar12 = (ushort *)(lVar14 + lVar6 + 2);
        uVar2 = (uint)*(ushort *)(lVar14 + lVar5) + uVar2 * (uVar3 & 0xf);
        uVar3 = (uint)*(ushort *)(lVar14 + lVar6) + param_2 * (uVar10 & 0xf);
        uVar10 = uVar2 & 0xffff;
        uVar11 = uVar3 & 0xffff;
        bVar7 = (uVar2 & 0xffff) == (uVar3 & 0xffff);
        do {
          if (bVar7) goto LAB_00a5a51c;
          if (uVar10 < uVar11) {
            uVar4 = *puVar13;
            puVar13 = puVar13 + 1;
            if (uVar4 == 0) break;
            uVar10 = uVar4 + uVar10 & 0xffff;
          }
          else {
            uVar4 = *puVar12;
            puVar12 = puVar12 + 1;
            if (uVar4 == 0) break;
            uVar11 = uVar4 + uVar11 & 0xffff;
          }
          bVar7 = uVar10 == uVar11;
          if ((puVar13 == (ushort *)0x0) || (puVar12 == (ushort *)0x0)) break;
        } while( true );
      }
      goto LAB_00a5a504;
    }
LAB_00a5a51c:
    if (param_3 == '\0') {
      return iVar8;
    }
    if (((byte)pcVar9[3] >> 2 & 1) != 0) {
      return iVar8;
    }
    iVar8 = iVar8 + 1;
    pcVar9 = pcVar9 + 0x20;
    if (iVar8 == iVar1) {
      return -1;
    }
  } while( true );
}

