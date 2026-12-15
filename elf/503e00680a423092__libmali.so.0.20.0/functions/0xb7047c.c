// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b7047c
// address: 0xb7047c
// body: available
// range: 0xb7047c-0xb7081b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7047c(long *param_1,ulong *param_2)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  code *pcVar6;
  uint *puVar7;
  uint *puVar8;
  ulong *puVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  
  puVar9 = param_2;
  if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) != 0) {
    do {
      puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0);
  }
  pcVar13 = (char *)puVar9[5];
  uVar17 = param_2[4];
  pcVar10 = pcVar13 + (ulong)(uint)puVar9[6] * 0x20;
  if (pcVar13 == pcVar13 + (ulong)(uint)puVar9[6] * 0x20) {
    do {
      puVar9 = (ulong *)puVar9[1];
      if (((ulong *)(uVar17 + 0x18) == puVar9) || ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)
         ) {
        pcVar10 = pcVar13;
        break;
      }
      pcVar13 = (char *)puVar9[5];
      pcVar10 = pcVar13 + (ulong)(uint)puVar9[6] * 0x20;
    } while (pcVar13 == pcVar13 + (ulong)(uint)puVar9[6] * 0x20);
  }
LAB_00b704e8:
  if (pcVar10 != pcVar13) {
    do {
      pcVar14 = pcVar10;
      if (*pcVar13 == '\0') {
        if ((((pcVar13[3] & 1U) != 0) && (-1 < pcVar13[3])) && (0 < *(int *)(pcVar13 + 4))) {
          lVar12 = *param_1;
          uVar5 = (ushort)*(int *)(pcVar13 + 4);
          if (lVar12 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xb70764);
            (*pcVar6)();
          }
          uVar3 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)uVar5 * 0x18 + 0x10);
          lVar20 = (ulong)(uVar3 >> 4) * 2;
          psVar2 = (short *)(*(long *)(lVar12 + 0x38) + lVar20);
          uVar5 = *(short *)(*(long *)(lVar12 + 0x38) + lVar20) + uVar5 * ((ushort)uVar3 & 0xf);
          do {
            psVar2 = psVar2 + 1;
            if (psVar2 == (short *)0x0) break;
            *(ulong *)(param_1[1] + (ulong)(uVar5 >> 6) * 8) =
                 *(ulong *)(param_1[1] + (ulong)(uVar5 >> 6) * 8) &
                 (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
            uVar5 = *psVar2 + uVar5;
          } while (*psVar2 != 0);
        }
      }
      else if (*pcVar13 == '\f') {
        lVar12 = *param_1;
        lVar20 = *(long *)(pcVar13 + 0x10);
        uVar3 = *(uint *)(lVar12 + 0x2c);
        if (uVar3 != 0) {
          lVar22 = 0;
          uVar21 = 0;
          while( true ) {
            uVar5 = *(ushort *)(*(long *)(lVar12 + 0x30) + lVar22);
            if (uVar5 != 0) {
              lVar18 = (uVar21 >> 6) * 8;
              uVar11 = (ulong)uVar5;
              uVar16 = (ulong)*(ushort *)(*(long *)(lVar12 + 0x30) + lVar22 + 2);
              while( true ) {
                if ((*(uint *)(lVar20 + (uVar11 >> 5) * 4) >> (ulong)((uint)uVar11 & 0x1f) & 1) == 0
                   ) {
                  *(ulong *)(param_1[1] + lVar18) =
                       *(ulong *)(param_1[1] + lVar18) & ~(1L << ((uint)uVar21 & 0x3f));
                }
                if ((int)uVar16 == 0) break;
                uVar11 = uVar16;
                uVar16 = 0;
              }
            }
            uVar1 = (uint)uVar21 + 1;
            uVar21 = (ulong)uVar1;
            lVar22 = lVar22 + 4;
            if (uVar1 == uVar3) break;
            lVar12 = *param_1;
            if (lVar12 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xb70754);
              (*pcVar6)();
            }
          }
        }
      }
      pcVar13 = pcVar13 + 0x20;
      pcVar10 = pcVar14;
      pcVar15 = pcVar13;
      if (pcVar13 != pcVar14) goto LAB_00b704e8;
      while ((puVar9 = (ulong *)puVar9[1], (ulong *)(uVar17 + 0x18) != puVar9 &&
             ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0))) {
        pcVar14 = (char *)puVar9[5];
        pcVar10 = pcVar14 + (ulong)(uint)puVar9[6] * 0x20;
        pcVar13 = pcVar14;
        if (pcVar14 != pcVar14 + (ulong)(uint)puVar9[6] * 0x20) goto LAB_00b704e8;
        pcVar15 = pcVar14;
      }
      pcVar10 = pcVar15;
      pcVar13 = pcVar14;
      if (pcVar15 == pcVar14) break;
    } while( true );
  }
  uVar5 = *(ushort *)((long)param_2 + 0x36);
  puVar9 = param_2;
  while ((uVar5 >> 2 & 1) != 0) {
    puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
    uVar5 = *(ushort *)((long)puVar9 + 0x36);
  }
  puVar19 = (uint *)puVar9[5];
  uVar17 = param_2[4];
  puVar7 = puVar19 + (ulong)(uint)puVar9[6] * 8;
  if (puVar19 == puVar7) {
    do {
      puVar7 = puVar19;
      puVar9 = (ulong *)puVar9[1];
      if (((ulong *)(uVar17 + 0x18) == puVar9) || ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)
         ) {
        puVar19 = puVar7;
        break;
      }
      puVar19 = (uint *)puVar9[5];
      puVar7 = puVar19 + (ulong)(uint)puVar9[6] * 8;
    } while (puVar19 == puVar7);
  }
