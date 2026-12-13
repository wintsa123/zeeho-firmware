// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008557888
// address: 0xffffff8008557888
// body: available
// range: 0xffffff8008557888-0xffffff8008557953 inclusive
// range: 0xffffff8008557958-0xffffff8008557a2b inclusive
// range: 0xffffff8008557a30-0xffffff8008557a87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_ffffff8008557888(uint *param_1,long param_2,byte param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  ulong local_30;
  undefined8 uStack_28;
  ulong local_18;
  undefined8 uStack_10;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0;
  }
  FUN_ffffff8008086b80();
  if (**(short **)(param_1 + 0x32) == 2) {
    uVar1 = *param_1;
    local_30 = (ulong)param_1[1];
    local_18 = (ulong)uVar1;
  }
  else {
    if (**(short **)(param_1 + 0x32) != 10) goto LAB_ffffff8008557a10;
    local_30 = *(ulong *)(param_1 + 0x12);
    uStack_28 = *(undefined8 *)(param_1 + 0x14);
    local_18 = *(ulong *)(param_1 + 0xe);
    uStack_10 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = (uint)((*(ulong *)(param_1 + 0xe) ^ *(ulong *)(param_1 + 0x10)) >> 0x20) ^
            (uint)(*(ulong *)(param_1 + 0xe) ^ *(ulong *)(param_1 + 0x10));
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x498);
  for (plVar6 = *(long **)(DAT_ffffff80089c2ca8 +
                          (ulong)((uVar1 ^ *(uint *)(lVar3 + 0xc)) * 0x61c88647 >>
                                 (ulong)(0x20U - DAT_ffffff80089c2cb0 & 0x1f)) * 8);
      plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    piVar4 = (int *)(plVar6 + 2);
    lVar5 = 0;
    iVar2 = 2;
    if (*(short *)(plVar6 + 4) != 2) {
      iVar2 = 4;
    }
    do {
      if (*piVar4 != *(int *)((long)&local_30 + lVar5 * 4)) goto LAB_ffffff8008557958;
      lVar5 = lVar5 + 1;
      piVar4 = piVar4 + 1;
    } while ((int)lVar5 < iVar2);
    piVar4 = (int *)((long)plVar6 + 0x24);
    lVar5 = 0;
    iVar2 = 2;
    if (*(short *)((long)plVar6 + 0x34) != 2) {
      iVar2 = 4;
    }
    do {
      if (*piVar4 != *(int *)((long)&local_18 + lVar5 * 4)) goto LAB_ffffff8008557958;
      lVar5 = lVar5 + 1;
      piVar4 = piVar4 + 1;
    } while ((int)lVar5 < iVar2);
    if (lVar3 == plVar6[1]) {
      FUN_ffffff8008557828(plVar6,param_2);
      if (param_3 == 0) {
        if (*(int *)((long)plVar6 + 0x4c) != 0) {
          param_3 = *(int *)((long)plVar6 + 0x44) != 0;
        }
      }
      else {
        iVar2 = FUN_ffffff80080996d0();
        if (0x3b < (uint)(iVar2 - *(int *)((long)plVar6 + 0x44))) goto LAB_ffffff8008557a40;
        param_3 = param_4 & (int)(*(int *)(plVar6 + 8) - param_1[0x25]) < 2;
      }
      goto LAB_ffffff8008557a10;
    }
LAB_ffffff8008557958:
  }
  FUN_ffffff8008557828(0,param_2);
  if (param_3 != 0) {
LAB_ffffff8008557a40:
    param_3 = 1;
  }
LAB_ffffff8008557a10:
  FUN_ffffff8008086d88();
  return param_3;
}

