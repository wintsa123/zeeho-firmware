// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080db4b0
// address: 0xffffff80080db4b0
// body: available
// range: 0xffffff80080db4b0-0xffffff80080db55b inclusive
// range: 0xffffff80080db560-0xffffff80080db6cb inclusive
// range: 0xffffff80080db6d0-0xffffff80080db6e3 inclusive
// range: 0xffffff80080db6e8-0xffffff80080db6f3 inclusive
// range: 0xffffff80080db6f8-0xffffff80080db703 inclusive
// range: 0xffffff80080db708-0xffffff80080db717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080db4b0(long *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  
  lVar8 = _DAT_ffffff8008ab0a78;
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  lVar12 = tpidr_el1;
  cVar3 = *(char *)(*(long *)(lVar8 + 0x28) + 0x79 + lVar12);
  iVar2 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  if (cVar3 != '\0') {
    return 0;
  }
  if ((int)param_1[1] == 0) {
    if (_DAT_ffffff8008aae494 != 0) {
      if (_DAT_ffffff8008aae494 < 1) {
        return 0;
      }
      if (*param_1 != DAT_ffffff80089bdee0) {
        plVar11 = &DAT_ffffff80089bdee8;
        do {
          if (plVar11 == &DAT_ffffff80089bdee0 + (ulong)(_DAT_ffffff8008aae494 - 1) + 1) {
            return 0;
          }
          lVar12 = *plVar11;
          plVar11 = plVar11 + 1;
        } while (*param_1 != lVar12);
      }
      lVar12 = sp_el0;
      if ((*(uint *)(lVar12 + 0x10) & 0xf0000) == 0) {
        *(ulong *)(lVar12 + 0x7e0) = *(ulong *)(lVar12 + 0x7e0) & 0xffffffffffffdfff;
      }
      else {
        *(ulong *)(lVar12 + 0x7e0) = *(ulong *)(lVar12 + 0x7e0) | 0x2000;
      }
      goto LAB_ffffff80080db5a4;
    }
    if (_DAT_ffffff8008ab0a70 == 0) {
      uVar9 = 0;
      goto LAB_ffffff80080db5b8;
    }
LAB_ffffff80080db6b0:
    lVar12 = sp_el0;
    if ((((uint)*(undefined8 *)(lVar12 + 0x7e0) >> 0xd & 1) == 0) &&
       ((*(uint *)(lVar12 + 0x10) & 0xf0000) != 0)) {
      return 0;
    }
  }
  else {
LAB_ffffff80080db5a4:
    if (_DAT_ffffff8008ab0a70 != 0) goto LAB_ffffff80080db6b0;
  }
  uVar9 = *(uint *)(param_1 + 1);
  if ((int)uVar9 < 0) {
    return 0;
  }
LAB_ffffff80080db5b8:
  if ((_DAT_ffffff8008ab0a68 != 0) && (_DAT_ffffff8008ab0a68 <= uVar9)) {
    return 0;
  }
  if (_DAT_ffffff8008aae498 < 1) {
LAB_ffffff80080db614:
    if (DAT_ffffff80089be1a8 != 0) {
      return 1;
    }
    uVar6 = daif;
    uVar7 = daif;
    daif = uVar7 | 0x80;
    lVar12 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar8 + 0x28) +
                    (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar12)]);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + 1 == 1) {
      lVar12 = sp_el0;
      uVar10 = FUN_ffffff80080db3f0(lVar8,param_1,uVar6,*(undefined4 *)(lVar12 + 0x10));
    }
    else {
      uVar10 = 0;
    }
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    daif = uVar6;
    return uVar10;
  }
  if (*param_1 != DAT_ffffff80089bdfe0) {
    plVar11 = &DAT_ffffff80089bdfe8;
    do {
      if (plVar11 == &DAT_ffffff80089bdfe0 + (ulong)(_DAT_ffffff8008aae498 - 1) + 1)
      goto LAB_ffffff80080db614;
      lVar12 = *plVar11;
      plVar11 = plVar11 + 1;
    } while (*param_1 != lVar12);
  }
  return 1;
}

