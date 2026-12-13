// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff800828ed50
// address: 0xffffff800828ed50
// body: available
// range: 0xffffff800828ed50-0xffffff800828edab inclusive
// range: 0xffffff800828edb0-0xffffff800828eecb inclusive
// range: 0xffffff800828eed0-0xffffff800828f127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800828ed50(long *param_1)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  byte *pbVar22;
  ushort *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  ulong uVar26;
  byte *pbVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  long *plVar34;
  uint uVar35;
  
  uVar16 = *(uint *)(param_1 + 7);
  uVar30 = *(uint *)((long)param_1 + 0x9c);
  uVar32 = (ulong)uVar16;
  do {
    uVar29 = *(uint *)((long)param_1 + 0x94);
    uVar19 = ((int)param_1[10] - uVar30) - uVar29;
    if (uVar19 == 0) {
      if (uVar29 != 0 || uVar30 != 0) goto LAB_ffffff800828eed0;
      uVar19 = uVar16;
LAB_ffffff800828edbc:
      plVar34 = (long *)*param_1;
      lVar21 = plVar34[1];
    }
    else {
      if (uVar19 != 0xffffffff) {
LAB_ffffff800828eed0:
        if ((uVar16 + (int)param_1[7]) - 0x106 <= uVar29) {
          FUN_ffffff8008270300(param_1[9],param_1[9] + uVar32,uVar32);
          puVar23 = (ushort *)(param_1[0xc] + (ulong)*(uint *)((long)param_1 + 0x6c) * 2);
          puVar1 = puVar23 + (-1 - (ulong)(*(uint *)((long)param_1 + 0x6c) - 1));
          param_1[0x10] = param_1[0x10] - uVar32;
          *(uint *)((long)param_1 + 0x94) = *(int *)((long)param_1 + 0x94) - uVar16;
          *(uint *)(param_1 + 0x13) = (int)param_1[0x13] - uVar16;
          do {
            puVar23 = puVar23 + -1;
            uVar18 = *puVar23 - (short)uVar16;
            if (*puVar23 < uVar16) {
              uVar18 = 0;
            }
            *puVar23 = uVar18;
          } while (puVar23 != puVar1);
          puVar23 = (ushort *)(param_1[0xb] + uVar32 * 2);
          puVar1 = puVar23 + (-1 - (ulong)(uVar16 - 1));
          do {
            puVar23 = puVar23 + -1;
            uVar18 = *puVar23 - (short)uVar16;
            if (*puVar23 < uVar16) {
              uVar18 = 0;
            }
            *puVar23 = uVar18;
          } while (puVar23 != puVar1);
          uVar19 = uVar19 + uVar16;
        }
        goto LAB_ffffff800828edbc;
      }
      plVar34 = (long *)*param_1;
      uVar19 = 0xfffffffe;
      lVar21 = plVar34[1];
    }
    if (lVar21 == 0) {
      return;
    }
    if ((uint)lVar21 < uVar19) {
      uVar19 = (uint)lVar21;
    }
    uVar29 = *(uint *)((long)param_1 + 0x9c);
    uVar30 = 0;
    if (uVar19 != 0) {
      uVar33 = (ulong)uVar19;
      uVar30 = *(uint *)((long)param_1 + 0x94);
      lVar20 = param_1[9];
      plVar34[1] = lVar21 - uVar33;
      if (*(int *)(plVar34[7] + 0x2c) == 0) {
        pbVar22 = (byte *)*plVar34;
        uVar31 = plVar34[10] & 0xffff;
        uVar26 = (ulong)plVar34[10] >> 0x10 & 0xffff;
        if (pbVar22 == (byte *)0x0) {
          plVar34[10] = 1;
        }
        else {
          pbVar24 = pbVar22;
          uVar28 = uVar19;
          do {
            uVar35 = uVar28;
            if (0x15b0 < uVar28) {
              uVar35 = 0x15b0;
            }
            uVar28 = uVar28 - uVar35;
            if (uVar35 < 0x10) {
              pbVar27 = pbVar24;
LAB_ffffff800828f0e4:
              pbVar24 = pbVar27;
              do {
                pbVar25 = pbVar24 + 1;
                uVar31 = uVar31 + *pbVar24;
                uVar26 = uVar26 + uVar31;
                pbVar24 = pbVar25;
              } while (pbVar25 != pbVar27 + (ulong)(uVar35 - 1) + 1);
              pbVar24 = pbVar27 + (long)(int)(uVar35 - 1) + 1;
            }
            else {
              uVar17 = uVar35 - 0x10 >> 4;
              pbVar27 = pbVar24 + (ulong)uVar17 * 0x10 + 0x10;
              pbVar25 = pbVar24;
              do {
                pbVar24 = pbVar25 + 0x10;
                lVar21 = *pbVar25 + uVar31;
                lVar2 = (ulong)pbVar25[1] + lVar21;
                lVar3 = (ulong)pbVar25[2] + lVar2;
                lVar4 = (ulong)pbVar25[3] + lVar3;
                lVar5 = (ulong)pbVar25[4] + lVar4;
                lVar6 = (ulong)pbVar25[5] + lVar5;
                lVar7 = (ulong)pbVar25[6] + lVar6;
                lVar8 = (ulong)pbVar25[7] + lVar7;
                lVar9 = (ulong)pbVar25[8] + lVar8;
                lVar10 = (ulong)pbVar25[9] + lVar9;
                lVar11 = (ulong)pbVar25[10] + lVar10;
                lVar12 = (ulong)pbVar25[0xb] + lVar11;
                lVar13 = (ulong)pbVar25[0xc] + lVar12;
                lVar14 = (ulong)pbVar25[0xd] + lVar13;
                lVar15 = (ulong)pbVar25[0xe] + lVar14;
                uVar31 = (ulong)pbVar25[0xf] + lVar15;
                uVar26 = uVar26 + lVar3 + lVar4 + lVar21 + lVar2 + lVar5 + lVar6 + lVar7 + lVar8 +
                                  lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14 +
                                  lVar15 + uVar31;
                pbVar25 = pbVar24;
              } while (pbVar24 != pbVar27);
              uVar35 = (uVar35 - 0x10) + uVar17 * -0x10;
              if (uVar35 != 0) goto LAB_ffffff800828f0e4;
            }
            uVar31 = uVar31 % 0xfff1;
            uVar26 = uVar26 % 0xfff1;
          } while (uVar28 != 0);
          plVar34[10] = uVar31 | uVar26 * 0x10000;
        }
      }
      else {
        pbVar22 = (byte *)*plVar34;
      }
      FUN_ffffff8008270300(lVar20 + (ulong)uVar29 + (ulong)uVar30,pbVar22,uVar33);
      *plVar34 = *plVar34 + uVar33;
      plVar34[2] = plVar34[2] + uVar33;
      uVar29 = *(uint *)((long)param_1 + 0x9c);
      uVar30 = uVar19;
    }
    uVar30 = uVar30 + uVar29;
    *(uint *)((long)param_1 + 0x9c) = uVar30;
    if (2 < uVar30) {
      uVar19 = (uint)*(byte *)(param_1[9] + (ulong)*(uint *)((long)param_1 + 0x94));
      *(uint *)(param_1 + 0xd) = uVar19;
      *(uint *)(param_1 + 0xd) =
           ((uint)*(byte *)(param_1[9] + (ulong)(*(uint *)((long)param_1 + 0x94) + 1)) ^
           uVar19 << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) & *(uint *)((long)param_1 + 0x74);
      if (0x105 < uVar30) {
        return;
      }
    }
    if (*(long *)(*param_1 + 8) == 0) {
      return;
    }
  } while( true );
}

