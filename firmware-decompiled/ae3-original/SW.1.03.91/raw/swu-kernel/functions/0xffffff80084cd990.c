// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cd990
// address: 0xffffff80084cd990
// body: available
// range: 0xffffff80084cd990-0xffffff80084cda9b inclusive
// range: 0xffffff80084cdaa0-0xffffff80084cdb13 inclusive
// range: 0xffffff80084cdb18-0xffffff80084cdb3b inclusive
// range: 0xffffff80084cdb40-0xffffff80084cdb5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084cd990(long param_1,ushort *param_2)

{
  short sVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((int)*(undefined8 *)(param_1 + 200) !=
      (int)*(undefined8 *)(param_1 + 0xc0) + (uint)*(ushort *)(param_1 + 0xb6)) {
    if (DAT_ffffff8008a8b6b2 == '\0') {
      DAT_ffffff8008a8b6b2 = 1;
      FUN_ffffff80080fcfec(s___skb_vlan_pop_got_skb_with_skb__ffffff80087e3568);
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cdb5c);
      (*pcVar6)();
    }
    return 0xffffffea;
  }
  uVar8 = FUN_ffffff80084cd8c0(param_1,0x12);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  lVar11 = *(long *)(param_1 + 200);
  bVar3 = *(byte *)(param_1 + 0x89) & 3;
  if (bVar3 == 2) {
    iVar4 = *(int *)(param_1 + 0x8c);
    uVar7 = FUN_ffffff8008298de8(lVar11 + 0xc,4,0);
    uVar5 = iVar4 + ~uVar7;
    lVar11 = *(long *)(param_1 + 200);
    if (uVar5 < ~uVar7) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(param_1 + 0x8c) = uVar5;
  }
  else if ((bVar3 == 3) &&
          ((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)lVar11) +
                (int)*(undefined8 *)(param_1 + 0xc0)) < 0)) {
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
  }
  *param_2 = *(ushort *)(lVar11 + 0xe) >> 8 | *(ushort *)(lVar11 + 0xe) << 8;
  FUN_ffffff8008270480(*(long *)(param_1 + 200) + 4,*(long *)(param_1 + 200),0xc);
  uVar5 = *(int *)(param_1 + 0x78) - 4;
  *(uint *)(param_1 + 0x78) = uVar5;
  if (uVar5 < *(uint *)(param_1 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cdb44);
    (*pcVar6)();
  }
  lVar2 = *(long *)(param_1 + 200) + 4;
  *(long *)(param_1 + 200) = lVar2;
  uVar9 = *(undefined2 *)(lVar11 + 0x10);
  if ((byte)uVar9 < 6) {
    if (*(short *)(lVar11 + 0x12) == -1) {
      *(undefined2 *)(param_1 + 0xb0) = 0x100;
      goto LAB_ffffff80084cda44;
    }
    uVar9 = 0x400;
  }
  *(undefined2 *)(param_1 + 0xb0) = uVar9;
LAB_ffffff80084cda44:
  uVar10 = *(ushort *)(param_1 + 0xb4);
  sVar1 = *(short *)(param_1 + 0xb6) + 4;
  *(short *)(param_1 + 0xb6) = sVar1;
  if ((int)(((int)*(undefined8 *)(param_1 + 0xc0) + (uint)uVar10) - (int)lVar2) < 0xe) {
    uVar10 = ((short)lVar2 - (short)*(undefined8 *)(param_1 + 0xc0)) + 0xe;
    *(ushort *)(param_1 + 0xb4) = uVar10;
  }
  *(ushort *)(param_1 + 0x80) = uVar10 - sVar1;
  return 0;
}

