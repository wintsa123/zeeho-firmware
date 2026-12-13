// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008460b70
// address: 0xffffff8008460b70
// body: available
// range: 0xffffff8008460b70-0xffffff8008460c03 inclusive
// range: 0xffffff8008460c08-0xffffff8008460d23 inclusive
// range: 0xffffff8008460d28-0xffffff8008460e9b inclusive
// range: 0xffffff8008460ea0-0xffffff8008460f13 inclusive
// range: 0xffffff8008460f18-0xffffff8008460f93 inclusive
// range: 0xffffff8008460f98-0xffffff8008460fd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008460b70(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  
  FUN_ffffff8008014090();
  piVar11 = *(int **)((ulong)*(uint *)(param_1 + 0x44) * 8 + -0x7ff752b5e8);
  FUN_ffffff8008086b80();
  iVar14 = *(int *)(*(long *)(param_1 + 0x5b8) + 4);
  FUN_ffffff8008086d88();
  if (iVar14 == -1) {
    iVar14 = DAT_ffffff80089cda98;
  }
  if (((piVar11 == (int *)0x0) || (*(int *)(param_1 + 0x408) == 0)) ||
     ((*(uint *)(param_1 + 0x2c) >> 2 & 1) != 0)) {
    return;
  }
  uVar1 = piVar11[2] + *piVar11;
  uVar7 = FUN_ffffff8008683c10(0xffffff8008ad4a38);
  uVar10 = _DAT_ffffff8008ad4a3c;
  if (uVar1 < *(uint *)(param_1 + 0x518)) {
LAB_ffffff8008460c30:
    lVar8 = *(long *)(param_1 + 0x510);
    if (lVar8 != 0) {
      *(long *)(lVar8 + (ulong)uVar1 * 8) = *(long *)(lVar8 + (ulong)uVar1 * 8) + param_2;
    }
  }
  else {
    lVar8 = FUN_ffffff8008127808
                      (*(undefined8 *)(param_1 + 0x510),(ulong)_DAT_ffffff8008ad4a3c << 3,0x2080020)
    ;
    if (lVar8 != 0) {
      *(long *)(param_1 + 0x510) = lVar8;
      FUN_ffffff8008270600
                (lVar8 + (ulong)*(uint *)(param_1 + 0x518) * 8,0,
                 (ulong)(uVar10 - *(uint *)(param_1 + 0x518)) << 3);
      *(uint *)(param_1 + 0x518) = uVar10;
      goto LAB_ffffff8008460c30;
    }
  }
  FUN_ffffff8008684008(0xffffff8008ad4a38,uVar7);
  uVar7 = FUN_ffffff8008683c10(0xffffff8008ad4a40);
  uVar10 = _DAT_ffffff8008ad4a3c;
  lVar8 = (ulong)_DAT_ffffff8008ad4a3c * 8 + 0x30;
  uVar4 = (ulong)((uint)(iVar14 * 0x61c88647) >> 0x16);
  for (plVar12 = *(long **)(uVar4 * 8 + -0x7ff752d5e8);
      (plVar12 != (long *)0x0 && (piVar11 = (int *)(plVar12 + -1), piVar11 != (int *)0x0));
      plVar12 = (long *)*plVar12) {
    if (iVar14 == *piVar11) {
      if (_DAT_ffffff8008ad4a3c == *(uint *)((long)plVar12 + -4)) {
        plVar13 = (long *)(uVar4 * 8 + -0x7ff752d5e8);
        goto LAB_ffffff8008460e0c;
      }
      piVar9 = (int *)FUN_ffffff8008127738(piVar11,lVar8,0x2080020);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = uVar10;
        FUN_ffffff8008270600
                  (piVar9 + ((ulong)*(uint *)((long)plVar12 + -4) + 6) * 2,0,
                   (ulong)(uVar10 - *(uint *)((long)plVar12 + -4)) << 3);
        if (piVar9 != piVar11) {
          lVar8 = *plVar12;
          *(long *)(piVar9 + 2) = lVar8;
          plVar13 = (long *)plVar12[1];
          *(long **)(piVar9 + 4) = plVar13;
          *plVar13 = (long)(piVar9 + 2);
          if (lVar8 != 0) {
            *(int **)(*(long *)(piVar9 + 2) + 8) = piVar9 + 2;
          }
          plVar12[1] = (long)&DAT_dead000000000200;
          plVar13 = (long *)(uVar4 * 8 + -0x7ff752d5e8);
          FUN_ffffff800808c418(plVar12 + 2,0x18);
          piVar11 = piVar9;
          uVar10 = piVar9[1];
          goto LAB_ffffff8008460e0c;
        }
      }
      plVar13 = (long *)(uVar4 * 8 + -0x7ff752d5e8);
      uVar10 = *(uint *)((long)plVar12 + -4);
      goto LAB_ffffff8008460e0c;
    }
  }
  piVar11 = (int *)FUN_ffffff8008150d68(lVar8,0x2088020);
  if (piVar11 != (int *)0x0) {
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x40);
    if (lVar8 != 0) {
      *(long *)(piVar11 + 10) = lVar8;
      *piVar11 = iVar14;
      piVar11[1] = uVar10;
      plVar13 = (long *)(uVar4 * 8 + -0x7ff752d5e8);
      lVar8 = *(long *)(uVar4 * 8 + -0x7ff752d5e8);
      *(long *)(piVar11 + 2) = lVar8;
      *(long **)(piVar11 + 4) = plVar13;
      *plVar13 = (long)(piVar11 + 2);
      if (lVar8 == 0) {
        uVar10 = piVar11[1];
      }
      else {
        *(int **)(lVar8 + 8) = piVar11 + 2;
        uVar10 = piVar11[1];
      }
LAB_ffffff8008460e0c:
      if (uVar1 < uVar10) {
        *(long *)(piVar11 + ((ulong)uVar1 + 6) * 2) =
             *(long *)(piVar11 + ((ulong)uVar1 + 6) * 2) + param_2;
      }
      goto LAB_ffffff8008460e24;
    }
    FUN_ffffff8008151e68(piVar11);
  }
  plVar13 = (long *)(uVar4 * 8 + -0x7ff752d5e8);
