// 功能：功能未能确认；通过 uVar3 + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800847c0f4
// address: 0xffffff800847c0f4
// body: available
// range: 0xffffff800847c0f4-0xffffff800847c22b inclusive
// range: 0xffffff800847c230-0xffffff800847c2b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800847c0f4(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff800827bdb8(param_3,&DAT_ffffff80087dc0a8,auStack_18);
  if (iVar1 != 1) {
    return -0x16;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a65f98);
  uVar2 = FUN_ffffff800847bcb8(auStack_18);
  if (uVar2 < 0xfffffffffffff001) {
    uVar3 = *(ulong *)(param_1 + 0x2b8);
    if (uVar2 != uVar3) {
      if (uVar3 == 0) {
        lVar4 = -0x16;
        if (*(int *)(uVar2 + 0x20) != 0) goto LAB_ffffff800847c180;
      }
      else {
        if ((*(int *)(uVar3 + 0x20) != 0) || (*(int *)(uVar2 + 0x20) != 0)) {
          lVar4 = -0x16;
          goto LAB_ffffff800847c180;
        }
        iVar1 = (**(code **)(uVar3 + 0x30))(param_1 + -0x38,2,0);
        if (iVar1 != 0) {
          lVar4 = (long)iVar1;
          FUN_ffffff8008371700
                    (param_1,s__s__Governor__s_not_stopped__d__ffffff80087dc0b0,
                     s_governor_store_ffffff80086fcda0,*(long *)(param_1 + 0x2b8) + 0x10,lVar4);
          goto LAB_ffffff800847c180;
        }
      }
      *(ulong *)(param_1 + 0x2b8) = uVar2;
      FUN_ffffff8008278580(param_1 + 0x2c0,uVar2 + 0x10,0x10);
      iVar1 = (**(code **)(uVar2 + 0x30))(param_1 + -0x38,1,0);
      if (iVar1 != 0) {
        lVar4 = (long)iVar1;
        FUN_ffffff8008371700
                  (param_1,s__s__Governor__s_not_started__d__ffffff80087dc0d8,
                   s_governor_store_ffffff80086fcda0,*(long *)(param_1 + 0x2b8) + 0x10,lVar4);
LAB_ffffff800847c180:
        FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
        return lVar4;
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
  }
  else {
    FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
    if ((int)uVar2 != 0) {
      return (long)(int)uVar2;
    }
  }
  return (long)param_4;
}

