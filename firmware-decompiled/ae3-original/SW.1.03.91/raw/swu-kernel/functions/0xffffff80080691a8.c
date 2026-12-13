// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080691a8
// address: 0xffffff80080691a8
// body: available
// range: 0xffffff80080691a8-0xffffff80080691fb inclusive
// range: 0xffffff8008069200-0xffffff80080693a3 inclusive
// range: 0xffffff80080693a8-0xffffff80080693c3 inclusive
// range: 0xffffff80080693c8-0xffffff80080693db inclusive
// range: 0xffffff80080693e0-0xffffff80080693e3 inclusive
// range: 0xffffff80080693e8-0xffffff80080693eb inclusive
// range: 0xffffff80080693f0-0xffffff800806942b inclusive
// range: 0xffffff8008069430-0xffffff8008069493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080691a8(undefined *param_1)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  if ((*(int *)(param_1 + 0x7c8) == 0) || (lVar9 = FUN_ffffff8008068bf0(param_1), lVar9 == 0)) {
    return 0;
  }
LAB_ffffff8008069220:
  if (lVar9 == *(long *)(param_1 + 0x868)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080693ec);
    (*pcVar7)();
  }
  if (*(int *)(lVar9 + 0x68) < *(int *)(*(long *)(param_1 + 0x868) + 0x68)) {
    FUN_ffffff800804da30(param_1);
    return 0;
  }
  piVar1 = (int *)(lVar9 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar12 = 3;
  do {
    iVar8 = FUN_ffffff8008068f78(lVar9);
    if ((iVar8 == -1) || (iVar8 == *(int *)(param_1 + 0x918))) goto LAB_ffffff8008069348;
    lVar11 = (&DAT_ffffff80089be8c8)[iVar8];
    puVar2 = &DAT_ffffff8008983700 + lVar11;
    if (*(int *)(&DAT_ffffff8008983eb0 + lVar11) <= *(int *)(lVar9 + 0x68))
    goto LAB_ffffff8008069348;
    uVar10 = daif;
    if (((uint)uVar10 >> 7 & 1) == 0) {
      FUN_ffffff8008683fb8(param_1);
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080693c4);
      (*pcVar7)();
    }
    FUN_ffffff8008683fb8(param_1);
    uVar10 = daif;
    if (((uint)uVar10 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080693e4);
      (*pcVar7)();
    }
    if (param_1 == puVar2) {
LAB_ffffff8008069398:
      FUN_ffffff8008683b40(param_1);
    }
    else {
      if (puVar2 <= param_1) {
        FUN_ffffff8008683b40(puVar2);
        goto LAB_ffffff8008069398;
      }
      FUN_ffffff8008683b40(param_1);
      FUN_ffffff8008683b40(puVar2);
    }
    if (param_1 != &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(lVar9 + 0x44)]) break;
    uVar4 = *(uint *)(&DAT_ffffff8008984018 + lVar11);
    uVar3 = uVar4 + 0x3f;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    if (((((*(ulong *)(lVar9 + 0x2e0 + (long)((int)uVar3 >> 6) * 8) >> ((ulong)uVar4 & 0x3f) & 1) ==
           0) || (*(int *)(lVar9 + 0x40) != 0)) || (99 < *(int *)(lVar9 + 0x68))) ||
       (*(int *)(lVar9 + 100) != 1)) break;
    if (*(int *)(lVar9 + 0x68) < *(int *)(&DAT_ffffff8008983eb0 + lVar11)) {
      if (puVar2 != (undefined *)0x0) {
        FUN_ffffff800804e188(param_1,lVar9,0);
        *(undefined4 *)(lVar9 + 100) = 2;
        FUN_ffffff800804f6d0(lVar9,*(undefined4 *)(&DAT_ffffff8008984018 + lVar11));
        *(undefined4 *)(lVar9 + 100) = 1;
        FUN_ffffff800804e100(puVar2,lVar9,0);
        FUN_ffffff800804da30(puVar2);
        if (param_1 == puVar2) {
          uVar10 = 1;
        }
        else {
          uVar10 = 1;
          FUN_ffffff8008683fb8(puVar2);
        }
        goto LAB_ffffff8008069404;
      }
      goto LAB_ffffff8008069348;
    }
    if (param_1 != puVar2) {
      FUN_ffffff8008683fb8(puVar2);
    }
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) goto LAB_ffffff8008069348;
  } while( true );
  if (param_1 != puVar2) {
    FUN_ffffff8008683fb8(puVar2);
  }
LAB_ffffff8008069348:
  lVar11 = FUN_ffffff8008068bf0(param_1);
  if ((*(int *)(lVar9 + 0x44) == *(int *)(param_1 + 0x918) && lVar9 == lVar11) || (lVar11 == 0)) {
    uVar10 = 0;
LAB_ffffff8008069404:
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar12 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar12 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar12 + -1 == 0) {
      FUN_ffffff800801d080(lVar9);
      return uVar10;
    }
    return uVar10;
  }
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar12 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar12 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar12 + -1 == 0) {
    FUN_ffffff800801d080(lVar9);
    lVar9 = lVar11;
  }
  else {
    lVar9 = lVar11;
  }
  goto LAB_ffffff8008069220;
}

