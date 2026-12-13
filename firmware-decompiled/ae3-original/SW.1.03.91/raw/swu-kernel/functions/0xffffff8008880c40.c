// 功能：功能未能确认；函数体调用了 FUN_ffffff8008880e74、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008880c40
// address: 0xffffff8008880c40
// body: available
// range: 0xffffff8008880c40-0xffffff8008880e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008880c40(void)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = FUN_ffffff8008880e74();
  if ((int)uVar1 < 0) {
    uVar4 = (ulong)uVar1;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ea950,s_addrconf_init_ffffff80087097b0,uVar4);
  }
  else {
    uVar2 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a75558);
    uVar4 = uVar2 & 0xffffffff;
    if (-1 < (int)uVar2) {
      _DAT_ffffff8008adb980 =
           FUN_ffffff800803f7d8
                     (s__02i__02i___s____s_ffffff80087de168 + 0x10,0x40008,1,0,0,
                      s_ipv6_addrconf_ffffff80087ea988);
      if (_DAT_ffffff8008adb980 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        FUN_ffffff80084f33e8();
        uVar4 = FUN_ffffff80085aabf8(DAT_ffffff8008a6a560);
        FUN_ffffff80084f3410();
        if (uVar4 < 0xfffffffffffff001) {
          FUN_ffffff8008880f10();
          lVar3 = 0;
          do {
            *(undefined8 *)(&DAT_ffffff8008adb858 + lVar3) = 0;
            lVar3 = lVar3 + 8;
          } while (lVar3 != 0x80);
          FUN_ffffff80084db098(&PTR_LAB_ffffff8008a75590);
          FUN_ffffff800803d440(4,_DAT_ffffff8008adb980,&DAT_ffffff8008a754c0,0);
          FUN_ffffff80084f3430(&DAT_ffffff80089c38d0);
          uVar2 = FUN_ffffff80084f3500(10,0x12,0,FUN_ffffff80085a9200,0);
          uVar4 = uVar2 & 0xffffffff;
          if (-1 < (int)uVar2) {
            FUN_ffffff80084f3500(10,0x14,FUN_ffffff80085af188,0,0);
            FUN_ffffff80084f3500(10,0x15,FUN_ffffff80085af0d8,0,0);
            FUN_ffffff80084f3500(10,0x16,FUN_ffffff80085ac838,FUN_ffffff80085aa398,0);
            FUN_ffffff80084f3500(10,0x3a,0,FUN_ffffff80085aa360,0);
            FUN_ffffff80084f3500(10,0x3e,0,FUN_ffffff80085aa328,0);
            FUN_ffffff80084f3500(10,0x52,FUN_ffffff80085aa5a0,FUN_ffffff80085aa710,0);
            FUN_ffffff8008880ea0();
            return 0;
          }
          FUN_ffffff80084f3480(&DAT_ffffff80089c38d0);
          FUN_ffffff80084db280(&PTR_LAB_ffffff8008a75590);
        }
        FUN_ffffff800803c370(_DAT_ffffff8008adb980);
      }
      FUN_ffffff80084d5c00(&DAT_ffffff8008a75558);
    }
    FUN_ffffff80085b1b88();
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

