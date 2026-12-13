// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081ad360
// address: 0xffffff80081ad360
// body: available
// range: 0xffffff80081ad360-0xffffff80081ad443 inclusive
// range: 0xffffff80081ad448-0xffffff80081ad62b inclusive
// range: 0xffffff80081ad630-0xffffff80081ad633 inclusive
// range: 0xffffff80081ad638-0xffffff80081ad63b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80081ad360(long param_1,long param_2,long param_3,long param_4,long *param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar12 = param_1 + 0x200;
  lVar16 = *param_5;
  param_3 = param_3 - lVar16;
  FUN_ffffff8008681820(lVar12);
  lVar18 = sp_el0;
  uVar13 = **(ulong **)(param_1 + 0xa8);
  *(int *)(lVar18 + 0x10) = *(int *)(lVar18 + 0x10) + 1;
  *(int *)(lVar18 + 0x7e8) = *(int *)(lVar18 + 0x7e8) + 1;
  uVar13 = (uVar13 & 0xffffffff) << 6 | 0xffffffc000000000;
  uVar17 = *(uint *)(uVar13 + 8);
  uVar3 = *(uint *)(uVar13 + 0xc);
  iVar11 = *(int *)(lVar18 + 0x7e8) + -1;
  *(int *)(lVar18 + 0x7e8) = iVar11;
  if (iVar11 < 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ad634);
    (*pcVar8)();
  }
  puVar6 = (undefined8 *)sp_el0;
  iVar11 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar11 + -1;
  if ((iVar11 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    DataMemoryBarrier(2,1);
    if (uVar17 == uVar3) goto LAB_ffffff80081ad568;
LAB_ffffff80081ad418:
    uVar10 = *(uint *)(param_1 + 0x90);
    lVar18 = 0;
    uVar4 = 0;
    if (uVar10 != 0) {
      uVar4 = uVar17 / uVar10;
    }
    uVar5 = 0;
    if (uVar10 != 0) {
      uVar5 = uVar3 / uVar10;
    }
    uVar17 = uVar17 - uVar4 * uVar10;
    uVar3 = uVar3 - uVar5 * uVar10;
    if (0 < param_3) {
      lVar7 = sp_el0;
      do {
        uVar4 = uVar3;
        if (uVar3 < uVar17) {
          uVar4 = uVar10;
        }
        uVar13 = param_4 + lVar16 * 0x20 + lVar18 * 0x20;
        uVar14 = 0x80 - ((ulong)uVar17 + 1 & 0x7f);
        if (uVar3 == uVar17) break;
        if (param_3 - lVar18 < (long)uVar14) {
          uVar14 = param_3 - lVar18;
        }
        if ((long)(ulong)(uVar4 - uVar17) < (long)uVar14) {
          uVar14 = (ulong)(uVar4 - uVar17);
        }
        uVar15 = uVar14 * 0x20;
        bVar9 = CARRY8(uVar13,uVar15);
        uVar1 = uVar13 + uVar15;
        uVar2 = 0;
        if (!bVar9 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar9) {
          uVar1 = 0xffffffffffffffff;
        }
        lVar18 = lVar18 + uVar14;
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar9)) && uVar1 != uVar2 + !bVar9
           ) {
          iVar11 = (int)uVar15;
        }
        else {
          iVar11 = FUN_ffffff800826fd00
                             (uVar13,((*(ulong *)(*(long *)(param_1 + 0xa8) +
                                                 (ulong)(uVar17 + 1 >> 7) * 8) & 0x40ffffffff) << 6
                                     | 0xffffffc000000000) + ((ulong)(uVar17 + 1) & 0x7f) * 0x20);
        }
        if (iVar11 != 0) {
          lVar18 = -0xe;
          goto LAB_ffffff80081ad510;
        }
        uVar17 = uVar17 + (int)uVar14;
        uVar10 = *(uint *)(param_1 + 0x90);
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar17 / uVar10;
        }
        uVar17 = uVar17 - uVar4 * uVar10;
      } while (lVar18 < param_3);
    }
    lVar16 = sp_el0;
    uVar13 = **(ulong **)(param_1 + 0xa8);
    *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
    *(int *)(lVar16 + 0x7e8) = *(int *)(lVar16 + 0x7e8) + 1;
    *(uint *)(((uVar13 & 0xffffffff) << 6 | 0xffffffc000000000) + 8) = uVar17;
    iVar11 = *(int *)(lVar16 + 0x7e8) + -1;
    *(int *)(lVar16 + 0x7e8) = iVar11;
    if (iVar11 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ad63c);
      (*pcVar8)();
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar11 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar11 + -1;
    if ((iVar11 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(**(undefined8 **)(param_1 + 0xa8));
    FUN_ffffff8008681908(lVar12);
    lVar12 = *param_5;
    if (0 < lVar18) {
      lVar12 = lVar18 + lVar12;
      *param_5 = lVar12;
    }
  }
  else {
    DataMemoryBarrier(2,1);
    if (uVar17 != uVar3) goto LAB_ffffff80081ad418;
LAB_ffffff80081ad568:
    lVar18 = 0;
LAB_ffffff80081ad510:
    FUN_ffffff8008681908(lVar12);
    lVar12 = *param_5;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    if (lVar12 != 0) goto joined_r0xffffff80081ad57c;
  }
  else {
    lVar18 = -0x16;
    if (lVar12 != 0) {
      return true;
    }
  }
  *param_5 = lVar18;
joined_r0xffffff80081ad57c:
  if (lVar18 < 0) {
    return true;
  }
  return param_2 <= *param_5;
}

