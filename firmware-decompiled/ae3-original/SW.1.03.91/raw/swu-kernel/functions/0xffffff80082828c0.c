// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082828c0
// address: 0xffffff80082828c0
// body: available
// range: 0xffffff80082828c0-0xffffff8008282ac3 inclusive
// range: 0xffffff8008282ac8-0xffffff8008282b07 inclusive
// range: 0xffffff8008282b10-0xffffff8008282c43 inclusive
// range: 0xffffff8008282c48-0xffffff8008282cb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082828c0(long param_1,ulong param_2,uint *param_3)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  uint uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint local_c;
  long local_8;
  
  uVar10 = *param_3;
  if ((uVar10 >> 3 & 1) == 0) {
    uVar8 = *(ulong *)(param_3 + 4);
    if (uVar8 < param_2) {
      param_2 = uVar8;
    }
    if (uVar8 != 0) {
      uVar18 = *(ulong *)(param_3 + 2);
      if ((uVar10 >> 2 & 1) == 0) {
        if ((uVar10 >> 1 & 1) == 0) {
          puVar15 = *(ulong **)(param_3 + 6);
          uVar8 = puVar15[1] - uVar18;
          if (param_2 < puVar15[1] - uVar18) {
            uVar8 = param_2;
          }
          if (uVar8 == 0) {
            lVar6 = 0;
            uVar8 = param_2;
          }
          else {
            param_1 = param_1 + uVar8;
            lVar6 = sp_el0;
            uVar16 = *puVar15 + uVar18;
            if ((uVar16 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar16 = 0;
            }
            lVar6 = FUN_ffffff800826fd00(uVar16,param_1 - uVar8,uVar8);
            uVar18 = uVar18 + (uVar8 - lVar6);
            uVar8 = param_2 - (uVar8 - lVar6);
          }
          lVar7 = sp_el0;
          while (lVar6 == 0 && uVar8 != 0) {
            puVar1 = puVar15 + 2;
            uVar16 = puVar15[3];
            if (uVar8 < puVar15[3]) {
              uVar16 = uVar8;
            }
            puVar15 = puVar1;
            if (uVar16 == 0) {
              lVar6 = 0;
            }
            else {
              param_1 = param_1 + uVar16;
              uVar18 = *puVar1;
              if ((uVar18 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                uVar18 = 0;
              }
              lVar6 = FUN_ffffff800826fd00(uVar18,param_1 - uVar16,uVar16);
              uVar18 = uVar16 - lVar6;
              uVar8 = uVar8 - uVar18;
            }
          }
          param_2 = param_2 - uVar8;
          if (uVar18 == puVar15[1]) {
            puVar15 = puVar15 + 2;
            uVar18 = 0;
          }
          uVar8 = *(ulong *)(param_3 + 4);
          lVar6 = *(long *)(param_3 + 6);
          *(ulong **)(param_3 + 6) = puVar15;
          *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((long)puVar15 - lVar6 >> 4);
        }
        else {
          plVar11 = *(long **)(param_3 + 6);
          uVar8 = plVar11[1] - uVar18;
          if (param_2 < plVar11[1] - uVar18) {
            uVar8 = param_2;
          }
          uVar16 = param_2;
          if (uVar8 != 0) {
            param_1 = param_1 + uVar8;
            lVar6 = *plVar11 + uVar18;
            uVar18 = uVar18 + uVar8;
            FUN_ffffff8008270300(lVar6,param_1 - uVar8,uVar8);
            uVar16 = param_2 - uVar8;
          }
          for (; plVar12 = plVar11, uVar16 != 0; uVar16 = uVar16 - uVar18) {
            do {
              plVar11 = plVar12 + 2;
              uVar18 = plVar12[3];
              if (uVar16 < (ulong)plVar12[3]) {
                uVar18 = uVar16;
              }
              plVar12 = plVar11;
            } while (uVar18 == 0);
            param_1 = param_1 + uVar18;
            FUN_ffffff8008270300(*plVar11,param_1 - uVar18,uVar18);
          }
          if (plVar11[1] == uVar18) {
            plVar11 = plVar11 + 2;
            uVar18 = 0;
          }
          uVar8 = *(ulong *)(param_3 + 4);
          lVar6 = *(long *)(param_3 + 6);
          *(long **)(param_3 + 6) = plVar11;
          *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((long)plVar11 - lVar6 >> 4);
        }
      }
      else {
        lVar7 = *(long *)(param_3 + 6);
        uVar16 = param_2 & 0xffffffff;
        lVar9 = 0;
        lVar6 = lVar7;
        if ((int)param_2 != 0) {
          uVar8 = 0;
          uVar17 = 0;
          do {
            lVar9 = uVar17 * 0x10;
            uVar10 = *(int *)(lVar6 + lVar9 + 8) - (int)uVar18;
            uVar13 = (uint)uVar16;
            if (uVar13 < uVar10) {
              uVar10 = uVar13;
            }
            if (uVar10 != 0) {
              param_1 = param_1 + (ulong)uVar10;
              FUN_ffffff80082827b0
                        (*(undefined8 *)(lVar6 + lVar9),(int)uVar18 + *(int *)(lVar6 + lVar9 + 0xc),
                         param_1 - (ulong)uVar10);
              lVar6 = *(long *)(param_3 + 6);
              if ((uVar13 < uVar10) && (DAT_ffffff8008a8b66a == '\0')) {
                DAT_ffffff8008a8b66a = 1;
                FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008282b08);
                (*pcVar4)();
              }
              do {
                while( true ) {
                  lVar9 = uVar17 * 0x10;
                  uVar14 = (uint)uVar16;
                  uVar13 = uVar14;
                  if (uVar10 < uVar14) {
                    uVar13 = uVar10;
                  }
                  uVar2 = *(uint *)(lVar6 + lVar9 + 8);
                  uVar3 = uVar2 - (int)uVar18;
                  if (uVar3 < uVar13) {
                    uVar13 = uVar3;
                  }
                  uVar3 = (int)uVar18 + uVar13;
                  uVar18 = (ulong)uVar3;
                  uVar10 = uVar10 - uVar13;
                  uVar16 = (ulong)(uVar14 - uVar13);
                  if (uVar2 == uVar3) break;
                  if (uVar10 == 0) goto LAB_ffffff8008282a10;
                }
                uVar17 = (ulong)((int)uVar8 + 1);
                uVar18 = 0;
                lVar9 = uVar17 << 4;
                uVar8 = uVar17;
              } while (uVar10 != 0);
            }
LAB_ffffff8008282a10:
          } while ((int)uVar16 != 0);
          uVar8 = *(ulong *)(param_3 + 4);
        }
        uVar18 = uVar18 & 0xffffffff;
        *(long *)(param_3 + 6) = lVar6 + lVar9;
        *(long *)(param_3 + 8) = *(long *)(param_3 + 8) - ((lVar6 + lVar9) - lVar7 >> 4);
      }
      *(ulong *)(param_3 + 2) = uVar18;
      *(ulong *)(param_3 + 4) = uVar8 - param_2;
    }
  }
  else {
    lVar6 = *(long *)(param_3 + 6);
    cVar5 = FUN_ffffff8008282198(param_3);
    if ((cVar5 == '\0') ||
       (param_2 = FUN_ffffff80082825b8(param_3,param_2,&local_c,&local_8), param_2 == 0)) {
      param_2 = 0;
    }
    else {
      uVar8 = param_2;
      do {
        uVar18 = 0x1000U - local_8;
        if (uVar8 < 0x1000U - local_8) {
          uVar18 = uVar8;
        }
        FUN_ffffff80082827b0
                  (*(undefined8 *)(*(long *)(lVar6 + 0x80) + (long)(int)local_c * 0x28),local_8,
                   param_1,uVar18);
        uVar8 = uVar8 - uVar18;
        lVar7 = local_8 + uVar18;
        local_8 = 0;
        param_3[8] = local_c;
        *(long *)(param_3 + 2) = lVar7;
        local_c = *(int *)(lVar6 + 0x48) - 1U & local_c + 1;
        param_1 = param_1 + uVar18;
      } while (uVar8 != 0);
      *(ulong *)(param_3 + 4) = *(long *)(param_3 + 4) - param_2;
    }
  }
  return param_2;
}

