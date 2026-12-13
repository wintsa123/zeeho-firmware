// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083128e8
// address: 0xffffff80083128e8
// body: available
// range: 0xffffff80083128e8-0xffffff800831297b inclusive
// range: 0xffffff8008312980-0xffffff800831299b inclusive
// range: 0xffffff80083129a0-0xffffff80083129cb inclusive
// range: 0xffffff80083129d0-0xffffff8008312a1b inclusive
// range: 0xffffff8008312a20-0xffffff8008312a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083128e8(ulong param_1,long param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint *puVar6;
  
  FUN_ffffff8008014090();
  uVar4 = 0;
  if ((param_1 & 0xffffffff) != 0) {
    uVar4 = ((param_1 - 1) + param_2) / (param_1 & 0xffffffff);
  }
  uVar3 = (uint)uVar4;
  if ((param_5 >> 1 & 1) == 0) {
    if (param_3 != (uint *)0x0) {
      if (param_3[1] == 0) {
        return 0xffffffea;
      }
      if (uVar3 != param_3[1]) {
        puVar6 = param_3;
        do {
          puVar1 = puVar6 + 3;
          if (*puVar1 == 0) {
            return 0xffffffea;
          }
          puVar6 = puVar6 + 2;
        } while (uVar3 != *puVar1);
      }
    }
    if ((param_5 & 1) == 0) {
      if ((param_5 >> 6 & 1) == 0) {
        if (param_3 == (uint *)0x0) {
          uVar5 = (1 << (ulong)(param_4 & 0x1f)) - 1;
          if (uVar3 - 1 < uVar5) {
            uVar5 = uVar3 - 1;
          }
          return uVar5;
        }
        uVar5 = param_3[1];
        while( true ) {
          if (uVar5 == 0) {
            return 0;
          }
          if (uVar3 == uVar5) break;
          uVar5 = param_3[3];
          param_3 = param_3 + 2;
        }
        uVar3 = (1 << (ulong)(param_4 & 0x1f)) - 1;
        if (*param_3 < uVar3) {
          uVar3 = *param_3;
        }
        return uVar3;
      }
      uVar5 = 1 << (ulong)(param_4 & 0x1f);
      if (uVar3 == uVar5) {
        return 0;
      }
      goto LAB_ffffff8008312a28;
    }
  }
  else {
    if ((uVar3 == 0) || (((uVar4 & 0xffffffff) - 1 & uVar4 & 0xffffffff) != 0)) {
      return 0xffffffea;
    }
    if ((param_5 & 1) == 0) {
      uVar4 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
      uVar3 = (1 << (ulong)(param_4 & 0x1f)) - 1;
      uVar5 = (uint)LZCOUNT((uVar4 >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10) << 0x20);
      if (uVar5 < uVar3) {
        uVar3 = uVar5;
      }
      return uVar3;
    }
  }
  uVar5 = 1 << (ulong)(param_4 & 0x1f);
LAB_ffffff8008312a28:
  uVar2 = uVar5 - 1;
  if (uVar3 < uVar5 - 1) {
    uVar2 = uVar3;
  }
  return uVar2;
}

