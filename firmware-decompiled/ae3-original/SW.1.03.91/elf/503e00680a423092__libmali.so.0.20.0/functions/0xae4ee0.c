// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00ae4ee0
// address: 0xae4ee0
// body: available
// range: 0xae4ee0-0xae545b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae4ee0(long param_1,long param_2)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  uint uVar14;
  short *psVar15;
  long lVar16;
  ulong uVar17;
  ushort *puVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong *puVar24;
  ulong *puVar25;
  char *pcVar26;
  uint *puVar27;
  long *plVar28;
  char *pcVar29;
  char *pcVar30;
  char *pcVar31;
  undefined8 uVar32;
  ulong *puVar33;
  
  *(long *)(param_1 + 0x818) = *(long *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x828) = 0;
  uVar10 = *(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  if ((uVar10 < *(uint *)(param_1 + 0x848) >> 2) || (*(uint *)(param_1 + 0x848) < uVar10)) {
    free(*(void **)(param_1 + 0x840));
    pvVar12 = calloc((ulong)uVar10,1);
    if (pvVar12 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x840) = pvVar12;
    *(uint *)(param_1 + 0x848) = uVar10;
    FUN_00a0cc58(param_1 + 0x818,param_2);
    uVar11 = *(ulong *)(param_2 + 0x18);
  }
  else {
    FUN_00a0cc58(param_1 + 0x818,param_2);
    uVar11 = *(ulong *)(param_2 + 0x18);
  }
  puVar33 = (ulong *)(uVar11 & 0xfffffffffffffff8);
  if (puVar33 == (ulong *)0x0) {
LAB_00ae5124:
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xae512c);
    (*pcVar8)();
  }
  plVar28 = (long *)(param_1 + 0x818);
  uVar11 = *puVar33;
  if ((((uint)uVar11 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0)) {
    while (puVar33 = (ulong *)(uVar11 & 0xfffffffffffffff8),
          (*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0) {
      uVar11 = *puVar33;
    }
  }
  do {
    if ((ulong *)(param_2 + 0x18U) == puVar33) {
      return;
    }
    if (1 < (ushort)(*(short *)puVar33[3] - 0xcU)) {
      uVar5 = *(ushort *)((long)puVar33 + 0x36);
      puVar24 = puVar33;
      while ((uVar5 >> 2 & 1) != 0) {
        puVar24 = (ulong *)(*puVar24 & 0xfffffffffffffff8);
        uVar5 = *(ushort *)((long)puVar24 + 0x36);
      }
      pcVar29 = (char *)puVar24[5];
      uVar11 = puVar33[4];
      pcVar26 = pcVar29 + (ulong)(uint)puVar24[6] * 0x20;
      if (pcVar29 == pcVar29 + (ulong)(uint)puVar24[6] * 0x20) {
        do {
          puVar24 = (ulong *)puVar24[1];
          if (((ulong *)(uVar11 + 0x18) == puVar24) ||
             ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) == 0)) {
            pcVar26 = pcVar29;
            break;
          }
          pcVar29 = (char *)puVar24[5];
          pcVar26 = pcVar29 + (ulong)(uint)puVar24[6] * 0x20;
        } while (pcVar29 == pcVar29 + (ulong)(uint)puVar24[6] * 0x20);
      }
LAB_00ae4ff8:
      if (pcVar26 != pcVar29) {
        do {
          pcVar30 = pcVar26;
          if (*pcVar29 == '\0') {
            if (((pcVar29[3] & 1U) != 0) && (uVar10 = *(uint *)(pcVar29 + 4), uVar10 != 0)) {
              lVar23 = *plVar28;
              if (lVar23 == 0) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0xae536c);
                (*pcVar8)();
              }
              uVar17 = 0;
              uVar22 = 0;
              lVar20 = *(long *)(lVar23 + 8);
              lVar13 = *(long *)(lVar23 + 0x38);
              uVar14 = *(uint *)(lVar20 + (ulong)(uVar10 & 0xffff) * 0x18 + 0x10);
              lVar16 = (ulong)(uVar14 >> 4) * 2;
              uVar21 = (ulong)(ushort)(*(short *)(lVar13 + lVar16) +
                                      (short)uVar10 * ((ushort)uVar14 & 0xf));
              psVar15 = (short *)(lVar13 + lVar16 + 2);
              while (psVar15 != (short *)0x0) {
                uVar7 = *(ushort *)(*(long *)(lVar23 + 0x30) + uVar21 * 4);
                uVar5 = *(ushort *)(*(long *)(lVar23 + 0x30) + uVar21 * 4 + 2);
                uVar22 = (ulong)uVar5;
                if (uVar7 != 0) {
                  puVar18 = (ushort *)
                            (lVar13 + (ulong)*(uint *)(lVar20 + (ulong)(uint)uVar7 * 0x18 + 8) * 2);
                  uVar10 = (uint)uVar7;
                  if (puVar18 != (ushort *)0x0) goto LAB_00ae5234;
                  uVar10 = (uint)uVar5;
                  uVar17 = (ulong)(uint)uVar7;
                  if (uVar10 != 0) {
                    puVar18 = (ushort *)(lVar13 + (ulong)*(uint *)(lVar20 + uVar22 * 0x18 + 8) * 2);
                    if (puVar18 != (ushort *)0x0) {
                      uVar22 = 0;
                      goto LAB_00ae5234;
                    }
                    uVar17 = uVar22;
                  }
                  uVar22 = 0;
                }
                sVar6 = *psVar15;
                uVar21 = (ulong)(ushort)(sVar6 + (short)uVar21);
                psVar15 = psVar15 + 1;
                if (sVar6 == 0) {
                  psVar15 = (short *)0x0;
                }
              }
              uVar10 = (uint)uVar17;
              puVar18 = (ushort *)0x0;
LAB_00ae5234:
              if (psVar15 != (short *)0x0) {
                uVar19 = *(uint *)(param_1 + 0x828);
                bVar9 = *(byte *)(*(long *)(param_1 + 0x840) + (ulong)(ushort)uVar10);
                uVar14 = (uint)bVar9;
                if (bVar9 < uVar19) {
                  lVar16 = *(long *)(param_1 + 0x820);
                  do {
                    puVar2 = (undefined2 *)(lVar16 + (ulong)uVar14 * 2);
                    if (uVar10 == *(ushort *)(lVar16 + (ulong)uVar14 * 2)) {
                      puVar3 = (undefined2 *)(lVar16 + (ulong)uVar19 * 2);
                      if (puVar2 != puVar3) {
                        if (puVar2 != puVar3 + -1) {
                          *puVar2 = puVar3[-1];
                          *(char *)(*(long *)(param_1 + 0x840) +
                                   (ulong)*(ushort *)
                                           (*(long *)(param_1 + 0x820) +
                                            (ulong)*(uint *)(param_1 + 0x828) * 2 + -2)) =
                               (char)((long)puVar2 - *(long *)(param_1 + 0x820) >> 1);
                          uVar19 = *(uint *)(param_1 + 0x828);
                        }
                        *(uint *)(param_1 + 0x828) = uVar19 - 1;
                      }
                      break;
                    }
                    uVar14 = uVar14 + 0x100;
                  } while (uVar14 < uVar19);
                }
                uVar10 = *puVar18 + uVar10 & 0xffff;
                uVar14 = (uint)uVar22;
                if (*puVar18 != 0) goto LAB_00ae5334;
                if (uVar14 != 0) goto LAB_00ae5340;
                goto LAB_00ae52ec;
              }
            }
          }
          else if (*pcVar29 == '\f') {
            FUN_00a0cefc(plVar28,pcVar29,0);
          }
LAB_00ae5018:
          pcVar29 = pcVar29 + 0x20;
          pcVar26 = pcVar30;
          pcVar31 = pcVar29;
          if (pcVar29 != pcVar30) goto LAB_00ae4ff8;
          while ((puVar24 = (ulong *)puVar24[1], (ulong *)(uVar11 + 0x18) != puVar24 &&
                 ((*(ushort *)((long)puVar24 + 0x36) >> 2 & 1) != 0))) {
            pcVar30 = (char *)puVar24[5];
            pcVar26 = pcVar30 + (ulong)(uint)puVar24[6] * 0x20;
            pcVar29 = pcVar30;
            if (pcVar30 != pcVar30 + (ulong)(uint)puVar24[6] * 0x20) goto LAB_00ae4ff8;
            pcVar31 = pcVar30;
          }
          pcVar26 = pcVar31;
          pcVar29 = pcVar30;
          if (pcVar31 == pcVar30) break;
        } while( true );
      }
      if ((*(ushort *)((long)puVar33 + 0x36) & 0xc) == 0) {
        FUN_00ae3478(*(undefined8 *)(param_1 + 0x28),plVar28,puVar33);
      }
      else {
        puVar24 = puVar33;
        if (*(short *)puVar33[3] == 0x10) {
          puVar27 = (uint *)puVar33[5];
          uVar32 = *(undefined8 *)(param_1 + 0x28);
          puVar4 = puVar27 + (ulong)(uint)puVar33[6] * 8;
          for (; puVar27 != puVar4; puVar27 = puVar27 + 8) {
            while (((((char)*puVar27 == '\0' && ((*puVar27 & 0x30000000) == 0)) &&
                    (((*puVar27 & 0x1000000) == 0 || ((*puVar27 >> 8 & 0xfff) != 0)))) &&
                   (puVar27[1] != 0))) {
              puVar1 = puVar27 + 8;
              bVar9 = FUN_00a0bc98(plVar28,uVar32);
              *(byte *)((long)puVar27 + 3) =
                   *(byte *)((long)puVar27 + 3) & 0xf8 |
                   *(byte *)((long)puVar27 + 3) & 3 | (bVar9 & 1) << 2;
              puVar27 = puVar1;
              if (puVar4 == puVar1) goto LAB_00ae53c0;
            }
          }
LAB_00ae53c0:
          puVar24 = (ulong *)puVar33[1];
        }
        puVar25 = (ulong *)puVar24[1];
        uVar5 = *(ushort *)((long)puVar25 + 0x36);
        while ((uVar5 >> 3 & 1) != 0) {
          puVar25 = (ulong *)puVar25[1];
          uVar5 = *(ushort *)((long)puVar25 + 0x36);
        }
        do {
          if (1 < (ushort)(*(short *)puVar25[3] - 0xcU)) {
            FUN_00ae3478(*(undefined8 *)(param_1 + 0x28),plVar28,puVar25);
          }
          puVar25 = (ulong *)(*puVar25 & 0xfffffffffffffff8);
        } while (puVar24 != puVar25);
      }
    }
    puVar33 = (ulong *)(*puVar33 & 0xfffffffffffffff8);
    if (puVar33 == (ulong *)0x0) goto LAB_00ae5124;
    uVar11 = *puVar33;
    if ((((uint)uVar11 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0)) {
      while (puVar33 = (ulong *)(uVar11 & 0xfffffffffffffff8),
            (*(ushort *)((long)puVar33 + 0x36) >> 2 & 1) != 0) {
        uVar11 = *puVar33;
      }
    }
  } while( true );
