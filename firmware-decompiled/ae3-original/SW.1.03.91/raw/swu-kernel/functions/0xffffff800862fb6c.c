// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800862fb6c
// address: 0xffffff800862fb6c
// body: available
// range: 0xffffff800862fb6c-0xffffff800862fc33 inclusive
// range: 0xffffff800862fc38-0xffffff800862fcb3 inclusive
// range: 0xffffff800862fcb8-0xffffff800862fcc3 inclusive
// range: 0xffffff800862fcc8-0xffffff800862fccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800862fb6c(long param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_1 + 0x2d4) >> 3 & 1) == 0) {
    iVar2 = -0x5f;
  }
  else {
    for (plVar6 = *(long **)(param_1 + 0x690); (long *)(param_1 + 0x690) != plVar6;
        plVar6 = (long *)*plVar6) {
      lVar4 = plVar6[2];
      if (lVar4 != 0) {
        *(ulong *)(lVar4 + 0xf0) = *(ulong *)(lVar4 + 0xf0) & 0xffffffffffffdfff;
        iVar2 = FUN_ffffff80084e1fa8(plVar6[2],param_2,s_wlan_d_ffffff80087eda98);
        if (iVar2 != 0) {
          lVar4 = plVar6[1];
          uVar7 = *(undefined8 *)(param_1 + 0x6a0);
          do {
            if (param_1 + 0x690 == lVar4) {
              return iVar2;
            }
            lVar5 = *(long *)(lVar4 + 0x10);
            if (lVar5 != 0) {
              *(ulong *)(lVar5 + 0xf0) = *(ulong *)(lVar5 + 0xf0) & 0xffffffffffffdfff;
              iVar2 = FUN_ffffff80084e1fa8
                                (*(undefined8 *)(lVar4 + 0x10),uVar7,s_wlan_d_ffffff80087eda98);
              if (iVar2 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800862fcb4);
                (*pcVar1)();
              }
              *(ulong *)(*(long *)(lVar4 + 0x10) + 0xf0) =
                   *(ulong *)(*(long *)(lVar4 + 0x10) + 0xf0) | 0x2000;
              iVar2 = 0;
            }
            lVar4 = *(long *)(lVar4 + 8);
          } while( true );
        }
        *(ulong *)(plVar6[2] + 0xf0) = *(ulong *)(plVar6[2] + 0xf0) | 0x2000;
      }
    }
    *(undefined8 *)(param_1 + 0x6a0) = param_2;
    lVar4 = *(long *)(param_1 + 0x410);
    if (lVar4 == 0) {
      lVar4 = *(long *)(param_1 + 0x3d0);
    }
    iVar3 = FUN_ffffff80083707b8(param_1 + 0x3c0,lVar4);
    iVar2 = 0;
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800862fcc4);
      (*pcVar1)();
    }
  }
  return iVar2;
}

