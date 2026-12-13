// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008631830
// address: 0xffffff8008631830
// body: available
// range: 0xffffff8008631830-0xffffff8008631903 inclusive
// range: 0xffffff8008631908-0xffffff8008631a53 inclusive
// range: 0xffffff8008631a58-0xffffff8008631ab3 inclusive
// range: 0xffffff8008631ab8-0xffffff8008631b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008631830(long *param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined **ppuVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  long lVar19;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 9);
  uVar12 = *(uint *)((long)param_1 + 0x4c);
LAB_ffffff800863185c:
  uVar7 = uVar11 & 0x1f;
  if (-1 < (int)-uVar11) {
    uVar7 = -(-uVar11 & 0x1f);
  }
  if (uVar7 == 0x1f) goto LAB_ffffff800863189c;
  do {
    if ((uVar12 & 1) != 0) {
      if (uVar7 == 0x1d) goto LAB_ffffff80086318a0;
      if (uVar7 == 0x1e) {
        uVar9 = 6;
        uVar16 = 1;
        uVar17 = 6;
        uVar13 = 2;
LAB_ffffff8008631a30:
        lVar19 = *param_1;
        pbVar18 = (byte *)param_1[3];
        uVar16 = uVar16 & (int)pbVar18 - (int)lVar19;
        if (uVar16 == 0) goto LAB_ffffff80086318b0;
        pbVar18 = pbVar18 + (int)(uVar13 - uVar16);
        param_1[3] = (long)pbVar18;
        goto LAB_ffffff80086318b0;
      }
      ppuVar10 = (undefined **)param_1[2];
      if (ppuVar10 != (undefined **)0x0) {
        if ((int)uVar11 < *(int *)(ppuVar10 + 1)) {
          bVar2 = (*ppuVar10)[(int)uVar11];
          uVar13 = bVar2 & 0xf;
          uVar17 = (uint)(bVar2 >> 4);
          if ((bVar2 & 0xf) != 0) {
            uVar16 = uVar13 - 1;
            uVar9 = (ulong)(bVar2 >> 4);
            goto LAB_ffffff8008631a30;
          }
        }
        else if (ppuVar10 == &PTR_s_funcgraph_proc_ffffff8008710778) {
          return 0xfffffffe;
        }
      }
      param_1[2] = 0;
      param_1[3] = param_1[4];
    }
    while( true ) {
      uVar11 = uVar11 + 1;
      uVar12 = uVar12 >> 1;
      uVar7 = uVar11 & 0x1f;
      *(uint *)(param_1 + 9) = uVar11;
      *(uint *)((long)param_1 + 0x4c) = uVar12;
      if (-1 < (int)-uVar11) {
        uVar7 = -(-uVar11 & 0x1f);
      }
      if (uVar7 != 0x1f) break;
LAB_ffffff800863189c:
      if ((uVar12 & 1) == 0) {
        return 0xfffffffe;
      }
LAB_ffffff80086318a0:
      lVar19 = *param_1;
      uVar9 = 0;
      pbVar18 = (byte *)param_1[3];
      uVar17 = 0;
LAB_ffffff80086318b0:
      if (uVar7 == 0x1e) {
        if ((byte *)(long)*(int *)((long)param_1 + 0x44) < pbVar18 + (uVar9 - lVar19)) {
          return 0xffffffea;
        }
        bVar2 = pbVar18[1];
        bVar3 = *pbVar18;
        plVar14 = (long *)param_1[1];
        bVar4 = pbVar18[2];
        bVar5 = pbVar18[3];
        param_1[2] = 0;
        if ((plVar14 == (long *)0x0) || ((int)plVar14[1] < 1)) goto LAB_ffffff8008631ab8;
        lVar8 = *plVar14;
        lVar1 = lVar8 + ((ulong)((int)plVar14[1] - 1) + 1) * 0x18;
        goto LAB_ffffff80086319ac;
      }
      param_1[3] = (long)(pbVar18 + uVar9);
      param_1[6] = (long)pbVar18;
      *(uint *)(param_1 + 7) = uVar11;
      *(uint *)((long)param_1 + 0x3c) = uVar17;
      if ((ulong)(long)*(int *)((long)param_1 + 0x44) < (ulong)((long)(pbVar18 + uVar9) - lVar19)) {
        return 0xffffffea;
      }
      if (uVar7 == 0x1f) {
        uVar12 = *(uint *)param_1[5];
        param_1[5] = (long)((uint *)param_1[5] + 1);
        *(uint *)((long)param_1 + 0x4c) = uVar12;
        if ((int)param_1[10] == 0) {
          uVar11 = uVar11 + 1;
          *(undefined4 *)(param_1 + 10) = 0;
          *(uint *)(param_1 + 9) = uVar11;
        }
        else {
          uVar11 = 0;
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)(param_1 + 10) = 0;
        }
        goto LAB_ffffff800863185c;
      }
      if (uVar7 != 0x1d) {
        *(uint *)(param_1 + 9) = uVar11 + 1;
        *(uint *)((long)param_1 + 0x4c) = uVar12 >> 1;
        return 0;
      }
      param_1[2] = (long)&PTR_s_funcgraph_proc_ffffff8008710778;
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 10) = 1;
    }
  } while( true );
  while (lVar8 = lVar8 + 0x18, lVar1 != lVar8) {
LAB_ffffff80086319ac:
    if ((((uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4) == *(uint *)(lVar8 + 0xc)) &&
       (*(byte *)(lVar8 + 0x10) == bVar5)) {
      param_1[2] = lVar8;
      uVar6 = *(ushort *)(pbVar18 + 4);
      param_1[4] = (long)(pbVar18 + uVar9 + uVar6);
      if (lVar8 == 0) goto LAB_ffffff8008631ac8;
      param_1[6] = (long)pbVar18;
      pbVar15 = pbVar18 + uVar9 + -lVar19;
      param_1[3] = (long)(pbVar18 + uVar9);
      *(uint *)(param_1 + 7) = uVar11;
      *(uint *)((long)param_1 + 0x3c) = uVar17;
      goto joined_r0xffffff80086319f8;
    }
  }
LAB_ffffff8008631ab8:
  uVar6 = *(ushort *)(pbVar18 + 4);
  param_1[4] = (long)(pbVar18 + uVar9 + uVar6);
LAB_ffffff8008631ac8:
  param_1[6] = (long)pbVar18;
  *(uint *)(param_1 + 7) = uVar11;
  *(uint *)((long)param_1 + 0x3c) = uVar17 + uVar6;
  lVar8 = 0;
  pbVar15 = pbVar18 + (int)(uVar17 + uVar6) + -lVar19;
  param_1[3] = (long)(pbVar18 + (int)(uVar17 + uVar6));
joined_r0xffffff80086319f8:
  if ((byte *)(long)*(int *)((long)param_1 + 0x44) < pbVar15) {
    return 0xffffffea;
  }
  uVar12 = uVar12 >> 1;
  uVar11 = uVar11 + 1;
  *(undefined4 *)(param_1 + 7) = 0x1e;
  *(undefined4 *)(param_1 + 8) = 0;
  *(uint *)(param_1 + 9) = uVar11;
  *(uint *)((long)param_1 + 0x4c) = uVar12;
  *(undefined4 *)(param_1 + 10) = 1;
  if (lVar8 == 0) {
    return 0;
  }
  goto LAB_ffffff800863185c;
}

