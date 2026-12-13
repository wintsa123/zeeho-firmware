// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800849be10
// address: 0xffffff800849be10
// body: available
// range: 0xffffff800849be10-0xffffff800849bfdb inclusive
// range: 0xffffff800849bfe0-0xffffff800849c037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800849be10(long param_1,ulong param_2,long *param_3,ulong param_4,ulong param_5)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0x110);
  lVar5 = *(long *)(param_1 + 0x118);
  iVar6 = *(int *)(lVar5 + 0x68);
  if (*(long *)(lVar17 + 0x48) == 0) {
    uVar18 = 0;
    if ((long)iVar6 != 0) {
      uVar18 = *(ulong *)(lVar5 + 0x2c8) / (ulong)(long)iVar6;
    }
    if (0 < iVar6) {
      lVar17 = 0;
      plVar1 = param_3 + (ulong)(iVar6 - 1) + 1;
      lVar8 = sp_el0;
      do {
        uVar7 = *(uint *)(lVar5 + 0x9c);
        lVar16 = (param_4 & 0xffffffff) * (ulong)uVar7;
        lVar12 = (ulong)uVar7 * (param_2 & 0xffffffff);
        lVar14 = param_5 * uVar7;
        lVar15 = lVar12 + 7;
        if (-1 < lVar12) {
          lVar15 = lVar12;
        }
        lVar12 = lVar16 + 7;
        if (-1 < lVar16) {
          lVar12 = lVar16;
        }
        lVar16 = lVar14 + 7;
        if (-1 < lVar14) {
          lVar16 = lVar14;
        }
        lVar15 = *(long *)(lVar5 + 0x2b8) + lVar17 + (lVar15 >> 3);
        uVar2 = *param_3 + (lVar12 >> 3);
        if (*param_3 == 0) {
          FUN_ffffff800849f530(*(undefined4 *)(lVar5 + 0x5c),lVar15,param_5 & 0xffffffff);
        }
        else {
          uVar19 = lVar16 >> 3;
          bVar9 = CARRY8(uVar2,uVar19);
          uVar3 = uVar2 + uVar19;
          uVar4 = 0;
          if (!bVar9 || uVar3 == 0) {
            uVar4 = *(ulong *)(lVar8 + 8);
          }
          if (bVar9) {
            uVar3 = 0xffffffffffffffff;
          }
          uVar13 = uVar19;
          if (!CARRY8(uVar3,~uVar4) && !CARRY8(uVar3 + ~uVar4,(ulong)bVar9) ||
              uVar3 == uVar4 + !bVar9) {
            uVar13 = FUN_ffffff800826f680(lVar15,uVar2,uVar19);
          }
          if (uVar13 != 0) {
            FUN_ffffff8008270600(lVar15 + (uVar19 - uVar13),0,uVar13);
            return 0xfffffff2;
          }
        }
        param_3 = param_3 + 1;
        lVar17 = lVar17 + uVar18;
      } while (param_3 != plVar1);
    }
  }
  else {
    if (*(long *)(lVar17 + 0x50) == 0) {
      return 0xffffffea;
    }
    if (0 < iVar6) {
      uVar18 = 0;
      while( true ) {
        if (param_3[uVar18] == 0) {
          uVar11 = (**(code **)(lVar17 + 0x50))();
          iVar10 = (int)uVar11;
        }
        else {
          lVar15 = (param_4 & 0xffffffff) * (ulong)*(uint *)(lVar5 + 0x9c);
          lVar8 = lVar15 + 7;
          if (-1 < lVar15) {
            lVar8 = lVar15;
          }
          uVar11 = (**(code **)(lVar17 + 0x48))
                             (param_1,uVar18 & 0xffffffff,param_2 & 0xffffffff,
                              param_3[uVar18] + (lVar8 >> 3),param_5);
          iVar10 = (int)uVar11;
        }
        if (iVar10 < 0) {
          return uVar11;
        }
        bVar9 = iVar6 - 1 == uVar18;
        uVar18 = uVar18 + 1;
        if (bVar9) break;
        lVar17 = *(long *)(param_1 + 0x110);
      }
    }
  }
  return 0;
}

