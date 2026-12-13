// 功能：功能未能确认；可见将 0 写入 DAT_ffffff8008ac6092 的操作。
// rea decompile_all
// name: FUN_ffffff80082f0a58
// address: 0xffffff80082f0a58
// body: available
// range: 0xffffff80082f0a58-0xffffff80082f0eab inclusive
// range: 0xffffff80082f0eb0-0xffffff80082f0ec3 inclusive
// range: 0xffffff80082f0ec8-0xffffff80082f0f13 inclusive
// range: 0xffffff80082f0f18-0xffffff80082f1003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082f0a58(undefined4 param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008437dd8(0,&DAT_ffffff80089f8328);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087af258);
  }
  FUN_ffffff80082f0790();
  FUN_ffffff80082efbb8();
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffac);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0,0x20);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffa6);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2a,1);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffa6);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2b,0xffffff90);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2b,1);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2b,10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2b,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x2c,0);
  FUN_ffffff80082e5118(0x32);
  uVar5 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x25);
  if ((uVar5 & 0xf) == 0xc) {
    iVar4 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x39);
    if (iVar4 != 0x22) goto LAB_ffffff80082f0bac;
    FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x2b);
    bVar2 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x2b);
    DAT_ffffff8008ac6092 = bVar2 & 1;
    if (DAT_ffffff8008ac6092 != 0) {
      DAT_ffffff8008ac6091 = '\x01';
      goto LAB_ffffff80082f0bbc;
    }
  }
  else {
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,7,0xfffffffe);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,7,0xffffffff);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,10,0xfffffffc);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,10,0xfffffffe);
LAB_ffffff80082f0bac:
    DAT_ffffff8008ac6092 = 0;
  }
  DAT_ffffff8008ac6091 = '\0';
LAB_ffffff80082f0bbc:
  do {
    bVar1 = true;
    while( true ) {
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
      uVar5 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x12);
      if ((uVar5 & 0xc0) == 0x40) {
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff87);
        uVar5 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x37);
        if ((uVar5 >> 2 & 1) == 0) {
          FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
          FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,4,0xfffffffd);
          FUN_ffffff80082e5118(0x32);
          FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,4,0xffffffff);
        }
        bVar1 = false;
        uVar5 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x37);
        if ((uVar5 >> 1 & 1) == 0) {
          bVar1 = true;
          FUN_ffffff80082f0198(param_1);
          FUN_ffffff80082f0790();
          FUN_ffffff80082efbb8();
        }
      }
      FUN_ffffff80082e5118(200);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1d,3);
      FUN_ffffff80082e5118(200);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4d);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4e);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4f);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1d,4);
      FUN_ffffff80082e5118(200);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4d);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4e);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4f);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1d,8);
      FUN_ffffff80082e5118(200);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4d);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4e);
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x4f);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
      if (DAT_ffffff8008ac6091 == '\0') {
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffa1,1);
      }
      else {
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffa1,0xffffff81);
      }
      FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7a);
      _DAT_ffffff8008ac6094 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7b);
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7c);
      _DAT_ffffff8008ac6096 = sVar3;
      _DAT_ffffff8008ac6096 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7d);
      _DAT_ffffff8008ac6096 = _DAT_ffffff8008ac6096 + sVar3 * 0x100;
      _DAT_ffffff8008ac6098 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7e);
      _DAT_ffffff8008ac609a = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0x7f);
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff80);
      _DAT_ffffff8008ac609c = sVar3;
      _DAT_ffffff8008ac609c = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff81);
      _DAT_ffffff8008ac609c = _DAT_ffffff8008ac609c + sVar3 * 0x100;
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff82);
      _DAT_ffffff8008ac609e = sVar3;
      _DAT_ffffff8008ac609e = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff83);
      _DAT_ffffff8008ac609e = _DAT_ffffff8008ac609e + sVar3 * 0x100;
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff84);
      _DAT_ffffff8008ac60a0 = sVar3;
      _DAT_ffffff8008ac60a0 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff85);
      _DAT_ffffff8008ac60a0 = _DAT_ffffff8008ac60a0 + sVar3 * 0x100;
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff86);
      _DAT_ffffff8008ac60a2 = sVar3;
      _DAT_ffffff8008ac60a2 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff87);
      _DAT_ffffff8008ac60a2 = _DAT_ffffff8008ac60a2 + sVar3 * 0x100;
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff88);
      _DAT_ffffff8008ac60a4 = sVar3;
      _DAT_ffffff8008ac60a4 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff89);
      _DAT_ffffff8008ac60a4 = _DAT_ffffff8008ac60a4 + sVar3 * 0x100;
      sVar3 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff8a);
      _DAT_ffffff8008ac60a6 = sVar3;
      _DAT_ffffff8008ac60a6 = FUN_ffffff8008439778(_DAT_ffffff8008ac6088,0xffffff8b);
      _DAT_ffffff8008ac60a6 = _DAT_ffffff8008ac60a6 + sVar3 * 0x100;
      if ((_DAT_ffffff8008ac60a6 == 0x780) && (_DAT_ffffff8008ac60a4 == 0x438)) break;
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,5,0xffffffae);
      FUN_ffffff80082e5118(10);
      FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,5,0xfffffffe);
      if (bVar1) goto LAB_ffffff80082f0bbc;
      if ((_DAT_ffffff8008ac60a6 == 0x780) && (_DAT_ffffff8008ac60a4 == 0x438)) {
LAB_ffffff80082f0f1c:
        FUN_ffffff80082f0790();
        FUN_ffffff80082efbb8();
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,6,0xffffffdf);
        FUN_ffffff80082e5118(10);
        FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,6,0xffffffff);
        FUN_ffffff80082f0578();
        FUN_ffffff80082f0978();
        return;
      }
    }
    if (!bVar1) goto LAB_ffffff80082f0f1c;
  } while( true );
}

