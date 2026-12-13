// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008aaca60 的操作。
// rea decompile_all
// name: FUN_ffffff800809fbb0
// address: 0xffffff800809fbb0
// body: available
// range: 0xffffff800809fbb0-0xffffff800809fcf3 inclusive
// range: 0xffffff800809fcf8-0xffffff800809fd1b inclusive
// range: 0xffffff800809fd20-0xffffff800809fd33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800809fbb0(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  puVar4 = &DAT_ffffff8008aaca08;
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008683c10(0xffffff8008aaca58);
  lVar5 = _DAT_ffffff8008aaca60;
  _DAT_ffffff8008aaca60 = 0;
  FUN_ffffff8008684008(0xffffff8008aaca58,uVar2);
  lVar3 = FUN_ffffff800809f6e0();
  if (lVar3 != 0) {
    do {
      uVar2 = FUN_ffffff8008683c10(puVar4);
      lVar6 = *(long *)(puVar4 + 0x10);
      FUN_ffffff8008684008(puVar4,uVar2);
      if (lVar6 != 0) {
        lVar7 = *(long *)(lVar6 + 0x18);
        lVar6 = (**(code **)(puVar4 + 0x18))();
        lVar7 = lVar7 - lVar6;
        if (lVar7 < lVar5 || lVar5 == 0) {
          lVar5 = lVar7;
        }
      }
      puVar4 = puVar4 + 0x28;
    } while (puVar4 != (undefined1 *)0xffffff8008aaca58);
    if (lVar5 != 0) {
      if (lVar5 < 2000000000) {
        iVar1 = -0x10;
        FUN_ffffff8008389348(_DAT_ffffff8008aacaa8,2000);
      }
      else {
        FUN_ffffff8008431838(lVar3,0xffffff8008aaca68);
        FUN_ffffff8008430738(lVar3,&local_28);
        local_60 = local_28;
        uStack_58 = uStack_20;
        local_50 = local_18;
        uStack_48 = uStack_10;
        local_40 = local_8;
        lVar6 = FUN_ffffff800842f9c0(&local_60);
        iVar1 = FUN_ffffff80084317b8(lVar3,0xffffff8008aaca68,lVar6 + lVar5,0);
        if (iVar1 < 0) {
          FUN_ffffff8008389348(_DAT_ffffff8008aacaa8,1000);
          return iVar1;
        }
      }
      return iVar1;
    }
  }
  return 0;
}

