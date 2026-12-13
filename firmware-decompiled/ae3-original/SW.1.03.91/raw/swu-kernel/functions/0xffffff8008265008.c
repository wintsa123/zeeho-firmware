// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008265008
// address: 0xffffff8008265008
// body: available
// range: 0xffffff8008265008-0xffffff8008265063 inclusive
// range: 0xffffff8008265068-0xffffff800826513b inclusive
// range: 0xffffff8008265140-0xffffff8008265167 inclusive
// range: 0xffffff800826516c-0xffffff8008265173 inclusive
// range: 0xffffff8008265178-0xffffff8008265193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008265008(long param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  iVar11 = *(int *)(param_1 + 0x30);
  uVar10 = *(uint *)(param_1 + 0x28);
  uVar12 = *(uint *)(param_1 + 0x2c);
  if (uVar10 != 0) {
    uVar8 = (ulong)uVar12;
LAB_ffffff8008265078:
    while( true ) {
      lVar1 = *(long *)(param_1 + 0x60) + uVar8 * 0x10;
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x60) + uVar8 * 0x10);
      uVar7 = *(int *)(lVar1 + 8) - iVar11;
      if (uVar10 < uVar7) {
        uVar7 = uVar10;
      }
      if (*param_2 != uVar9) {
        uVar6 = (ulong)(uint)(iVar11 + *(int *)(lVar1 + 0xc));
        FUN_ffffff8008270300
                  (((uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000) + uVar6,
                   ((*param_2 & 0x40ffffffff) << 6 | 0xffffffc000000000) + uVar6,uVar7);
        FUN_ffffff800801a8c8(uVar9);
      }
      if ((*(uint *)(param_1 + 0x18) >> 0x1d) - 2 < 3) break;
      if ((uVar10 < uVar7) && (DAT_ffffff8008a8b655 == '\0')) {
        DAT_ffffff8008a8b655 = 1;
        FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008265168);
        (*pcVar5)();
      }
      if (uVar7 != 0) {
        while( true ) {
          uVar2 = uVar10;
          if (uVar7 < uVar10) {
            uVar2 = uVar7;
          }
          iVar3 = *(int *)(*(long *)(param_1 + 0x60) + uVar8 * 0x10 + 8);
          uVar4 = iVar3 - iVar11;
          if (uVar2 < uVar4) {
            uVar4 = uVar2;
          }
          iVar11 = iVar11 + uVar4;
          uVar7 = uVar7 - uVar4;
          uVar10 = uVar10 - uVar4;
          if (iVar3 == iVar11) {
            uVar12 = uVar12 + 1;
            iVar11 = 0;
          }
          if (uVar7 == 0) break;
          uVar8 = (ulong)uVar12;
        }
        goto LAB_ffffff800826506c;
      }
      param_2 = param_2 + 2;
    }
    uVar10 = uVar10 - uVar7;
LAB_ffffff800826506c:
    param_2 = param_2 + 2;
    if (uVar10 != 0) {
      uVar8 = (ulong)uVar12;
      goto LAB_ffffff8008265078;
    }
  }
  return;
}

