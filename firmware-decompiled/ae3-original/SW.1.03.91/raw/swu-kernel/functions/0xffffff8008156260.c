// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008156260
// address: 0xffffff8008156260
// body: available
// range: 0xffffff8008156260-0xffffff8008156433 inclusive
// range: 0xffffff8008156438-0xffffff800815645f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008156260(ulong param_1,ulong param_2,undefined4 param_3,undefined1 param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  ulong uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  if ((param_1 & 0x3ff) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800815645c);
    (*pcVar5)();
  }
  uVar4 = param_1;
  if ((param_2 & 0x3ff) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008156460);
    (*pcVar5)();
  }
  do {
    if (param_2 <= uVar4) {
      return 0;
    }
    lVar9 = (uVar4 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
    lVar1 = lVar9 + -0x4100000000;
    if (lVar1 != 0) {
      uVar10 = *(ulong *)(lVar9 + -0x4100000000) >> 0x3e;
      lVar9 = uVar10 * 0x680;
      puVar2 = &DAT_ffffff8008a85680 + lVar9;
      puVar3 = &DAT_ffffff8008a85b80 + uVar10 * 0x340;
      uVar11 = FUN_ffffff8008683c10(puVar3);
      cVar6 = FUN_ffffff800810a7c8(puVar2,lVar1,0,param_4);
      if (cVar6 != '\0') {
        FUN_ffffff8008684008(puVar3,uVar11);
        for (; param_1 < uVar4; param_1 = param_1 + 0x400) {
          FUN_ffffff8008156030
                    ((param_1 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000,param_3);
        }
        return 0xfffffff0;
      }
      iVar7 = FUN_ffffff8008106098
                        (lVar1,(DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 + lVar1 >> 6,2,7)
      ;
      FUN_ffffff80081068b8(lVar1,5);
      *(long *)(&DAT_ffffff8008a856f0 + lVar9) = *(long *)(&DAT_ffffff8008a856f0 + lVar9) + 1;
      iVar8 = FUN_ffffff8008106bf8(puVar2,lVar1,5);
      FUN_ffffff800811fb78(puVar2,0,(long)-iVar8);
      if (iVar7 == 4) {
        FUN_ffffff800811fb78(puVar2,0xe,(long)-iVar8);
      }
      FUN_ffffff8008684008(puVar3,uVar11);
      FUN_ffffff80081074e0(puVar2);
    }
    uVar4 = uVar4 + 0x400;
  } while( true );
}

