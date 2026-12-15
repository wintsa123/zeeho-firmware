// 功能：功能未能确认；通过 *param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0094bb9c
// address: 0x94bb9c
// body: available
// range: 0x94bb9c-0x94bdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0094bb9c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_0094ade4) {
    if (param_1[6] == param_1[7]) {
      return 0;
    }
  }
  else {
    cVar7 = (**(code **)(*param_1 + 0x40))();
    if (cVar7 != '\0') {
      return 0;
    }
  }
  plVar14 = (long *)param_1[6];
  if (DAT_013e70a8 == '\0') {
    if ((*(byte *)(*plVar14 + 0xfd) >> 2 & 1) == 0) {
      iVar9 = FUN_0094b8c8(param_1);
      plVar12 = (long *)param_1[6];
    }
    else {
      iVar9 = 1;
      plVar12 = plVar14;
    }
    plVar13 = (long *)param_1[7];
    plVar6 = plVar12 + 1;
    plVar15 = plVar14;
    if (plVar13 != plVar12 + 1) {
      do {
        while( true ) {
          plVar14 = plVar6;
          iVar8 = 1;
          if ((*(byte *)(*plVar14 + 0xfd) >> 2 & 1) == 0) {
            iVar8 = FUN_0094b8c8(param_1);
          }
          if ((iVar9 < iVar8) &&
             (iVar9 = 1, plVar15 = plVar14, (*(byte *)(*plVar14 + 0xfd) >> 2 & 1) == 0)) break;
          plVar6 = plVar14 + 1;
          plVar14 = plVar15;
          if (plVar13 == plVar6) goto LAB_0094bdb4;
        }
        iVar9 = FUN_0094b8c8(param_1);
        plVar6 = plVar14 + 1;
      } while (plVar13 != plVar14 + 1);
LAB_0094bdb4:
      plVar13 = (long *)param_1[7];
    }
    lVar10 = *plVar14;
  }
  else {
    plVar13 = (long *)param_1[7];
    plVar12 = plVar14 + 1;
    lVar10 = *plVar14;
    if (plVar13 != plVar12) {
      do {
        lVar11 = *plVar12;
        if ((*(byte *)(lVar10 + 0xfd) >> 3 & 1) == 0) {
          if ((*(byte *)(lVar11 + 0xfd) >> 3 & 1) == 0) {
LAB_0094bc20:
            uVar1 = *(uint *)(lVar10 + 0xd8);
            uVar2 = *(uint *)(lVar11 + 0xd8);
            lVar10 = **(long **)(param_1[0xf] + 0x10) + (ulong)uVar1 * 0x128;
            if ((*(byte *)(lVar10 + 0x104) >> 1 & 1) == 0) {
              FUN_00ae1a9c(lVar10);
              uVar3 = *(uint *)(lVar10 + 0x10c);
              lVar10 = **(long **)(param_1[0xf] + 0x10) + (ulong)uVar2 * 0x128;
              bVar5 = *(byte *)(lVar10 + 0x104);
            }
            else {
              uVar3 = *(uint *)(lVar10 + 0x10c);
              lVar10 = **(long **)(param_1[0xf] + 0x10) + (ulong)uVar2 * 0x128;
              bVar5 = *(byte *)(lVar10 + 0x104);
            }
            if ((bVar5 >> 1 & 1) == 0) {
              FUN_00ae1a9c(lVar10);
            }
            if (*(uint *)(lVar10 + 0x10c) <= uVar3) {
              if (uVar3 <= *(uint *)(lVar10 + 0x10c)) {
                uVar3 = *(uint *)(*(long *)(param_1[0xf] + 0x18) + (ulong)uVar1 * 4);
                uVar4 = *(uint *)(*(long *)(param_1[0xf] + 0x18) + (ulong)uVar2 * 4);
                if ((uVar3 < uVar4) || ((uVar3 <= uVar4 && (uVar1 < uVar2)))) goto LAB_0094bc8c;
              }
              lVar10 = *plVar14;
              goto LAB_0094bc94;
            }
LAB_0094bc8c:
            lVar10 = *plVar12;
          }
          else {
            lVar10 = lVar11;
          }
          plVar14 = plVar12;
        }
        else if ((*(byte *)(lVar11 + 0xfd) >> 3 & 1) != 0) goto LAB_0094bc20;
LAB_0094bc94:
        plVar12 = plVar12 + 1;
      } while (plVar13 != plVar12);
      plVar13 = (long *)param_1[7];
    }
  }
  plVar12 = plVar13 + -1;
  if (plVar12 != plVar14) {
    *plVar14 = plVar13[-1];
    plVar13[-1] = lVar10;
    plVar12 = (long *)(param_1[7] + -8);
  }
  param_1[7] = (long)plVar12;
  return lVar10;
}

