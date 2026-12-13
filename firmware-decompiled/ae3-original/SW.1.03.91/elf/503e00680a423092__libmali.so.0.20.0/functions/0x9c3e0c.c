// 功能：功能未能确认；可见对 SBORROW8、SBORROW4 的调用。
// rea decompile_all
// name: FUN_009c3e0c
// address: 0x9c3e0c
// body: available
// range: 0x9c3e0c-0x9c47ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c3e0c(ulong *param_1,ulong *param_2,long param_3,long param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  uint uVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  long local_20;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x10f < lVar5) {
    if (param_3 != 0) {
      puVar20 = param_1 + 2;
      lVar18 = param_4 + 0x2a8;
      puVar19 = param_2;
LAB_009c3e6c:
      lVar5 = lVar5 >> 5;
      uVar9 = param_1[2];
      puVar12 = param_1 + lVar5 * 2;
      param_3 = param_3 + -1;
      puVar15 = puVar19 + -2;
      uVar8 = param_1[3];
      uVar11 = param_1[lVar5 * 2];
      uVar6 = puVar12[1];
      local_20 = param_4;
      if (uVar9 == uVar11) {
LAB_009c4344:
        cVar3 = FUN_009c362c(&local_20,puVar20,puVar15);
        if (cVar3 != '\0') {
LAB_009c435c:
          uVar9 = *param_1;
          uVar11 = param_1[2];
          uVar8 = param_1[1];
          uVar6 = param_1[3];
          *param_1 = uVar11;
          param_1[2] = uVar9;
          param_1[1] = uVar6;
          param_1[3] = uVar8;
          goto LAB_009c3ef4;
        }
        cVar3 = FUN_009c362c(&local_20,puVar12,puVar15);
        if (cVar3 != '\0') {
LAB_009c4398:
          uVar6 = *param_1;
          *param_1 = puVar19[-2];
          puVar19[-2] = uVar6;
          uVar6 = param_1[1];
          param_1[1] = puVar19[-1];
          puVar19[-1] = uVar6;
          uVar6 = param_1[1];
          uVar11 = *param_1;
          uVar8 = param_1[3];
          uVar9 = param_1[2];
          goto LAB_009c3ef4;
        }
      }
      else {
        bVar1 = SBORROW8(uVar8,uVar6);
        bVar2 = (long)(uVar8 - uVar6) < 0;
        if (uVar8 == uVar6) {
          uVar7 = *(uint *)(param_4 + 0x2b8);
          lVar17 = *(long *)(param_4 + 0x2a8);
          local_10 = uVar9;
          if (uVar7 == 0) {
LAB_009c4690:
            uVar7 = uVar7 * 2;
LAB_009c4698:
            FUN_009c303c(lVar18,uVar7);
            FUN_009bf5d8(lVar18,&local_10,&local_8);
            iVar21 = *(int *)(param_4 + 0x2b0) + 1;
            puVar16 = local_8;
LAB_009c46c4:
            *(int *)(param_4 + 0x2b0) = iVar21;
            if (*puVar16 != 0xfffffffffffffff8) {
              *(int *)(param_4 + 0x2b4) = *(int *)(param_4 + 0x2b4) + -1;
            }
            *puVar16 = local_10;
            iVar21 = 0;
            *(undefined4 *)(puVar16 + 1) = 0;
            lVar14 = local_20 + 0x2a8;
            uVar7 = *(uint *)(local_20 + 0x2b8);
            lVar17 = *(long *)(local_20 + 0x2a8);
            if (uVar7 != 0) {
              uVar13 = uVar7 - 1;
              goto LAB_009c442c;
            }
LAB_009c4704:
            uVar7 = uVar7 * 2;
LAB_009c470c:
            lVar17 = local_20;
            local_18 = uVar11;
            FUN_009c303c(lVar14,uVar7);
            FUN_009bf5d8(lVar14,&local_18,&local_8);
            iVar4 = *(int *)(lVar17 + 0x2b0) + 1;
            puVar16 = local_8;
          }
          else {
            uVar13 = uVar7 - 1;
            uVar6 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar13);
            puVar10 = (ulong *)(lVar17 + uVar6 * 0x10);
            uVar8 = *(ulong *)(lVar17 + uVar6 * 0x10);
            if (uVar9 != uVar8) {
              if (uVar8 == 0xfffffffffffffff8) {
LAB_009c4654:
                puVar16 = puVar10;
              }
              else {
                iVar21 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  uVar6 = (ulong)((int)uVar6 + iVar21 & uVar13);
                  if ((puVar16 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                    puVar16 = puVar10;
                  }
                  iVar21 = iVar21 + 1;
                  puVar10 = (ulong *)(lVar17 + uVar6 * 0x10);
                  uVar8 = *(ulong *)(lVar17 + uVar6 * 0x10);
                  if (uVar9 == uVar8) goto LAB_009c4420;
                } while (uVar8 != 0xfffffffffffffff8);
                if (puVar16 == (ulong *)0x0) goto LAB_009c4654;
              }
              iVar21 = *(int *)(param_4 + 0x2b0) + 1;
              if (uVar7 * 3 <= (uint)(iVar21 * 4)) goto LAB_009c4690;
              if ((uVar7 - *(int *)(param_4 + 0x2b4)) - iVar21 <= uVar7 >> 3) goto LAB_009c4698;
              goto LAB_009c46c4;
            }
LAB_009c4420:
            iVar21 = (int)puVar10[1];
            lVar14 = lVar18;
LAB_009c442c:
            uVar6 = (ulong)(uVar13 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
            puVar10 = (ulong *)(lVar17 + uVar6 * 0x10);
            uVar8 = *(ulong *)(lVar17 + uVar6 * 0x10);
            if (uVar11 == uVar8) {
LAB_009c444c:
              bVar1 = SBORROW4(iVar21,(int)puVar10[1]);
              bVar2 = iVar21 - (int)puVar10[1] < 0;
              local_18 = uVar11;
              goto LAB_009c3ea4;
            }
            if (uVar8 == 0xfffffffffffffff8) {
LAB_009c44f0:
              puVar16 = puVar10;
            }
            else {
              iVar4 = 1;
              puVar16 = (ulong *)0x0;
              do {
                uVar6 = (ulong)((int)uVar6 + iVar4 & uVar13);
                if ((puVar16 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                  puVar16 = puVar10;
                }
                iVar4 = iVar4 + 1;
                puVar10 = (ulong *)(lVar17 + uVar6 * 0x10);
                uVar8 = *(ulong *)(lVar17 + uVar6 * 0x10);
                if (uVar11 == uVar8) goto LAB_009c444c;
              } while (uVar8 != 0xfffffffffffffff8);
              if (puVar16 == (ulong *)0x0) goto LAB_009c44f0;
            }
            iVar4 = *(int *)(local_20 + 0x2b0) + 1;
            if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_009c4704;
            lVar17 = local_20;
            local_18 = uVar11;
            if ((uVar7 - *(int *)(local_20 + 0x2b4)) - iVar4 <= uVar7 >> 3) goto LAB_009c470c;
          }
          *(int *)(lVar17 + 0x2b0) = iVar4;
          if (*puVar16 != 0xfffffffffffffff8) {
            *(int *)(lVar17 + 0x2b4) = *(int *)(lVar17 + 0x2b4) + -1;
          }
          *puVar16 = local_18;
          *(undefined4 *)(puVar16 + 1) = 0;
          bVar1 = false;
          bVar2 = iVar21 < 0;
        }
LAB_009c3ea4:
        if (bVar2 == bVar1) goto LAB_009c4344;
        cVar3 = FUN_009c362c(&local_20,puVar12,puVar15);
        if (cVar3 == '\0') {
          cVar3 = FUN_009c362c(&local_20,puVar20,puVar15);
          if (cVar3 != '\0') goto LAB_009c4398;
          goto LAB_009c435c;
        }
      }
      uVar6 = *param_1;
      *param_1 = param_1[lVar5 * 2];
      param_1[lVar5 * 2] = uVar6;
      uVar6 = param_1[1];
      param_1[1] = puVar12[1];
      puVar12[1] = uVar6;
      uVar6 = param_1[1];
      uVar11 = *param_1;
      uVar8 = param_1[3];
      uVar9 = param_1[2];
LAB_009c3ef4:
      puVar12 = puVar20;
      puVar15 = puVar19;
      do {
        param_2 = puVar12;
        if (uVar9 != uVar11) {
          do {
            param_2 = puVar12;
            if (uVar8 == uVar6) {
              uVar7 = *(uint *)(param_4 + 0x2b8);
              lVar5 = *(long *)(param_4 + 0x2a8);
              local_10 = uVar9;
              if (uVar7 == 0) {
LAB_009c42dc:
                uVar7 = uVar7 * 2;
LAB_009c42e0:
                FUN_009c303c(lVar18,uVar7);
                FUN_009bf5d8(lVar18,&local_10,&local_8);
                iVar21 = *(int *)(param_4 + 0x2b0) + 1;
                puVar10 = local_8;
LAB_009c4234:
                *(int *)(param_4 + 0x2b0) = iVar21;
                if (*puVar10 != 0xfffffffffffffff8) {
                  *(int *)(param_4 + 0x2b4) = *(int *)(param_4 + 0x2b4) + -1;
                }
                *puVar10 = local_10;
                iVar21 = 0;
                *(undefined4 *)(puVar10 + 1) = 0;
                uVar7 = *(uint *)(param_4 + 0x2b8);
                lVar5 = *(long *)(param_4 + 0x2a8);
                if (uVar7 != 0) {
                  uVar13 = uVar7 - 1;
                  goto LAB_009c3f68;
                }
LAB_009c426c:
                uVar7 = uVar7 * 2;
LAB_009c4270:
                local_18 = uVar11;
                FUN_009c303c(lVar18,uVar7);
                FUN_009bf5d8(lVar18,&local_18,&local_8);
                iVar4 = *(int *)(param_4 + 0x2b0) + 1;
                puVar10 = local_8;
LAB_009c4060:
                *(int *)(param_4 + 0x2b0) = iVar4;
                if (*puVar10 != 0xfffffffffffffff8) {
                  *(int *)(param_4 + 0x2b4) = *(int *)(param_4 + 0x2b4) + -1;
                }
                *puVar10 = local_18;
                iVar4 = 0;
                *(undefined4 *)(puVar10 + 1) = 0;
              }
              else {
                uVar13 = uVar7 - 1;
                uVar6 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar13);
                puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                if (uVar9 != uVar8) {
                  if (uVar8 != 0xfffffffffffffff8) {
                    iVar21 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      uVar6 = (ulong)((int)uVar6 + iVar21 & uVar13);
                      if ((puVar16 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                        puVar16 = puVar10;
                      }
                      iVar21 = iVar21 + 1;
                      puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                      uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                      if (uVar9 == uVar8) goto LAB_009c3f60;
                    } while (uVar8 != 0xfffffffffffffff8);
                    if (puVar16 != (ulong *)0x0) {
                      puVar10 = puVar16;
                    }
                  }
                  iVar21 = *(int *)(param_4 + 0x2b0) + 1;
                  if (uVar7 * 3 <= (uint)(iVar21 * 4)) goto LAB_009c42dc;
                  if ((uVar7 - *(int *)(param_4 + 0x2b4)) - iVar21 <= uVar7 >> 3) goto LAB_009c42e0;
                  goto LAB_009c4234;
                }
LAB_009c3f60:
                iVar21 = (int)puVar10[1];
LAB_009c3f68:
                uVar6 = (ulong)(uVar13 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
                puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                if (uVar11 != uVar8) {
                  if (uVar8 != 0xfffffffffffffff8) {
                    iVar4 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      uVar6 = (ulong)((int)uVar6 + iVar4 & uVar13);
                      if ((puVar16 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                        puVar16 = puVar10;
                      }
                      iVar4 = iVar4 + 1;
                      puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                      uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                      if (uVar11 == uVar8) goto LAB_009c3f88;
                    } while (uVar8 != 0xfffffffffffffff8);
                    if (puVar16 != (ulong *)0x0) {
                      puVar10 = puVar16;
                    }
                  }
                  iVar4 = *(int *)(param_4 + 0x2b0) + 1;
                  if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_009c426c;
                  local_18 = uVar11;
                  if ((uVar7 - *(int *)(param_4 + 0x2b4)) - iVar4 <= uVar7 >> 3) goto LAB_009c4270;
                  goto LAB_009c4060;
                }
LAB_009c3f88:
                iVar4 = (int)puVar10[1];
                local_18 = uVar11;
              }
              uVar11 = *param_1;
              uVar6 = param_1[1];
              if (iVar4 <= iVar21) break;
            }
            else if ((long)uVar6 <= (long)uVar8) break;
            param_2 = puVar12 + 2;
            uVar9 = *param_2;
            uVar8 = puVar12[3];
            puVar12 = param_2;
          } while (uVar9 != uVar11);
        }
        uVar9 = puVar15[-2];
        puVar12 = puVar15 + -2;
        uVar8 = puVar15[-1];
        puVar15 = puVar12;
        if (uVar9 != uVar11) {
          do {
            if (uVar6 == uVar8) {
              uVar7 = *(uint *)(param_4 + 0x2b8);
              lVar5 = *(long *)(param_4 + 0x2a8);
              local_10 = uVar11;
              if (uVar7 == 0) {
LAB_009c42a4:
                uVar7 = uVar7 * 2;
LAB_009c42a8:
                FUN_009c303c(lVar18,uVar7);
                FUN_009bf5d8(lVar18,&local_10,&local_8);
                iVar21 = *(int *)(param_4 + 0x2b0) + 1;
                puVar15 = local_8;
LAB_009c4194:
                *(int *)(param_4 + 0x2b0) = iVar21;
                if (*puVar15 != 0xfffffffffffffff8) {
                  *(int *)(param_4 + 0x2b4) = *(int *)(param_4 + 0x2b4) + -1;
                }
                *puVar15 = local_10;
                iVar21 = 0;
                *(undefined4 *)(puVar15 + 1) = 0;
                uVar7 = *(uint *)(param_4 + 0x2b8);
                lVar5 = *(long *)(param_4 + 0x2a8);
                if (uVar7 != 0) {
                  uVar13 = uVar7 - 1;
                  goto LAB_009c40c8;
                }
LAB_009c41cc:
                uVar7 = uVar7 * 2;
LAB_009c41d0:
                local_18 = uVar9;
                FUN_009c303c(lVar18,uVar7);
                FUN_009bf5d8(lVar18,&local_18,&local_8);
                iVar4 = *(int *)(param_4 + 0x2b0) + 1;
                puVar15 = local_8;
LAB_009c4130:
                *(int *)(param_4 + 0x2b0) = iVar4;
                if (*puVar15 != 0xfffffffffffffff8) {
                  *(int *)(param_4 + 0x2b4) = *(int *)(param_4 + 0x2b4) + -1;
                }
                *puVar15 = local_18;
                iVar4 = 0;
                *(undefined4 *)(puVar15 + 1) = 0;
              }
              else {
                uVar13 = uVar7 - 1;
                uVar6 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar13);
                puVar15 = (ulong *)(lVar5 + uVar6 * 0x10);
                uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                puVar10 = puVar15;
                if (uVar11 != uVar8) {
                  if (uVar8 != 0xfffffffffffffff8) {
                    iVar21 = 1;
                    puVar15 = (ulong *)0x0;
                    do {
                      uVar6 = (ulong)((int)uVar6 + iVar21 & uVar13);
                      if ((puVar15 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                        puVar15 = puVar10;
                      }
                      iVar21 = iVar21 + 1;
                      puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                      uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                      if (uVar11 == uVar8) goto LAB_009c40c0;
                    } while (uVar8 != 0xfffffffffffffff8);
                    if (puVar15 == (ulong *)0x0) {
                      puVar15 = puVar10;
                    }
                  }
                  iVar21 = *(int *)(param_4 + 0x2b0) + 1;
                  if (uVar7 * 3 <= (uint)(iVar21 * 4)) goto LAB_009c42a4;
                  if ((uVar7 - *(int *)(param_4 + 0x2b4)) - iVar21 <= uVar7 >> 3) goto LAB_009c42a8;
                  goto LAB_009c4194;
                }
LAB_009c40c0:
                iVar21 = (int)puVar10[1];
LAB_009c40c8:
                uVar6 = (ulong)(uVar13 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
                puVar15 = (ulong *)(lVar5 + uVar6 * 0x10);
                uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                puVar10 = puVar15;
                if (uVar9 != uVar8) {
                  if (uVar8 != 0xfffffffffffffff8) {
                    iVar4 = 1;
                    puVar15 = (ulong *)0x0;
                    do {
                      uVar6 = (ulong)((int)uVar6 + iVar4 & uVar13);
                      if ((puVar15 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                        puVar15 = puVar10;
                      }
                      iVar4 = iVar4 + 1;
                      puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
                      uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
                      if (uVar9 == uVar8) goto LAB_009c40e8;
                    } while (uVar8 != 0xfffffffffffffff8);
                    if (puVar15 == (ulong *)0x0) {
                      puVar15 = puVar10;
                    }
                  }
                  iVar4 = *(int *)(param_4 + 0x2b0) + 1;
                  if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_009c41cc;
                  local_18 = uVar9;
                  if ((uVar7 - *(int *)(param_4 + 0x2b4)) - iVar4 <= uVar7 >> 3) goto LAB_009c41d0;
                  goto LAB_009c4130;
                }
LAB_009c40e8:
                iVar4 = (int)puVar10[1];
                local_18 = uVar9;
              }
              bVar2 = iVar21 < iVar4;
            }
            else {
              bVar2 = (long)uVar6 < (long)uVar8;
            }
            puVar15 = puVar12;
            if (!bVar2) break;
            puVar15 = puVar12 + -2;
            uVar9 = *puVar15;
            uVar11 = *param_1;
            uVar6 = param_1[1];
            uVar8 = puVar12[-1];
            puVar12 = puVar15;
          } while (uVar11 != uVar9);
        }
        if (puVar15 <= param_2) goto LAB_009c4318;
        puVar12 = param_2 + 2;
        uVar6 = *param_2;
        *param_2 = *puVar15;
        *puVar15 = uVar6;
        uVar6 = param_2[1];
        param_2[1] = puVar15[1];
        puVar15[1] = uVar6;
        uVar6 = param_1[1];
        uVar11 = *param_1;
        uVar8 = param_2[3];
        uVar9 = param_2[2];
      } while( true );
    }
LAB_009c445c:
    lVar18 = (lVar5 >> 4) + -2 >> 1;
    puVar20 = param_1 + lVar18 * 2;
    while( true ) {
      FUN_009c38cc(param_1,lVar18,lVar5 >> 4,*puVar20,puVar20[1],param_4);
      if (lVar18 == 0) break;
      lVar18 = lVar18 + -1;
      puVar20 = puVar20 + -2;
    }
    do {
      puVar20 = param_2 + -2;
      uVar6 = *puVar20;
      uVar8 = param_2[-1];
      *puVar20 = *param_1;
      param_2[-1] = param_1[1];
      FUN_009c38cc(param_1,0,(long)puVar20 - (long)param_1 >> 4,uVar6,uVar8,param_4);
      param_2 = puVar20;
    } while (0x1f < (long)puVar20 - (long)param_1);
  }
  return;
LAB_009c4318:
  FUN_009c3e0c(param_2,puVar19,param_3,param_4);
  lVar5 = (long)param_2 - (long)param_1;
  if (lVar5 < 0x110) {
    return;
  }
  if (param_3 == 0) goto LAB_009c445c;
  puVar19 = param_2;
  goto LAB_009c3e6c;
}

