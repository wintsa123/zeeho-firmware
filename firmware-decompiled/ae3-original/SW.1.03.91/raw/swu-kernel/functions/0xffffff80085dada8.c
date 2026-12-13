// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085dada8
// address: 0xffffff80085dada8
// body: available
// range: 0xffffff80085dada8-0xffffff80085dae93 inclusive
// range: 0xffffff80085dae98-0xffffff80085daeab inclusive
// range: 0xffffff80085daeb0-0xffffff80085daedb inclusive
// range: 0xffffff80085daee0-0xffffff80085daef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085dada8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  code *pcVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  bVar6 = *(byte *)(param_2 + 0x50);
  iVar10 = 0;
  if (bVar6 != 0) {
    iVar10 = 8 - (bVar6 & 4);
  }
  lVar4 = *(long *)(param_2 + 200);
  sVar9 = (-(short)iVar10 - (short)*(undefined4 *)(param_1 + 0xe4)) +
          ((short)lVar4 - (short)*(undefined8 *)(param_2 + 0xc0));
  *(short *)(param_2 + 0xb4) = sVar9;
  if (*(short *)(param_1 + 0x80) != 10) {
    sVar9 = sVar9 + 8;
    *(short *)(param_2 + 0xb4) = sVar9;
  }
  *(short *)(param_2 + 0xb6) = sVar9 + 6;
  *(short *)(param_2 + 0xb2) = sVar9 + 0x28;
  uVar7 = (uint)*(byte *)(param_2 + 0x4c) - iVar10;
  uVar11 = *(int *)(param_2 + 0x78) - uVar7;
  *(uint *)(param_2 + 0x78) = uVar11;
  if (uVar11 < *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085daeac);
    (*pcVar8)();
  }
  lVar1 = lVar4 + (ulong)uVar7;
  *(long *)(param_2 + 200) = lVar1;
  FUN_ffffff80085dad28(param_2);
  lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  uVar11 = (uint)bVar6;
  if (uVar11 != 0) {
    uVar3 = ~uVar11 & 4;
    *(char *)(lVar1 + 2) = (char)uVar3;
    *(char *)(lVar1 + 1) = (char)((int)uVar11 >> 3);
    *(undefined1 *)(lVar4 + (ulong)uVar7) = *(undefined1 *)(lVar2 + 6);
    if (uVar3 != 0) {
      FUN_ffffff8008270600(lVar1 + 4,1,uVar3);
    }
    *(undefined1 *)(lVar2 + 6) = 0x5e;
  }
  uVar5 = *(undefined8 *)(param_1 + 0xdc);
  *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_1 + 0xd4);
  *(undefined8 *)(lVar2 + 0x10) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar2 + 0x20) = uVar5;
  return 0;
}

