// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081cbb38
// address: 0xffffff80081cbb38
// body: available
// range: 0xffffff80081cbb38-0xffffff80081cbb7b inclusive
// range: 0xffffff80081cbb80-0xffffff80081cbc23 inclusive
// range: 0xffffff80081cbc28-0xffffff80081cbc33 inclusive
// range: 0xffffff80081cbc38-0xffffff80081cbc4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081cbb38(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  uVar7 = FUN_ffffff80081cb9e0(param_2);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  plVar1 = (long *)(param_1 + 0x38);
  FUN_ffffff8008683cd8(0xffffff8008ab9328);
  *(long *)(param_2 + 0x30) = param_1;
  plVar8 = plVar1;
  lVar3 = 0;
  lVar4 = *plVar1;
  do {
    if (lVar4 == 0) {
      *(long *)(param_2 + 0x40) = lVar3;
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined8 *)(param_2 + 0x50) = 0;
      *plVar8 = param_2 + 0x40;
      FUN_ffffff8008277498(param_2 + 0x40,plVar1);
      FUN_ffffff80086840b8(0xffffff8008ab9328);
      return 0;
    }
    bVar2 = *(byte *)(param_2 + 0x84);
    if (bVar2 < *(byte *)(lVar4 + 0x44)) {
LAB_ffffff80081cbc28:
      plVar8 = (long *)(lVar4 + 0x10);
    }
    else {
      if (bVar2 <= *(byte *)(lVar4 + 0x44)) {
        iVar6 = FUN_ffffff8008270110(param_2 + 0x85,lVar4 + 0x45,bVar2);
        if (iVar6 < 0) goto LAB_ffffff80081cbc28;
        if (iVar6 == 0) {
          FUN_ffffff80080fcfec
                    (s_proc_dir_entry___s__s__already_r_ffffff800879ac00,param_1 + 0x85,
                     param_2 + 0x85);
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cbc50);
          (*pcVar5)();
        }
      }
      plVar8 = (long *)(lVar4 + 8);
    }
    lVar3 = lVar4;
    lVar4 = *plVar8;
  } while( true );
}

