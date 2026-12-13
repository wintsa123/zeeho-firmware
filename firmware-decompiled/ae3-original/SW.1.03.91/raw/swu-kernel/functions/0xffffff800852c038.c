// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800852c038
// address: 0xffffff800852c038
// body: available
// range: 0xffffff800852c038-0xffffff800852c16b inclusive
// range: 0xffffff800852c170-0xffffff800852c19f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852c038(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  undefined8 *puVar13;
  
  FUN_ffffff8008014090();
  while (param_1 < param_2) {
    param_2 = param_2 + -1;
    puVar13 = (undefined8 *)*param_2;
    plVar12 = (long *)*puVar13;
    plVar3 = (long *)*plVar12;
    plVar6 = (long *)plVar12[1];
    iVar9 = *(int *)((long)plVar6 + 0x24);
    iVar10 = *(int *)((long)plVar3 + 0x24);
    iVar1 = iVar9 + 1;
    iVar2 = iVar10 + 1;
    if (iVar1 < iVar10) {
      lVar7 = *plVar3;
      plVar4 = (long *)plVar3[1];
      uVar11 = *(uint *)((long)plVar4 + 0x24);
      if (*(uint *)(lVar7 + 0x24) < uVar11) {
        lVar5 = *plVar4;
        lVar8 = plVar4[1];
        *(int *)((long)plVar12 + 0x24) = iVar1;
        *plVar12 = lVar8;
        plVar12[1] = (long)plVar6;
        *plVar3 = lVar7;
        plVar3[1] = lVar5;
        *(int *)((long)plVar3 + 0x24) = iVar1;
        *plVar4 = (long)plVar3;
        plVar4[1] = (long)plVar12;
        *(int *)((long)plVar4 + 0x24) = iVar9 + 2;
        *puVar13 = plVar4;
      }
      else {
        *plVar12 = (long)plVar4;
        plVar12[1] = (long)plVar6;
        *(uint *)((long)plVar12 + 0x24) = uVar11 + 1;
        *plVar3 = lVar7;
        plVar3[1] = (long)plVar12;
        *(int *)((long)plVar3 + 0x24) = *(int *)((long)plVar12 + 0x24) + 1;
        *puVar13 = plVar3;
      }
    }
    else if (iVar2 < iVar9) {
      plVar4 = (long *)*plVar6;
      lVar7 = plVar6[1];
      uVar11 = *(uint *)((long)plVar4 + 0x24);
      if (*(uint *)(lVar7 + 0x24) < uVar11) {
        lVar5 = *plVar4;
        lVar8 = plVar4[1];
        *(int *)((long)plVar12 + 0x24) = iVar2;
        plVar12[1] = lVar5;
        *plVar12 = (long)plVar3;
        plVar6[1] = lVar7;
        *plVar6 = lVar8;
        *(int *)((long)plVar6 + 0x24) = iVar2;
        plVar4[1] = (long)plVar6;
        *plVar4 = (long)plVar12;
        *(int *)((long)plVar4 + 0x24) = iVar10 + 2;
        *puVar13 = plVar4;
      }
      else {
        plVar12[1] = (long)plVar4;
        *plVar12 = (long)plVar3;
        *(uint *)((long)plVar12 + 0x24) = uVar11 + 1;
        plVar6[1] = lVar7;
        *plVar6 = (long)plVar12;
        *(int *)((long)plVar6 + 0x24) = *(int *)((long)plVar12 + 0x24) + 1;
        *puVar13 = plVar6;
      }
    }
    else {
      if (iVar10 < iVar9) {
        iVar10 = iVar9;
      }
      *(int *)((long)plVar12 + 0x24) = iVar10 + 1;
    }
  }
  return;
}

