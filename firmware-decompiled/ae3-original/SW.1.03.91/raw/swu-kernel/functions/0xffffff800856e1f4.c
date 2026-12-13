// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff800856e1f4
// address: 0xffffff800856e1f4
// body: available
// range: 0xffffff800856e1f4-0xffffff800856e293 inclusive
// range: 0xffffff800856e298-0xffffff800856e323 inclusive
// range: 0xffffff800856e328-0xffffff800856e333 inclusive
// range: 0xffffff800856e338-0xffffff800856e36b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800856e1f4(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined *puVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff80087e7fc8);
  }
  else {
    plVar5 = *(long **)(*(long *)(param_1 + 0x80) + 0x10);
    iVar1 = *(int *)(*(long *)(*(long *)(*plVar5 + 0x498) + 0x2a8) + 0x48);
    if ((iVar1 == 1) || ((int)plVar5[0x21] == 1)) {
      puVar7 = (undefined *)0xffffff80087e7fc0;
    }
    else if ((plVar5[7] == 0) || (-1 < DAT_ffffff80089b6a80 - plVar5[7])) {
      if (((int)plVar5[0x21] == 2 || iVar1 == 2) ||
         ((plVar5[8] != 0 && (DAT_ffffff80089b6a80 - plVar5[8] < 0)))) {
        puVar7 = (undefined *)0xffffff80087e7fb0;
      }
      else {
        puVar7 = &DAT_ffffff80087e7fb8;
      }
    }
    else {
      puVar7 = (undefined *)0xffffff80087e7fc0;
    }
    if (param_2 == plVar5[3]) {
      lVar6 = *(long *)(*(long *)(param_1 + 0x80) + 8);
      FUN_ffffff8008184a18
                (param_1,s__d___10s___5d__7s_ffffff80087e8008,*(undefined4 *)(lVar6 + 0x128),lVar6,
                 (int)plVar5[5],puVar7);
    }
    uVar8 = 0;
    cVar4 = *(char *)(param_2 + 0x7c);
    uVar2 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0x70);
    if (cVar4 != '\0') {
      lVar6 = *(long *)(param_2 + 0x50) - DAT_ffffff80089b6a80;
      if (lVar6 < 0) {
        lVar6 = 0;
      }
      uVar8 = FUN_ffffff800808f488(lVar6);
    }
    FUN_ffffff8008184a18
              (param_1,s__08X__5d__d__08lX__d_ffffff80087e8020,uVar2,uVar3,cVar4,uVar8,
               *(undefined1 *)(param_2 + 0x7d));
  }
  return 0;
}

