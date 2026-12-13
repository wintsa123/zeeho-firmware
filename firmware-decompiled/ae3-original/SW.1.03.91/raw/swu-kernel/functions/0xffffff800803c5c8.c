// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800803c5c8
// address: 0xffffff800803c5c8
// body: available
// range: 0xffffff800803c5c8-0xffffff800803c78b inclusive
// range: 0xffffff800803c790-0xffffff800803c7b7 inclusive
// range: 0xffffff800803c8e4-0xffffff800803c923 inclusive
// range: 0xffffff800803c928-0xffffff800803ca33 inclusive
// range: 0xffffff800803ca38-0xffffff800803ca53 inclusive
// range: 0xffffff800803ca58-0xffffff800803ca73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800803c5c8(long *param_1,ulong *param_2)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  lVar16 = param_1[9];
  uVar7 = *param_2 & 0xffffffffffffff00;
  if ((*param_2 & 4) == 0) {
    uVar7 = 0;
  }
  uVar9 = *(uint *)(*(long *)(uVar7 + 8) + 0x100) & 0x20;
  if ((((*(uint *)(lVar16 + 0x10) >> 2 & 1) == 0) &&
      (lVar13 = tpidr_el1, *(int *)(&DAT_ffffff8008978018 + lVar13) != *(int *)(lVar16 + 4))) &&
     (DAT_ffffff8008a8b4f3 == '\0')) {
    DAT_ffffff8008a8b4f3 = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ca34);
    (*pcVar5)();
  }
  uVar11 = (ulong)((long)param_2 * 0x61c8864680b583eb) >> 0x3a;
  lVar13 = *(long *)(lVar16 + uVar11 * 8 + 0xa8);
  for (plVar8 = (long *)lVar13; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((param_2 == (ulong *)plVar8[2]) && (plVar8[3] == param_2[3])) {
      puVar12 = param_2 + 1;
      puVar10 = (ulong *)*puVar12;
      if (puVar12 == (ulong *)0x0) {
        return;
      }
      puVar14 = (undefined8 *)param_2[2];
      puVar10[1] = (ulong)puVar14;
      *puVar14 = puVar10;
      puVar14 = (undefined8 *)plVar8[7];
      plVar8[7] = (long)puVar12;
      param_2[1] = (ulong)(plVar8 + 6);
      param_2[2] = (ulong)puVar14;
      *puVar14 = puVar12;
      uVar9 = (uint)*param_2;
      while( true ) {
        if ((uVar9 >> 3 & 1) == 0) {
          return;
        }
        puVar12 = (ulong *)*puVar10;
        if (puVar10 == (ulong *)0x0) break;
        uVar7 = *puVar10;
        puVar15 = (ulong *)puVar10[1];
        *(ulong **)(uVar7 + 8) = puVar15;
        *puVar15 = uVar7;
        puVar14 = (undefined8 *)plVar8[7];
        plVar8[7] = (long)puVar10;
        *puVar10 = (ulong)(plVar8 + 6);
        puVar10[1] = (ulong)puVar14;
        *puVar14 = puVar10;
        uVar9 = (uint)puVar10[-1];
        puVar10 = puVar12;
      }
      return;
    }
  }
  *param_1 = lVar13;
  lVar2 = lVar16 + (uVar11 + 0x10) * 8;
  if (lVar13 != 0) {
    *(long **)(lVar13 + 8) = param_1;
  }
  *(long **)(lVar2 + 0x28) = param_1;
  param_1[1] = lVar2 + 0x28;
  param_1[2] = (long)param_2;
  param_1[3] = param_2[3];
  param_1[4] = uVar7;
  uVar17 = *param_2;
  uVar11 = param_2[1];
  puVar10 = (ulong *)param_2[2];
  *(ulong **)(uVar11 + 8) = puVar10;
  *puVar10 = uVar11;
  param_2[1] = (ulong)(param_2 + 1);
  param_2[2] = (ulong)(param_2 + 1);
  if (uVar9 != 0) {
    lVar13 = sp_el0;
    if ((param_1[8] != lVar13) && (DAT_ffffff8008a8b4f4 == '\0')) {
      DAT_ffffff8008a8b4f4 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ca74);
      (*pcVar5)();
    }
    uVar6 = *(uint *)(param_1 + 0xd);
    if ((uVar6 & 0x1c8) == 0) {
      piVar1 = (int *)(param_1[9] + 0x380);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar6 = *(uint *)(param_1 + 0xd);
    }
    *(uint *)(param_1 + 0xd) = uVar6 | 0x40;
  }
  if (((((long *)(lVar16 + 0x20) != *(long **)(lVar16 + 0x20)) && (*(int *)(lVar16 + 0x380) == 0))
      && ((long *)(lVar16 + 0x38) != *(long **)(lVar16 + 0x38))) && (*(long *)(lVar16 + 0x38) != 0))
  {
    FUN_ffffff8008050330(*(undefined8 *)(*(long *)(lVar16 + 0x38) + 0x40));
  }
  FUN_ffffff8008038ed0(param_2,*(undefined4 *)(lVar16 + 0xc));
  FUN_ffffff8008684060(lVar16);
  (*(code *)param_1[3])(param_2);
  lVar13 = sp_el0;
  if (*(int *)(lVar13 + 0x10) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008788778,lVar13 + 0x5c8,*(undefined4 *)(lVar13 + 0x10),
               *(undefined4 *)(lVar13 + 0x408),param_1[3]);
    FUN_ffffff8008271810();
  }
  FUN_ffffff800808b420();
  FUN_ffffff8008683ba8(lVar16);
  if (uVar9 != 0) {
    lVar16 = sp_el0;
    uVar9 = *(uint *)(param_1 + 0xd);
    if ((param_1[8] != lVar16) && (DAT_ffffff8008a8b4f5 == '\0')) {
      DAT_ffffff8008a8b4f5 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ca54);
      (*pcVar5)();
    }
    *(uint *)(param_1 + 0xd) = uVar9 & 0xffffffbf;
    if (((uVar9 & 0x1c8) != 0) && ((uVar9 & 0x188) == 0)) {
      piVar1 = (int *)(param_1[9] + 0x380);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  plVar8 = (long *)param_1[1];
  param_1[0x12] = param_1[3];
  if (plVar8 != (long *)0x0) {
    lVar16 = *param_1;
    *plVar8 = lVar16;
    if (lVar16 != 0) {
      *(long **)(lVar16 + 8) = plVar8;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_ffffff800803c4e8(uVar7,uVar17 >> 4 & 0xf);
  return;
}

