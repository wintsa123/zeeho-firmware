// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800846b130
// address: 0xffffff800846b130
// body: available
// range: 0xffffff800846b130-0xffffff800846b247 inclusive
// range: 0xffffff800846b2a0-0xffffff800846b2bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_ffffff800846b130(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  char cVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  cVar7 = DAT_ffffff8008ad4b40;
  lVar1 = tpidr_el1;
  lVar1 = _DAT_ffffff8008ad4b20 + lVar1;
  *(undefined4 *)(lVar1 + 0x3c) = 2;
  if (cVar7 != '\0') {
    *(undefined4 *)(lVar1 + 0x3c) = 10;
  }
  *(char **)(lVar1 + 0x98) = s_arch_sys_timer_ffffff80087da140;
  *(undefined4 *)(lVar1 + 0xa0) = 0x1c2;
  lVar2 = tpidr_el1;
  uVar13 = (ulong)DAT_ffffff8008a65a48;
  uVar11 = *(uint *)(&DAT_ffffff8008978018 + lVar2);
  *(undefined4 *)(lVar1 + 0xa4) = *(undefined4 *)(&DAT_ffffff8008ad4b28 + uVar13 * 4);
  *(undefined **)(lVar1 + 0xb0) =
       &DAT_ffffff80086987a0 + (ulong)(uVar11 >> 6) * -8 + ((ulong)uVar11 & 0x3f) * 8;
  switch(uVar13) {
  case 0:
  case 1:
  case 3:
    pcVar8 = FUN_ffffff800846ad50;
    *(code **)(lVar1 + 8) = FUN_ffffff800846ae48;
    *(code **)(lVar1 + 0x58) = FUN_ffffff800846ad50;
    *(code **)(lVar1 + 0x60) = FUN_ffffff800846ad50;
    break;
  case 2:
    pcVar8 = FUN_ffffff800846ad20;
    *(code **)(lVar1 + 8) = FUN_ffffff800846ae00;
    *(code **)(lVar1 + 0x58) = FUN_ffffff800846ad20;
    *(code **)(lVar1 + 0x60) = FUN_ffffff800846ad20;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800846b1e8);
    (*pcVar8)();
  }
  (*pcVar8)(lVar1);
  FUN_ffffff80080a0de8(lVar1,_DAT_ffffff8008ad4b3c,0xf,0x7fffffff);
  uVar9 = FUN_ffffff800846b0c0
                    (*(undefined4 *)(&DAT_ffffff8008ad4b28 + (ulong)DAT_ffffff8008a65a48 * 4));
  FUN_ffffff800807f578
            (*(undefined4 *)(&DAT_ffffff8008ad4b28 + (ulong)DAT_ffffff8008a65a48 * 4),uVar9);
  if ((DAT_ffffff8008a65a48 == 0) && (_DAT_ffffff8008ad4b2c != 0)) {
    uVar9 = FUN_ffffff800846b0c0();
    FUN_ffffff800807f578(_DAT_ffffff8008ad4b2c,uVar9);
  }
  uVar13 = cntkctl_el1;
  cntkctl_el1 = (ulong)((uint)uVar13 & 0xfffffcf8);
  if (DAT_ffffff8008ad4b18 == '\0') {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar13;
    return auVar4 << 0x40;
  }
  uVar6 = _DAT_ffffff8008ad4b3c / 10000;
  uVar11 = 0;
  if (uVar6 != 0) {
    iVar12 = -(int)LZCOUNT(uVar6);
    iVar10 = iVar12 + 0x20;
    if (iVar10 == 1) {
      uVar11 = 0x10;
    }
    else if (((int)uVar6 >> (iVar12 + 0x1eU & 0x1f) & 1U) == 0) {
      iVar12 = iVar12 + 0x1f;
      if (0xf < iVar12) {
        iVar12 = 0xf;
      }
      uVar11 = iVar12 << 4;
    }
    else {
      if (0xf < iVar10) {
        iVar10 = 0xf;
      }
      uVar11 = iVar10 << 4;
    }
  }
  uVar3 = cntkctl_el1;
  cntkctl_el1 = (ulong)(uVar11 | 4 | (uint)uVar3 & 0xffffff0f);
  DAT_ffffff80089bd898 = DAT_ffffff80089bd898 | 4;
  DAT_ffffff80089bd8a0 = DAT_ffffff80089bd8a0 | 0x200000;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = DAT_ffffff80089bd898;
  return auVar5 << 0x40;
}

