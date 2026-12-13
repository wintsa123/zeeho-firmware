// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff800826f480。
// rea decompile_all
// name: FUN_ffffff800825bd08
// address: 0xffffff800825bd08
// body: available
// range: 0xffffff800825bd08-0xffffff800825be8b inclusive
// range: 0xffffff800825be90-0xffffff800825beff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800825bd08(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  ulong local_8;
  
  uVar10 = 0;
  FUN_ffffff8008014090();
  uVar9 = 0;
  uVar1 = *(uint *)(param_1 + 2);
  uVar5 = 0xffffffff;
  lVar12 = *param_1;
  local_8 = 0;
  while( true ) {
    uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar5 + 1));
    uVar5 = (uint)uVar8;
    if (DAT_ffffff80089bda00 <= uVar5) break;
    uVar7 = FUN_ffffff80082858d0((uVar8 & 0xffffffff) * 0x20 + -0x7ff75608e0,4,0);
    uVar9 = uVar9 + 1;
    uVar3 = uVar8;
    if ((uint)uVar7 < DAT_ffffff80089bda00) {
      uVar3 = uVar7;
    }
    iVar4 = (int)uVar3;
    iVar11 = iVar4 + 0x3f;
    if (-1 < iVar4) {
      iVar11 = iVar4;
    }
    if (((&local_8)[iVar11 >> 6] >> (uVar3 & 0x3f) & 1) == 0) {
      uVar10 = uVar10 + 1;
    }
    FUN_ffffff800826f480(uVar8 & 0xffffffff,&local_8);
  }
  iVar11 = 0;
  uVar5 = 0xffffffff;
  while( true ) {
    uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
    uVar5 = (uint)uVar8;
    if (DAT_ffffff80089bda00 <= uVar5) break;
    uVar2 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar2 >> 6] >> (uVar8 & 0x3f) & 1) == 0) {
      *(undefined4 *)(lVar12 + (uVar8 & 0xffffffff) * 4) = 0;
    }
    else if (uVar1 < uVar9 && uVar9 != uVar10) {
      uVar6 = FUN_ffffff80082858d0((uVar8 & 0xffffffff) * 0x20 + -0x7ff75608e0,4,0);
      uVar2 = uVar5;
      if (uVar6 < DAT_ffffff80089bda00) {
        uVar2 = uVar6;
      }
      if (uVar2 == uVar5) {
        uVar2 = iVar11 * uVar1;
        iVar11 = iVar11 + 1;
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar2 / uVar10;
        }
        *(uint *)(lVar12 + (uVar8 & 0xffffffff) * 4) = uVar6;
      }
      else {
        *(undefined4 *)(lVar12 + (uVar8 & 0xffffffff) * 4) =
             *(undefined4 *)(lVar12 + (ulong)uVar2 * 4);
      }
    }
    else {
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = (iVar11 * uVar1) / uVar9;
      }
      iVar11 = iVar11 + 1;
      *(uint *)(lVar12 + (uVar8 & 0xffffffff) * 4) = uVar2;
    }
  }
  return 0;
}

