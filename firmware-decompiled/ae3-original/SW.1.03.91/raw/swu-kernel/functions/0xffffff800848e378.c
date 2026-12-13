// 功能：功能未能确认；通过 param_1 + 0x108 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800848e378
// address: 0xffffff800848e378
// body: available
// range: 0xffffff800848e378-0xffffff800848e46b inclusive
// range: 0xffffff800848e470-0xffffff800848e5cb inclusive
// range: 0xffffff800848e5d0-0xffffff800848e623 inclusive
// range: 0xffffff800848e628-0xffffff800848e63b inclusive
// range: 0xffffff800848e640-0xffffff800848e663 inclusive
// range: 0xffffff800848e668-0xffffff800848e6b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff800848e378(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) &&
     ((*(long *)(param_1 + 8) == 0 || (*(int *)(*(long *)(param_1 + 8) + 0x51c) == 0)))) {
    lVar1 = param_1 + 0x130;
    uVar6 = FUN_ffffff8008683c10(lVar1);
    if (*(code **)(param_1 + 0x108) == (code *)0x0) {
      uVar7 = *(undefined8 *)(param_1 + 0xd8);
    }
    else {
      uVar7 = (**(code **)(param_1 + 0x108))(param_1);
    }
    puVar8 = *(undefined8 **)(param_1 + 0x158);
    lVar18 = param_1 + 0x168;
    puVar14 = puVar8 + -0x11;
    puVar16 = (undefined8 *)*puVar8;
    while( true ) {
      bVar3 = puVar8 == (undefined8 *)(param_1 + 0x158);
      puVar9 = puVar8;
      puVar15 = puVar14;
      puVar8 = puVar16;
      if (bVar3) break;
      while( true ) {
        puVar14 = puVar8 + -0x11;
        uVar13 = *(uint *)(puVar15 + 2);
        if ((uVar13 >> 1 & 1) == 0) goto LAB_ffffff800848e4b8;
        puVar15[0xb] = puVar15[0xb] + param_2;
        puVar15[0xc] = uVar7;
        if ((ulong)puVar15[10] < param_2) break;
        lVar12 = puVar15[10] - param_2;
        puVar15[10] = lVar12;
        if (lVar12 == 0) goto LAB_ffffff800848e420;
        bVar3 = puVar8 == (undefined8 *)(param_1 + 0x158);
        puVar9 = puVar8;
        puVar15 = puVar14;
        puVar8 = (undefined8 *)*puVar8;
        if (bVar3) goto LAB_ffffff800848e4d0;
      }
      puVar15[10] = 0;
LAB_ffffff800848e420:
      if ((uVar13 >> 3 & 1) == 0) {
        *(uint *)(puVar15 + 2) = uVar13 & 0xfffffffd;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
        lVar12 = puVar15[0x11];
        plVar10 = (long *)puVar15[0x12];
        *(long **)(lVar12 + 8) = plVar10;
        *plVar10 = lVar12;
        puVar15[0x11] = puVar9;
        puVar15[0x12] = puVar9;
      }
      else {
        puVar15[10] = puVar15[9];
      }
      lVar12 = lVar18;
      if (((*(uint *)(param_1 + 0xd0) >> 4 & 1) == 0) &&
         (lVar12 = param_1 + 0x178, (*(uint *)(puVar15 + 2) & 0x10) != 0)) {
        lVar12 = lVar18;
      }
      puVar16 = puVar15 + 0x13;
      if (puVar16 == (undefined8 *)puVar15[0x13]) {
        plVar10 = *(long **)(lVar12 + 8);
        *(undefined8 **)(lVar12 + 8) = puVar16;
        puVar15[0x13] = lVar12;
        puVar15[0x14] = plVar10;
        *plVar10 = (long)puVar16;
      }
      plVar10 = (long *)puVar15[0x17];
      while (puVar15 + 0x17 != plVar10) {
        lVar11 = (long)(plVar10 + -0x11);
        lVar2 = lVar11 + 0x98;
        *(undefined8 *)(lVar11 + 0x58) = puVar15[0xb];
        *(undefined8 *)(lVar11 + 0x60) = uVar7;
        if (lVar2 == *(long *)(lVar11 + 0x98)) {
          plVar10 = *(long **)(lVar12 + 8);
          *(long *)(lVar12 + 8) = lVar2;
          *(long *)(lVar11 + 0x98) = lVar12;
          *(long **)(lVar11 + 0xa0) = plVar10;
          *plVar10 = lVar2;
          plVar10 = *(long **)(lVar11 + 0x88);
        }
        else {
          plVar10 = *(long **)(lVar11 + 0x88);
        }
      }
LAB_ffffff800848e4b8:
      puVar16 = (undefined8 *)*puVar8;
    }
LAB_ffffff800848e4d0:
    if ((*(uint *)(param_1 + 0xb0) >> 1 & 1) == 0) {
      iVar5 = *(int *)(param_1 + 0xb4);
    }
    else {
      FUN_ffffff800848c758(param_1,*(undefined8 *)(param_1 + 0xb8));
      iVar5 = *(int *)(param_1 + 0xb4);
    }
    if (iVar5 == 0) {
      (**(code **)(param_1 + 0x118))(param_1);
      goto LAB_ffffff800848e578;
    }
    uVar13 = *(uint *)(param_1 + 0xd0);
    if ((uVar13 >> 1 & 1) == 0) {
      uVar4 = *(uint *)(param_1 + 0xb0);
    }
    else {
      (**(code **)(param_1 + 0x118))(param_1);
      uVar13 = *(uint *)(param_1 + 0xd0);
      uVar4 = *(uint *)(param_1 + 0xb0) | 1;
      *(uint *)(param_1 + 0xb0) = uVar4;
    }
    if (((uVar13 & 1) != 0) && ((uVar4 & 1) == 0)) goto LAB_ffffff800848e578;
    *(uint *)(param_1 + 0xb0) = uVar4 & 0xfffffffe;
    (**(code **)(param_1 + 0x110))(param_1);
    lVar12 = *(long *)(param_1 + 0x168);
    while (lVar18 != lVar12) {
      plVar17 = *(long **)(param_1 + 0x168);
      lVar12 = *plVar17;
      plVar10 = (long *)plVar17[1];
      *(long **)(lVar12 + 8) = plVar10;
      *plVar10 = lVar12;
      *plVar17 = (long)plVar17;
      lVar12 = plVar17[-8];
      plVar17[-8] = 0;
      *(uint *)(plVar17 + -0x11) = *(uint *)(plVar17 + -0x11) | 0x20;
      plVar17[1] = (long)plVar17;
      FUN_ffffff8008683fb8(lVar1);
      if ((code *)plVar17[-0xe] != (code *)0x0) {
        (*(code *)plVar17[-0xe])(plVar17 + -0x13,uVar7,lVar12);
      }
      FUN_ffffff8008683b40(lVar1);
      *(uint *)(plVar17 + -0x11) = *(uint *)(plVar17 + -0x11) & 0xffffffdf;
LAB_ffffff800848e578:
      lVar12 = *(long *)(param_1 + 0x168);
    }
    lVar18 = *(long *)(param_1 + 0x178);
    FUN_ffffff8008684008(lVar1,uVar6);
    if (param_1 + 0x178 != lVar18) {
      iVar5 = FUN_ffffff800826f530(0,param_1 + 400);
      if (iVar5 == 0) {
        FUN_ffffff8008026910(param_1 + 0x188);
        return;
      }
    }
  }
  return;
}

