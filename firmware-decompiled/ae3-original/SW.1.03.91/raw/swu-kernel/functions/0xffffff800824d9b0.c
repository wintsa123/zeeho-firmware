// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824d9b0
// address: 0xffffff800824d9b0
// body: available
// range: 0xffffff800824d9b0-0xffffff800824da73 inclusive
// range: 0xffffff800824da78-0xffffff800824dadb inclusive
// range: 0xffffff800824dae0-0xffffff800824db5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800824d9b0(long param_1,long *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  if ((uint)((ulong)param_2[9] >> 0x3d) - 2 < 2) {
    uVar3 = *(uint *)(param_1 + 0x5f4);
    if (0x7fffff < uVar3) {
      uVar3 = 0x7fffff;
    }
  }
  else if ((ulong)param_2[9] >> 0x3d == 4) {
    uVar3 = *(uint *)(param_1 + 0x5fc);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x5dc);
  }
  if (uVar3 < *(uint *)(param_2 + 0xb) >> 9) {
    uVar4 = 0xfffffffb;
    FUN_ffffff80080fcfec(&DAT_ffffff80087a3f08,s_blk_cloned_rq_check_limits_ffffff80086bde00);
  }
  else {
    FUN_ffffff80082540a8(param_2);
    if (*(ushort *)(param_1 + 0x60a) < *(ushort *)(param_2 + 0x1b)) {
      uVar4 = 0xfffffffb;
      FUN_ffffff80080fcfec(&DAT_ffffff80087a3f28,s_blk_cloned_rq_check_limits_ffffff80086bde00);
    }
    else if (*(long *)(param_1 + 200) == 0) {
      uVar2 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x458));
      uVar4 = *(ulong *)(param_1 + 0x440) >> 5 & 1;
      if ((int)uVar4 == 0) {
        if (param_2 != (long *)*param_2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800824db20);
          (*pcVar1)();
        }
        if ((param_2[9] & 0x300U) == 0) {
          FUN_ffffff800824d228(param_2,1);
          FUN_ffffff80082464c0(param_1,param_2,2);
        }
        else {
          FUN_ffffff800824d228(param_2,1);
          FUN_ffffff80082464c0(param_1,param_2,5);
          FUN_ffffff80082496a0(param_1);
        }
        FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x458),uVar2);
      }
      else {
        uVar4 = 0xffffffed;
        FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x458),uVar2);
      }
    }
    else {
      if (((uint)*(undefined8 *)(param_1 + 0x440) >> 0xd & 1) != 0) {
        FUN_ffffff800824d228(param_2,1);
      }
      uVar4 = 0;
      FUN_ffffff8008259a98(param_2,0,1,0);
    }
  }
  return uVar4;
}

