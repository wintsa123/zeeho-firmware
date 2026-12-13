// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084dbab0
// address: 0xffffff80084dbab0
// body: available
// range: 0xffffff80084dbab0-0xffffff80084dbb8b inclusive
// range: 0xffffff80084dbb90-0xffffff80084dbc03 inclusive
// range: 0xffffff80084dbc08-0xffffff80084dbcb3 inclusive
// range: 0xffffff80084dbcb8-0xffffff80084dbccb inclusive
// range: 0xffffff80084dbcd0-0xffffff80084dbcfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084dbab0(undefined8 *param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  
  FUN_ffffff8008014090();
  lVar15 = (&DAT_ffffff80089be8c8)[param_2];
  puVar3 = &DAT_ffffff8008984800 + lVar15;
  uVar11 = daif;
  uVar13 = daif;
  daif = uVar13 | 0x80;
  puVar2 = &DAT_ffffff800898494c + lVar15;
  FUN_ffffff8008683b40(puVar2);
  if ((*(ulong *)(param_1[4] + 0x48) & 1) != 0) {
    uVar6 = *(uint *)(&DAT_ffffff8008984948 + lVar15);
    if (uVar6 <= DAT_ffffff80089bfa3c) {
      if ((uint)((int)DAT_ffffff80089bfa3c >> 1) <= uVar6) {
        lVar12 = tpidr_el1;
        FUN_ffffff8008086b80();
        plVar16 = *(long **)(&DAT_ffffff8008984840 + lVar12);
        if (plVar16 != (long *)0x0) {
          if ((*(byte *)((long)param_1 + 0x89) & 0x18) == 0) {
            FUN_ffffff80084d7820(param_1);
          }
          uVar5 = *(uint *)((long)plVar16 + 0xc);
          uVar4 = (int)plVar16[1] - 1U & *(uint *)(param_1 + 0x13);
          uVar8 = *(ushort *)((long)plVar16 + (ulong)uVar5 * 2 + 0x10);
          *(short *)((long)plVar16 + (ulong)uVar5 * 2 + 0x10) = (short)uVar4;
          *(uint *)((long)plVar16 + 0xc) = uVar5 + 1 & 0x7f;
          cVar9 = *(char *)((long)plVar16 + (ulong)uVar8 + 0x110);
          if (cVar9 != '\0') {
            *(char *)((long)plVar16 + (ulong)uVar8 + 0x110) = cVar9 + -1;
          }
          bVar1 = *(char *)((long)plVar16 + (ulong)uVar4 + 0x110) + 1;
          *(byte *)((long)plVar16 + (ulong)uVar4 + 0x110) = bVar1;
          if (0x40 < bVar1) {
            *plVar16 = *plVar16 + 1;
            FUN_ffffff8008086d88();
            goto LAB_ffffff80084dbb30;
          }
        }
        FUN_ffffff8008086d88();
      }
      if ((uVar6 == 0) &&
         (uVar13 = *(ulong *)(&DAT_ffffff8008984960 + lVar15),
         *(ulong *)(&DAT_ffffff8008984960 + lVar15) = uVar13 | 1, (uVar13 & 1) == 0)) {
        lVar12 = tpidr_el1;
        if (puVar3 == &DAT_ffffff8008984800 + lVar12) {
          puVar14 = *(undefined8 **)(&DAT_ffffff8008984808 + lVar15);
          *(undefined **)(&DAT_ffffff8008984808 + lVar15) = &DAT_ffffff8008984950 + lVar15;
          *(undefined **)(&DAT_ffffff8008984950 + lVar15) = puVar3;
          *(undefined8 **)(&DAT_ffffff8008984958 + lVar15) = puVar14;
          *puVar14 = &DAT_ffffff8008984950 + lVar15;
          FUN_ffffff8008026808(3);
        }
        else {
          *(undefined8 *)(&DAT_ffffff8008984920 + lVar15) =
               *(undefined8 *)(&DAT_ffffff8008984838 + lVar12);
          *(undefined **)(&DAT_ffffff8008984838 + lVar12) = puVar3;
          FUN_ffffff8008026808(3);
        }
      }
      puVar14 = *(undefined8 **)(&DAT_ffffff8008984940 + lVar15);
      *param_1 = &DAT_ffffff8008984938 + lVar15;
      param_1[1] = puVar14;
      *puVar14 = param_1;
      *(undefined8 **)(&DAT_ffffff8008984940 + lVar15) = param_1;
      *(int *)(&DAT_ffffff8008984948 + lVar15) = *(int *)(&DAT_ffffff8008984948 + lVar15) + 1;
      iVar7 = *(int *)(&DAT_ffffff800898492c + lVar15);
      *(int *)(&DAT_ffffff800898492c + lVar15) = iVar7 + 1;
      *param_3 = iVar7 + 1;
      FUN_ffffff8008683fb8(puVar2);
      daif = uVar11;
      return 0;
    }
  }
LAB_ffffff80084dbb30:
  *(int *)(&DAT_ffffff8008984930 + lVar15) = *(int *)(&DAT_ffffff8008984930 + lVar15) + 1;
  FUN_ffffff8008683fb8(puVar2);
  daif = uVar11;
  plVar16 = (long *)(param_1[4] + 0x1e8);
  Hint_Prefetch(plVar16,2,0,1);
  do {
    cVar9 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
    if (bVar10) {
      *plVar16 = *plVar16 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  FUN_ffffff80084c9b70(param_1);
  return 1;
}

