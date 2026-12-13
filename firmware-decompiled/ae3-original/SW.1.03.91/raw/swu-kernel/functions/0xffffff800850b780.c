// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800850b780
// address: 0xffffff800850b780
// body: available
// range: 0xffffff800850b780-0xffffff800850b7eb inclusive
// range: 0xffffff800850b7f0-0xffffff800850b8cb inclusive
// range: 0xffffff800850b8d0-0xffffff800850b93b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800850b780(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  ushort uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_2 + 0x34) + 0xe;
  uVar11 = (ulong)*(uint *)(param_2 + 0x34);
  if (*(uint *)(param_2 + 0x30) < uVar1) {
    uVar6 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
    if ((uVar1 <= uVar6) ||
       ((uVar1 <= *(uint *)(param_2 + 0x78) &&
        (lVar8 = FUN_ffffff80084cd3d0(param_2,uVar1 - uVar6), lVar8 != 0)))) {
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      plVar13 = (long *)(*(long *)(param_2 + 200) + uVar11);
      if (plVar13 != (long *)0x0) goto LAB_ffffff800850b7f8;
    }
    uVar10 = 1;
    uVar12 = 0;
  }
  else {
    plVar13 = (long *)(*(long *)(param_2 + 0x28) + uVar11);
LAB_ffffff800850b7f8:
    for (plVar7 = (long *)*param_1; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if (((*(byte *)((long)plVar7 + 0x4a) & 1) != 0) &&
         (*(long *)((long)plVar13 + 6) != *(long *)(plVar7[0x19] + uVar11 + 6) ||
          *plVar13 != *(long *)(plVar7[0x19] + uVar11))) {
        *(byte *)((long)plVar7 + 0x4a) = *(byte *)((long)plVar7 + 0x4a) & 0xfe;
      }
    }
    uVar5 = *(undefined2 *)((long)plVar13 + 0xc);
    FUN_ffffff8008086b80();
    lVar8 = FUN_ffffff80084d8e78(uVar5);
    if (lVar8 == 0) {
      uVar10 = 1;
      uVar12 = 0;
    }
    else {
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 0xe;
      if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
        iVar3 = *(int *)(param_2 + 0x4c);
        uVar6 = FUN_ffffff8008298de8(plVar13,0xe,0);
        uVar1 = iVar3 + ~uVar6;
        if (uVar1 < ~uVar6) {
          uVar1 = uVar1 + 1;
        }
        *(uint *)(param_2 + 0x4c) = uVar1;
      }
      bVar4 = *(byte *)(param_2 + 0x4b);
      pcVar9 = *(code **)(lVar8 + 0x10);
      bVar2 = (bVar4 >> 3 & 0xf) + 1 & 0xf;
      *(byte *)(param_2 + 0x4b) = bVar4 & 0x80 | bVar4 & 7 | bVar2 << 3;
      if (bVar2 == 0xf) {
        uVar10 = 0;
        uVar12 = 0;
        *(ushort *)(param_2 + 0x38) = *(ushort *)(param_2 + 0x38) | 1;
      }
      else {
        uVar10 = 0;
        uVar12 = (*pcVar9)(param_1,param_2);
      }
    }
    FUN_ffffff8008086d88();
  }
  *(ushort *)(param_2 + 0x38) = uVar10 | *(ushort *)(param_2 + 0x38);
  return uVar12;
}

