// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080c3980
// address: 0xffffff80080c3980
// body: available
// range: 0xffffff80080c3980-0xffffff80080c3a83 inclusive
// range: 0xffffff80080c3a88-0xffffff80080c3a9b inclusive
// range: 0xffffff80080c3aa0-0xffffff80080c3ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80080c3980(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  long *extraout_x9;
  long *extraout_x9_00;
  long lVar7;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  long extraout_x11_00;
  
  plVar5 = *(long **)(param_1 + 0x80);
  if (DAT_ffffff80089bdadc != 0) {
    return (long *)0x0;
  }
  if ((*(uint *)(plVar5 + 0xb) >> 4 & 1) != 0) {
    plVar5 = (long *)FUN_ffffff80080c3828(plVar5,param_3);
    return plVar5;
  }
  lVar7 = plVar5[9];
  lVar1 = *param_3 + 1;
  *param_3 = lVar1;
  *plVar5 = lVar1;
  plVar5[1] = lVar1;
  if ((*(uint *)(plVar5 + 0xb) >> 2 & 1) != 0) {
    plVar5 = (long *)FUN_ffffff80080c38d8(param_1,param_3);
    return plVar5;
  }
LAB_ffffff80080c39c4:
  do {
    plVar3 = (long *)plVar5[2];
    uVar2 = (ulong)*(uint *)((long)plVar5 + 0x54);
    if ((int)plVar3[2] <= (int)*(uint *)((long)plVar5 + 0x54)) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_ffffff80080c3a70;
        plVar5[2] = (long)plVar3;
        uVar2 = 0;
        *(undefined4 *)((long)plVar5 + 0x54) = 0;
      } while (*(int *)(plVar3 + 2) < 1);
    }
    uVar4 = *(uint *)(plVar5 + 0xb);
    lVar6 = plVar3[1];
    *(int *)((long)plVar5 + 0x54) = (int)uVar2 + 1;
    uVar2 = -(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar2 << 4;
    lVar1 = lVar6 + uVar2;
    if ((uVar4 & 1) != 0) {
      lVar1 = FUN_ffffff80080c2550
                        (*(undefined8 *)(*(long *)(lVar7 + 0x68) + 8),*(undefined8 *)(lVar6 + uVar2)
                        );
      param_3 = extraout_x9;
      lVar7 = extraout_x10;
      param_1 = extraout_x11;
      if (lVar1 == 0) goto LAB_ffffff80080c39c4;
      uVar4 = *(uint *)(plVar5 + 0xb);
      lVar1 = extraout_x8;
    }
    if ((uVar4 >> 1 & 1) != 0) {
      lVar1 = FUN_ffffff80080c2550(**(undefined8 **)(lVar7 + 0x68),*(undefined8 *)(lVar6 + uVar2));
      param_3 = extraout_x9_00;
      lVar7 = extraout_x10_00;
      param_1 = extraout_x11_00;
      if (lVar1 == 0) goto LAB_ffffff80080c39c4;
      uVar4 = *(uint *)(plVar5 + 0xb);
      lVar1 = extraout_x8_00;
    }
    if (((uVar4 >> 5 & 1) == 0) || ((int)*(undefined8 *)(lVar1 + 8) < 0)) {
      if (lVar1 != 0) {
        plVar5[3] = lVar1;
        return plVar5;
      }
LAB_ffffff80080c3a70:
      plVar5 = (long *)FUN_ffffff80080c38d8(param_1,param_3);
      return plVar5;
    }
  } while( true );
}

