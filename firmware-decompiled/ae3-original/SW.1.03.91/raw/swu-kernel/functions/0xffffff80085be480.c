// 功能：功能未能确认；函数体调用了 FUN_ffffff80085bd828、FUN_ffffff80084cdec8。
// rea decompile_all
// name: FUN_ffffff80085be480
// address: 0xffffff80085be480
// body: available
// range: 0xffffff80085be480-0xffffff80085be58b inclusive
// range: 0xffffff80085be590-0xffffff80085be5bb inclusive
// range: 0xffffff80085be5c0-0xffffff80085be5c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085be480(long param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  
  FUN_ffffff8008014090();
  bVar1 = *(byte *)(param_1 + 0x26f);
  if (bVar1 == 0) {
    lVar4 = FUN_ffffff80085bd828(param_1,8);
    if (lVar4 == 0) {
      return;
    }
    puVar5 = (undefined8 *)FUN_ffffff80084cdec8(lVar4,8);
    *puVar5 = 0;
    *(undefined1 *)puVar5 = 0x85;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x244);
    if ((*(long *)(param_1 + 0x220) == 0) ||
       (pcVar7 = *(code **)(*(long *)(param_1 + 0x220) + 0x18), pcVar7 == (code *)0x0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*pcVar7)(param_1,0xffffff85,0,0,0);
    }
    lVar4 = FUN_ffffff80085bd828
                      (param_1,((uint)bVar1 + (uint)(sVar2 == 0x20) * 2 + 9 & 0xfffffff8) + iVar3 +
                               8);
    if (lVar4 == 0) {
      return;
    }
    puVar5 = (undefined8 *)FUN_ffffff80084cdec8(lVar4,8);
    *puVar5 = 0;
    *(undefined1 *)puVar5 = 0x85;
    FUN_ffffff80085bd270
              (lVar4,1,*(undefined8 *)(param_1 + 0x318),
               *(undefined1 *)(*(long *)(lVar4 + 0x20) + 0x26f),
               (ulong)(*(short *)(*(long *)(lVar4 + 0x20) + 0x244) == 0x20) << 1);
    lVar6 = *(long *)(*(long *)(lVar4 + 0x20) + 0x220);
    if ((lVar6 != 0) && (pcVar7 = *(code **)(lVar6 + 0x20), pcVar7 != (code *)0x0)) {
      (*pcVar7)(*(long *)(lVar4 + 0x20),lVar4,0xffffff85,0);
    }
  }
  FUN_ffffff80085bd328(lVar4,param_3,param_2);
  return;
}

