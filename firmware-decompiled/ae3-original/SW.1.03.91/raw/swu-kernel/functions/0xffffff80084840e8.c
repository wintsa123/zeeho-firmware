// 功能：功能未能确认；通过 lVar6 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084840e8
// address: 0xffffff80084840e8
// body: available
// range: 0xffffff80084840e8-0xffffff80084841b3 inclusive
// range: 0xffffff80084841b8-0xffffff800848420b inclusive
// range: 0xffffff8008484210-0xffffff800848424b inclusive
// range: 0xffffff8008484250-0xffffff800848427f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084840e8(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar1 = uVar2 & 0xfffff;
  if (0xff < uVar1) {
    return 0xffffffed;
  }
  FUN_ffffff8008681820(&LAB_ffffff8008a669a0);
  lVar6 = *(long *)((ulong)uVar1 * 8 + -0x7ff752b018);
  if (lVar6 == 0) {
    FUN_ffffff8008681908(&LAB_ffffff8008a669a0);
    uVar2 = uVar2 & 0x1f;
    if (uVar2 == 0) {
      if (*(long *)((long)(int)(uVar1 >> 5) * 8 + -0x7ff752a7c8) == 0) {
        FUN_ffffff8008484080();
      }
    }
    else if (uVar2 == 1) {
      if (uVar1 == 1) {
        pcVar5 = s_snd_seq_ffffff80087dd838;
      }
      else {
        if (uVar1 != 0x21) goto LAB_ffffff80084841d0;
        pcVar5 = s_snd_timer_ffffff80087dd840;
      }
      FUN_ffffff8008038568(1,pcVar5);
    }
LAB_ffffff80084841d0:
    FUN_ffffff8008681820(&LAB_ffffff8008a669a0);
    lVar6 = *(long *)((ulong)uVar1 * 8 + -0x7ff752b018);
    if (lVar6 == 0) goto LAB_ffffff80084841e4;
  }
  if ((*(undefined8 **)(lVar6 + 0x10) != (undefined8 *)0x0) &&
     (cVar3 = FUN_ffffff80080abf30(**(undefined8 **)(lVar6 + 0x10)), cVar3 != '\0')) {
    lVar6 = *(long *)(lVar6 + 0x10);
    FUN_ffffff8008681908(&LAB_ffffff8008a669a0);
    if (lVar6 == 0) {
      return 0xffffffed;
    }
    if (*(undefined8 **)(param_2 + 0x28) != (undefined8 *)0x0) {
      FUN_ffffff80080ac0f8(**(undefined8 **)(param_2 + 0x28));
    }
    *(long *)(param_2 + 0x28) = lVar6;
    if (*(code **)(lVar6 + 0x60) == (code *)0x0) {
      return 0;
    }
    uVar4 = (**(code **)(lVar6 + 0x60))(param_1,param_2);
    return uVar4;
  }
LAB_ffffff80084841e4:
  FUN_ffffff8008681908(&LAB_ffffff8008a669a0);
  return 0xffffffed;
}

