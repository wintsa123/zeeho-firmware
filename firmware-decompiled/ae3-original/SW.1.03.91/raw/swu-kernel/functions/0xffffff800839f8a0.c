// 功能：功能未能确认；函数体调用了 FUN_ffffff800839dd70、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800839f8a0
// address: 0xffffff800839f8a0
// body: available
// range: 0xffffff800839f8a0-0xffffff800839f9f3 inclusive
// range: 0xffffff800839f9f8-0xffffff800839fa2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800839f8a0(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  bVar5 = FUN_ffffff800839dd70(0,1);
  uVar6 = FUN_ffffff800839dd70(2,3);
  plVar8 = *(long **)(param_1 + 0x8f0);
  FUN_ffffff8008681820(param_1 + 0x8c8);
  if (plVar8 == (long *)*plVar8) {
    if (_DAT_ffffff8008ad0300 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb9e8,s_cfcp_wait_ack_clean_frame_ffffff80086ec880,0x48);
    }
  }
  else {
    plVar3 = (long *)*plVar8;
    plVar4 = *(long **)*plVar8;
    while (plVar8 != plVar3) {
      plVar2 = plVar3 + -0x41;
      if (plVar2 != (long *)0x0) {
        if (_DAT_ffffff8008ad0300 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087bb9c0,s_cfcp_wait_ack_clean_frame_ffffff80086ec880,0x4f);
        }
        iVar7 = FUN_ffffff8008270a20((long)plVar2 + (ulong)bVar5 + 4,param_2 + (ulong)bVar5,uVar6);
        if (iVar7 == 0) {
          if (_DAT_ffffff8008ad0300 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087bba20,s_cfcp_wait_ack_clean_frame_ffffff80086ec880,0x53);
          }
          lVar1 = *plVar3;
          plVar8 = (long *)plVar3[1];
          *(long **)(lVar1 + 8) = plVar8;
          *plVar8 = lVar1;
          *plVar3 = (long)&DAT_dead000000000100;
          plVar3[1] = (long)&DAT_dead000000000200;
          FUN_ffffff8008151e68(plVar2);
          break;
        }
      }
      plVar3 = plVar4;
      plVar4 = (long *)*plVar4;
    }
  }
  FUN_ffffff8008681908(param_1 + 0x8c8);
  return;
}

