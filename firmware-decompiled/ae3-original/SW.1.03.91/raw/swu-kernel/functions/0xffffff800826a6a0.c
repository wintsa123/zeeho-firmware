// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ba8、FUN_ffffff800826a048。
// rea decompile_all
// name: FUN_ffffff800826a6a0
// address: 0xffffff800826a6a0
// body: available
// range: 0xffffff800826a6a0-0xffffff800826a7eb inclusive
// range: 0xffffff800826a7f0-0xffffff800826a84b inclusive
// range: 0xffffff800826a850-0xffffff800826a873 inclusive
// range: 0xffffff800826a878-0xffffff800826a8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800826a6a0(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  uVar9 = *(ulong *)(param_2 + 0x48);
  plVar12 = *(long **)(param_2 + 0xa0);
  lVar11 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  if (uVar9 >> 0x3d == 0) goto LAB_ffffff800826a840;
  uVar10 = uVar9 >> 3 & 1;
  lVar8 = (long)(int)uVar10;
  do {
    FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
    uVar3 = *(ushort *)(plVar12[1] + 0x14);
    lVar6 = *(long *)(*(long *)(*plVar12 + 0x18) + 8);
    if ((lVar6 != 0) && ((uint)uVar3 != *(uint *)(plVar12 + 0xd))) {
      if (plVar12[7] != 0) {
        FUN_ffffff800826a048();
        lVar6 = FUN_ffffff800826a338(lVar6,0,plVar12);
        plVar12[7] = lVar6;
      }
      lVar6 = plVar12[8];
      if (lVar6 != 0) {
        *(uint *)(lVar6 + 4) = *(uint *)(lVar6 + 4) | 0x40;
      }
      *(uint *)(plVar12 + 0xd) = (uint)uVar3;
    }
    piVar7 = (int *)plVar12[lVar8 + 7];
    if (piVar7 == (int *)0x0) {
LAB_ffffff800826a858:
      piVar7 = (int *)FUN_ffffff800826a338(lVar11,uVar10,plVar12);
      plVar12[lVar8 + 7] = (long)piVar7;
      goto LAB_ffffff800826a794;
    }
    piVar1 = (int *)(lVar11 + 0x198);
    if (piVar7 == piVar1) {
LAB_ffffff800826a850:
      FUN_ffffff800826a048(piVar1);
      goto LAB_ffffff800826a858;
    }
    uVar2 = piVar7[1];
    if ((uVar2 & 0x600) != 0x600) {
LAB_ffffff800826a76c:
      if (*(long *)(piVar7 + 0x36) != 0) {
        plVar12[8] = *(long *)(piVar7 + 0x36);
        *(uint *)(*(long *)(piVar7 + 0x36) + 4) = *(uint *)(*(long *)(piVar7 + 0x36) + 4) | 0x200;
        FUN_ffffff800826a048(piVar7);
        piVar7 = (int *)plVar12[8];
      }
LAB_ffffff800826a794:
      bVar5 = (uint)(uVar9 >> 0x3d) != 0;
      piVar7[(ulong)bVar5 + 0x1a] = piVar7[(ulong)bVar5 + 0x1a] + 1;
      *piVar7 = *piVar7 + 1;
      *(int **)(param_2 + 0xa8) = piVar7;
      *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(piVar7 + 0x38);
      FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
      return 0;
    }
    iVar4 = *piVar7 - (piVar7[0x1b] + piVar7[0x1a]);
    while (-1 < iVar4) {
      if (iVar4 == 1) {
        lVar11 = sp_el0;
        iVar4 = *(int *)(lVar11 + 0x408);
        piVar7[1] = uVar2 & 0xfffff9ff;
        piVar7[0x30] = iVar4;
        goto LAB_ffffff800826a76c;
      }
      plVar12[8] = 0;
      FUN_ffffff800826a578(piVar7);
      FUN_ffffff800826a048(piVar7);
      piVar7 = (int *)plVar12[lVar8 + 7];
      if (piVar7 == (int *)0x0) goto LAB_ffffff800826a858;
      if (piVar7 == piVar1) goto LAB_ffffff800826a850;
      uVar2 = piVar7[1];
      if ((uVar2 & 0x600) != 0x600) goto LAB_ffffff800826a76c;
      iVar4 = *piVar7 - (piVar7[0x1a] + piVar7[0x1b]);
    }
    FUN_ffffff8008269698();
LAB_ffffff800826a840:
    lVar8 = 1;
    uVar10 = 1;
  } while( true );
}

