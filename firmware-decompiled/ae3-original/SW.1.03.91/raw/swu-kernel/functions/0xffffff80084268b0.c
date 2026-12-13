// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80084268b0
// address: 0xffffff80084268b0
// body: available
// range: 0xffffff80084268b0-0xffffff8008426b03 inclusive
// range: 0xffffff8008426b08-0xffffff8008426b93 inclusive
// range: 0xffffff8008426b98-0xffffff8008426bcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084268b0(long param_1,int *param_2,short *param_3,uint param_4,int param_5)

{
  long lVar1;
  short *psVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  short *psVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int local_c;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x140);
  if ((lVar9 == 0) || (piVar17 = *(int **)(lVar9 + 0x18), piVar17 == (int *)0x0)) {
    uVar13 = 0xfffffffa;
  }
  else {
    uVar6 = *(uint *)(lVar9 + 4);
    uVar16 = (ulong)uVar6;
    if ((int)uVar6 < (int)param_4) {
      uVar13 = 0xffffffea;
    }
    else {
      if (0 < (int)param_4) {
        lVar1 = lVar9 + 0x20;
        param_5 = param_5 * 2 * param_5;
        if (!((-(ulong)(uVar6 >> 0x1f) & 0xffffffc000000000) == 0 && uVar16 == 0)) {
          psVar4 = param_3 + (long)(int)param_4 * 2;
          piVar18 = piVar17;
          lVar10 = lVar1;
          do {
            if (-1 < *(int *)(lVar10 + 0x24)) {
              iVar5 = *(int *)(lVar10 + 0x14);
              iVar7 = *(int *)(lVar10 + 0x18);
              if (param_3 != psVar4) {
                psVar15 = param_3;
                piVar17 = piVar18;
                do {
                  psVar2 = psVar15 + 2;
                  iVar19 = iVar7 - psVar15[1];
                  iVar20 = iVar5 - *psVar15;
                  *piVar17 = (iVar19 * iVar19 + iVar20 * iVar20) - param_5;
                  psVar15 = psVar2;
                  piVar17 = piVar17 + 1;
                } while (psVar2 != psVar4);
                piVar18 = (int *)((long)piVar18 +
                                 ((long)psVar4 - (long)(param_3 + 2) & 0xfffffffffffffffcU) + 4);
                uVar16 = (ulong)*(uint *)(lVar9 + 4);
              }
            }
            lVar10 = lVar10 + 0x40;
          } while (lVar10 != lVar1 + (-(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6));
          piVar17 = *(int **)(lVar9 + 0x18);
          iVar7 = (int)((long)piVar18 - (long)piVar17 >> 2);
          iVar5 = 0;
          if (param_4 != 0) {
            iVar5 = iVar7 / (int)param_4;
          }
          if (0 < iVar7) {
            local_c = 0;
            do {
              piVar18 = piVar17;
              do {
                piVar3 = piVar18 + 1;
                FUN_ffffff8008426738(piVar18,param_4,piVar18 + iVar7,(int)param_4 <= iVar5,param_5);
                piVar18 = piVar3;
              } while (piVar3 != piVar17 + (ulong)(param_4 - 1) + 1);
              iVar20 = 0;
              iVar19 = 0;
              do {
                lVar10 = (long)iVar19;
                lVar14 = (long)iVar19;
                iVar19 = iVar19 + param_4;
                iVar8 = FUN_ffffff8008426738
                                  (piVar17 + lVar14,1,piVar17 + lVar10 + (int)param_4,
                                   iVar5 <= (int)param_4,param_5);
                iVar20 = iVar20 + iVar8;
              } while (iVar19 < iVar7);
            } while ((iVar20 != 0) && (local_c = local_c + 1, local_c != iVar7));
            piVar17 = *(int **)(lVar9 + 0x18);
          }
        }
        lVar10 = 0;
        do {
          param_2[lVar10] = -1;
          lVar10 = lVar10 + 1;
        } while (param_4 != (uint)lVar10);
        uVar16 = (ulong)*(uint *)(lVar9 + 4);
        if ((-(ulong)(*(uint *)(lVar9 + 4) >> 0x1f) & 0xffffffc000000000) != 0 || uVar16 != 0) {
          lVar10 = (ulong)(param_4 - 1) + 1;
          lVar14 = lVar1;
          do {
            if (-1 < *(int *)(lVar14 + 0x24)) {
              lVar11 = 0;
              do {
                if (*(int *)((long)piVar17 + lVar11) < 0) {
                  *(int *)((long)param_2 + lVar11) = (int)(lVar14 - lVar1 >> 6);
                  uVar16 = (ulong)*(uint *)(lVar9 + 4);
                  break;
                }
                lVar11 = lVar11 + 4;
              } while (lVar10 * 4 != lVar11);
              piVar17 = (int *)((long)piVar17 +
                               (-(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2
                               ));
            }
            uVar12 = -(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6;
            lVar14 = lVar14 + 0x40;
          } while (lVar14 != lVar1 + uVar12);
          if (uVar12 != 0) {
            lVar14 = lVar1;
LAB_ffffff8008426b20:
            do {
              if (*(int *)(lVar14 + 0x24) < 0) {
                piVar17 = param_2;
                do {
                  if (*piVar17 < 0) {
                    lVar11 = lVar14 - lVar1;
                    lVar14 = lVar14 + 0x40;
                    *piVar17 = (int)(lVar11 >> 6);
                    uVar16 = (ulong)*(uint *)(lVar9 + 4);
                    if (lVar14 != lVar1 + (-(ulong)(*(uint *)(lVar9 + 4) >> 0x1f) &
                                           0xffffffc000000000 | uVar16 << 6))
                    goto LAB_ffffff8008426b20;
                    goto LAB_ffffff8008426b74;
                  }
                  piVar17 = piVar17 + 1;
                } while (param_2 + lVar10 != piVar17);
              }
              lVar14 = lVar14 + 0x40;
            } while (lVar14 != lVar1 + (-(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6));
          }
        }
      }
LAB_ffffff8008426b74:
      uVar13 = 0;
    }
  }
  return uVar13;
}

