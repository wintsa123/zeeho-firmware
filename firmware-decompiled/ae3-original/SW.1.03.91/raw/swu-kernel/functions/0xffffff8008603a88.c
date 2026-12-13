// 功能：功能未能确认；检查条件 param_2 < 0x3d。
// rea decompile_all
// name: FUN_ffffff8008603a88
// address: 0xffffff8008603a88
// body: available
// range: 0xffffff8008603a88-0xffffff8008603b5b inclusive
// range: 0xffffff8008603b60-0xffffff8008603bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008603a88(long param_1,byte param_2)

{
  long lVar1;
  short sVar2;
  short *psVar3;
  long lVar4;
  long *plVar5;
  undefined1 uVar6;
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  psVar3 = (short *)FUN_ffffff80085f52a0(param_1,0x1405);
  if (psVar3 == (short *)0x0) {
    uVar6 = 0;
    psVar3 = (short *)FUN_ffffff80085f52a0(param_1,0xc2d);
    if (psVar3 == (short *)0x0) {
      FUN_ffffff8008621d20(s_invalid_sent_cmd_in_conn_info_re_ffffff80087ec908);
      FUN_ffffff8008681908(lVar1);
      return;
    }
  }
  else {
    uVar6 = 3;
    if (param_2 < 0x3d) {
      uVar6 = (&DAT_ffffff800870cea0)[(int)(uint)param_2];
    }
  }
  sVar2 = *psVar3;
  FUN_ffffff8008086b80();
  plVar5 = *(long **)(param_1 + 0xb20);
  do {
    if ((long *)(param_1 + 0xb20) == plVar5) {
      FUN_ffffff8008086d88();
LAB_ffffff8008603b74:
      FUN_ffffff8008621d20(s_unknown_handle___d__in_conn_info_ffffff80087ec930,sVar2);
LAB_ffffff8008603b40:
      FUN_ffffff8008681908(lVar1);
      return;
    }
    if (*(short *)(plVar5 + 6) == sVar2) {
      FUN_ffffff8008086d88();
      if (plVar5 == (long *)0x0) goto LAB_ffffff8008603b74;
      lVar4 = FUN_ffffff8008627610(3,0x31,param_1,plVar5);
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 0x38))(lVar4,uVar6);
        FUN_ffffff8008627878(lVar4);
      }
      goto LAB_ffffff8008603b40;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

