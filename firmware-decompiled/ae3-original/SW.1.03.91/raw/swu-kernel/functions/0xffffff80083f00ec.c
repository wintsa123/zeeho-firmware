// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083f00ec
// address: 0xffffff80083f00ec
// body: available
// range: 0xffffff80083f00ec-0xffffff80083f02a3 inclusive
// range: 0xffffff80083f02a8-0xffffff80083f02b3 inclusive
// range: 0xffffff80083f02b8-0xffffff80083f02bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083f00ec(long param_1)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if ((((*(long *)(param_1 + 0x230) != 0) &&
       (lVar5 = FUN_ffffff800846e988(&DAT_ffffff80086f4998,param_1), lVar5 == 0)) &&
      (FUN_ffffff8008371618(param_1,s_buggy_DT__spidev_listed_directly_ffffff80087c96a8),
      *(long *)(param_1 + 0x230) != 0)) &&
     (lVar5 = FUN_ffffff800846e988(&DAT_ffffff80086f4998,param_1), lVar5 == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f02a4);
    (*pcVar4)();
  }
  puVar6 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
  if (puVar6 == (uint *)0x0) {
    uVar9 = 0xfffffff4;
  }
  else {
    *(undefined2 *)(puVar6 + 1) = 0;
    *(undefined2 *)((long)puVar6 + 6) = 0;
    puVar2 = puVar6 + 4;
    *(long *)(puVar6 + 2) = param_1;
    uVar9 = 0xffffffed;
    FUN_ffffff8008071340(puVar6 + 8,s__spidev_>buf_lock_ffffff80087c96d0,&DAT_ffffff8008ad1f50);
    *(uint **)(puVar6 + 4) = puVar2;
    *(uint **)(puVar6 + 6) = puVar2;
    FUN_ffffff8008681820(&DAT_ffffff8008a5acd0);
    uVar7 = FUN_ffffff8008285900(0xffffff8008ad1f48,0x20,0);
    if (uVar7 < 0x20) {
      uVar3 = (uint)uVar7 | 0x9900000;
      lVar5 = *(long *)(param_1 + 0x2b0);
      *puVar6 = uVar3;
      uVar8 = FUN_ffffff80083726b0
                        (_DAT_ffffff8008ad1f40,param_1,uVar3,puVar6,s_spidev_d__d_ffffff80087c96e8,
                         (long)*(short *)(lVar5 + 0x2c0),*(undefined1 *)(param_1 + 700));
      if ((uVar8 < 0xfffffffffffff001) || (uVar9 = uVar8 & 0xffffffff, (int)uVar8 == 0)) {
        FUN_ffffff800826f480(uVar7 & 0xffffffff,0xffffff8008ad1f48);
        lVar5 = (long)DAT_ffffff8008a5acf8;
        plVar1 = (long *)((long)DAT_ffffff8008a5acf8 + 8);
        DAT_ffffff8008a5acf8 = puVar2;
        *plVar1 = (long)puVar2;
        *(long *)(puVar6 + 4) = lVar5;
        *(uint ***)(puVar6 + 6) = &DAT_ffffff8008a5acf8;
        FUN_ffffff8008681908(&DAT_ffffff8008a5acd0);
        *(uint **)(param_1 + 0xa0) = puVar6;
        puVar6[0x18] = *(uint *)(param_1 + 0x2b8);
        return 0;
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a5acd0);
    puVar6[0x18] = *(uint *)(param_1 + 0x2b8);
    FUN_ffffff8008151e68(puVar6);
  }
  return uVar9;
}

