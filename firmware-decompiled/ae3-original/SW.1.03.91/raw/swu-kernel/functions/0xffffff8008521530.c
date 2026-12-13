// 功能：功能未能确认；函数体调用了 FUN_ffffff8008515018、FUN_ffffff8008683ea0。
// rea decompile_all
// name: FUN_ffffff8008521530
// address: 0xffffff8008521530
// body: available
// range: 0xffffff8008521530-0xffffff800852173b inclusive
// range: 0xffffff8008521740-0xffffff800852182b inclusive
// range: 0xffffff8008521830-0xffffff8008521843 inclusive
// range: 0xffffff8008521848-0xffffff8008521873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008521530(long param_1,long param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  uint uVar6;
  uint uVar5;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_2 + 0xb0);
  if (lVar13 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = lVar13 + (ulong)*(ushort *)(lVar13 + 0x14);
    if (*(ushort *)(lVar13 + 0x14) == 0) {
      lVar14 = 0;
    }
  }
  uVar2 = param_4 + 0x14;
  uVar9 = FUN_ffffff8008515018(param_1,uVar2);
  if ((int)uVar9 == 0) {
    return uVar9;
  }
  uVar18 = (ulong)param_4;
  lVar13 = *(long *)(param_1 + 200) + uVar18;
  FUN_ffffff8008683ea0(param_2 + 4);
  uVar10 = *(uint *)(lVar13 + 4);
  uVar16 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
  lVar12 = (ulong)(2 < param_3) * 0xc;
  lVar15 = lVar14 + lVar12;
  piVar3 = (int *)(lVar15 + 8);
  if (-1 < (int)(*(int *)(lVar14 + lVar12) - uVar16)) {
    piVar3 = (int *)(lVar15 + 4);
  }
  uVar16 = *piVar3 + uVar16;
  uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
  FUN_ffffff80084f9170(lVar13 + 0x10,param_1,uVar10,uVar16,0);
  *(uint *)(lVar13 + 4) = uVar16;
  uVar9 = 1;
  if ((*(byte *)(lVar13 + 0xd) >> 4 & 1) != 0) {
    uVar16 = *(uint *)(lVar13 + 8);
    uVar10 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    lVar15 = (ulong)(param_3 < 3) * 0xc;
    uVar11 = uVar10 - *(int *)(lVar14 + lVar15 + 4);
    if ((int)(*(int *)(lVar14 + lVar15) - uVar11) < 0) {
      uVar11 = uVar10 - *(int *)(lVar14 + lVar15 + 8);
    }
    uVar10 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    FUN_ffffff80084f9170(lVar13 + 0x10,param_1,uVar16,uVar10,0);
    *(uint *)(lVar13 + 8) = uVar10;
    lVar13 = *(long *)(param_2 + 0xb0);
    if (lVar13 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = lVar13 + (ulong)*(ushort *)(lVar13 + 0x14);
      if (*(ushort *)(lVar13 + 0x14) == 0) {
        lVar14 = 0;
      }
    }
    param_4 = param_4 + (uint)(*(byte *)(*(long *)(param_1 + 200) + uVar18 + 0xc) >> 4) * 4;
    iVar8 = FUN_ffffff8008515018(param_1,param_4);
    if (iVar8 == 0) {
LAB_ffffff8008521830:
      uVar9 = 0;
    }
    else {
      lVar13 = *(long *)(param_1 + 200);
      if (uVar2 < param_4) {
        lVar12 = lVar13 + uVar18 + 0x10;
        piVar3 = (int *)(lVar14 + lVar15);
        lVar14 = lVar13 + (ulong)uVar2;
        cVar4 = *(char *)(lVar13 + (ulong)uVar2);
        while (cVar4 != '\0') {
          if (cVar4 == '\x01') {
            uVar16 = uVar2 + 1;
          }
          else {
            if (param_4 == uVar2 + 1) goto LAB_ffffff8008521830;
            uVar10 = (uint)*(byte *)(lVar14 + 1);
            uVar16 = uVar10 + uVar2;
            if (*(byte *)(lVar14 + 1) < 2 || param_4 < uVar16) goto LAB_ffffff8008521830;
            if (((cVar4 == '\x05' && 9 < uVar10) && ((uVar10 - 2 & 7) == 0)) &&
               (uVar10 = uVar2 + 2, uVar10 < uVar16)) {
              while( true ) {
                puVar1 = (uint *)(lVar13 + (ulong)uVar10);
                uVar11 = *(uint *)(lVar13 + (ulong)uVar10);
                uVar5 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
                uVar17 = uVar6 - piVar3[1];
                uVar10 = uVar10 + 8;
                uVar5 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
                uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                if ((int)(*piVar3 - uVar17) < 0) {
                  uVar6 = uVar6 - piVar3[2];
                  uVar5 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                }
                uVar6 = (puVar1[1] & 0xff00ff00) >> 8 | (puVar1[1] & 0xff00ff) << 8;
                uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
                uVar7 = uVar6 - piVar3[1];
                uVar17 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
                if ((int)(*piVar3 - uVar7) < 0) {
                  uVar6 = uVar6 - piVar3[2];
                  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                  uVar17 = uVar6 >> 0x10 | uVar6 << 0x10;
                }
                FUN_ffffff80084f9170(lVar12,param_1,uVar11,uVar5,0);
                FUN_ffffff80084f9170(lVar12,param_1,puVar1[1],uVar17,0);
                *puVar1 = uVar5;
                puVar1[1] = uVar17;
                if (uVar16 <= uVar10) break;
                lVar13 = *(long *)(param_1 + 200);
              }
              uVar16 = *(byte *)(lVar14 + 1) + uVar2;
            }
          }
          if (param_4 <= uVar16) break;
          lVar13 = *(long *)(param_1 + 200);
          lVar14 = lVar13 + (ulong)uVar16;
          uVar2 = uVar16;
          cVar4 = *(char *)(lVar13 + (ulong)uVar16);
        }
      }
      uVar9 = 1;
    }
  }
  FUN_ffffff80086842b0(param_2 + 4);
  return uVar9;
}

