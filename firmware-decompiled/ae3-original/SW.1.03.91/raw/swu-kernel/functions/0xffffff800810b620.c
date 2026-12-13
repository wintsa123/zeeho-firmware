// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810b620
// address: 0xffffff800810b620
// body: available
// range: 0xffffff800810b620-0xffffff800810b72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800810b620(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  
  FUN_ffffff8008014090();
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 == (long *)0x0) {
    return;
  }
  if (*plVar5 == 0) {
    if ((DAT_ffffff80089e0210 & 1) != 0) {
      return;
    }
    puVar6 = &DAT_ffffff80089e01f0;
    goto LAB_ffffff800810b670;
  }
  lVar4 = *(long *)(*plVar5 + 0x28);
  if (lVar4 == DAT_ffffff80089be9e8) {
    FUN_ffffff800819a730();
    lVar4 = FUN_ffffff8008246d58();
    if ((*(uint *)(lVar4 + 0x20) & 1) != 0) {
      return;
    }
    if (*plVar5 == 0) {
      puVar6 = &DAT_ffffff80089e01f0;
      goto LAB_ffffff800810b670;
    }
    lVar4 = *(long *)(*plVar5 + 0x28);
    if (lVar4 == DAT_ffffff80089be9e8) {
      FUN_ffffff800819a730();
      puVar6 = (undefined *)FUN_ffffff8008246d58();
      goto LAB_ffffff800810b670;
    }
  }
  else if ((*(uint *)(*(long *)(lVar4 + 0xd0) + 0x20) & 1) != 0) {
    return;
  }
  puVar6 = *(undefined **)(lVar4 + 0xd0);
LAB_ffffff800810b670:
  lVar4 = sp_el0;
  *(int *)(lVar4 + 0x798) = *(int *)(lVar4 + 0x798) + -1;
  FUN_ffffff8008120698(param_1,0x19);
  uVar2 = daif;
  uVar3 = daif;
  daif = uVar3 | 0x80;
  iVar1 = 0;
  if (DAT_ffffff80089bda00 != 0) {
    iVar1 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
  }
  FUN_ffffff80082960c0(puVar6 + 0x108,0xffffffffffffffff,iVar1);
  daif = uVar2;
  return;
}

