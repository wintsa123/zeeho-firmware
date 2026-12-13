// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff800837d9b8
// address: 0xffffff800837d9b8
// body: available
// range: 0xffffff800837d9b8-0xffffff800837da9b inclusive
// range: 0xffffff800837daa0-0xffffff800837db9b inclusive
// range: 0xffffff800837dba0-0xffffff800837dbb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800837d9b8(uint param_1)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined **ppuVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  lVar5 = (&DAT_ffffff80089be8c8)[param_1];
  uVar1 = FUN_ffffff80083786a0(param_1);
  lVar6 = (&DAT_ffffff80089be8c8)[param_1];
  if (*(long *)(&DAT_ffffff8008981440 + lVar6) == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar1 = FUN_ffffff8008378988(uVar1,0,0,s_sighand_cache_ffffff8008786bd8 + 8);
    *(undefined8 *)(&DAT_ffffff8008981458 + lVar6) = uVar1;
    lVar6 = (&DAT_ffffff80089be8c8)[param_1];
    uVar3 = *(ulong *)(&DAT_ffffff8008981458 + lVar6);
    if (uVar3 < 0xfffffffffffff001) {
      uVar1 = FUN_ffffff8008150d68((ulong)*(uint *)(&DAT_ffffff800898144c + lVar6) << 3,0x24080c0);
      *(undefined8 *)(&DAT_ffffff8008981438 + lVar6) = uVar1;
      lVar6 = (&DAT_ffffff80089be8c8)[param_1];
      if (*(long *)(&DAT_ffffff8008981438 + lVar6) == 0) {
        FUN_ffffff800837d330(param_1);
        return 0xfffffff4;
      }
    }
    else if ((int)uVar3 < 0) {
      return uVar3 & 0xffffffff;
    }
    uVar7 = 0;
    uVar1 = *(undefined8 *)(&DAT_ffffff8008981458 + lVar6);
    if (*(int *)(&DAT_ffffff800898144c + lVar6) != 0) {
      do {
        lVar6 = *(long *)(&DAT_ffffff8008981440 + lVar5) + (ulong)uVar7 * 0x48;
        if (*(char *)(lVar6 + 0x38) == '\0') {
          lVar2 = FUN_ffffff800837d998(lVar6);
          ppuVar4 = &PTR_DAT_ffffff8008a49a60;
          if (lVar2 == 0) {
            ppuVar4 = &PTR_DAT_ffffff8008a49a50;
          }
          else if (DAT_ffffff8008a49a68 == 0) {
            DAT_ffffff8008a49a68 = lVar2;
          }
          uVar3 = FUN_ffffff8008378988(uVar1,lVar6,ppuVar4,s_index_1u_ffffff80087b8ed8,uVar7);
          if (0xfffffffffffff000 < uVar3) {
            FUN_ffffff800837d330(param_1);
            return uVar3 & 0xffffffff;
          }
          *(ulong *)(*(long *)(&DAT_ffffff8008981438 + (&DAT_ffffff80089be8c8)[param_1]) +
                    (ulong)uVar7 * 8) = uVar3;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(&DAT_ffffff800898144c + (&DAT_ffffff80089be8c8)[param_1]));
    }
    FUN_ffffff800826f480(param_1,0xffffff8008ad0040);
    uVar3 = 0;
  }
  return uVar3;
}

