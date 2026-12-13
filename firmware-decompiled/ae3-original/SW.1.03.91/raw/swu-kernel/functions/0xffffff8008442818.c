// 功能：功能未能确认；可见将 0x800 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008442818
// address: 0xffffff8008442818
// body: available
// range: 0xffffff8008442818-0xffffff80084428bb inclusive
// range: 0xffffff80084428c0-0xffffff8008442a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008442818(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  if (param_2 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3fe0,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_SbmStreamInit_ffffff80086f9c18
               ,0x3c);
    uVar4 = 0xffffffff;
  }
  else if (*(int *)((long)param_2 + 4) < 1) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4008,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_SbmStreamInit_ffffff80086f9c18
               ,0x42);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = param_2[1];
    *(undefined8 *)(param_1 + 200) = *param_2;
    *(undefined8 *)(param_1 + 0xd0) = uVar4;
    uVar4 = param_2[3];
    *(undefined8 *)(param_1 + 0xd8) = param_2[2];
    *(undefined8 *)(param_1 + 0xe0) = uVar4;
    if (*(int *)(param_1 + 200) == 1) {
      lVar1 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xcc),0x24080c0);
    }
    else {
      lVar1 = (**(code **)(*(long *)(param_1 + 0xd0) + 8))
                        (*(long *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xcc));
    }
    if (lVar1 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4040,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_SbmStreamInit_ffffff80086f9c18,0x4f);
      uVar4 = 0xffffffff;
    }
    else {
      lVar2 = FUN_ffffff80081273f8(0x20000,0x24080c0,5);
      *(long *)(param_1 + 0xa8) = lVar2;
      if (lVar2 == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d4068,s_error_ffffff8008791868,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_SbmStreamInit_ffffff80086f9c18,0x57);
        FUN_ffffff8008151e68(param_1);
        if (*(int *)(param_1 + 200) == 1) {
          FUN_ffffff8008151e68(lVar1);
          uVar4 = 0xffffffff;
        }
        else {
          (**(code **)(*(long *)(param_1 + 0xd0) + 0x10))(*(long *)(param_1 + 0xd0),lVar1);
          uVar4 = 0xffffffff;
        }
      }
      else {
        FUN_ffffff8008270600(lVar2,0,0x20000);
        lVar3 = 0;
        while( true ) {
          *(int *)(lVar2 + lVar3 * 0x40 + 0x28) = (int)lVar3;
          lVar3 = lVar3 + 1;
          if (lVar3 == 0x800) break;
          lVar2 = *(long *)(param_1 + 0xa8);
        }
        *(undefined4 *)(param_1 + 0xb0) = 0x800;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(long *)(param_1 + 0x80) = lVar1;
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0xcc);
        *(long *)(param_1 + 0x98) = lVar1;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(long *)(param_1 + 0x88) = lVar1 + (long)*(int *)(param_1 + 0xcc) + -1;
        uVar4 = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
    }
  }
  return uVar4;
}

