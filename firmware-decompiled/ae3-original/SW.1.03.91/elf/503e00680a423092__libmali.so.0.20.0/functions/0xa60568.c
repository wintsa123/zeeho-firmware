// 功能：功能未能确认；函数体调用了 FUN_00a603f4。
// rea decompile_all
// name: FUN_00a60568
// address: 0xa60568
// body: available
// range: 0xa60568-0xa60be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a60568(long param_1,uint *param_2,long param_3,long param_4)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  char *pcVar13;
  long lVar14;
  ushort *puVar15;
  long lVar16;
  ushort *puVar17;
  long lVar18;
  long lVar19;
  
  pcVar13 = *(char **)(param_1 + 0x28);
  pcVar1 = pcVar13 + (ulong)*(uint *)(param_1 + 0x30) * 0x20;
  if (pcVar13 != pcVar1) {
    bVar6 = false;
    lVar16 = param_3 * 4 >> 4;
    puVar2 = param_2 + param_3;
    do {
      if (*pcVar13 == '\f') {
        bVar6 = true;
      }
      else if (((*pcVar13 == '\0') && ((pcVar13[3] & 1U) != 0)) &&
              (uVar3 = *(uint *)(pcVar13 + 4), 0 < (int)uVar3)) {
        puVar12 = param_2;
        if (lVar16 < 1) {
LAB_00a60968:
          lVar14 = (long)puVar2 - (long)puVar12 >> 2;
          if (lVar14 == 2) {
LAB_00a60ae8:
            uVar10 = *puVar12;
            if (uVar3 != uVar10) {
              if (-1 < (int)uVar10) {
                lVar18 = *(long *)(param_4 + 0x38);
                uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                uVar8 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar3 * 0x18 + 0x10);
                lVar14 = (ulong)(uVar9 >> 4) * 2;
                lVar5 = (ulong)(uVar8 >> 4) * 2;
                puVar17 = (ushort *)(lVar18 + lVar14 + 2);
                puVar15 = (ushort *)(lVar18 + lVar5 + 2);
                uVar10 = (uint)*(ushort *)(lVar18 + lVar14) + uVar10 * (uVar9 & 0xf);
                uVar9 = (uint)*(ushort *)(lVar18 + lVar5) + uVar3 * (uVar8 & 0xf);
                uVar11 = uVar10 & 0xffff;
                uVar8 = uVar9 & 0xffff;
                bVar7 = (uVar10 & 0xffff) == (uVar9 & 0xffff);
                do {
                  if (bVar7) goto joined_r0x00a608d0;
                  if (uVar11 < uVar8) {
                    uVar4 = *puVar17;
                    puVar17 = puVar17 + 1;
                    if (uVar4 == 0) break;
                    uVar11 = uVar4 + uVar11 & 0xffff;
                  }
                  else {
                    uVar4 = *puVar15;
                    puVar15 = puVar15 + 1;
                    if (uVar4 == 0) break;
                    uVar8 = uVar4 + uVar8 & 0xffff;
                  }
                  bVar7 = uVar11 == uVar8;
                  if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) break;
                } while( true );
              }
              puVar12 = puVar12 + 1;
              uVar10 = *puVar12;
              if (uVar3 != uVar10) goto LAB_00a60994;
            }
            goto joined_r0x00a608d0;
          }
          if (lVar14 == 3) {
            uVar10 = *puVar12;
            if (uVar3 == uVar10) goto joined_r0x00a608d0;
            if ((int)uVar10 < 0) {
LAB_00a60ae4:
              puVar12 = puVar12 + 1;
            }
            else {
              lVar18 = *(long *)(param_4 + 0x38);
              uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
              uVar8 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar3 * 0x18 + 0x10);
              lVar14 = (ulong)(uVar9 >> 4) * 2;
              lVar5 = (ulong)(uVar8 >> 4) * 2;
              puVar17 = (ushort *)(lVar18 + lVar14 + 2);
              puVar15 = (ushort *)(lVar18 + lVar5 + 2);
              uVar10 = (uint)*(ushort *)(lVar18 + lVar14) + uVar10 * (uVar9 & 0xf);
              uVar9 = (uint)*(ushort *)(lVar18 + lVar5) + uVar3 * (uVar8 & 0xf);
              uVar11 = uVar10 & 0xffff;
              uVar8 = uVar9 & 0xffff;
              bVar7 = (uVar10 & 0xffff) == (uVar9 & 0xffff);
              do {
                if (bVar7) goto joined_r0x00a608d0;
                if (uVar11 < uVar8) {
                  uVar4 = *puVar17;
                  puVar17 = puVar17 + 1;
                  if (uVar4 == 0) goto LAB_00a60ae4;
                  uVar11 = uVar4 + uVar11 & 0xffff;
                }
                else {
                  uVar4 = *puVar15;
                  puVar15 = puVar15 + 1;
                  if (uVar4 == 0) goto LAB_00a60ae4;
                  uVar8 = uVar4 + uVar8 & 0xffff;
                }
                bVar7 = uVar11 == uVar8;
                if (puVar17 == (ushort *)0x0) goto LAB_00a60ae4;
              } while (puVar15 != (ushort *)0x0);
              puVar12 = puVar12 + 1;
            }
            goto LAB_00a60ae8;
          }
          if (lVar14 == 1) {
            uVar10 = *puVar12;
            if (uVar3 == uVar10) goto joined_r0x00a608d0;
LAB_00a60994:
            if (-1 < (int)uVar10) {
              lVar18 = *(long *)(param_4 + 0x38);
              uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
              uVar8 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar3 * 0x18 + 0x10);
              lVar14 = (ulong)(uVar9 >> 4) * 2;
              lVar5 = (ulong)(uVar8 >> 4) * 2;
              puVar17 = (ushort *)(lVar18 + lVar14 + 2);
              puVar15 = (ushort *)(lVar18 + lVar5 + 2);
              uVar10 = (uint)*(ushort *)(lVar18 + lVar14) + uVar10 * (uVar9 & 0xf);
              uVar3 = (uint)*(ushort *)(lVar18 + lVar5) + uVar3 * (uVar8 & 0xf);
              uVar8 = uVar10 & 0xffff;
              uVar9 = uVar3 & 0xffff;
              bVar7 = (uVar10 & 0xffff) == (uVar3 & 0xffff);
              do {
                if (bVar7) goto joined_r0x00a608d0;
                if (uVar8 < uVar9) {
                  uVar4 = *puVar17;
                  puVar17 = puVar17 + 1;
                  if (uVar4 == 0) break;
                  uVar8 = uVar4 + uVar8 & 0xffff;
                }
                else {
                  uVar4 = *puVar15;
                  puVar15 = puVar15 + 1;
                  if (uVar4 == 0) break;
                  uVar9 = uVar4 + uVar9 & 0xffff;
                }
                bVar7 = uVar8 == uVar9;
                if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) break;
              } while( true );
            }
          }
        }
        else {
          uVar10 = *param_2;
          if (uVar3 != uVar10) {
            lVar14 = (ulong)uVar3 * 0x18;
            do {
              if (-1 < (int)uVar10) {
                lVar19 = *(long *)(param_4 + 0x38);
                uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                uVar8 = *(uint *)(*(long *)(param_4 + 8) + lVar14 + 0x10);
                lVar5 = (ulong)(uVar9 >> 4) * 2;
                lVar18 = (ulong)(uVar8 >> 4) * 2;
                puVar17 = (ushort *)(lVar19 + lVar5 + 2);
                puVar15 = (ushort *)(lVar19 + lVar18 + 2);
                uVar10 = (uint)*(ushort *)(lVar19 + lVar5) + uVar10 * (uVar9 & 0xf);
                uVar9 = (uint)*(ushort *)(lVar19 + lVar18) + uVar3 * (uVar8 & 0xf);
                uVar11 = uVar10 & 0xffff;
                uVar8 = uVar9 & 0xffff;
                bVar7 = (uVar10 & 0xffff) == (uVar9 & 0xffff);
                do {
                  if (bVar7) goto joined_r0x00a608d0;
                  if (uVar11 < uVar8) {
                    uVar4 = *puVar17;
                    puVar17 = puVar17 + 1;
                    if (uVar4 == 0) break;
                    uVar11 = uVar4 + uVar11 & 0xffff;
                  }
                  else {
                    uVar4 = *puVar15;
                    puVar15 = puVar15 + 1;
                    if (uVar4 == 0) break;
                    uVar8 = uVar4 + uVar8 & 0xffff;
                  }
                  bVar7 = uVar11 == uVar8;
                  if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) break;
                } while( true );
              }
              uVar10 = puVar12[1];
              if (uVar3 == uVar10) {
LAB_00a608c8:
                puVar12 = puVar12 + 1;
                break;
              }
              if (-1 < (int)uVar10) {
                lVar19 = *(long *)(param_4 + 0x38);
                uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                uVar8 = *(uint *)(*(long *)(param_4 + 8) + lVar14 + 0x10);
                lVar5 = (ulong)(uVar9 >> 4) * 2;
                lVar18 = (ulong)(uVar8 >> 4) * 2;
                puVar17 = (ushort *)(lVar19 + lVar5 + 2);
                puVar15 = (ushort *)(lVar19 + lVar18 + 2);
                uVar10 = (uint)*(ushort *)(lVar19 + lVar5) + uVar10 * (uVar9 & 0xf);
                uVar9 = (uint)*(ushort *)(lVar19 + lVar18) + uVar3 * (uVar8 & 0xf);
                uVar8 = uVar10 & 0xffff;
                uVar11 = uVar9 & 0xffff;
                if ((uVar10 & 0xffff) != (uVar9 & 0xffff)) {
                  do {
                    if (uVar8 < uVar11) {
                      uVar4 = *puVar17;
                      puVar17 = puVar17 + 1;
                      if (uVar4 == 0) goto LAB_00a606f8;
                      uVar8 = uVar4 + uVar8 & 0xffff;
                    }
                    else {
                      uVar4 = *puVar15;
                      puVar15 = puVar15 + 1;
                      if (uVar4 == 0) goto LAB_00a606f8;
                      uVar11 = uVar4 + uVar11 & 0xffff;
                    }
                    if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) goto LAB_00a606f8;
                    if (uVar8 == uVar11) break;
                  } while( true );
                }
                goto LAB_00a608c8;
              }
LAB_00a606f8:
              uVar10 = puVar12[2];
              if (uVar3 == uVar10) {
LAB_00a60908:
                puVar12 = puVar12 + 2;
                break;
              }
              if (-1 < (int)uVar10) {
                lVar19 = *(long *)(param_4 + 0x38);
                uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                uVar8 = *(uint *)(*(long *)(param_4 + 8) + lVar14 + 0x10);
                lVar5 = (ulong)(uVar9 >> 4) * 2;
                lVar18 = (ulong)(uVar8 >> 4) * 2;
                puVar17 = (ushort *)(lVar19 + lVar5 + 2);
                puVar15 = (ushort *)(lVar19 + lVar18 + 2);
                uVar10 = (uint)*(ushort *)(lVar19 + lVar5) + uVar10 * (uVar9 & 0xf);
                uVar9 = (uint)*(ushort *)(lVar19 + lVar18) + uVar3 * (uVar8 & 0xf);
                uVar8 = uVar10 & 0xffff;
                uVar11 = uVar9 & 0xffff;
                if ((uVar10 & 0xffff) != (uVar9 & 0xffff)) {
                  do {
                    if (uVar8 < uVar11) {
                      uVar4 = *puVar17;
                      puVar17 = puVar17 + 1;
                      if (uVar4 == 0) goto LAB_00a60788;
                      uVar8 = uVar4 + uVar8 & 0xffff;
                    }
                    else {
                      uVar4 = *puVar15;
                      puVar15 = puVar15 + 1;
                      if (uVar4 == 0) goto LAB_00a60788;
                      uVar11 = uVar4 + uVar11 & 0xffff;
                    }
                    if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) goto LAB_00a60788;
                    if (uVar8 == uVar11) break;
                  } while( true );
                }
                goto LAB_00a60908;
              }