LAB_00ae5334:
  puVar18 = puVar18 + 1;
  if (puVar18 == (ushort *)0x0) {
    if (uVar14 == 0) {
LAB_00ae52ec:
      uVar21 = (ulong)(ushort)(*psVar15 + (short)uVar21);
      if ((*psVar15 == 0) || (psVar15 = psVar15 + 1, psVar15 == (short *)0x0)) goto LAB_00ae5018;
      uVar10 = (uint)*(ushort *)(*(long *)(lVar23 + 0x30) + uVar21 * 4);
      uVar22 = (ulong)*(ushort *)(*(long *)(lVar23 + 0x30) + uVar21 * 4 + 2);
      puVar18 = (ushort *)
                (*(long *)(lVar23 + 0x38) +
                (ulong)*(uint *)(*(long *)(lVar23 + 8) + (ulong)uVar10 * 0x18 + 8) * 2);
    }
    else {
LAB_00ae5340:
      lVar16 = uVar22 * 0x18;
      uVar22 = 0;
      puVar18 = (ushort *)
                (*(long *)(lVar23 + 0x38) + (ulong)*(uint *)(*(long *)(lVar23 + 8) + lVar16 + 8) * 2
                );
      uVar10 = uVar14;
    }
  }
  goto LAB_00ae5234;
}

