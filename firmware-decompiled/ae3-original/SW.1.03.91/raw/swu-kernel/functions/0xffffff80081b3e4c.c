// 功能：功能未能确认；可见将 2 写入 uVar5 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_ffffff80081b3e4c
// address: 0xffffff80081b3e4c
// body: available
// range: 0xffffff80081b3e4c-0xffffff80081b3ecb inclusive
// range: 0xffffff80081b3ed0-0xffffff80081b3fab inclusive
// range: 0xffffff80081b3fb0-0xffffff80081b3fc3 inclusive
// range: 0xffffff80081b3fc8-0xffffff80081b3fe3 inclusive
// range: 0xffffff80081b3fe8-0xffffff80081b3fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b3e4c(undefined4 param_1,uint param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff800817c7b8(param_1);
  uVar1 = uVar4 & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return -9;
  }
  if ((param_2 & 0xfffffffb) == 8) {
    uVar6 = 7;
LAB_ffffff80081b3f8c:
    uVar8 = *(uint *)(&DAT_ffffff80086ac398 + uVar6 * 4);
    if ((int)uVar8 < 0) {
      uVar5 = (ulong)(int)uVar8;
    }
    else {
LAB_ffffff80081b3ed8:
      uVar5 = FUN_ffffff80081b0708();
      if (uVar5 == 0) {
        lVar9 = -0xc;
        goto LAB_ffffff80081b3ea8;
      }
      *(ulong *)(uVar5 + 0x38) = uVar1;
      *(ulong *)(uVar5 + 0x70) = uVar1;
      lVar9 = sp_el0;
      uVar2 = *(undefined4 *)(lVar9 + 0x40c);
      *(char *)(uVar5 + 0x44) = (char)uVar8;
      *(undefined4 *)(uVar5 + 0x40) = 2;
      *(undefined4 *)(uVar5 + 0x48) = uVar2;
      *(undefined8 *)(uVar5 + 0x80) = 0x7fffffffffffffff;
    }
    if (uVar5 < 0xfffffffffffff001) {
      if ((param_2 >> 2 & 1) == 0) {
        *(uint *)(uVar5 + 0x40) = *(uint *)(uVar5 + 0x40) | 0x80;
      }
      pcVar7 = *(code **)(*(long *)(uVar1 + 0x28) + 0xa8);
      if ((pcVar7 == (code *)0x0) ||
         (((uint)*(undefined8 *)(*(long *)(*(long *)(uVar1 + 0x18) + 0x68) + 0x50) >> 0x1b & 1) != 0
         )) {
        iVar3 = FUN_ffffff80081b2848(*(undefined8 *)(*(long *)(uVar1 + 0x18) + 0x30),uVar5);
      }
      else {
        iVar3 = (*pcVar7)(uVar1,((param_2 & 4) == 0) + '\x06',uVar5);
      }
      lVar9 = (long)iVar3;
      FUN_ffffff80081b0780(uVar5);
      goto LAB_ffffff80081b3ea8;
    }
  }
  else {
    if ((param_2 >> 5 & 1) == 0) {
      lVar9 = -9;
      if ((*(uint *)(uVar1 + 0x44) & 3) == 0) goto LAB_ffffff80081b3ea8;
    }
    uVar8 = param_2 & 0xe0;
    if ((param_2 >> 5 & 1) != 0) goto LAB_ffffff80081b3ed8;
    uVar8 = (param_2 & 0xfffffffb) - 1;
    uVar6 = (ulong)uVar8;
    uVar5 = 0xffffffffffffffea;
    if (uVar8 < 8) goto LAB_ffffff80081b3f8c;
  }
  lVar9 = (long)(int)uVar5;
LAB_ffffff80081b3ea8:
  if ((uVar4 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar1);
  }
  return lVar9;
}

