// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff800823e990。
// rea decompile_all
// name: FUN_ffffff800823ead4
// address: 0xffffff800823ead4
// body: available
// range: 0xffffff800823ead4-0xffffff800823ebb3 inclusive
// range: 0xffffff800823ebb8-0xffffff800823ebff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800823ead4(long *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  plVar2 = param_1 + 0x10;
  FUN_ffffff8008014090();
  uVar4 = (uint)param_1[0x14] & 0x3f;
  uVar1 = uVar4 + 1;
  *(undefined1 *)((long)plVar2 + (ulong)uVar4 + 0x28) = 0x80;
  if (uVar1 < 0x39) {
    FUN_ffffff8008270600((long)param_1 + (ulong)uVar1 + 0xa8,0,0x38 - uVar1);
    lVar7 = param_1[0x14];
  }
  else {
    plVar3 = param_1 + 0x15;
    FUN_ffffff8008270600((long)plVar3 + (ulong)uVar1,0,0x40 - uVar1);
    FUN_ffffff800823e990(plVar2,plVar3,1);
    *plVar3 = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    lVar7 = param_1[0x14];
  }
  uVar6 = (lVar7 << 3 & 0xff00ff00ff00ff00U) >> 8 | (lVar7 << 3 & 0xff00ff00ff00ffU) << 8;
  uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
  param_1[0x1c] = uVar6 >> 0x20 | uVar6 << 0x20;
  FUN_ffffff800823e990(plVar2,param_1 + 0x15,1);
  lVar7 = 0;
  iVar5 = *(int *)(*(long *)(*param_1 + 0xc0) + -0x80);
  if (iVar5 != 0) {
    do {
      uVar1 = (*(uint *)((long)plVar2 + lVar7) & 0xff00ff00) >> 8 |
              (*(uint *)((long)plVar2 + lVar7) & 0xff00ff) << 8;
      *(uint *)(param_2 + lVar7) = uVar1 >> 0x10 | uVar1 << 0x10;
      lVar7 = lVar7 + 4;
    } while (iVar5 != (int)lVar7);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return 0;
}

