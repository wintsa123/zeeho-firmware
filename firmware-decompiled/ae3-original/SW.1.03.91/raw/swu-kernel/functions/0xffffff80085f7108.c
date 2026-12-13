// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085f7108
// address: 0xffffff80085f7108
// body: available
// range: 0xffffff80085f7108-0xffffff80085f716b inclusive
// range: 0xffffff80085f7170-0xffffff80085f7267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085f7108(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_8 [6];
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  bVar3 = 0xfffffffffffffff8 < param_2;
  uVar1 = param_2 + 7;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar5 = FUN_ffffff800826f680(auStack_8,param_2,7), lVar5 != 0)) {
    return 0xfffffff2;
  }
  lVar5 = param_1 + 0x10;
  FUN_ffffff8008681820(lVar5);
  FUN_ffffff8008086b80();
  plVar6 = *(long **)(param_1 + 0xb20);
  do {
    if ((long *)(param_1 + 0xb20) == plVar6) {
      FUN_ffffff8008086d88();
LAB_ffffff80085f7244:
      FUN_ffffff8008681908(lVar5);
      return 0xfffffffe;
    }
    if ((*(char *)((long)plVar6 + 0x35) == '\x01') &&
       (iVar4 = FUN_ffffff8008270110((long)plVar6 + 0x14,auStack_8,6), iVar4 == 0)) {
      FUN_ffffff8008086d88();
      if (plVar6 != (long *)0x0) {
        local_2 = *(undefined1 *)((long)plVar6 + 0x59);
        FUN_ffffff8008681908(lVar5);
        lVar5 = sp_el0;
        bVar3 = 0xfffffffffffffff8 < param_2;
        uVar1 = param_2 + 7;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3
           ) {
          return 0xfffffff2;
        }
        lVar5 = FUN_ffffff800826fd00(param_2,auStack_8,7);
        if (lVar5 == 0) {
          return 0;
        }
        return 0xfffffff2;
      }
      goto LAB_ffffff80085f7244;
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

