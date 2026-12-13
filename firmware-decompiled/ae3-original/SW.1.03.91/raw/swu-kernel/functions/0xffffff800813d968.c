// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800813d968
// address: 0xffffff800813d968
// body: available
// range: 0xffffff800813d968-0xffffff800813da93 inclusive
// range: 0xffffff800813da98-0xffffff800813daff inclusive
// range: 0xffffff800813db04-0xffffff800813db27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800813d968(long param_1,long param_2)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_2 + 0x80);
  if (param_2 + 0x78 == lVar3) {
    lVar3 = *(long *)(param_1 + 0x88);
    lVar4 = 0;
    if (lVar3 == 0) {
      return 0;
    }
  }
  else {
    lVar4 = 0;
    do {
      plVar2 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab13c0,0x2000200);
      if (plVar2 == (long *)0x0) {
        if (lVar4 != 0) {
          FUN_ffffff8008071a58(lVar4 + 8);
        }
        plVar2 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab13c0,0x24000c0);
        if (plVar2 == (long *)0x0) {
          *(undefined8 *)(param_1 + 0x88) = 0;
          FUN_ffffff800813d768(param_1);
          return 0xfffffff4;
        }
        plVar6 = *(long **)(lVar3 + -8);
        lVar5 = *plVar6;
        if (*plVar6 != 0) goto LAB_ffffff800813d9f0;
        lVar4 = 0;
      }
      else {
        plVar6 = *(long **)(lVar3 + -8);
        lVar5 = *plVar6;
        if (lVar4 != lVar5) {
          if (lVar4 != 0) {
            if (DAT_ffffff8008a8b5f9 == '\0') {
              DAT_ffffff8008a8b5f9 = 1;
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800813db00);
              (*pcVar1)();
            }
            FUN_ffffff8008071a58(lVar4 + 8);
          }
LAB_ffffff800813d9f0:
          lVar4 = lVar5;
          FUN_ffffff8008681dc8(lVar4 + 8);
        }
      }
      lVar5 = *(long *)(param_1 + 0x78);
      *plVar2 = param_1;
      plVar2[1] = (long)plVar6;
      *(long **)(lVar5 + 8) = plVar2 + 2;
      plVar2[2] = lVar5;
      plVar2[3] = param_1 + 0x78;
      *(long **)(param_1 + 0x78) = plVar2 + 2;
      FUN_ffffff800812ce88(plVar2,plVar6 + 8);
      if (((*(long *)(param_1 + 0x88) == 0) && (*(long **)(param_2 + 0x88) != plVar6)) &&
         (*(uint *)((long)plVar6 + 0x34) < 2)) {
        *(long **)(param_1 + 0x88) = plVar6;
      }
      lVar3 = *(long *)(lVar3 + 8);
    } while (param_2 + 0x78 != lVar3);
    lVar3 = *(long *)(param_1 + 0x88);
    if (lVar3 == 0) goto LAB_ffffff800813da4c;
  }
  *(int *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + 1;
LAB_ffffff800813da4c:
  if (lVar4 != 0) {
    FUN_ffffff8008071a58(lVar4 + 8);
  }
  return 0;
}

