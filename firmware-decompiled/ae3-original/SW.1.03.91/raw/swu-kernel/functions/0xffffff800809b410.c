// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800809b410
// address: 0xffffff800809b410
// body: available
// range: 0xffffff800809b410-0xffffff800809b563 inclusive
// range: 0xffffff800809b568-0xffffff800809b607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800809b410(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff800809b220(&DAT_ffffff8008aac870);
  if ((_DAT_ffffff8008aac870 != 0) || (_DAT_ffffff8008aac878 != 0)) {
    DAT_ffffff8008aac880 = '\x01';
  }
  uVar4 = FUN_ffffff8008683c10(0xffffff8008aac768);
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  DataMemoryBarrier(2,2);
  FUN_ffffff800809a7f0();
  DAT_ffffff80089bd9bc = 1;
  if (DAT_ffffff8008aac880 != '\0') {
    FUN_ffffff800808f1a0
              (&local_10,_DAT_ffffff8008aac5e8 - _DAT_ffffff8008aac870,
               (_DAT_ffffff8008aac5a8 >> ((ulong)_DAT_ffffff8008aac5a4 & 0x3f)) -
               _DAT_ffffff8008aac878);
    lVar3 = lStack_8;
    lVar2 = local_10;
    FUN_ffffff800808f1a0
              (&local_10,local_10 - _DAT_ffffff8008aac888,lStack_8 - _DAT_ffffff8008aac890);
    lVar1 = -local_10;
    if (-1 < local_10) {
      lVar1 = local_10;
    }
    if (lVar1 < 2) {
      FUN_ffffff800808f1a0
                (&local_10,local_10 + _DAT_ffffff8008aac870,lStack_8 + _DAT_ffffff8008aac878);
      _DAT_ffffff8008aac870 = local_10;
      _DAT_ffffff8008aac878 = lStack_8;
    }
    else {
      _DAT_ffffff8008aac888 = lVar2;
      _DAT_ffffff8008aac890 = lVar3;
    }
  }
  FUN_ffffff800809a320(&DAT_ffffff8008aac588,2);
  _DAT_ffffff8008aac8b0 = CONCAT44(_DAT_ffffff8008aac5a4,_DAT_ffffff8008aac5a0);
  _DAT_ffffff8008aac898 = _DAT_ffffff8008aac588;
  _DAT_ffffff8008aac8a0 = _DAT_ffffff8008aac590;
  _DAT_ffffff8008aac8a8 = _DAT_ffffff8008aac598;
  _DAT_ffffff8008aac8b8 = _DAT_ffffff8008aac5a8;
  _DAT_ffffff8008aac8c0 = _DAT_ffffff8008aac5b0;
  _DAT_ffffff8008aac500 = (*(code *)*_DAT_ffffff8008aac588)(_DAT_ffffff8008aac588);
  _DAT_ffffff8008aac898 = (undefined8 *)&DAT_ffffff80089d5df8;
  FUN_ffffff800809a298(&DAT_ffffff8008aac898,&DAT_ffffff8008aac680);
  _DAT_ffffff8008aac8a0 = _DAT_ffffff8008aac5c0;
  _DAT_ffffff8008aac898 = (undefined8 *)&DAT_ffffff80089d5df8;
  _DAT_ffffff8008aac8a8 = _DAT_ffffff8008aac5c8;
  _DAT_ffffff8008aac8b0 = _DAT_ffffff8008aac5d0;
  _DAT_ffffff8008aac8b8 = _DAT_ffffff8008aac5d8;
  _DAT_ffffff8008aac8c0 = _DAT_ffffff8008aac5e0;
  FUN_ffffff800809a298(&DAT_ffffff8008aac898,&DAT_ffffff8008aac700);
  DataMemoryBarrier(2,2);
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  FUN_ffffff8008684008(0xffffff8008aac768,uVar4);
  FUN_ffffff80080a20e8();
  FUN_ffffff800809d3d8();
  FUN_ffffff80080a14d0();
  return 0;
}

