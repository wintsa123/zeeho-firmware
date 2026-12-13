// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c78c8
// address: 0xffffff80081c78c8
// body: available
// range: 0xffffff80081c78c8-0xffffff80081c7a93 inclusive
// range: 0xffffff80081c7b2c-0xffffff80081c7b3b inclusive
// range: 0xffffff80081c7b40-0xffffff80081c7b8b inclusive
// range: 0xffffff80081c7b90-0xffffff80081c7c5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c78c8(long param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long lVar10;
  
  sVar4 = (short)param_2;
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
  if (lVar6 == 0) {
    return 0xfffffffd;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089ec130);
  if (param_3 == '\0') {
    if ((sVar4 < *(short *)(*(long *)(lVar6 + 0x610) + 0x394)) &&
       (cVar5 = FUN_ffffff800802b418(0x18), cVar5 == '\0')) {
      uVar8 = 0xfffffff3;
      goto LAB_ffffff80081c7a00;
    }
    if ((*(long *)(lVar6 + 0x4d0) == 0) && (lVar7 = FUN_ffffff8008103bf0(lVar6), lVar7 != 0)) {
LAB_ffffff80081c7b4c:
      lVar10 = *(long *)(lVar7 + 0x358);
      if (*(int *)(lVar10 + 0x48) < 2) {
        lVar10 = 0;
      }
      else {
        piVar1 = (int *)(lVar10 + 0x4c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      FUN_ffffff8008683fb8(lVar7 + 0x680);
      *(short *)(*(long *)(lVar6 + 0x610) + 0x392) = sVar4;
      if (param_3 != '\0') goto code_r0xffffff80081c7958;
    }
    else {
      lVar10 = 0;
      *(short *)(*(long *)(lVar6 + 0x610) + 0x392) = sVar4;
    }
    uVar8 = sp_el0;
    cVar5 = FUN_ffffff800802b9a8(uVar8,0x18);
    if (cVar5 != '\0') {
      *(short *)(*(long *)(lVar6 + 0x610) + 0x394) = sVar4;
    }
  }
  else {
    if ((param_2 < *(short *)(*(long *)(lVar6 + 0x610) + 0x392)) &&
       (cVar5 = FUN_ffffff800802b418(0x18), cVar5 == '\0')) {
      uVar8 = 0xfffffff3;
      goto LAB_ffffff80081c7a00;
    }
    if (DAT_ffffff80089bea60 == '\0') {
      lVar7 = sp_el0;
      DAT_ffffff80089bea60 = '\x01';
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879a770,lVar7 + 0x5c8,*(undefined4 *)(lVar7 + 0x408),
                 *(undefined4 *)(lVar6 + 0x408));
    }
    if (*(long *)(lVar6 + 0x4d0) == 0) {
      lVar7 = FUN_ffffff8008103bf0(lVar6);
      if (lVar7 != 0) goto LAB_ffffff80081c7b4c;
      lVar10 = 0;
      *(short *)(*(long *)(lVar6 + 0x610) + 0x392) = sVar4;
    }
    else {
      lVar10 = 0;
      *(short *)(*(long *)(lVar6 + 0x610) + 0x392) = sVar4;
    }
  }
code_r0xffffff80081c7958:
  if (lVar10 != 0) {
    FUN_ffffff8008086b80();
    puVar9 = &DAT_ffffff80089c4f80;
    uVar8 = sp_el0;
    while( true ) {
      lVar7 = *(long *)(puVar9 + 0x308);
      puVar9 = (undefined *)(lVar7 + -0x308);
      if (puVar9 == &DAT_ffffff80089c4f80) break;
      while (((*(long *)(puVar9 + 0x610) != *(long *)(lVar6 + 0x610) &&
              ((*(uint *)(puVar9 + 0x2c) >> 0x15 & 1) == 0)) && (*(int *)(puVar9 + 0x40c) != 1))) {
        FUN_ffffff8008683b40(lVar7 + 0x378);
        if (((*(long *)(puVar9 + 0x4d0) == 0) &&
            (cVar5 = FUN_ffffff8008104320(puVar9,lVar10), cVar5 != '\0')) &&
           ((*(short *)(*(long *)(puVar9 + 0x610) + 0x392) = sVar4, param_3 == '\0' &&
            (cVar5 = FUN_ffffff800802b9a8(uVar8,0x18), cVar5 != '\0')))) {
          *(short *)(*(long *)(puVar9 + 0x610) + 0x394) = sVar4;
        }
        FUN_ffffff8008683fb8(lVar7 + 0x378);
        lVar7 = *(long *)(puVar9 + 0x308);
        puVar9 = (undefined *)(lVar7 + -0x308);
        if (puVar9 == &DAT_ffffff80089c4f80) goto LAB_ffffff80081c79d8;
      }
    }
LAB_ffffff80081c79d8:
    FUN_ffffff8008086d88();
    piVar1 = (int *)(lVar10 + 0x4c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      uVar8 = 0;
      FUN_ffffff800801ce90(lVar10);
      goto LAB_ffffff80081c7a00;
    }
  }
  uVar8 = 0;
LAB_ffffff80081c7a00:
  FUN_ffffff8008681908(&DAT_ffffff80089ec130);
  piVar1 = (int *)(lVar6 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar2 = *piVar1;
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar2 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff800801d080(lVar6);
  }
  return uVar8;
}

