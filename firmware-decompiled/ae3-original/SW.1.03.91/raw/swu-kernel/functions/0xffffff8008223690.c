// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff8008223690
// address: 0xffffff8008223690
// body: available
// range: 0xffffff8008223690-0xffffff8008223893 inclusive
// range: 0xffffff8008223898-0xffffff800822389f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008223690(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  
  pcVar4 = s_ubifs_ffffff800879dee0;
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008224240(s_ubifs_ffffff800879dee0,0);
  if (uVar2 == 0) {
    uVar2 = 0xffffffed;
  }
  else if (uVar2 < 0xfffffffffffff001) {
    pcVar4 = s_chk_general_ffffff80087a2840;
    _DAT_ffffff8008abc7c0 = uVar2;
    uVar3 = FUN_ffffff80082240c8(s_chk_general_ffffff80087a2840,0x180,uVar2,0,&DAT_ffffff80086ba508)
    ;
    if (uVar3 == 0) {
LAB_ffffff8008223850:
      uVar2 = 0xffffffed;
      FUN_ffffff8008224840(_DAT_ffffff8008abc7c0);
    }
    else {
      if (uVar3 < 0xfffffffffffff001) {
        pcVar4 = s_chk_index_ffffff80087a2830;
        _DAT_ffffff8008abc788 = uVar3;
        uVar3 = FUN_ffffff80082240c8
                          (s_chk_index_ffffff80087a2830,0x180,_DAT_ffffff8008abc7c0,0,
                           &DAT_ffffff80086ba508);
        if (uVar3 == 0) goto LAB_ffffff8008223850;
        if (uVar3 < 0xfffffffffffff001) {
          pcVar4 = s_chk_orphans_ffffff80087a2820;
          _DAT_ffffff8008abc790 = uVar3;
          uVar3 = FUN_ffffff80082240c8
                            (s_chk_orphans_ffffff80087a2820,0x180,_DAT_ffffff8008abc7c0,0,
                             &DAT_ffffff80086ba508);
          if (uVar3 == 0) goto LAB_ffffff8008223850;
          if (uVar3 < 0xfffffffffffff001) {
            pcVar4 = s_chk_lprops_ffffff80087a2810;
            _DAT_ffffff8008abc798 = uVar3;
            uVar3 = FUN_ffffff80082240c8
                              (s_chk_lprops_ffffff80087a2810,0x180,_DAT_ffffff8008abc7c0,0,
                               &DAT_ffffff80086ba508);
            if (uVar3 == 0) goto LAB_ffffff8008223850;
            if (uVar3 < 0xfffffffffffff001) {
              pcVar4 = s_chk_fs_ffffff80087a2808;
              _DAT_ffffff8008abc7a0 = uVar3;
              uVar3 = FUN_ffffff80082240c8
                                (s_chk_fs_ffffff80087a2808,0x180,_DAT_ffffff8008abc7c0,0,
                                 &DAT_ffffff80086ba508);
              if (uVar3 == 0) goto LAB_ffffff8008223850;
              if (uVar3 < 0xfffffffffffff001) {
                pcVar4 = s_tst_recovery_ffffff80087a27f8;
                _DAT_ffffff8008abc7a8 = uVar3;
                uVar3 = FUN_ffffff80082240c8
                                  (s_tst_recovery_ffffff80087a27f8,0x180,_DAT_ffffff8008abc7c0,0,
                                   &DAT_ffffff80086ba508);
                if (uVar3 == 0) goto LAB_ffffff8008223850;
                if (uVar3 < 0xfffffffffffff001) {
                  uVar2 = 0;
                  _DAT_ffffff8008abc7b0 = uVar3;
                  goto LAB_ffffff8008223834;
                }
              }
            }
            else {
              pcVar4 = s_chk_lprops_ffffff80087a2810;
            }
          }
        }
      }
      FUN_ffffff8008224840(_DAT_ffffff8008abc7c0);
      uVar2 = uVar3;
    }
  }
  lVar1 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a2880,*(undefined4 *)(lVar1 + 0x408),pcVar4,uVar2 & 0xffffffff);
LAB_ffffff8008223834:
  return uVar2 & 0xffffffff;
}

