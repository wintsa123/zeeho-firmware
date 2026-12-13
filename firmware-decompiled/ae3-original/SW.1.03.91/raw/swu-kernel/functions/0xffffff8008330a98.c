// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008330a98
// address: 0xffffff8008330a98
// body: available
// range: 0xffffff8008330a98-0xffffff8008330bc3 inclusive
// range: 0xffffff8008330bc8-0xffffff8008330d1b inclusive
// range: 0xffffff8008330d20-0xffffff8008330d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008330a98(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  
  FUN_ffffff8008014090();
  lVar16 = **(long **)(param_1 + 200);
  iVar6 = FUN_ffffff8008330148(lVar16,*(long *)(param_1 + 0x20) + 0x44,s_tty_write_ffffff80087b39d8)
  ;
  if (((iVar6 != 0 || lVar16 == 0) || (*(long *)(*(long *)(lVar16 + 0x18) + 0x38) == 0)) ||
     (((uint)*(undefined8 *)(lVar16 + 0x1e0) >> 1 & 1) != 0)) {
    return -5;
  }
  if (*(long *)(*(long *)(lVar16 + 0x18) + 0x50) == 0) {
    if (*(long *)(lVar16 + 0x10) == 0) {
      puVar11 = &DAT_ffffff800879ae00;
    }
    else {
      puVar11 = *(undefined1 **)(*(long *)(lVar16 + 0x10) + 0x20);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b39e8,puVar11,lVar16 + 400);
  }
  plVar8 = (long *)FUN_ffffff8008339bd8(lVar16);
  if (plVar8 == (long *)0x0) {
    return -5;
  }
  pcVar14 = *(code **)(*plVar8 + 0x38);
  if (pcVar14 == (code *)0x0) {
    lVar12 = -5;
    goto LAB_ffffff8008330b9c;
  }
  iVar6 = FUN_ffffff800832f7d8(lVar16,*(uint *)(param_1 + 0x40) & 0x800);
  lVar12 = (long)iVar6;
  if (lVar12 < 0) goto LAB_ffffff8008330b9c;
  if (((uint)*(undefined8 *)(lVar16 + 0x1e0) >> 0x11 & 1) == 0) {
    uVar15 = 0x800;
    uVar7 = *(uint *)(lVar16 + 0x2b8);
    uVar17 = 0x800;
    if (param_3 < 0x800) goto LAB_ffffff8008330b60;
LAB_ffffff8008330bdc:
    if (uVar7 < uVar17) goto LAB_ffffff8008330cd8;
    lVar9 = *(long *)(lVar16 + 0x2b0);
LAB_ffffff8008330be8:
    puVar4 = (ulong *)sp_el0;
    lVar13 = 0;
    while( true ) {
      uVar2 = uVar15;
      if (param_3 < uVar15) {
        uVar2 = param_3;
      }
      bVar5 = CARRY8(param_2,uVar2);
      uVar1 = param_2 + uVar2;
      uVar3 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar3 = puVar4[1];
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar10 = uVar2;
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5)
      {
        uVar10 = FUN_ffffff800826f680(lVar9,param_2);
      }
      if (uVar10 != 0) {
        lVar12 = -0xe;
        FUN_ffffff8008270600(lVar9 + (uVar2 - uVar10),0);
        goto LAB_ffffff8008330ca4;
      }
      lVar12 = (*pcVar14)(lVar16,param_1,*(undefined8 *)(lVar16 + 0x2b0),uVar2);
      param_2 = param_2 + lVar12;
      if (lVar12 < 1) goto LAB_ffffff8008330ca4;
      param_3 = param_3 - lVar12;
      lVar13 = lVar13 + lVar12;
      if (param_3 == 0) goto LAB_ffffff8008330ca4;
      if ((*puVar4 & 1) != 0) break;
      lVar9 = *(long *)(lVar16 + 0x2b0);
    }
    lVar12 = -0x200;
LAB_ffffff8008330ca4:
    if (lVar13 != 0) {
      lVar9 = *(long *)(param_1 + 0x20);
      uVar15 = FUN_ffffff80080996d0();
      lVar12 = lVar13;
      if (((uVar15 ^ *(ulong *)(lVar9 + 0x60)) & 0xfffffffffffffff8) != 0) {
        *(ulong *)(lVar9 + 0x60) = uVar15;
      }
    }
  }
  else {
    uVar15 = 0x10000;
    uVar7 = *(uint *)(lVar16 + 0x2b8);
    uVar17 = 0x10000;
    if (0xffff < param_3) goto LAB_ffffff8008330bdc;
LAB_ffffff8008330b60:
    uVar17 = (uint)param_3;
    if (uVar17 <= uVar7) {
      uVar15 = param_3 & 0xffffffff;
      lVar9 = *(long *)(lVar16 + 0x2b0);
      goto LAB_ffffff8008330be8;
    }
    if (uVar17 < 0x400) {
      uVar17 = 0x400;
      lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x400);
    }
    else {
      uVar15 = param_3 & 0xffffffff;
LAB_ffffff8008330cd8:
      lVar9 = FUN_ffffff8008150d68(uVar15,0x24000c0);
    }
    lVar12 = -0xc;
    if (lVar9 != 0) {
      uVar15 = (ulong)uVar17;
      FUN_ffffff8008151e68(*(undefined8 *)(lVar16 + 0x2b0));
      *(long *)(lVar16 + 0x2b0) = lVar9;
      *(uint *)(lVar16 + 0x2b8) = uVar17;
      goto LAB_ffffff8008330be8;
    }
  }
  FUN_ffffff800832f838(lVar16);
LAB_ffffff8008330b9c:
  FUN_ffffff8008339c30(plVar8);
  return lVar12;
}

