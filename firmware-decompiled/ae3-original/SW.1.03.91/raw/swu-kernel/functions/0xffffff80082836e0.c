// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082836e0
// address: 0xffffff80082836e0
// body: available
// range: 0xffffff80082836e0-0xffffff80082838db inclusive
// range: 0xffffff80082838e0-0xffffff8008283937 inclusive
// range: 0xffffff8008283944-0xffffff8008283af3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082836e0(ulong param_1,uint *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint local_c;
  long local_8;
  
  uVar12 = *param_2;
  if ((uVar12 >> 3 & 1) == 0) {
    uVar10 = *(ulong *)(param_2 + 4);
    if (uVar10 < param_1) {
      param_1 = uVar10;
    }
    if (uVar10 != 0) {
      uVar15 = *(ulong *)(param_2 + 2);
      if ((uVar12 >> 2 & 1) == 0) {
        if ((uVar12 >> 1 & 1) == 0) {
          puVar16 = *(ulong **)(param_2 + 6);
          uVar10 = puVar16[1] - uVar15;
          if (param_1 < puVar16[1] - uVar15) {
            uVar10 = param_1;
          }
          if (uVar10 == 0) {
            uVar19 = param_1;
          }
          else {
            lVar8 = sp_el0;
            uVar19 = *puVar16 + uVar15;
            bVar6 = CARRY8(uVar19,uVar10);
            uVar20 = uVar19 + uVar10;
            uVar2 = 0;
            if (!bVar6 || uVar20 == 0) {
              uVar2 = *(ulong *)(lVar8 + 8);
            }
            if (bVar6) {
              uVar20 = 0xffffffffffffffff;
            }
            lVar18 = 0;
            uVar9 = uVar10;
            if (!CARRY8(uVar20,~uVar2) && !CARRY8(uVar20 + ~uVar2,(ulong)bVar6) ||
                uVar20 == uVar2 + !bVar6) {
              if ((uVar19 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
                uVar19 = 0;
              }
              uVar9 = FUN_ffffff800826f5a0(uVar19,uVar10);
              lVar18 = uVar10 - uVar9;
            }
            uVar15 = uVar15 + lVar18;
            uVar10 = uVar9;
            uVar19 = param_1 - lVar18;
          }
          lVar8 = sp_el0;
          while (uVar10 == 0 && uVar19 != 0) {
            puVar1 = puVar16 + 2;
            uVar20 = puVar16[3];
            if (uVar19 < puVar16[3]) {
              uVar20 = uVar19;
            }
            uVar10 = uVar20;
            puVar16 = puVar1;
            if (uVar20 != 0) {
              uVar11 = *puVar1;
              bVar6 = CARRY8(uVar11,uVar20);
              uVar2 = uVar11 + uVar20;
              uVar9 = 0;
              if (!bVar6 || uVar2 == 0) {
                uVar9 = *(ulong *)(lVar8 + 8);
              }
              if (bVar6) {
                uVar2 = 0xffffffffffffffff;
              }
              uVar15 = 0;
              if (!((CARRY8(uVar2,~uVar9) || CARRY8(uVar2 + ~uVar9,(ulong)bVar6)) &&
                   uVar2 != uVar9 + !bVar6)) {
                if ((uVar11 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
                  uVar11 = 0;
                }
                uVar10 = FUN_ffffff800826f5a0(uVar11,uVar20);
                uVar15 = uVar20 - uVar10;
                uVar19 = uVar19 - uVar15;
              }
            }
          }
          param_1 = param_1 - uVar19;
          if (uVar15 == puVar16[1]) {
            puVar16 = puVar16 + 2;
            uVar15 = 0;
          }
          uVar10 = *(ulong *)(param_2 + 4);
          lVar8 = *(long *)(param_2 + 6);
          *(ulong **)(param_2 + 6) = puVar16;
          *(long *)(param_2 + 8) = *(long *)(param_2 + 8) - ((long)puVar16 - lVar8 >> 4);
        }
        else {
          plVar13 = *(long **)(param_2 + 6);
          uVar10 = plVar13[1] - uVar15;
          if (param_1 < plVar13[1] - uVar15) {
            uVar10 = param_1;
          }
          uVar19 = param_1;
          if (uVar10 != 0) {
            lVar8 = *plVar13 + uVar15;
            uVar15 = uVar15 + uVar10;
            FUN_ffffff8008270600(lVar8,0,uVar10);
            uVar19 = param_1 - uVar10;
          }
          for (; plVar14 = plVar13, uVar19 != 0; uVar19 = uVar19 - uVar15) {
            do {
              plVar13 = plVar14 + 2;
              uVar15 = plVar14[3];
              if (uVar19 < (ulong)plVar14[3]) {
                uVar15 = uVar19;
              }
              plVar14 = plVar13;
            } while (uVar15 == 0);
            FUN_ffffff8008270600(*plVar13,0,uVar15);
          }
          if (uVar15 == plVar13[1]) {
            plVar13 = plVar13 + 2;
            uVar15 = 0;
          }
          uVar10 = *(ulong *)(param_2 + 4);
          lVar8 = *(long *)(param_2 + 6);
          *(long **)(param_2 + 6) = plVar13;
          *(long *)(param_2 + 8) = *(long *)(param_2 + 8) - ((long)plVar13 - lVar8 >> 4);
        }
      }
      else {
        lVar17 = *(long *)(param_2 + 6);
        uVar19 = param_1 & 0xffffffff;
        lVar18 = 0;
        lVar8 = lVar17;
        if ((int)param_1 != 0) {
          uVar20 = 0;
          uVar10 = 0;
          do {
            lVar18 = uVar10 * 0x10;
            uVar12 = *(int *)(lVar8 + lVar18 + 8) - (int)uVar15;
            uVar21 = (uint)uVar19;
            if (uVar21 < uVar12) {
              uVar12 = uVar21;
            }
            if (uVar12 != 0) {
              FUN_ffffff8008283658
                        (*(undefined8 *)(lVar8 + lVar18),
                         (int)uVar15 + *(int *)(lVar8 + lVar18 + 0xc),uVar12);
              lVar8 = *(long *)(param_2 + 6);
              if ((uVar21 < uVar12) && (DAT_ffffff8008a8b66a == '\0')) {
                DAT_ffffff8008a8b66a = 1;
                FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008283938);
                (*pcVar5)();
              }
              do {
                while( true ) {
                  lVar18 = uVar10 * 0x10;
                  uVar22 = (uint)uVar19;
                  uVar21 = uVar12;
                  if (uVar22 < uVar12) {
                    uVar21 = uVar22;
                  }
                  uVar3 = *(uint *)(lVar8 + lVar18 + 8);
                  uVar4 = uVar3 - (int)uVar15;
                  if (uVar4 < uVar21) {
                    uVar21 = uVar4;
                  }
                  uVar4 = (int)uVar15 + uVar21;
                  uVar15 = (ulong)uVar4;
                  uVar12 = uVar12 - uVar21;
                  uVar19 = (ulong)(uVar22 - uVar21);
                  if (uVar3 == uVar4) break;
                  if (uVar12 == 0) goto LAB_ffffff8008283834;
                }
                uVar20 = (ulong)((int)uVar20 + 1);
                uVar15 = 0;
                lVar18 = uVar20 << 4;
                uVar10 = uVar20;
              } while (uVar12 != 0);
            }
LAB_ffffff8008283834:
          } while ((int)uVar19 != 0);
          uVar10 = *(ulong *)(param_2 + 4);
        }
        uVar15 = uVar15 & 0xffffffff;
        *(long *)(param_2 + 6) = lVar8 + lVar18;
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) - ((lVar8 + lVar18) - lVar17 >> 4);
      }
      *(ulong *)(param_2 + 2) = uVar15;
      *(ulong *)(param_2 + 4) = uVar10 - param_1;
    }
  }
  else {
    lVar8 = *(long *)(param_2 + 6);
    cVar7 = FUN_ffffff8008282198(param_2);
    if ((cVar7 == '\0') ||
       (param_1 = FUN_ffffff80082825b8(param_2,param_1,&local_c,&local_8), param_1 == 0)) {
      param_1 = 0;
    }
    else {
      uVar10 = param_1;
      do {
        uVar15 = 0x1000U - local_8;
        if (uVar10 < 0x1000U - local_8) {
          uVar15 = uVar10;
        }
        FUN_ffffff8008283658
                  (*(undefined8 *)(*(long *)(lVar8 + 0x80) + (long)(int)local_c * 0x28),local_8,
                   uVar15);
        uVar10 = uVar10 - uVar15;
        lVar18 = local_8 + uVar15;
        local_8 = 0;
        param_2[8] = local_c;
        *(long *)(param_2 + 2) = lVar18;
        local_c = *(int *)(lVar8 + 0x48) - 1U & local_c + 1;
      } while (uVar10 != 0);
      *(ulong *)(param_2 + 4) = *(long *)(param_2 + 4) - param_1;
    }
  }
  return param_1;
}

