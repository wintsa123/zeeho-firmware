// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800822cc64
// address: 0xffffff800822cc64
// body: available
// range: 0xffffff800822cc64-0xffffff800822cc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800822cc64(int param_1,long param_2,undefined8 param_3,ulong param_4,uint param_5)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  undefined8 uStack_30;
  undefined8 *puStack_28;
  undefined1 *puStack_20;
  long *plStack_18;
  long lStack_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  lVar14 = sp_el0;
  uStack_30 = 1;
  lVar14 = *(long *)(*(long *)(lVar14 + 0x608) + 0x10);
  if ((*(uint *)(lVar14 + 0x13c) < param_4) || (param_1 < 0 || param_2 < 1)) {
    return (long *)0xffffffffffffffea;
  }
  puStack_28 = &uStack_30;
  plVar9 = (long *)FUN_ffffff800822bf18(param_3,param_4);
  if ((long *)0xfffffffffffff000 < plVar9) {
    return plVar9;
  }
  plVar9[2] = param_2;
  plVar9[3] = param_4;
  FUN_ffffff8008086b80();
  uVar10 = FUN_ffffff800822ba08(lVar14 + 0x68,param_1);
  if (0xfffffffffffff000 < uVar10) {
    plVar13 = (long *)(long)(int)uVar10;
    goto LAB_ffffff800822cf10;
  }
  FUN_ffffff8008683b40();
  do {
    iVar7 = FUN_ffffff800822b718(lVar14,uVar10,0x92);
    if (iVar7 != 0) {
      plVar13 = (long *)0xfffffffffffffff3;
      goto LAB_ffffff800822cf00;
    }
    if (*(char *)(uVar10 + 4) != '\0') goto LAB_ffffff800822cf40;
    if ((param_4 + *(long *)(uVar10 + 0x50) <= *(ulong *)(uVar10 + 0x60)) &&
       (*(long *)(uVar10 + 0x58) + 1U <= *(ulong *)(uVar10 + 0x60))) {
      uVar11 = sp_el0;
      uVar8 = FUN_ffffff80080400d8(uVar11,4,0);
      *(undefined4 *)(uVar10 + 0x68) = uVar8;
      uVar11 = FUN_ffffff80080996d0();
      *(undefined8 *)(uVar10 + 0x38) = uVar11;
      plVar13 = (long *)(uVar10 + 0x80);
      plVar16 = (long *)*plVar13;
      if (plVar16 == plVar13) goto LAB_ffffff800822ce00;
      plVar3 = (long *)*plVar16;
      goto LAB_ffffff800822cd9c;
    }
    if ((param_5 & 0x800) != 0) {
      plVar13 = (long *)0xfffffffffffffff5;
      goto LAB_ffffff800822cf00;
    }
    lStack_10 = sp_el0;
    *(undefined8 *)(lStack_10 + 0x18) = 1;
    puStack_20 = (undefined1 *)(uVar10 + 0x90);
    plStack_18 = *(long **)(uVar10 + 0x98);
    *(undefined1 ***)(uVar10 + 0x98) = &puStack_20;
    *plStack_18 = (long)&puStack_20;
    uStack_8 = param_4;
    iVar7 = FUN_ffffff800822b5d0(uVar10);
    if (iVar7 == 0) {
LAB_ffffff800822cf40:
      plVar13 = (long *)0xffffffffffffffd5;
      goto LAB_ffffff800822cf00;
    }
    FUN_ffffff8008683fb8(uVar10);
    FUN_ffffff8008086d88();
    FUN_ffffff800867fc20();
    FUN_ffffff8008086b80();
    FUN_ffffff8008683b40(uVar10);
    FUN_ffffff800822b690(uVar10,FUN_ffffff800822c120);
    if (*(char *)(uVar10 + 4) != '\0') goto LAB_ffffff800822cf40;
    if (puStack_20 != (undefined1 *)0x0) {
      *(long **)(puStack_20 + 8) = plStack_18;
      *plStack_18 = (long)puStack_20;
      puStack_20 = &DAT_dead000000000100;
      plStack_18 = (long *)&DAT_dead000000000200;
    }
    puVar6 = (ulong *)sp_el0;
  } while ((*puVar6 & 1) == 0);
  plVar13 = (long *)0xfffffffffffffdfe;
  goto LAB_ffffff800822cf00;
LAB_ffffff800822cd9c:
  do {
    plVar15 = plVar3;
    iVar7 = FUN_ffffff800822c3e0(plVar9 + 2,plVar16[4],(int)plVar16[3]);
    if (iVar7 != 0) {
      lVar2 = *plVar16;
      plVar3 = (long *)plVar16[1];
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      *plVar16 = (long)&DAT_dead000000000100;
      plVar16[1] = (long)&DAT_dead000000000200;
      if ((ulong)plVar9[3] <= (ulong)plVar16[5]) {
        plVar13 = (long *)0x0;
        uVar8 = FUN_ffffff80080400d8(plVar16[2],0,0);
        *(undefined4 *)(uVar10 + 0x6c) = uVar8;
        uVar11 = FUN_ffffff80080996d0();
        *(undefined8 *)(uVar10 + 0x40) = uVar11;
        FUN_ffffff800804d9a8(&uStack_30,plVar16[2]);
        plVar16[6] = (long)plVar9;
        plVar9 = (long *)0x0;
        goto LAB_ffffff800822cf00;
      }
      FUN_ffffff800804d9a8(&uStack_30,plVar16[2]);
      plVar16[6] = -7;
    }
    plVar3 = (long *)*plVar15;
    plVar16 = plVar15;
  } while (plVar13 != plVar15);
LAB_ffffff800822ce00:
  puVar12 = *(undefined8 **)(uVar10 + 0x78);
  *(long **)(uVar10 + 0x78) = plVar9;
  piVar1 = (int *)(lVar14 + 0x148);
  *plVar9 = uVar10 + 0x70;
  plVar9[1] = (long)puVar12;
  *puVar12 = plVar9;
  *(ulong *)(uVar10 + 0x50) = *(long *)(uVar10 + 0x50) + param_4;
  *(long *)(uVar10 + 0x58) = *(long *)(uVar10 + 0x58) + 1;
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + (int)param_4;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  piVar1 = (int *)(lVar14 + 0x14c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  plVar13 = (long *)0x0;
  plVar9 = (long *)0x0;
LAB_ffffff800822cf00:
  FUN_ffffff8008683fb8(uVar10);
  FUN_ffffff8008050368(&uStack_30);
LAB_ffffff800822cf10:
  FUN_ffffff8008086d88();
  if (plVar9 != (long *)0x0) {
    FUN_ffffff800822bed0(plVar9);
  }
  return plVar13;
}

