// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff800818627c
// address: 0xffffff800818627c
// body: available
// range: 0xffffff800818627c-0xffffff8008186333 inclusive
// range: 0xffffff8008186338-0xffffff8008186353 inclusive
// range: 0xffffff8008186358-0xffffff8008186373 inclusive
// range: 0xffffff8008186378-0xffffff8008186393 inclusive
// range: 0xffffff8008186398-0xffffff800818640b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800818627c(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x68) + 0xa0);
  if (param_2 == 0) {
    if ((puVar7 != (undefined8 *)0x0) && (plVar6 = (long *)*puVar7, plVar6 != (long *)0x0)) {
      uVar8 = 0;
      do {
        puVar7 = puVar7 + 1;
        lVar5 = *plVar6;
        if (lVar5 != 0) {
          if ((code *)plVar6[3] != (code *)0x0) {
            cVar1 = (*(code *)plVar6[3])(param_1);
            if (cVar1 == '\0') goto LAB_ffffff80081863cc;
            lVar5 = *plVar6;
          }
          iVar2 = FUN_ffffff8008270990(lVar5);
          uVar8 = uVar8 + 1 + iVar2;
        }
LAB_ffffff80081863cc:
        plVar6 = (long *)*puVar7;
        if (plVar6 == (long *)0x0) {
          return (ulong)uVar8;
        }
      } while( true );
    }
  }
  else if ((puVar7 != (undefined8 *)0x0) && (plVar6 = (long *)*puVar7, plVar6 != (long *)0x0)) {
    lVar5 = param_2;
    do {
      puVar7 = puVar7 + 1;
      lVar4 = *plVar6;
      if (lVar4 != 0) {
        if ((code *)plVar6[3] != (code *)0x0) {
          cVar1 = (*(code *)plVar6[3])(param_1);
          if (cVar1 == '\0') goto LAB_ffffff8008186310;
          lVar4 = *plVar6;
        }
        lVar3 = FUN_ffffff8008270990(lVar4);
        if (param_3 < lVar3 + 1U) {
          return 0xffffffffffffffde;
        }
        FUN_ffffff8008270300(lVar5,lVar4);
        param_3 = (param_3 - lVar3) - 1;
        lVar5 = lVar5 + lVar3 + 1U;
      }
LAB_ffffff8008186310:
      plVar6 = (long *)*puVar7;
      if (plVar6 == (long *)0x0) {
        return (ulong)(uint)((int)lVar5 - (int)param_2);
      }
    } while( true );
  }
  return 0;
}

