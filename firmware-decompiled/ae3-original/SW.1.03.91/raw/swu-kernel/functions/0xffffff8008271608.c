// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008271608
// address: 0xffffff8008271608
// body: available
// range: 0xffffff8008271608-0xffffff8008271653 inclusive
// range: 0xffffff8008271658-0xffffff8008271727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008271608(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  
  uVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar2 = param_1 / uVar4;
  }
  iVar8 = param_1 - uVar2 * uVar4;
  if (param_2 == -1) {
    iVar5 = -1;
    do {
      iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar5 + 1));
      if (DAT_ffffff80089bda00 <= iVar5) goto LAB_ffffff8008271724;
      iVar8 = iVar8 + -1;
    } while (iVar8 != -1);
  }
  else {
    uVar6 = 0xffffffff;
    do {
      uVar6 = FUN_ffffff80082714a8(uVar6,&DAT_ffffff80089bd8c8,&DAT_ffffff80089bd8c8);
      if (DAT_ffffff80089bda00 <= (int)uVar6) {
        iVar5 = -1;
        while( true ) {
          uVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar5 + 1));
          iVar5 = (int)uVar7;
          if (DAT_ffffff80089bda00 <= iVar5) break;
          iVar1 = iVar5 + 0x3f;
          if (-1 < iVar5) {
            iVar1 = iVar5;
          }
          if (((&DAT_ffffff80089bd8c8)[iVar1 >> 6] >> (uVar7 & 0x3f) & 1) == 0) {
            if (iVar8 == 0) {
              return;
            }
            iVar8 = iVar8 + -1;
          }
        }
LAB_ffffff8008271724:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008271728);
        (*pcVar3)();
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != -1);
  }
  return;
}

