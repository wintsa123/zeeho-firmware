// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008263850
// address: 0xffffff8008263850
// body: available
// range: 0xffffff8008263850-0xffffff800826394b inclusive
// range: 0xffffff8008263950-0xffffff8008263a7b inclusive
// range: 0xffffff8008263a80-0xffffff8008263b43 inclusive
// range: 0xffffff8008263b48-0xffffff8008263b83 inclusive
// range: 0xffffff8008263b88-0xffffff8008263baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008263850(long *param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  long local_38;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(*param_1 + 0x88) + 0x3a0);
  if (lVar6 == 0) {
    uVar12 = 1;
  }
  else {
    uVar3 = *(ushort *)(lVar6 + 0x608);
    uVar12 = (ulong)(uVar3 >> 9);
    if (uVar3 == 0) {
      uVar12 = 1;
    }
  }
  iVar14 = 1;
  uVar13 = param_2;
  uVar16 = param_3;
  while( true ) {
    if ((int)param_1[6] == *(int *)((long)param_1 + 0x34)) {
      return;
    }
    if (*(ulong *)(*(long *)(*param_1 + 0x88) + 0x50) <= uVar13) {
      *(undefined1 *)(param_1 + 7) = 1;
      return;
    }
    lVar6 = FUN_ffffff80082617a8(*param_1,uVar13,&local_38);
    if (lVar6 == 0) {
      return;
    }
    if ((*(char *)(lVar6 + 0x1fe) != 'U') || (*(char *)(lVar6 + 0x1ff) != -0x56)) break;
    lVar9 = lVar6 + 0x1be;
    iVar17 = 0;
    lVar11 = lVar9;
    do {
      if (((ulong)*(uint *)(lVar11 + 0xc) != 0) &&
         ((*(byte *)(lVar11 + 4) & 0x7f) != 5 && *(byte *)(lVar11 + 4) != 0xf)) {
        lVar7 = uVar12 * *(uint *)(lVar11 + 0xc);
        lVar8 = *(uint *)(lVar11 + 8) * uVar12;
        uVar15 = lVar8 + uVar13;
        if ((iVar17 < 2) ||
           (((ulong)(lVar8 + lVar7) <= uVar16 && param_2 <= uVar15 &&
            (lVar7 + uVar15 <= param_2 + param_3)))) {
          uVar2 = *(uint *)(param_1 + 6);
          uVar10 = (ulong)uVar2;
          if ((int)uVar2 < *(int *)((long)param_1 + 0x34)) {
            uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xffffff8000000000 | uVar10 << 7;
            *(ulong *)(param_1[5] + uVar10) = uVar15;
            *(long *)(param_1[5] + uVar10 + 8) = lVar7;
            FUN_ffffff800827cb48(auStack_30,0x2c,s__s_d_ffffff80087a4af0,param_1 + 1);
            FUN_ffffff8008278f30(param_1[8],auStack_30,0x1000);
            uVar10 = (ulong)*(uint *)(param_1 + 6);
          }
          uVar15 = -(uVar10 >> 0x1f) & 0xffffff8000000000 | uVar10 << 7;
          lVar7 = param_1[5] + uVar15;
          FUN_ffffff800827cb48(lVar7 + 0x15,0x25,s__08x__02x_ffffff80087a4af8,param_4);
          *(undefined1 *)(lVar7 + 0x3a) = 0;
          *(undefined1 *)(param_1[5] + uVar15 + 0x14) = 1;
          if (*(char *)(lVar11 + 4) == -3) {
            *(undefined4 *)(param_1[5] + (long)(int)param_1[6] * 0x80 + 0x10) = 1;
          }
          iVar14 = (int)param_1[6] + 1;
          *(int *)(param_1 + 6) = iVar14;
          if (iVar14 == *(int *)((long)param_1 + 0x34)) goto LAB_ffffff80082638fc;
          iVar14 = 0;
        }
      }
      lVar11 = lVar11 + 0x10;
      iVar17 = iVar17 + 1;
    } while (lVar6 + 0x1fe != lVar11);
    while ((*(uint *)(lVar9 + 0xc) == 0 ||
           ((*(byte *)(lVar9 + 4) & 0x7f) != 5 && *(byte *)(lVar9 + 4) != 0xf))) {
      lVar9 = lVar9 + 0x10;
      if (lVar6 + 0x1fe == lVar9) goto LAB_ffffff80082638fc;
    }
    uVar16 = *(uint *)(lVar9 + 0xc) * uVar12;
    uVar13 = param_2 + *(uint *)(lVar9 + 8) * uVar12;
    lVar6 = local_38;
    if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
      lVar6 = *(ulong *)(local_38 + 0x20) - 1;
    }
    piVar1 = (int *)(lVar6 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar17 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar17 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar17 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    iVar14 = iVar14 + 1;
    if (100 < iVar14) {
      return;
    }
  }
LAB_ffffff80082638fc:
  if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
    local_38 = *(ulong *)(local_38 + 0x20) - 1;
  }
  piVar1 = (int *)(local_38 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar14 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar14 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar14 + -1 == 0) {
    FUN_ffffff8008110880();
    return;
  }
  return;
}

