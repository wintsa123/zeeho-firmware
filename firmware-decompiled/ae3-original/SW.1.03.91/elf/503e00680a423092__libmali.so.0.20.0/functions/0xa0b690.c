// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a0b690
// address: 0xa0b690
// body: available
// range: 0xa0b690-0xa0ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0b690(long *param_1,ulong *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  ushort *puVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  short *psVar13;
  ushort *puVar14;
  long lVar15;
  ulong *puVar16;
  char *pcVar17;
  uint uVar18;
  long lVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  ulong uVar23;
  ushort *puVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  
  uVar4 = *(ushort *)((long)param_2 + 0x36);
  puVar16 = param_2;
  while ((uVar4 >> 2 & 1) != 0) {
    puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
    uVar4 = *(ushort *)((long)puVar16 + 0x36);
  }
  pcVar20 = (char *)puVar16[5];
  uVar25 = param_2[4];
  pcVar17 = pcVar20 + (ulong)(uint)puVar16[6] * 0x20;
  if (pcVar20 == pcVar20 + (ulong)(uint)puVar16[6] * 0x20) {
    do {
      puVar16 = (ulong *)puVar16[1];
      if (((ulong *)(uVar25 + 0x18) == puVar16) ||
         ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) == 0)) {
        pcVar17 = pcVar20;
        break;
      }
      pcVar20 = (char *)puVar16[5];
      pcVar17 = pcVar20 + (ulong)(uint)puVar16[6] * 0x20;
    } while (pcVar20 == pcVar20 + (ulong)(uint)puVar16[6] * 0x20);
  }
LAB_00a0b6f4:
  if (pcVar17 == pcVar20) {
    return;
  }
  do {
    pcVar21 = pcVar17;
    if (*pcVar20 == '\0') {
      if ((((pcVar20[3] & 1U) != 0) && (-1 < pcVar20[3])) &&
         (uVar9 = *(uint *)(pcVar20 + 4), 0 < (int)uVar9)) {
        lVar26 = *param_1;
        if (lVar26 == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0xa0b9f4);
          (*pcVar8)();
        }
        uVar10 = 0;
        uVar27 = 0;
        lVar19 = *(long *)(lVar26 + 8);
        lVar12 = *(long *)(lVar26 + 0x38);
        uVar18 = *(uint *)(lVar19 + (ulong)(uVar9 & 0xffff) * 0x18 + 0x10);
        lVar15 = (ulong)(uVar18 >> 4) * 2;
        uVar23 = (ulong)(ushort)(*(short *)(lVar12 + lVar15) + (short)uVar9 * ((ushort)uVar18 & 0xf)
                                );
        psVar13 = (short *)(lVar12 + lVar15 + 2);
        while (psVar13 != (short *)0x0) {
          uVar6 = *(ushort *)(*(long *)(lVar26 + 0x30) + uVar23 * 4);
          uVar9 = (uint)uVar6;
          uVar4 = *(ushort *)(*(long *)(lVar26 + 0x30) + uVar23 * 4 + 2);
          uVar27 = (ulong)uVar4;
          if (uVar6 != 0) {
            puVar14 = (ushort *)
                      (lVar12 + (ulong)*(uint *)(lVar19 + (ulong)(uint)uVar6 * 0x18 + 8) * 2);
            uVar10 = uVar9;
            if (puVar14 != (ushort *)0x0) goto LAB_00a0b79c;
            uVar10 = (uint)uVar4;
            if (uVar10 != 0) {
              uVar9 = (uint)uVar4;
              puVar14 = (ushort *)(lVar12 + (ulong)*(uint *)(lVar19 + uVar27 * 0x18 + 8) * 2);
              if (puVar14 != (ushort *)0x0) {
                uVar27 = 0;
                goto LAB_00a0b79c;
              }
            }
            uVar27 = 0;
            uVar10 = uVar9;
          }
          sVar5 = *psVar13;
          uVar23 = (ulong)(ushort)(sVar5 + (short)uVar23);
          psVar13 = psVar13 + 1;
          if (sVar5 == 0) {
            psVar13 = (short *)0x0;
          }
        }
        puVar14 = (ushort *)0x0;
LAB_00a0b79c:
        if (psVar13 != (short *)0x0) {
          uVar18 = *(uint *)(param_1 + 2);
          bVar3 = *(byte *)(param_1[5] + (ulong)(ushort)uVar10);
          uVar9 = (uint)bVar3;
          if (bVar3 < uVar18) {
            lVar15 = param_1[1];
            do {
              puVar1 = (undefined2 *)(lVar15 + (ulong)uVar9 * 2);
              if (uVar10 == *(ushort *)(lVar15 + (ulong)uVar9 * 2)) {
                puVar2 = (undefined2 *)(lVar15 + (ulong)uVar18 * 2);
                if (puVar2 != puVar1) {
                  if (puVar1 != puVar2 + -1) {
                    *puVar1 = puVar2[-1];
                    *(char *)(param_1[5] +
                             (ulong)*(ushort *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 2 + -2)
                             ) = (char)((long)puVar1 - param_1[1] >> 1);
                    uVar18 = *(uint *)(param_1 + 2);
                  }
                  *(uint *)(param_1 + 2) = uVar18 - 1;
                }
                break;
              }
              uVar9 = uVar9 + 0x100;
            } while (uVar9 < uVar18);
          }
          uVar10 = *puVar14 + uVar10 & 0xffff;
          uVar9 = (uint)uVar27;
          if (*puVar14 != 0) break;
          if (uVar9 != 0) goto LAB_00a0b8c4;
          goto LAB_00a0b854;
        }
      }
    }
    else if (*pcVar20 == '\f') {
      uVar23 = (ulong)*(uint *)(param_1 + 2);
      puVar14 = (ushort *)param_1[1];
      puVar24 = puVar14;
      for (; puVar7 = puVar24 + uVar23, puVar14 != puVar7; puVar14 = puVar14 + 1) {
        uVar9 = *(uint *)(*(long *)(pcVar20 + 0x10) + (ulong)(*puVar14 >> 5) * 4) >>
                (ulong)(*puVar14 & 0x1f);
        while ((uVar9 & 1) == 0) {
          iVar11 = (int)uVar23;
          if (puVar14 != puVar7 + -1) {
            *puVar14 = puVar7[-1];
            *(char *)(param_1[5] +
                     (ulong)*(ushort *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 2 + -2)) =
                 (char)((long)puVar14 - param_1[1] >> 1);
            iVar11 = (int)param_1[2];
            puVar24 = (ushort *)param_1[1];
          }
          *(uint *)(param_1 + 2) = iVar11 - 1U;
          uVar23 = (ulong)(iVar11 - 1U);
          puVar7 = puVar24 + uVar23;
          if (puVar14 == puVar7) goto LAB_00a0b864;
          uVar9 = *(uint *)(*(long *)(pcVar20 + 0x10) + (ulong)(*puVar14 >> 5) * 4) >>
                  (ulong)(*puVar14 & 0x1f);
        }
      }
    }
