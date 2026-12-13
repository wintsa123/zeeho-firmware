// 功能：功能未能确认；可见发出让步提示、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080726f8
// address: 0xffffff80080726f8
// body: available
// range: 0xffffff80080726f8-0xffffff800807276b inclusive
// range: 0xffffff8008072770-0xffffff80080728a3 inclusive
// range: 0xffffff80080728a8-0xffffff80080729c3 inclusive
// range: 0xffffff80080729c8-0xffffff8008072bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80080726f8(ulong param_1,int param_2,long param_3,long param_4,long param_5,ulong param_6)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  bVar3 = true;
  iVar11 = 0;
  lVar10 = param_5;
LAB_ffffff800807274c:
  iVar11 = iVar11 + 1;
  if (iVar11 <= DAT_ffffff80089d2b18) {
    lVar1 = param_1 + 0x684;
    do {
      FUN_ffffff8008683ba8(lVar1);
      lVar12 = *(long *)(param_1 + 0x6a0);
      if ((lVar12 == 0) ||
         (((param_5 != 0 && ((*(ulong *)(param_3 + 0x18) & 0xfffffffffffffffe) == 0)) ||
          (param_4 != *(long *)(lVar12 + 0x38))))) {
LAB_ffffff80080727f8:
        uVar9 = 0;
        goto LAB_ffffff80080727fc;
      }
      if (lVar10 != 0) {
        if (*(long *)(param_1 + 0x690) == 0) goto LAB_ffffff80080727f8;
        if (lVar10 != *(long *)(param_1 + 0x698) + -0x18) {
          if (param_2 != 1) goto LAB_ffffff80080727f8;
          bVar3 = false;
        }
      }
      if (*(int *)(lVar12 + 0x40) == *(int *)(param_1 + 0x68)) {
        if (param_2 != 1) goto LAB_ffffff80080727f8;
        bVar3 = false;
      }
      iVar6 = FUN_ffffff8008684498(param_4);
      if (iVar6 != 0) goto LAB_ffffff80080728a8;
      FUN_ffffff8008684060(lVar1);
      Yield();
    } while( true );
  }
  if (DAT_ffffff80089d2b18 != _DAT_ffffff8008aa35d8) {
    _DAT_ffffff8008aa35d8 = DAT_ffffff80089d2b18;
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008789ec8,DAT_ffffff80089d2b18,param_6 + 0x5c8,
               *(undefined4 *)(param_6 + 0x408));
  }
  piVar8 = (int *)(param_1 + 0x28);
  Hint_Prefetch(piVar8,2,0,1);
  do {
    iVar11 = *piVar8 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar3) {
      *piVar8 = iVar11;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  uVar9 = 0xffffffdd;
  goto joined_r0xffffff8008072878;
LAB_ffffff80080728a8:
  if ((param_4 == param_3) || (param_6 == (*(ulong *)(param_4 + 0x18) & 0xfffffffffffffffe))) {
    uVar9 = 0xffffffdd;
    FUN_ffffff8008683fb8(param_4);
LAB_ffffff80080727fc:
    piVar8 = (int *)(param_1 + 0x28);
    FUN_ffffff8008684060(lVar1);
    goto LAB_ffffff8008072808;
  }
  if (bVar3) {
    lVar7 = *(long *)(param_4 + 0x10);
    if (param_4 != *(long *)(lVar7 + 0x38)) goto LAB_ffffff8008072ab8;
    FUN_ffffff80080722d0(param_4,lVar12);
    *(undefined4 *)(lVar12 + 0x40) = *(undefined4 *)(param_1 + 0x68);
    *(undefined8 *)(lVar12 + 0x48) = *(undefined8 *)(param_1 + 0x280);
    FUN_ffffff80080723a0(param_4,lVar12);
    FUN_ffffff8008683fb8(lVar1);
    piVar8 = (int *)(param_1 + 0x28);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar6 = *piVar8;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff800801d080(param_1);
    }
    if ((*(ulong *)(param_4 + 0x18) & 0xfffffffffffffffe) == 0) {
      lVar10 = *(long *)(param_4 + 0x10);
      if (param_4 == *(long *)(lVar10 + 0x38)) {
        if (lVar10 != lVar7) {
          FUN_ffffff8008050330(*(undefined8 *)(lVar10 + 0x30));
        }
        goto LAB_ffffff8008072a98;
      }
      goto LAB_ffffff8008072ab8;
    }
    param_1 = *(ulong *)(param_4 + 0x18) & 0xfffffffffffffffe;
    piVar8 = (int *)(param_1 + 0x28);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = *piVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    lVar1 = param_1 + 0x684;
    FUN_ffffff8008683b40(lVar1);
    lVar10 = *(long *)(param_4 + 0x10);
    if (param_4 != *(long *)(lVar10 + 0x38)) goto LAB_ffffff8008072ab8;
    if (lVar12 == lVar10) {
      FUN_ffffff8008072330(param_1,lVar7);
      FUN_ffffff8008072448(param_1,lVar12);
      FUN_ffffff8008072698(param_1);
    }
    else {
      if (lVar12 != lVar7) {
        lVar7 = *(long *)(param_1 + 0x6a0);
        if (lVar7 == 0) goto LAB_ffffff8008072b88;
        goto LAB_ffffff8008072998;
      }
      FUN_ffffff8008072330(param_1,lVar12);
      lVar12 = *(long *)(param_4 + 0x10);
      if (param_4 != *(long *)(lVar12 + 0x38)) goto LAB_ffffff8008072ab8;
      FUN_ffffff8008072448(param_1,lVar12);
      FUN_ffffff8008072698(param_1);
    }
    lVar7 = *(long *)(param_1 + 0x6a0);
    if (lVar7 == 0) {
      if (param_4 == *(long *)(*(long *)(param_4 + 0x10) + 0x38)) {
LAB_ffffff8008072b88:
        uVar9 = 0;
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff8008684060(param_4);
        goto LAB_ffffff8008072808;
      }
    }
    else {
      lVar10 = *(long *)(param_4 + 0x10);
      if (param_4 == *(long *)(lVar10 + 0x38)) {
LAB_ffffff8008072998:
        lVar7 = *(long *)(lVar7 + 0x38);
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff8008684060(param_4);
        if ((lVar7 == 0) || (param_4 = lVar7, param_2 != 1 && lVar10 != lVar12)) {
LAB_ffffff80080729bc:
          uVar9 = 0;
LAB_ffffff8008072808:
          Hint_Prefetch(piVar8,2,0,1);
          do {
            iVar11 = *piVar8 + -1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar11;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
joined_r0xffffff8008072878:
          if (iVar11 == 0) {
            FUN_ffffff800801d080(param_1);
            return uVar9;
          }
          return uVar9;
        }
        goto LAB_ffffff800807274c;
      }
    }
  }
  else {
    FUN_ffffff8008683fb8(lVar1);
    piVar8 = (int *)(param_1 + 0x28);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar6 = *piVar8;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff800801d080(param_1);
    }
    if ((*(ulong *)(param_4 + 0x18) & 0xfffffffffffffffe) == 0) {
LAB_ffffff8008072a98:
      FUN_ffffff8008684060(param_4);
      return 0;
    }
    param_1 = *(ulong *)(param_4 + 0x18) & 0xfffffffffffffffe;
    piVar8 = (int *)(param_1 + 0x28);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = *piVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    lVar1 = param_1 + 0x684;
    FUN_ffffff8008683b40(lVar1);
    if (*(long *)(param_1 + 0x6a0) == 0) {
      if (param_4 == *(long *)(*(long *)(param_4 + 0x10) + 0x38)) {
        uVar9 = 0;
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff8008684060(param_4);
        goto LAB_ffffff8008072808;
      }
    }
    else {
      lVar10 = *(long *)(param_4 + 0x10);
      lVar12 = *(long *)(*(long *)(param_1 + 0x6a0) + 0x38);
      if (param_4 == *(long *)(lVar10 + 0x38)) {
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff8008684060(param_4);
        if (lVar12 == 0) goto LAB_ffffff80080729bc;
        param_4 = lVar12;
        goto LAB_ffffff800807274c;
      }
    }
  }
LAB_ffffff8008072ab8:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008072abc);
  (*pcVar5)();
}

