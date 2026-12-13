// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800847d8c8
// address: 0xffffff800847d8c8
// body: available
// range: 0xffffff800847d8c8-0xffffff800847d99b inclusive
// range: 0xffffff800847d9a0-0xffffff800847da8b inclusive
// range: 0xffffff800847da90-0xffffff800847daeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800847d8c8(long param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  *param_4 = 0;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_3 == 0x32) {
    uVar5 = 2;
  }
  else if (param_3 < 0x33) {
    uVar5 = 1;
    if (2 < param_3) {
      return 0xffffffea;
    }
  }
  else if (param_3 == 100) {
    uVar5 = 4;
  }
  else {
    if (param_3 < 100) {
      return 0xffffffea;
    }
    uVar5 = 8;
    if (1 < param_3 - 0x96) {
      return 0xffffffea;
    }
  }
  if ((uVar5 & *(uint *)(&DAT_ffffff8008a66198 + (ulong)param_2 * 0x10)) == 0) {
    return 0xffffffea;
  }
  puVar3 = *(uint **)(param_1 + 8);
  if ((int)*(uint *)(param_1 + 0x2e0) < 1) {
    return 0xffffffea;
  }
  uVar6 = 0;
  if (param_2 == *puVar3) {
    uVar6 = 0;
  }
  else {
    do {
      puVar3 = puVar3 + 1;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar5;
      if (*(uint *)(param_1 + 0x2e0) == uVar5) {
        return 0xffffffea;
      }
    } while (param_2 != *puVar3);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  lVar1 = param_1 + 0x2e4;
  uVar4 = FUN_ffffff8008683c10(lVar1);
  iVar2 = FUN_ffffff800847d7b0(param_1 + 800,uVar6,param_3);
  if (iVar2 == 0) {
    FUN_ffffff8008684008(lVar1,uVar4);
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x2e8) >> (uVar6 & 0x3f) & 1) == 0) {
    FUN_ffffff8008684008(lVar1,uVar4);
    return 0;
  }
  lVar7 = *(long *)(param_1 + 800) + (long)(int)uVar6 * 0xd0;
  if (param_3 == 0x32) {
    uVar5 = 0;
    *param_4 = *(undefined4 *)(lVar7 + 0x9c);
    goto LAB_ffffff800847da28;
  }
  if (param_3 < 0x33) {
    if (param_3 < 3) {
      uVar5 = 0;
      *param_4 = *(undefined4 *)(lVar7 + (ulong)param_3 * 4 + 0x90);
      goto LAB_ffffff800847da28;
    }
  }
  else {
    if (param_3 == 100) {
      uVar5 = 0;
      *param_4 = *(undefined4 *)(lVar7 + 0xa0);
      goto LAB_ffffff800847da28;
    }
    if ((99 < param_3) && (param_3 - 0x96 < 2)) {
      uVar5 = 0;
      *param_4 = *(undefined4 *)(lVar7 + (ulong)(param_3 - 0x96) * 4 + 0xa4);
      goto LAB_ffffff800847da28;
    }
  }
  uVar5 = 0xffffffea;
LAB_ffffff800847da28:
  FUN_ffffff8008684008(lVar1,uVar4);
  return uVar5;
}

