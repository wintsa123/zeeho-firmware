// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800836b390
// address: 0xffffff800836b390
// body: available
// range: 0xffffff800836b390-0xffffff800836b60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800836b390(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if (param_2 < 2) {
    uVar13 = 0;
  }
  else {
    uVar6 = 0x40 - (int)LZCOUNT(param_2 - 1);
    uVar13 = (ulong)uVar6;
    if (5 < uVar6) goto LAB_ffffff800836b3e0;
  }
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
  lVar7 = tpidr_el1;
  lVar7 = *(long *)(param_1 + uVar13 * 0x118 + 0x140) + lVar7;
  uVar8 = FUN_ffffff8008683c10(lVar7);
  plVar9 = *(long **)(lVar7 + 8);
  if ((plVar9 == (long *)0x0) || (plVar12 = plVar9, *plVar9 == 0)) {
    plVar12 = *(long **)(lVar7 + 0x10);
    if ((plVar12 != (long *)0x0) && (*plVar12 != 0)) {
      *(long **)(lVar7 + 8) = plVar12;
      *(long **)(lVar7 + 0x10) = plVar9;
      goto LAB_ffffff800836b5b4;
    }
    lVar10 = param_1 + uVar13 * 0x118;
    lVar1 = param_1 + uVar13 * 0x118 + 0x30;
    FUN_ffffff8008683b40(lVar1);
    if (*(long *)(lVar10 + 0x38) != 0) {
      FUN_ffffff8008151e68(*(undefined8 *)(lVar7 + 8));
      lVar11 = *(long *)(lVar10 + 0x38) + -1;
      *(long *)(lVar10 + 0x38) = lVar11;
      *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(param_1 + (uVar13 * 0x23 + lVar11 + 8) * 8);
      FUN_ffffff8008683fb8(lVar1);
      plVar12 = *(long **)(lVar7 + 8);
      if (plVar12 == (long *)0x0) goto LAB_ffffff800836b5bc;
      goto LAB_ffffff800836b5b4;
    }
    FUN_ffffff8008683fb8(lVar1);
LAB_ffffff800836b540:
    uVar13 = 0;
  }
  else {
LAB_ffffff800836b5b4:
    lVar10 = *plVar12;
    if (lVar10 == 0) {
LAB_ffffff800836b5bc:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800836b5c0);
      (*pcVar5)();
    }
    uVar13 = plVar12[lVar10];
    if (param_3 <= uVar13) goto LAB_ffffff800836b540;
    *plVar12 = lVar10 + -1;
  }
  FUN_ffffff8008684008(lVar7,uVar8);
  puVar3 = (undefined8 *)sp_el0;
  iVar2 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (uVar13 != 0) {
    return uVar13;
  }
LAB_ffffff800836b3e0:
  bVar4 = false;
  while (lVar7 = FUN_ffffff800836a450(param_1,param_2,param_3,1), lVar7 == 0) {
    while( true ) {
      if (bVar4) {
        return 0;
      }
      lVar7 = sp_el0;
      *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
      uVar6 = 0xffffffff;
      while( true ) {
        uVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar6 + 1));
        uVar6 = (uint)uVar8;
        if (DAT_ffffff80089bda00 <= uVar6) break;
        FUN_ffffff800836b2f8(uVar8,param_1);
      }
      puVar3 = (undefined8 *)sp_el0;
      iVar2 = *(int *)(puVar3 + 2);
      bVar4 = true;
      *(int *)(puVar3 + 2) = iVar2 + -1;
      if ((iVar2 + -1 != 0) || (((uint)*puVar3 >> 1 & 1) == 0)) break;
      FUN_ffffff800867ff68();
      bVar4 = true;
      lVar7 = FUN_ffffff800836a450(param_1,param_2,param_3,1);
      if (lVar7 != 0) goto LAB_ffffff800836b494;
    }
  }
LAB_ffffff800836b494:
  return *(ulong *)(lVar7 + 0x20);
}

