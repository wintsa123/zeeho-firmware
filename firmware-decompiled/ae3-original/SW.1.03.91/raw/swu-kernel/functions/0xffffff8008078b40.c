// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008078b40
// address: 0xffffff8008078b40
// body: available
// range: 0xffffff8008078b40-0xffffff8008078bd3 inclusive
// range: 0xffffff8008078bd8-0xffffff8008078c4b inclusive
// range: 0xffffff8008078c50-0xffffff8008078cb3 inclusive
// range: 0xffffff8008078cb8-0xffffff8008078d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008078b40(ulong *param_1,char param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (param_2 == '\0') {
    uVar5 = *param_1;
    if (param_3 == 0) {
      if (DAT_ffffff80089d30c0 != '\0') {
        lVar6 = 0;
        uVar4 = uVar5 / 1000000000;
        goto LAB_ffffff8008078c94;
      }
    }
    else if (DAT_ffffff80089d30c0 != '\0') {
      lVar6 = 0;
      uVar4 = uVar5 / 1000000000;
LAB_ffffff8008078c0c:
      iVar2 = FUN_ffffff800827cc18
                        (param_3,s___5lu__06lu__ffffff800878a838,uVar4,(uVar5 % 1000000000) / 1000);
      return iVar2 + lVar6;
    }
    lVar6 = 0;
  }
  else {
    uVar1 = (uint)(*(byte *)((long)param_1 + 0xf) >> 5) | (uint)*(byte *)((long)param_1 + 0xe) << 3;
    if (param_3 == 0) {
      lVar6 = 6;
      if ((uVar1 < 1000) && (lVar6 = 5, uVar1 < 100)) {
        lVar6 = (ulong)(9 < uVar1) + 3;
      }
      if (DAT_ffffff80089d30c0 != '\0') {
        uVar4 = *param_1 / 1000000000;
        goto LAB_ffffff8008078c94;
      }
    }
    else {
      iVar2 = FUN_ffffff800827cc18(param_3,&DAT_ffffff800878a820);
      lVar6 = (long)iVar2;
      uVar5 = *param_1;
      if (DAT_ffffff80089d30c0 != '\0') {
        param_3 = param_3 + lVar6;
        uVar4 = uVar5 / 1000000000;
        if (param_3 != 0) goto LAB_ffffff8008078c0c;
LAB_ffffff8008078c94:
        iVar2 = FUN_ffffff800827cb48(0,0,s___5lu_000000__ffffff800878a828,uVar4);
        lVar3 = (long)iVar2;
        goto LAB_ffffff8008078ba4;
      }
    }
  }
  lVar3 = 0;
LAB_ffffff8008078ba4:
  return lVar3 + lVar6;
}

