// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d3b08
// address: 0xffffff80082d3b08
// body: available
// range: 0xffffff80082d3b08-0xffffff80082d3b93 inclusive
// range: 0xffffff80082d3b98-0xffffff80082d3cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d3b08(long param_1,char param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    uVar8 = 0xffffffff;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sync_ffffff80086cc7f8,0x8d9);
    FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  }
  else {
    iVar6 = FUN_ffffff80082cbac0(*(undefined4 *)(param_1 + 0x20));
    lVar4 = _DAT_ffffff8008ac1fa0;
    if (iVar6 == 0) {
      lVar9 = (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
      lVar1 = _DAT_ffffff8008ac1fa0 + lVar9;
      if (lVar1 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_sync_ffffff80086cc7f8,0x8e2);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad998,*(undefined4 *)(param_1 + 0x20));
        return 0xffffffff;
      }
      *(char *)(lVar1 + 0x3c) = param_2;
      if (param_2 != '\0') {
        lVar10 = *(long *)(param_1 + 0x48);
        lVar2 = *(long *)(param_1 + 0x38);
        lVar3 = *(long *)(param_1 + 0x40);
        uVar8 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
        if (*(char *)(lVar1 + 1) == '\0') {
          FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar8);
          return 0xffffffff;
        }
        FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar8);
        FUN_ffffff80082f1648(*(undefined4 *)(param_1 + 0x20));
        (**(code **)(param_1 + 0x140))(param_1);
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (pcVar7 = *(code **)(*(long *)(param_1 + 0x30) + 0x180), pcVar7 != (code *)0x0)) {
          cVar5 = (*pcVar7)();
          if (cVar5 == '\0') {
            *(undefined1 *)(lVar1 + 0x48) = 1;
            *(int *)(lVar1 + 0x4c) = *(int *)(lVar1 + 0x4c) + 1;
          }
          else {
            *(undefined1 *)(lVar1 + 0x48) = 0;
          }
        }
        uVar8 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
        *(undefined1 *)(lVar4 + lVar9) = 0;
        FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar8);
        if ((lVar3 != 0) && (*(code **)(lVar3 + 0x68) != (code *)0x0)) {
          (**(code **)(lVar3 + 0x68))(lVar3);
        }
        if ((lVar2 != 0) && (*(code **)(lVar2 + 0x70) != (code *)0x0)) {
          (**(code **)(lVar2 + 0x70))(lVar2);
        }
        if ((lVar10 != 0) && (*(code **)(lVar10 + 0x48) != (code *)0x0)) {
          (**(code **)(lVar10 + 0x48))(lVar10);
          return 0;
        }
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}

