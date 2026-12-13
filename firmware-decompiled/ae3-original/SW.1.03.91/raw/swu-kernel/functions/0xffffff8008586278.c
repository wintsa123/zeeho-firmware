// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008586278
// address: 0xffffff8008586278
// body: available
// range: 0xffffff8008586278-0xffffff8008586603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008586278(undefined8 param_1,ulong param_2,uint *param_3)

{
  ulong uVar1;
  short *psVar2;
  ulong uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ushort *puVar14;
  long lVar15;
  ulong uVar16;
  ushort *puVar17;
  ulong uVar18;
  uint *puVar19;
  uint local_74;
  ulong local_70;
  undefined1 auStack_68 [31];
  undefined1 local_49;
  uint local_48;
  uint local_40 [16];
  
  FUN_ffffff8008014090();
  if (0x27 < *param_3) {
    lVar9 = sp_el0;
    bVar8 = 0xffffffffffffffd7 < param_2;
    uVar10 = param_2 + 0x28;
    uVar16 = 0;
    if (!bVar8 || uVar10 == 0) {
      uVar16 = *(ulong *)(lVar9 + 8);
    }
    if (bVar8) {
      uVar10 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar10,~uVar16) || CARRY8(uVar10 + ~uVar16,(ulong)bVar8)) &&
         uVar10 != uVar16 + !bVar8) ||
       (lVar9 = FUN_ffffff800826f680(auStack_68,param_2,0x28), lVar9 != 0)) {
      return 0xfffffff2;
    }
    if ((long)(int)*param_3 == (ulong)local_48 + 0x28) {
      local_49 = 0;
      FUN_ffffff8008523c30(2);
      uVar10 = FUN_ffffff8008524e10(param_1,2,auStack_68);
      if (uVar10 == 0) {
        uVar16 = 0xfffffffe;
      }
      else if (uVar10 < 0xfffffffffffff001) {
        puVar19 = *(uint **)(uVar10 + 0x18);
        uVar11 = FUN_ffffff80085856a8(puVar19,local_40);
        uVar16 = uVar11 & 0xffffffff;
        if (((int)uVar11 == 0) && (uVar16 = 0xfffffff5, local_48 == local_40[0])) {
          lVar9 = *(long *)(uVar10 + 0x18);
          uVar11 = param_2 + 0x28;
          uVar4 = *puVar19;
          uVar12 = FUN_ffffff8008586220(lVar9);
          uVar16 = uVar12 & 0xffffffff;
          if (uVar12 < 0xfffffffffffff001) {
            uVar18 = lVar9 + 0x40;
            uVar1 = uVar18 + uVar4;
            local_74 = uVar4;
            local_70 = uVar11;
            if (uVar18 < uVar1) {
              lVar9 = sp_el0;
              bVar8 = 0xffffffffffffff8f < uVar11;
              param_2 = param_2 + 0x98;
              uVar16 = 0;
              if (!bVar8 || param_2 == 0) {
                uVar16 = *(ulong *)(lVar9 + 8);
              }
              if (bVar8) {
                param_2 = 0xffffffffffffffff;
              }
              uVar11 = 0;
              if (!CARRY8(param_2,~uVar16) && !CARRY8(param_2 + ~uVar16,(ulong)bVar8) ||
                  param_2 == uVar16 + !bVar8) {
                while (uVar3 = local_70, uVar4 = local_74,
                      lVar15 = FUN_ffffff800826fd00(local_70,uVar18,0x70), lVar15 == 0) {
                  bVar8 = 0xffffffffffffffef < uVar3 + 0x60;
                  uVar16 = uVar3 + 0x70;
                  uVar13 = 0;
                  if (!bVar8 || uVar16 == 0) {
                    uVar13 = *(ulong *)(lVar9 + 8);
                  }
                  if (bVar8) {
                    uVar16 = 0xffffffffffffffff;
                  }
                  if (((CARRY8(uVar16,~uVar13) || CARRY8(uVar16 + ~uVar13,(ulong)bVar8)) &&
                       uVar16 != uVar13 + !bVar8) ||
                     (lVar15 = FUN_ffffff800826fd00(uVar3 + 0x60,uVar12 + uVar11 * 0x10,0x10),
                     lVar15 != 0)) break;
                  puVar17 = (ushort *)(uVar18 + 0x70);
                  uVar5 = *(ushort *)(uVar18 + 0x58);
                  local_70 = local_70 + 0x70;
                  puVar14 = (ushort *)(uVar18 + uVar5);
                  if (puVar17 < puVar14) {
                    do {
                      uVar13 = FUN_ffffff8008524830(puVar17,&local_70,&local_74);
                      uVar16 = uVar13 & 0xffffffff;
                      if ((int)uVar13 != 0) goto LAB_ffffff8008586450;
                      uVar5 = *(ushort *)(uVar18 + 0x58);
                      puVar17 = (ushort *)((long)puVar17 + (ulong)*puVar17);
                      puVar14 = (ushort *)(uVar18 + uVar5);
                    } while (puVar17 < puVar14);
                  }
                  uVar7 = local_74;
                  uVar13 = FUN_ffffff8008524a40(puVar14,&local_70,&local_74);
                  uVar16 = uVar13 & 0xffffffff;
                  if ((int)uVar13 != 0) goto LAB_ffffff8008586450;
                  lVar15 = sp_el0;
                  psVar2 = (short *)(uVar3 + 0x58);
                  bVar8 = (short *)0xfffffffffffffffd < psVar2;
                  uVar16 = uVar3 + 0x5a;
                  uVar13 = 0;
                  if (!bVar8 || uVar16 == 0) {
                    uVar13 = *(ulong *)(lVar15 + 8);
                  }
                  if (bVar8) {
                    uVar16 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar16,~uVar13) || CARRY8(uVar16 + ~uVar13,(ulong)bVar8)) &&
                      uVar16 != uVar13 + !bVar8) break;
                  sVar6 = *(short *)(uVar18 + 0x5a);
                  if (((ulong)psVar2 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                    psVar2 = (short *)0x0;
                  }
                  *psVar2 = uVar5 + ((short)uVar7 - (short)uVar4);
                  psVar2 = (short *)(uVar3 + 0x5a);
                  bVar8 = (short *)0xfffffffffffffffd < psVar2;
                  uVar3 = uVar3 + 0x5c;
                  uVar16 = 0;
                  if (!bVar8 || uVar3 == 0) {
                    uVar16 = *(ulong *)(lVar15 + 8);
                  }
                  if (bVar8) {
                    uVar3 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar3,~uVar16) || CARRY8(uVar3 + ~uVar16,(ulong)bVar8)) &&
                      uVar3 != uVar16 + !bVar8) break;
                  if (((ulong)psVar2 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                    psVar2 = (short *)0x0;
                  }
                  *psVar2 = (sVar6 + (short)local_74) - (short)uVar4;
                  uVar18 = uVar18 + *(ushort *)(uVar18 + 0x5a);
                  if (uVar1 <= uVar18) goto LAB_ffffff80085865fc;
                  bVar8 = 0xffffffffffffff8f < local_70;
                  uVar16 = local_70 + 0x70;
                  uVar3 = 0;
                  if (!bVar8 || uVar16 == 0) {
                    uVar3 = *(ulong *)(lVar15 + 8);
                  }
                  if (bVar8) {
                    uVar16 = 0xffffffffffffffff;
                  }
                  uVar11 = (ulong)((int)uVar11 + 1);
                  if ((CARRY8(uVar16,~uVar3) || CARRY8(uVar16 + ~uVar3,(ulong)bVar8)) &&
                      uVar16 != uVar3 + !bVar8) break;
                }
              }
              uVar16 = 0xfffffff2;
            }
            else {
LAB_ffffff80085865fc:
              uVar16 = 0;
            }
LAB_ffffff8008586450:
            FUN_ffffff8008140e08(uVar12);
          }
        }
        FUN_ffffff8008524dc0(2);
        FUN_ffffff80080ac0f8(*(undefined8 *)(uVar10 + 0x20));
        FUN_ffffff8008524030(uVar10);
      }
      else {
        uVar16 = uVar10 & 0xffffffff;
      }
      FUN_ffffff8008524068(2);
      return uVar16;
    }
  }
  return 0xffffffea;
}