LAB_00a0b864:
    pcVar20 = pcVar20 + 0x20;
    pcVar17 = pcVar21;
    pcVar22 = pcVar20;
    if (pcVar20 != pcVar21) goto LAB_00a0b6f4;
    while ((puVar16 = (ulong *)puVar16[1], (ulong *)(uVar25 + 0x18) != puVar16 &&
           ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) != 0))) {
      pcVar21 = (char *)puVar16[5];
      pcVar17 = pcVar21 + (ulong)(uint)puVar16[6] * 0x20;
      pcVar20 = pcVar21;
      if (pcVar21 != pcVar21 + (ulong)(uint)puVar16[6] * 0x20) goto LAB_00a0b6f4;
      pcVar22 = pcVar21;
    }
    pcVar17 = pcVar22;
    pcVar20 = pcVar21;
    if (pcVar22 == pcVar21) {
      return;
    }
  } while( true );
  puVar14 = puVar14 + 1;
  if (puVar14 == (ushort *)0x0) {
    if (uVar9 == 0) {
LAB_00a0b854:
      uVar23 = (ulong)(ushort)(*psVar13 + (short)uVar23);
      if ((*psVar13 == 0) || (psVar13 = psVar13 + 1, psVar13 == (short *)0x0)) goto LAB_00a0b864;
      uVar10 = (uint)*(ushort *)(*(long *)(lVar26 + 0x30) + uVar23 * 4);
      uVar27 = (ulong)*(ushort *)(*(long *)(lVar26 + 0x30) + uVar23 * 4 + 2);
      puVar14 = (ushort *)
                (*(long *)(lVar26 + 0x38) +
                (ulong)*(uint *)(*(long *)(lVar26 + 8) + (ulong)uVar10 * 0x18 + 8) * 2);
    }
    else {
LAB_00a0b8c4:
      lVar15 = uVar27 * 0x18;
      uVar27 = 0;
      puVar14 = (ushort *)
                (*(long *)(lVar26 + 0x38) + (ulong)*(uint *)(*(long *)(lVar26 + 8) + lVar15 + 8) * 2
                );
      uVar10 = uVar9;
    }
  }
  goto LAB_00a0b79c;
}

