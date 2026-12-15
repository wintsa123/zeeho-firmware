// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 6 处的操作。
// rea decompile_all
// name: FUN_0095a2a8
// address: 0x95a2a8
// body: available
// range: 0x95a2a8-0x95a8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095a2a8(long *param_1,long param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong *puVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  undefined8 local_18;
  ulong local_10;
  ulong *local_8;
  
  lVar8 = *param_1;
  uVar3 = (uint)(param_1[1] - lVar8 >> 3);
  if (1 < uVar3) {
    lVar18 = 8;
    while( true ) {
      local_8 = *(ulong **)(lVar8 + lVar18);
      lVar18 = lVar18 + 8;
      lVar8 = FUN_009594fc(param_1 + 3,&local_8);
      *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(*param_1 + (ulong)*(uint *)(lVar8 + 0xc) * 8);
      if (lVar18 == ((ulong)(uVar3 - 2) + 2) * 8) break;
      lVar8 = *param_1;
    }
  }
  uVar19 = uVar3 - 1;
  if (1 < uVar19) {
    plVar1 = param_1 + 3;
    do {
      local_10 = *(ulong *)(*param_1 + (ulong)uVar19 * 8);
      lVar8 = FUN_009594fc(plVar1,&local_10);
      *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(lVar8 + 0xc);
      puVar4 = *(ulong **)(lVar8 + 0x28);
      puVar11 = puVar4 + *(uint *)(lVar8 + 0x30);
      for (; puVar4 != puVar11; puVar4 = puVar4 + 1) {
        uVar7 = *puVar4;
        if ((int)param_1[5] != 0) {
          uVar2 = (int)param_1[5] - 1;
          uVar9 = (uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9;
          uVar13 = uVar9 & uVar2;
          uVar12 = *(ulong *)(param_1[3] + (ulong)uVar13 * 0x48);
          if (uVar7 == uVar12) {
LAB_0095a3d4:
            uVar13 = *(uint *)(param_2 + 0x28);
            lVar18 = *(long *)(param_2 + 0x18);
            if (uVar13 != 0) {
              uVar2 = uVar13 - 1;
              uVar9 = uVar9 & uVar2;
              lVar5 = (ulong)uVar9 * 0x10;
              if (uVar7 != *(ulong *)(lVar18 + lVar5)) {
                if (*(ulong *)(lVar18 + lVar5) == 0xfffffffffffffff8) goto LAB_0095a420;
                iVar10 = 2;
                uVar12 = (ulong)(uVar9 + 1 & uVar2);
                lVar5 = uVar12 * 0x10;
                uVar17 = *(ulong *)(lVar18 + lVar5);
                while (uVar7 != uVar17) {
                  if (uVar17 == 0xfffffffffffffff8) goto LAB_0095a420;
                  uVar9 = (int)uVar12 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar12 = (ulong)(uVar9 & uVar2);
                  lVar5 = uVar12 * 0x10;
                  uVar17 = *(ulong *)(lVar18 + lVar5);
                }
              }
              if (((lVar18 + lVar5 != lVar18 + (ulong)uVar13 * 0x10) &&
                  (lVar18 = *(long *)(lVar18 + lVar5 + 8), lVar18 != 0)) &&
                 (*(uint *)(lVar18 + 0x10) < param_3)) goto LAB_0095a474;
            }
LAB_0095a420:
            local_8 = (ulong *)FUN_00959994(param_1,uVar7,uVar19 + 1);
            lVar18 = param_1[3];
            if ((int)param_1[5] == 0) {
              lVar5 = 0;
LAB_0095a62c:
              puVar6 = (undefined8 *)FUN_0095912c(plVar1,&local_8,&local_8,lVar5);
              uVar13 = 0;
              *puVar6 = local_8;
              puVar6[1] = 0;
              puVar6[2] = 0;
              puVar6[3] = 0;
              puVar6[4] = 0;
              puVar6[7] = 0;
              puVar6[8] = 0;
              puVar6[5] = puVar6 + 7;
              *(undefined4 *)(puVar6 + 6) = 0;
              *(undefined4 *)((long)puVar6 + 0x34) = 2;
            }
            else {
              uVar9 = (int)param_1[5] - 1;
              uVar13 = ((uint)((ulong)local_8 >> 4) & 0xfffffff ^ (uint)local_8 >> 9) & uVar9;
              lVar5 = lVar18 + (ulong)uVar13 * 0x48;
              puVar14 = *(ulong **)(lVar18 + (ulong)uVar13 * 0x48);
              if (local_8 != puVar14) {
                if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
                  iVar10 = 1;
                  lVar15 = 0;
                  do {
                    uVar13 = uVar13 + iVar10 & uVar9;
                    if ((lVar15 == 0) && (puVar14 == (ulong *)&DAT_fffffffffffffff0)) {
                      lVar15 = lVar5;
                    }
                    iVar10 = iVar10 + 1;
                    lVar5 = lVar18 + (ulong)uVar13 * 0x48;
                    puVar14 = *(ulong **)(lVar18 + (ulong)uVar13 * 0x48);
                    if (local_8 == puVar14) goto LAB_0095a460;
                  } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
                  if (lVar15 != 0) {
                    lVar5 = lVar15;
                  }
                }
                goto LAB_0095a62c;
              }
LAB_0095a460:
              uVar13 = *(uint *)(lVar5 + 0x10);
            }
            if (uVar13 < *(uint *)(lVar8 + 0x10)) {
              *(uint *)(lVar8 + 0x10) = uVar13;
            }
          }
          else if (uVar12 != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar13 = uVar13 + iVar10;
              iVar10 = iVar10 + 1;
              uVar13 = uVar13 & uVar2;
              uVar12 = *(ulong *)(param_1[3] + (ulong)uVar13 * 0x48);
              if (uVar7 == uVar12) goto LAB_0095a3d4;
            } while (uVar12 != 0xfffffffffffffff8);
          }
        }
LAB_0095a474:
      }
      uVar19 = uVar19 - 1;
    } while (uVar19 != 1);
    if (2 < uVar3) {
      lVar8 = 0x10;
      do {
        local_18 = *(undefined8 *)(*param_1 + lVar8);
        lVar5 = FUN_009594fc(plVar1,&local_18);
        lVar18 = FUN_009594fc(plVar1,*param_1 + (ulong)*(uint *)(lVar5 + 0x10) * 8);
        uVar19 = *(uint *)(lVar18 + 8);
        local_10 = *(ulong *)(lVar5 + 0x20);
        uVar13 = *(uint *)(param_1 + 5);
        lVar18 = param_1[3];
joined_r0x0095a504:
        if (uVar13 != 0) {
          uVar2 = uVar13 - 1;
          uVar9 = ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar2;
          puVar4 = (ulong *)(lVar18 + (ulong)uVar9 * 0x48);
          uVar7 = *(ulong *)(lVar18 + (ulong)uVar9 * 0x48);
          if (uVar7 == local_10) {
            if ((uint)puVar4[1] <= uVar19) goto LAB_0095a5f4;
            local_10 = puVar4[4];
          }
          else {
            if (uVar7 == 0xfffffffffffffff8) {
LAB_0095a580:
              iVar10 = (int)param_1[4] + 1;
              if ((uint)(iVar10 * 4) < uVar13 * 3) {
                if (uVar13 >> 3 < (uVar13 - *(int *)((long)param_1 + 0x24)) - iVar10)
                goto LAB_0095a5b0;
                goto LAB_0095a54c;
              }
              goto LAB_0095a548;
            }
            iVar10 = 1;
            puVar14 = (ulong *)0x0;
            uVar12 = uVar7;
            puVar11 = puVar4;
            uVar16 = uVar9;
            while( true ) {
              uVar16 = uVar16 + iVar10 & uVar2;
              if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar14 = puVar11;
              }
              iVar10 = iVar10 + 1;
              puVar11 = (ulong *)(lVar18 + (ulong)uVar16 * 0x48);
              uVar12 = *(ulong *)(lVar18 + (ulong)uVar16 * 0x48);
              if (uVar12 == local_10) break;
              if (uVar12 == 0xfffffffffffffff8) {
                puVar4 = puVar14;
                if (puVar14 == (ulong *)0x0) {
                  puVar4 = puVar11;
                }
                goto LAB_0095a580;
              }
            }
            if ((uint)puVar11[1] <= uVar19) goto LAB_0095a5f4;
            iVar10 = 1;
            puVar11 = (ulong *)0x0;
            do {
              uVar9 = uVar9 + iVar10 & uVar2;
              if ((puVar11 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                puVar11 = puVar4;
              }
              iVar10 = iVar10 + 1;
              puVar4 = (ulong *)(lVar18 + (ulong)uVar9 * 0x48);
              uVar7 = *(ulong *)(lVar18 + (ulong)uVar9 * 0x48);
              if (uVar7 == local_10) {
                local_10 = puVar4[4];
                goto joined_r0x0095a504;
              }
            } while (uVar7 != 0xfffffffffffffff8);
            if (puVar11 == (ulong *)0x0) {
              puVar11 = puVar4;
            }
            iVar10 = (int)param_1[4] + 1;
            if ((uint)(iVar10 * 4) < uVar13 * 3) {
              if ((uVar13 - *(int *)((long)param_1 + 0x24)) - iVar10 <= uVar13 >> 3)
              goto LAB_0095a830;
            }
            else {
              uVar13 = uVar13 * 2;
LAB_0095a830:
              FUN_00958ef8(plVar1,uVar13);
              FUN_00954b54(plVar1,&local_10,&local_8);
              iVar10 = (int)param_1[4] + 1;
              puVar11 = local_8;
            }
            *(int *)(param_1 + 4) = iVar10;
            if (*puVar11 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
            }
            *puVar11 = local_10;
            puVar11[1] = 0;
            puVar11[2] = 0;
            puVar11[3] = 0;
            puVar11[4] = 0;
            puVar11[7] = 0;
            puVar11[8] = 0;
            *(undefined4 *)(puVar11 + 6) = 0;
            *(undefined4 *)((long)puVar11 + 0x34) = 2;
            puVar11[5] = (ulong)(puVar11 + 7);
            local_10 = 0;
            lVar18 = param_1[3];
            uVar13 = *(uint *)(param_1 + 5);
          }
          goto joined_r0x0095a504;
        }
LAB_0095a548:
        uVar13 = uVar13 * 2;
LAB_0095a54c:
        FUN_00958ef8(plVar1,uVar13);
        FUN_00954b54(plVar1,&local_10,&local_8);
        iVar10 = (int)param_1[4] + 1;
        puVar4 = local_8;
LAB_0095a5b0:
        *(int *)(param_1 + 4) = iVar10;
        if (*puVar4 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar4 = local_10;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        *(undefined4 *)(puVar4 + 6) = 0;
        *(undefined4 *)((long)puVar4 + 0x34) = 2;
        puVar4[5] = (ulong)(puVar4 + 7);
LAB_0095a5f4:
        lVar8 = lVar8 + 8;
        *(ulong *)(lVar5 + 0x20) = local_10;
      } while (lVar8 != ((ulong)(uVar3 - 3) + 3) * 8);
    }
  }
  return;
}

