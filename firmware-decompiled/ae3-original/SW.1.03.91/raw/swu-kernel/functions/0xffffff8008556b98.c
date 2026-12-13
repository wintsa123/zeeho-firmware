// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff8008556b98
// address: 0xffffff8008556b98
// body: available
// range: 0xffffff8008556b98-0xffffff8008556bdb inclusive
// range: 0xffffff8008556be0-0xffffff8008556ca3 inclusive
// range: 0xffffff8008556ca8-0xffffff8008556ccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008556b98(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008ad8800);
  plVar5 = DAT_ffffff8008a70a80;
  if ((long **)DAT_ffffff8008a70a80 != &DAT_ffffff8008a70a80) {
    do {
      iVar4 = FUN_ffffff8008270830(plVar5 + 0x10,param_1);
      if (iVar4 == 0) {
        if (plVar5 != (long *)0x0) goto LAB_ffffff8008556c00;
        break;
      }
      plVar5 = (long *)*plVar5;
    } while ((long **)plVar5 != &DAT_ffffff8008a70a80);
  }
  cVar3 = FUN_ffffff800802b418(0xc);
  if (cVar3 != '\0') {
    FUN_ffffff8008683fb8(0xffffff8008ad8800);
    FUN_ffffff8008038568(1,s_tcp__s_ffffff80087e7588,param_1);
    FUN_ffffff8008683b40(0xffffff8008ad8800);
    plVar5 = DAT_ffffff8008a70a80;
    if ((long **)DAT_ffffff8008a70a80 != &DAT_ffffff8008a70a80) {
      do {
        iVar4 = FUN_ffffff8008270830(plVar5 + 0x10,param_1);
        if (iVar4 == 0) {
          if (plVar5 == (long *)0x0) {
            uVar6 = 0xfffffffe;
          }
          else {
LAB_ffffff8008556c00:
            lVar1 = *plVar5;
            plVar2 = (long *)plVar5[1];
            *(uint *)((long)plVar5 + 0x14) = *(uint *)((long)plVar5 + 0x14) | 1;
            uVar6 = 0;
            *(long **)(lVar1 + 8) = plVar2;
            *plVar2 = lVar1;
            DAT_ffffff8008a70a80[1] = (long)plVar5;
            *plVar5 = (long)DAT_ffffff8008a70a80;
            plVar5[1] = (long)&DAT_ffffff8008a70a80;
            DAT_ffffff8008a70a80 = plVar5;
          }
          goto LAB_ffffff8008556c30;
        }
        plVar5 = (long *)*plVar5;
      } while ((long **)plVar5 != &DAT_ffffff8008a70a80);
    }
  }
  uVar6 = 0xfffffffe;
LAB_ffffff8008556c30:
  FUN_ffffff8008683fb8(0xffffff8008ad8800);
  return uVar6;
}

