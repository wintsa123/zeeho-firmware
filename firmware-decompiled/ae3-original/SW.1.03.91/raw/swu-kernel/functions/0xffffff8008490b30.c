// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff8008490b30
// address: 0xffffff8008490b30
// body: available
// range: 0xffffff8008490b30-0xffffff8008490c43 inclusive
// range: 0xffffff8008490c48-0xffffff8008490c73 inclusive
// range: 0xffffff8008490c78-0xffffff8008490c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008490b30(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  FUN_ffffff8008014090();
  plVar2 = *(long **)(param_1 + 0x48);
  FUN_ffffff8008681820(*plVar2 + 0x688);
  lVar1 = plVar2[0x23];
  if (lVar1 == 0) {
    FUN_ffffff8008184a18(*param_2,s_closed_ffffff80087ddf30);
  }
  else {
    if (**(int **)(lVar1 + 0x100) == 0) {
      FUN_ffffff8008184a18(*param_2,s_no_setup_ffffff80087de018);
      FUN_ffffff8008681908(*plVar2 + 0x688);
      return;
    }
    FUN_ffffff8008184a18
              (*param_2,s_tstamp_mode___s_ffffff80087de028,
               *(undefined8 *)(&DAT_ffffff80086fdb50 + (long)*(int *)(lVar1 + 0xb0) * 8));
    FUN_ffffff8008184a18(*param_2,s_period_step___u_ffffff80087de040,*(undefined4 *)(lVar1 + 0xb4));
    FUN_ffffff8008184a18
              (*param_2,s_avail_min___lu_ffffff80087de058,
               *(undefined8 *)(*(long *)(lVar1 + 0x108) + 8));
    FUN_ffffff8008184a18
              (*param_2,s_start_threshold___lu_ffffff80087de068,*(undefined8 *)(lVar1 + 0xb8));
    FUN_ffffff8008184a18(*param_2,&DAT_ffffff80087de080,*(undefined8 *)(lVar1 + 0xc0));
    FUN_ffffff8008184a18
              (*param_2,s_silence_threshold___lu_ffffff80087de098,*(undefined8 *)(lVar1 + 200));
    FUN_ffffff8008184a18
              (*param_2,s_silence_size___lu_ffffff80087de0b0,*(undefined8 *)(lVar1 + 0xd0));
    FUN_ffffff8008184a18(*param_2,s_boundary___lu_ffffff80087de0c8,*(undefined8 *)(lVar1 + 0xd8));
  }
  FUN_ffffff8008681908(*plVar2 + 0x688);
  return;
}

