// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_ffffff80082b8528
// address: 0xffffff80082b8528
// body: available
// range: 0xffffff80082b8528-0xffffff80082b85b3 inclusive
// range: 0xffffff80082b85b8-0xffffff80082b862b inclusive
// range: 0xffffff80082b8630-0xffffff80082b863b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b8528(int *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  code *pcVar11;
  int iVar12;
  long lVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  
  FUN_ffffff8008014090();
  iVar8 = *param_1;
  if (iVar8 < 0) {
LAB_ffffff80082b8634:
    uVar10 = 0xffffffea;
  }
  else {
    pcVar11 = *(code **)(*(long *)(param_2 + 0x2b0) + 0x38);
    pcVar6 = *(code **)(*(long *)(param_2 + 0x2b0) + 0x40);
    if (pcVar11 == (code *)0x0) {
      if (pcVar6 == (code *)0x0) goto LAB_ffffff80082b8634;
    }
    else if (pcVar6 == (code *)0x0) {
      if (param_1[1] != 0) {
        lVar13 = 0;
        uVar15 = 0xffff;
        lVar4 = *(long *)(param_1 + 2);
        lVar7 = *(long *)(param_1 + 4);
        lVar5 = *(long *)(param_1 + 6);
        puVar14 = *(undefined2 **)(param_1 + 8);
        while( true ) {
          iVar12 = (int)lVar13;
          lVar1 = lVar13 * 2;
          lVar2 = lVar13 * 2;
          lVar3 = lVar13 * 2;
          if (puVar14 != (undefined2 *)0x0) {
            uVar15 = *puVar14;
            puVar14 = puVar14 + 1;
          }
          lVar13 = lVar13 + 1;
          iVar9 = (*pcVar11)(iVar8 + iVar12,*(undefined2 *)(lVar4 + lVar1),
                             *(undefined2 *)(lVar7 + lVar2),*(undefined2 *)(lVar5 + lVar3),uVar15,
                             param_2);
          if ((iVar9 != 0) || ((uint)param_1[1] <= iVar12 + 1U)) break;
          pcVar11 = *(code **)(*(long *)(param_2 + 0x2b0) + 0x38);
        }
      }
      goto LAB_ffffff80082b8600;
    }
    uVar10 = (*pcVar6)(param_1,param_2);
    if ((int)uVar10 == 0) {
LAB_ffffff80082b8600:
      FUN_ffffff80082b8408(param_1,param_2 + 0x270);
      return 0;
    }
  }
  return uVar10;
}

