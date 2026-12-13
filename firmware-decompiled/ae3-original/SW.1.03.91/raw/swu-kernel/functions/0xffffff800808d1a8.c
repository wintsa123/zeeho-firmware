// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800808d1a8
// address: 0xffffff800808d1a8
// body: available
// range: 0xffffff800808d1a8-0xffffff800808d3c3 inclusive
// range: 0xffffff800808d3c8-0xffffff800808d3f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800808d1a8(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  
  FUN_ffffff8008014090();
  ppuVar8 = (undefined **)PTR_DAT_ffffff80089d3980;
  if ((undefined **)PTR_DAT_ffffff80089d3980 != &PTR_DAT_ffffff80089d3980) {
    do {
      lVar3 = (&DAT_ffffff80089be8c8)[param_1];
      puVar9 = ppuVar8[-0x4d];
      uVar2 = FUN_ffffff8008683c10(ppuVar8 + -0x30);
      if (*(long *)(puVar9 + lVar3 + 0x38) == 0) {
        lVar4 = **(long **)(puVar9 + lVar3 + 0x40);
        if (lVar4 != 0) goto LAB_ffffff800808d268;
      }
      else {
        ppuVar8[-0x2b] = ppuVar8[-0x2b] + *(long *)(puVar9 + lVar3 + 0x80);
        ppuVar8[-0x2a] = ppuVar8[-0x2a] + *(long *)(puVar9 + lVar3 + 0x88);
        *(undefined8 *)(puVar9 + lVar3 + 0x80) = 0;
        lVar4 = *(long *)(puVar9 + lVar3 + 0x88);
        *(undefined8 *)(puVar9 + lVar3 + 0x88) = 0;
        *(long *)(puVar9 + lVar3 + 0xa8) = *(long *)(puVar9 + lVar3 + 0xa8) + lVar4;
        lVar4 = **(long **)(puVar9 + lVar3 + 0x40);
        if (lVar4 != 0) {
LAB_ffffff800808d268:
          *(long *)ppuVar8[-0x2e] = lVar4;
          ppuVar8[-0x2e] = *(undefined **)(puVar9 + lVar3 + 0x58);
          **(undefined8 **)(puVar9 + lVar3 + 0x40) = 0;
        }
        if (*(long *)(puVar9 + lVar3 + 0x38) != 0) {
          *(long *)ppuVar8[-0x2c] = *(long *)(puVar9 + lVar3 + 0x38);
          ppuVar8[-0x2c] = *(undefined **)(puVar9 + lVar3 + 0x40);
        }
      }
      puVar5 = (undefined8 *)(puVar9 + lVar3 + 0x38);
      *puVar5 = 0;
      *(undefined8 **)(puVar9 + lVar3 + 0x40) = puVar5;
      *(undefined8 **)(puVar9 + lVar3 + 0x48) = puVar5;
      *(undefined8 **)(puVar9 + lVar3 + 0x50) = puVar5;
      *(undefined8 *)(puVar9 + lVar3 + 0x58) = 0;
      lVar4 = tpidr_el1;
      puVar6 = ppuVar8[-0x4d];
      *(undefined **)(puVar6 + lVar4 + 0x80) = ppuVar8[-0x2b] + *(long *)(puVar6 + lVar4 + 0x80);
      *(undefined **)(puVar6 + lVar4 + 0x88) = ppuVar8[-0x2a] + *(long *)(puVar6 + lVar4 + 0x88);
      *(undefined **)(puVar6 + lVar4 + 0xb0) = ppuVar8[-0x2a] + *(long *)(puVar6 + lVar4 + 0xb0);
      ppuVar8[-0x2b] = (undefined *)0x0;
      ppuVar8[-0x2a] = (undefined *)0x0;
      if (ppuVar8[-0x2d] != (undefined *)0x0) {
        plVar7 = (long *)(puVar6 + lVar4 + 0x58);
        *(undefined8 *)ppuVar8[-0x2c] = **(undefined8 **)(puVar6 + lVar4 + 0x40);
        **(undefined8 **)(puVar6 + lVar4 + 0x40) = ppuVar8[-0x2d];
        do {
          if (*plVar7 == *(long *)(puVar6 + lVar4 + 0x40)) {
            *plVar7 = (long)ppuVar8[-0x2c];
          }
          plVar7 = plVar7 + -1;
        } while (plVar7 != (long *)(puVar6 + lVar4 + 0x38));
        ppuVar8[-0x2d] = (undefined *)0x0;
        ppuVar8[-0x2c] = (undefined *)(ppuVar8 + -0x2d);
      }
      if (ppuVar8[-0x2f] != (undefined *)0x0) {
        **(undefined8 **)(puVar6 + lVar4 + 0x58) = ppuVar8[-0x2f];
        *(undefined **)(puVar6 + lVar4 + 0x58) = ppuVar8[-0x2e];
        ppuVar8[-0x2f] = (undefined *)0x0;
        ppuVar8[-0x2e] = (undefined *)(ppuVar8 + -0x2f);
      }
      FUN_ffffff8008684008(ppuVar8 + -0x30,uVar2);
      if (((*(long *)(puVar9 + lVar3 + 0x88) != 0) || (*(long *)(puVar9 + lVar3 + 0x38) != 0)) &&
         (DAT_ffffff8008a8b543 == '\0')) {
        DAT_ffffff8008a8b543 = 1;
        FUN_ffffff80080fcfec
                  (s_rcu_cleanup_dead_cpu__Callbacks_o_ffffff800878bbc0,param_1,
                   *(long *)(puVar9 + lVar3 + 0x88),*(undefined8 *)(puVar9 + lVar3 + 0x38));
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800808d3f4);
        (*pcVar1)();
      }
      ppuVar8 = (undefined **)*ppuVar8;
    } while (ppuVar8 != &PTR_DAT_ffffff80089d3980);
  }
  return 0;
}

