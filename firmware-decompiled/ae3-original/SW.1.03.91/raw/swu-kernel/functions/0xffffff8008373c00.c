// 功能：功能未能确认；函数体调用了 FUN_ffffff8008373688、FUN_ffffff80083704c8。
// rea decompile_all
// name: FUN_ffffff8008373c00
// address: 0xffffff8008373c00
// body: available
// range: 0xffffff8008373c00-0xffffff8008373c9b inclusive
// range: 0xffffff8008373ca0-0xffffff8008373d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008373c00(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 8);
  if (lVar4 == 0) {
    plVar2 = (long *)FUN_ffffff8008373688(0,0,param_2,FUN_ffffff80083738d0);
    if (plVar2 == (long *)0x0) {
      FUN_ffffff80083704c8();
      return -0x13;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x90) != 0) {
      FUN_ffffff8008274070(*(long *)(lVar4 + 0x90) + 0x18);
    }
    plVar2 = (long *)FUN_ffffff8008373688(lVar4,0,param_2,FUN_ffffff80083738d0);
    if (plVar2 == (long *)0x0) {
      FUN_ffffff80083704c8();
      lVar5 = -0x13;
      goto LAB_ffffff8008373c78;
    }
  }
  if ((plVar2[0x12] == 0) &&
     ((pcVar3 = *(code **)(*(long *)(param_1 + 8) + 0x38), pcVar3 == (code *)0x0 ||
      (iVar1 = (*pcVar3)(plVar2,param_1), iVar1 != 0)))) {
    if (*plVar2 != 0) {
      FUN_ffffff8008681820(*plVar2 + 0x60);
    }
    FUN_ffffff8008681820(plVar2 + 0xc);
    iVar1 = FUN_ffffff8008375628(param_1,plVar2);
    FUN_ffffff8008681908(plVar2 + 0xc);
    if (*plVar2 != 0) {
      FUN_ffffff8008681908(*plVar2 + 0x60);
    }
    if (iVar1 < 1) {
      if (iVar1 == 0) goto LAB_ffffff8008373c68;
      lVar5 = (long)iVar1;
    }
    else {
      lVar5 = (long)param_3;
    }
  }
  else {
LAB_ffffff8008373c68:
    lVar5 = -0x13;
  }
  FUN_ffffff80083704c8(plVar2);
  if (lVar4 == 0) {
    return lVar5;
  }
LAB_ffffff8008373c78:
  FUN_ffffff8008273d80(*(long *)(lVar4 + 0x90) + 0x18);
  return lVar5;
}

