// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080efe90
// address: 0xffffff80080efe90
// body: available
// range: 0xffffff80080efe90-0xffffff80080f0037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080efe90(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  lVar10 = *(long *)(param_1 + 0x208);
  uVar2 = FUN_ffffff80080efbd8(param_1,1);
  if ((int)uVar2 == 0) {
    if ((param_2 & 1) == 0) {
      lVar11 = 8;
      uVar8 = 2;
      uVar12 = 1;
    }
    else {
      lVar11 = 0x10;
      uVar8 = 3;
      uVar12 = 2;
      *(long *)(param_3 + 8) =
           *(long *)(param_1 + 0xa0) + *(long *)(param_3 + 8) + *(long *)(param_1 + 0x218);
    }
    uVar9 = uVar8;
    if ((param_2 >> 1 & 1) != 0) {
      *(long *)(param_3 + lVar11) =
           *(long *)(param_3 + lVar11) + *(long *)(param_1 + 0x220) + *(long *)(param_1 + 0xa8);
      lVar11 = uVar8 << 3;
      uVar9 = (ulong)((int)uVar8 + 1);
      uVar12 = uVar8;
    }
    pcVar5 = *(code **)(*(long *)(param_1 + 0x78) + 0xd8);
    if (pcVar5 == (code *)0x0) {
      lVar3 = *(long *)(param_1 + 0x90) + *(long *)(param_1 + 0x98);
    }
    else {
      lVar3 = (*pcVar5)(param_1);
    }
    *(long *)(param_3 + lVar11) = *(long *)(param_3 + lVar11) + lVar3;
    if ((param_2 >> 2 & 1) != 0) {
      iVar7 = (int)uVar9;
      uVar2 = *(undefined8 *)(param_1 + 0x378);
      if (*(long *)(param_1 + 0x260) != 0) {
        uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x260) + 0x378);
      }
      uVar9 = (ulong)((int)uVar12 + 2);
      *(undefined8 *)(param_3 + (long)iVar7 * 8) = uVar2;
    }
    lVar10 = lVar10 + 8;
    uVar2 = FUN_ffffff8008683c10(lVar10);
    for (plVar6 = *(long **)(param_1 + 0x20); (long *)(param_1 + 0x20) != plVar6;
        plVar6 = (long *)*plVar6) {
      if (*(code **)(plVar6[0xd] + 0xd8) == (code *)0x0) {
        lVar11 = plVar6[0x10] + plVar6[0x11];
      }
      else {
        lVar11 = (**(code **)(plVar6[0xd] + 0xd8))(plVar6 + -2);
      }
      iVar7 = (int)uVar9;
      lVar3 = (long)iVar7;
      uVar1 = iVar7 + 1;
      *(long *)(param_3 + lVar3 * 8) = *(long *)(param_3 + lVar3 * 8) + lVar11;
      if ((param_2 & 4) != 0) {
        uVar4 = plVar6[0x6d];
        if (plVar6[0x4a] != 0) {
          uVar4 = *(undefined8 *)(plVar6[0x4a] + 0x378);
        }
        *(undefined8 *)(param_3 + lVar3 * 8 + 8) = uVar4;
        uVar1 = iVar7 + 2;
      }
      uVar9 = (ulong)uVar1;
    }
    FUN_ffffff8008684008(lVar10,uVar2);
    uVar2 = 0;
  }
  return uVar2;
}

