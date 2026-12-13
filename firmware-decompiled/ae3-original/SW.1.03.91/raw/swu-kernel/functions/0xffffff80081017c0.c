// 功能：功能未能确认；通过 puVar5[0xd] + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80081017c0
// address: 0xffffff80081017c0
// body: available
// range: 0xffffff80081017c0-0xffffff800810191b inclusive
// range: 0xffffff8008101920-0xffffff8008101933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081017c0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ushort *puVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar1 = param_1[1];
  puVar5 = *(undefined8 **)(*param_1 + 0xf0);
  uVar4 = param_2[2] + -1 + lVar1;
  puVar6 = (ushort *)*puVar5;
  iVar2 = FUN_ffffff8008101728(puVar5,lVar1,uVar4);
  lVar3 = (long)iVar2;
  if (lVar3 == 0) {
    uVar4 = uVar4 >> 0xc;
    if (puVar5[10] != 0) {
      iVar2 = FUN_ffffff80081117b8(puVar5,lVar1 >> 0xc,uVar4);
      lVar3 = (long)iVar2;
      if (lVar3 != 0) {
        if (lVar3 == -0x10) {
          lVar3 = 0;
        }
        return lVar3;
      }
    }
    local_28 = *param_2;
    uStack_20 = param_2[1];
    local_18 = param_2[2];
    uStack_10 = param_2[3];
    local_8 = param_2[4];
    lVar3 = (**(code **)(puVar5[0xd] + 0x58))(param_1,&local_28);
    if (puVar5[10] != 0) {
      FUN_ffffff80081117b8(puVar5,lVar1 >> 0xc,uVar4);
    }
    if (lVar3 < 1) {
      return lVar3;
    }
    lVar1 = lVar1 + lVar3;
    FUN_ffffff8008281928(param_2,lVar3);
    if ((*(long *)(puVar6 + 0x24) < lVar1) && ((*puVar6 & 0xf000) != 0x6000)) {
      *(long *)(puVar6 + 0x24) = lVar1;
      FUN_ffffff800818ccc0(puVar6,7);
    }
    param_1[1] = lVar1;
  }
  return lVar3;
}

