// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800807dfd0
// address: 0xffffff800807dfd0
// body: available
// range: 0xffffff800807dfd0-0xffffff800807e0d3 inclusive
// range: 0xffffff800807e0d8-0xffffff800807e18f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800807dfd0(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined1 auStack_10 [8];
  code *local_8;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff800807b958(*(undefined4 *)(param_1 + 0x38));
  if ((DAT_ffffff80089bd980 == '\0') || (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) == 0)) {
    pcVar8 = FUN_ffffff800807ddc0;
  }
  else {
    pcVar8 = FUN_ffffff800807dd08;
  }
  uVar2 = sp_el0;
  lVar1 = param_1 + 0x40;
  local_8 = FUN_ffffff800807df08;
  FUN_ffffff8008040c88(uVar2,auStack_10,0);
  iVar5 = FUN_ffffff800826f4f0(2,lVar1);
  if (iVar5 != 0) {
    FUN_ffffff800807de58(lVar6);
  }
  lVar3 = sp_el0;
  do {
    *(undefined8 *)(lVar3 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    while( true ) {
      cVar4 = FUN_ffffff8008042b98();
      if (cVar4 != '\0') {
        lVar6 = sp_el0;
        *(undefined8 *)(lVar6 + 0x18) = 0;
        FUN_ffffff8008040d50(lVar6,FUN_ffffff800807df08);
        return 0;
      }
      iVar5 = FUN_ffffff800826f4f0(0,lVar1);
      if (iVar5 != 0) break;
      FUN_ffffff800867fc20();
      *(undefined8 *)(lVar3 + 0x18) = 1;
      DataMemoryBarrier(2,3);
    }
    lVar7 = sp_el0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    iVar5 = FUN_ffffff800826f4f0(2,lVar1);
    if (iVar5 == 0) {
      iVar5 = (*pcVar8)(lVar6,param_1);
    }
    else {
      FUN_ffffff800807de58(lVar6);
      iVar5 = (*pcVar8)(lVar6,param_1);
    }
    if (iVar5 == 2) {
      lVar7 = *(long *)(param_1 + 0x30);
      if (lVar7 == 0) {
        if (DAT_ffffff8008a8b521 == '\0') {
          DAT_ffffff8008a8b521 = 1;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800807e190);
          (*pcVar8)();
        }
      }
      else {
        FUN_ffffff8008683ba8(lVar6 + 0x9c);
        FUN_ffffff800807c958(lVar6,lVar7);
        FUN_ffffff8008684060(lVar6 + 0x9c);
      }
    }
    FUN_ffffff800807deb0(lVar6);
  } while( true );
}

