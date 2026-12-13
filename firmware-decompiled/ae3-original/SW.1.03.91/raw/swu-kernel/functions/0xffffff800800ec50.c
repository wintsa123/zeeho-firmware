// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800800ec50
// address: 0xffffff800800ec50
// body: available
// range: 0xffffff800800ec50-0xffffff800800ed63 inclusive
// range: 0xffffff800800ed68-0xffffff800800ed83 inclusive
// range: 0xffffff800800ed88-0xffffff800800ed9b inclusive
// range: 0xffffff800800eda0-0xffffff800800edc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800800ec50(undefined4 param_1,undefined4 param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80082857a8(param_1,&DAT_ffffff8008693b30,0x1d,0x10,FUN_ffffff800800e658);
  if ((lVar6 == 0) || (puVar13 = *(undefined8 **)(lVar6 + 8), puVar13 == (undefined8 *)0x0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800800eda4);
    (*pcVar3)();
  }
  pcVar8 = (char *)puVar13[3];
  uVar9 = (uint)(byte)pcVar8[9];
  if (pcVar8[9] != 0) {
    do {
      bVar2 = pcVar8[8];
      uVar11 = puVar13[2];
      uVar12 = (uint)bVar2;
      if (*pcVar8 == '\0') {
        uVar10 = (uVar11 << ((ulong)(0x3c - uVar12) & 0x3f)) >> 0x3c;
        uVar5 = (uint)((param_3 << ((ulong)(0x3c - uVar12) & 0x3f)) >> 0x3c);
      }
      else {
        uVar10 = (long)(uVar11 << ((ulong)(0x3c - uVar12) & 0x3f)) >> 0x3c;
        uVar5 = (uint)((long)(param_3 << ((ulong)(0x3c - uVar12) & 0x3f)) >> 0x3c);
      }
      uVar7 = (ulong)(int)uVar5;
      if (uVar7 != uVar10) {
        iVar1 = *(int *)(pcVar8 + 4);
        if (iVar1 == 1) {
          if ((long)uVar10 < (long)uVar7) {
            uVar7 = uVar10;
          }
        }
        else if (iVar1 == 0) {
          uVar7 = *(ulong *)(pcVar8 + 0x10);
        }
        else {
          if (iVar1 != 2) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800800ed84);
            (*pcVar3)();
          }
          if ((long)uVar7 < (long)uVar10) {
            uVar7 = uVar10;
          }
        }
        puVar13[2] = 0xffffffffffffffffU >> ((ulong)(0x40 - (uVar9 + uVar12)) & 0x3f) &
                     -1L << ((ulong)bVar2 & 0x3f) & (uVar7 << ((ulong)bVar2 & 0x3f) ^ uVar11) ^
                     uVar11;
      }
      uVar9 = (uint)(byte)pcVar8[0x21];
      pcVar8 = pcVar8 + 0x18;
    } while (uVar9 != 0);
  }
  bVar4 = ((param_3 ^ param_4) & puVar13[1]) != 0;
  if (bVar4) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008783b08,*puVar13,param_4,param_2,param_3);
  }
  return bVar4;
}

