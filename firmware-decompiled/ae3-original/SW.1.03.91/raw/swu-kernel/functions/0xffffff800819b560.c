// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800819b560
// address: 0xffffff800819b560
// body: available
// range: 0xffffff800819b560-0xffffff800819b5cb inclusive
// range: 0xffffff800819b5d0-0xffffff800819b66b inclusive
// range: 0xffffff800819b670-0xffffff800819b6a3 inclusive
// range: 0xffffff800819b6a8-0xffffff800819b6ab inclusive
// range: 0xffffff800819b6d0-0xffffff800819b6e7 inclusive
// range: 0xffffff800819b6ec-0xffffff800819b713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800819b560(long param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0x18);
  if ((*(long *)(param_1 + 0x48) == 0) && (DAT_ffffff8008a8b621 == '\0')) {
    DAT_ffffff8008a8b621 = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800819b6e8);
    (*pcVar1)();
  }
  if ((*(long *)(param_2 + 0x3b8) == 0) || (*(long *)(*(long *)(param_1 + 0x78) + 0x2d8) == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800819b6ac);
    (*pcVar1)();
  }
  plVar5 = (long *)(param_1 + 0x58);
  plVar3 = (long *)*plVar5;
  if (plVar3 != plVar5) {
    lVar4 = plVar3[2];
    while (lVar4 != param_2) {
      plVar3 = (long *)*plVar3;
      if (plVar5 == plVar3) goto LAB_ffffff800819b5e8;
      lVar4 = plVar3[2];
    }
    if (plVar3 != (long *)0x0) {
      iVar2 = 0;
      *(int *)(plVar3 + 3) = (int)plVar3[3] + 1;
      goto LAB_ffffff800819b684;
    }
  }
LAB_ffffff800819b5e8:
  plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (plVar3 == (long *)0x0) {
    iVar2 = -0xc;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x78);
    *plVar3 = (long)plVar3;
    *(undefined4 *)(plVar3 + 3) = 1;
    plVar3[1] = (long)plVar3;
    plVar3[2] = param_2;
    iVar2 = FUN_ffffff80081da730
                      (*(undefined8 *)(param_2 + 0x3b8),lVar4 + 0x38,*(undefined8 *)(lVar4 + 0x38));
    if (iVar2 == 0) {
      iVar2 = FUN_ffffff80081da730
                        (*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x2d8),param_2 + 0x80,
                         *(undefined8 *)(param_2 + 0x80));
      if (iVar2 == 0) {
        FUN_ffffff8008274070(*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x2d8));
        lVar4 = *(long *)(param_1 + 0x58);
        *(long **)(lVar4 + 8) = plVar3;
        *(long **)(param_1 + 0x58) = plVar3;
        *plVar3 = lVar4;
        plVar3[1] = (long)plVar5;
        goto LAB_ffffff800819b684;
      }
      FUN_ffffff80081da4f0
                (*(undefined8 *)(param_2 + 0x3b8),*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x38))
      ;
    }
    FUN_ffffff8008151e68(plVar3);
  }
LAB_ffffff800819b684:
  FUN_ffffff8008681908(param_1 + 0x18);
  return iVar2;
}