LAB_ffffff8008460e24:
  FUN_ffffff8008684008(0xffffff8008ad4a40,uVar7);
  FUN_ffffff8008086b80();
  plVar13 = (long *)*plVar13;
  while( true ) {
    if ((plVar13 == (long *)0x0) || (plVar13 + -1 == (long *)0x0)) goto LAB_ffffff8008460e60;
    if (iVar14 == *(int *)(plVar13 + -1)) break;
    plVar13 = (long *)*plVar13;
  }
  iVar5 = -1;
  iVar14 = 0;
  while (iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1)),
        iVar5 < DAT_ffffff80089bda00) {
    iVar6 = FUN_ffffff8008051bc8();
    if (iVar6 == 0) {
      iVar14 = iVar14 + 1;
    }
  }
  plVar12 = (long *)(plVar13[4] + (ulong)(iVar14 - 1) * 8);
  Hint_Prefetch(plVar12,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
    if (bVar3) {
      *plVar12 = *plVar12 + param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  lVar8 = FUN_ffffff800845b7b0(*(undefined4 *)(param_1 + 0x44));
  if (lVar8 == 0) {
LAB_ffffff8008460e60:
    FUN_ffffff8008086d88();
  }
  else {
    iVar5 = -1;
    iVar14 = 0;
    while (iVar5 = FUN_ffffff80082858d0(lVar8 + 8,4,(long)(iVar5 + 1)), iVar5 < DAT_ffffff80089bda00
          ) {
      iVar6 = FUN_ffffff8008051bc8();
      if (iVar6 == 0) {
        iVar14 = iVar14 + 1;
      }
    }
    iVar5 = FUN_ffffff80082858d0(lVar8 + 8,4,0);
    FUN_ffffff800845b880(lVar8);
    plVar12 = (long *)(plVar13[4] + ((ulong)(uint)(iVar14 + -1 + iVar5) + 4) * 8);
    Hint_Prefetch(plVar12,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *plVar12 = *plVar12 + param_2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    FUN_ffffff8008086d88();
  }
  return;
}

