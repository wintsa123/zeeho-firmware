// 功能：功能未能确认；函数体调用了 FUN_ffffff800846d1d8、FUN_ffffff800846bb20。
// rea decompile_all
// name: FUN_ffffff80088769d0
// address: 0xffffff80088769d0
// body: available
// range: 0xffffff80088769d0-0xffffff8008876ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80088769d0(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  long local_8;
  
  uVar6 = FUN_ffffff800846d1d8(0,s_usbc0_ffffff80087cc6e8);
  iVar4 = FUN_ffffff800846bb20(uVar6,s_usb_serial_unique_ffffff80087cc6f0,&DAT_ffffff8008ad2038,1,0)
  ;
  if (iVar4 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc7c8);
  }
  uVar7 = 0xffffffff;
  pbVar8 = _DAT_ffffff8008a9f028;
  if (_DAT_ffffff8008a9f028 != (byte *)0x0) {
    while( true ) {
      bVar1 = *pbVar8;
      uVar7 = (ulong)bVar1;
      pbVar9 = pbVar8 + 1;
      if (bVar1 == 0) break;
      if (((bVar1 == 0x20) &&
          (iVar4 = FUN_ffffff8008270a20(pbVar9,s_androidboot_serialno_ffffff80087cc708,0x14),
          iVar4 == 0)) && (pbVar9 = pbVar8 + 0x16, pbVar8[0x15] == 0x3d)) {
        uVar7 = 0;
        while( true ) {
          if (((pbVar9[uVar7] & 0xdf) == 0) || (uVar7 == 0x3f)) break;
          *(byte *)(uVar7 - 0x7ff752e008) = pbVar9[uVar7];
          uVar7 = uVar7 + 1;
        }
        *(undefined1 *)(uVar7 - 0x7ff752e008) = 0;
        break;
      }
      pbVar8 = pbVar9;
    }
  }
  bVar3 = false;
  bVar2 = true;
  if (_DAT_ffffff8008ad2038 == 1) {
    bVar3 = (int)uVar7 < 0;
    bVar2 = (int)uVar7 == 0;
  }
  if (bVar2 || bVar3) {
    iVar4 = FUN_ffffff800846ca58(uVar6,s_usb_serial_number_ffffff80087cc758,&local_8);
    if (iVar4 == 0) {
      if (local_8 != 0) {
        FUN_ffffff8008278580(0xffffff8008ad1ff8,local_8,0x40);
        FUN_ffffff80080fcfec(&DAT_ffffff80087cc7a0,local_8);
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cc770);
      FUN_ffffff8008278580(0xffffff8008ad1ff8,s_20080411_ffffff80087cc790,0x40);
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc720);
  }
  FUN_ffffff80081df250(&DAT_ffffff8008a5b9b8);
  uVar5 = FUN_ffffff80081de2f8(&DAT_ffffff8008a5b9b8);
  _DAT_ffffff8008ad1fd8 =
       FUN_ffffff8008376af8(0,s_android_usb_ffffff80087cc7b8,&DAT_ffffff8008ad2040);
  if (0xfffffffffffff000 < _DAT_ffffff8008ad1fd8) {
    uVar5 = (undefined4)_DAT_ffffff8008ad1fd8;
  }
  return uVar5;
}