LAB_00b7063c:
  if (puVar7 == puVar19) {
    return;
  }
  do {
    if (((((char)*puVar19 == '\0') && (bVar4 = *(byte *)((long)puVar19 + 3), (bVar4 & 0x30) == 0))
        && (((bVar4 & 1) == 0 || ((*puVar19 >> 8 & 0xfff) != 0)))) &&
       ((-1 < (char)bVar4 && (0 < (int)puVar19[1])))) {
      lVar12 = *param_1;
      uVar5 = (ushort)puVar19[1];
      if (lVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xb7080c);
        (*pcVar6)();
      }
      uVar3 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)uVar5 * 0x18 + 0x10);
      lVar20 = (ulong)(uVar3 >> 4) * 2;
      uVar5 = *(short *)(*(long *)(lVar12 + 0x38) + lVar20) + uVar5 * ((ushort)uVar3 & 0xf);
      for (psVar2 = (short *)(*(long *)(lVar12 + 0x38) + lVar20 + 2); psVar2 != (short *)0x0;
          psVar2 = psVar2 + 1) {
        *(ulong *)(param_1[1] + (ulong)(uVar5 >> 6) * 8) =
             *(ulong *)(param_1[1] + (ulong)(uVar5 >> 6) * 8) | 1L << (uVar5 & 0x3f);
        uVar5 = *psVar2 + uVar5;
        if (*psVar2 == 0) break;
      }
    }
    puVar8 = puVar19 + 8;
    puVar19 = puVar7;
    if (puVar8 != puVar7) break;
    while( true ) {
      puVar7 = puVar8;
      puVar9 = (ulong *)puVar9[1];
      if (((ulong *)(uVar17 + 0x18) == puVar9) || ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)
         ) break;
      puVar8 = (uint *)puVar9[5];
      puVar7 = puVar8 + (ulong)(uint)puVar9[6] * 8;
      if (puVar8 != puVar7) goto LAB_00b707f8;
      puVar19 = puVar8;
    }
    if (puVar7 == puVar19) {
      return;
    }
  } while( true );
LAB_00b707f8:
  puVar19 = puVar8;
  goto LAB_00b7063c;
}

