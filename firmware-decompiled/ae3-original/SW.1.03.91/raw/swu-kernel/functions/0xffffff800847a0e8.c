// 功能：功能未能确认；函数体调用了 FUN_ffffff80083798c8、FUN_ffffff8008474038。
// rea decompile_all
// name: FUN_ffffff800847a0e8
// address: 0xffffff800847a0e8
// body: available
// range: 0xffffff800847a0e8-0xffffff800847a1bb inclusive
// range: 0xffffff800847a1c0-0xffffff800847a22b inclusive
// range: 0xffffff800847a230-0xffffff800847a26f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800847a0e8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  
  lVar5 = param_1 + 0x10;
  FUN_ffffff8008014090();
  plVar2 = (long *)FUN_ffffff80083798c8(lVar5,0x18,0x24080c0);
  if (plVar2 == (long *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(long **)(param_1 + 0xb0) = plVar2;
    _DAT_ffffff8008ad4f80 = lVar5;
    uVar3 = FUN_ffffff8008474038(FUN_ffffff8008479e48);
    plVar2[1] = uVar3;
    if (uVar3 < 0xfffffffffffff001) {
      _DAT_ffffff8008ad4f78 = uVar3;
      piVar4 = (int *)FUN_ffffff800847a2e8(param_1,&DAT_ffffff8008a65ed8);
      plVar2[2] = (long)piVar4;
      if (piVar4 < (int *)0xfffffffffffff001) {
        lVar5 = FUN_ffffff80083798c8(lVar5,(long)*piVar4 * 0xe0,0x24080c0);
        *plVar2 = lVar5;
        if (lVar5 != 0) {
          piVar4 = (int *)plVar2[2];
          if (*piVar4 < 1) {
            return 0;
          }
          iVar7 = 0;
          while( true ) {
            lVar8 = (long)iVar7;
            lVar1 = (long)iVar7;
            iVar7 = iVar7 + 1;
            uVar6 = FUN_ffffff8008476770(*(long *)(piVar4 + 2) + lVar1 * 0x30);
            *(undefined8 *)(lVar5 + lVar8 * 8) = uVar6;
            if (*plVar2 == 0) break;
            lVar5 = *(long *)(*plVar2 + lVar8 * 8);
            if (lVar5 == -0x16) {
              return 0;
            }
            FUN_ffffff8008473b10(plVar2[1],lVar5);
            piVar4 = (int *)plVar2[2];
            if (*piVar4 <= iVar7) {
              return 0;
            }
            lVar5 = *plVar2;
          }
        }
        FUN_ffffff800847a5c8(plVar2[2]);
        uVar3 = 0xfffffff4;
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087dbc30,s_sunxi_ion_probe_ffffff80086fcb70);
        uVar3 = (ulong)*(uint *)(plVar2 + 2);
      }
    }
  }
  return uVar3;
}