LAB_00a60788:
              uVar10 = puVar12[3];
              if (uVar3 == uVar10) {
LAB_00a60934:
                puVar12 = puVar12 + 3;
                break;
              }
              if (-1 < (int)uVar10) {
                lVar19 = *(long *)(param_4 + 0x38);
                uVar9 = *(uint *)(*(long *)(param_4 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                uVar8 = *(uint *)(*(long *)(param_4 + 8) + lVar14 + 0x10);
                lVar5 = (ulong)(uVar9 >> 4) * 2;
                lVar18 = (ulong)(uVar8 >> 4) * 2;
                puVar17 = (ushort *)(lVar19 + lVar5 + 2);
                puVar15 = (ushort *)(lVar19 + lVar18 + 2);
                uVar10 = (uint)*(ushort *)(lVar19 + lVar5) + uVar10 * (uVar9 & 0xf);
                uVar9 = (uint)*(ushort *)(lVar19 + lVar18) + uVar3 * (uVar8 & 0xf);
                uVar8 = uVar10 & 0xffff;
                uVar11 = uVar9 & 0xffff;
                if ((uVar10 & 0xffff) != (uVar9 & 0xffff)) {
                  do {
                    if (uVar8 < uVar11) {
                      uVar4 = *puVar17;
                      puVar17 = puVar17 + 1;
                      if (uVar4 == 0) goto LAB_00a60818;
                      uVar8 = uVar4 + uVar8 & 0xffff;
                    }
                    else {
                      uVar4 = *puVar15;
                      puVar15 = puVar15 + 1;
                      if (uVar4 == 0) goto LAB_00a60818;
                      uVar11 = uVar4 + uVar11 & 0xffff;
                    }
                    if ((puVar17 == (ushort *)0x0) || (puVar15 == (ushort *)0x0)) goto LAB_00a60818;
                    if (uVar8 == uVar11) break;
                  } while( true );
                }
                goto LAB_00a60934;
              }
LAB_00a60818:
              puVar12 = puVar12 + 4;
              if (param_2 + lVar16 * 4 == puVar12) goto LAB_00a60968;
              uVar10 = *puVar12;
            } while (uVar3 != uVar10);
          }
joined_r0x00a608d0:
          if (puVar2 != puVar12) goto LAB_00a60838;
        }
        pcVar13[3] = pcVar13[3] | 4;
      }
LAB_00a60838:
      pcVar13 = pcVar13 + 0x20;
    } while (pcVar1 != pcVar13);
    if (bVar6) {
      for (; puVar2 != param_2; param_2 = param_2 + 1) {
        FUN_00a603f4(param_1,*param_2,param_4);
      }
    }
  }
  return;
}

