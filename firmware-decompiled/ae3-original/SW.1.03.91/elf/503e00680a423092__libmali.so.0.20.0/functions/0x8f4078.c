// 功能：功能未能确认；可见将 0xfffffffe 写入 puVar17 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008f4078
// address: 0x8f4078
// body: available
// range: 0x8f4078-0x8f4b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f4078(long param_1,ulong param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined8 *puVar17;
  ushort uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  int *piVar23;
  long *plVar24;
  int *piVar25;
  ulong in_x11;
  long lVar26;
  long *plVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  ulong unaff_x23;
  int local_c;
  int *local_8;
  
  uVar18 = *(ushort *)(param_2 + 0x3a);
  if (uVar18 != 0) {
    plVar1 = (long *)(param_1 + 0x228);
    plVar2 = (long *)(param_1 + 0x2d8);
    plVar3 = (long *)(param_1 + 800);
    plVar4 = (long *)(param_1 + 0x3d0);
    plVar5 = (long *)(param_1 + 0x480);
    puVar6 = (uint *)(param_1 + 0x90);
    puVar7 = (uint *)(param_1 + 0x4c0);
    puVar8 = (uint *)(param_1 + 0x268);
    puVar9 = (uint *)(param_1 + 0x2d0);
    puVar10 = (uint *)(param_1 + 0x318);
    puVar11 = (uint *)(param_1 + 0x360);
    puVar12 = (uint *)(param_1 + 0x3c8);
    puVar13 = (uint *)(param_1 + 0x410);
    puVar14 = (uint *)(param_1 + 0x158);
    uVar30 = 0;
    puVar15 = (uint *)(param_1 + 0x220);
    puVar16 = (uint *)(param_1 + 0x478);
    do {
      in_x11 = in_x11 & 0xffffffff00000000 | uVar30;
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | uVar30;
      iVar19 = FUN_008f1e88(param_1,param_3,in_x11);
      local_c = FUN_008f1e88(param_1,param_2,unaff_x23);
      if (iVar19 != local_c) {
        lVar26 = param_1 + 0x4c8;
        if ((*(byte *)puVar7 & 1) == 0) {
          lVar26 = *(long *)(param_1 + 0x4c8);
          if (*(int *)(param_1 + 0x4d0) != 0) {
            uVar21 = *(int *)(param_1 + 0x4d0) - 1;
            uVar22 = (ulong)(uVar21 & local_c * 0x25);
            piVar25 = (int *)(lVar26 + uVar22 * 8);
            iVar28 = *(int *)(lVar26 + uVar22 * 8);
            goto joined_r0x008f4a24;
          }
          piVar25 = (int *)0x0;
          uVar21 = 0;
          iVar28 = (*puVar7 >> 1) + 1;
LAB_008f4870:
          if ((uint)(iVar28 * 4) < uVar21 * 3) {
LAB_008f4880:
            piVar23 = piVar25;
            if ((uVar21 - *(int *)(param_1 + 0x4c4)) - iVar28 <= uVar21 >> 3) {
              FUN_008f2c84(puVar7);
              FUN_008f0e54(puVar7,&local_c,&local_8);
              piVar23 = local_8;
            }
          }
          else {
LAB_008f4a54:
            FUN_008f2c84(puVar7,uVar21 * 2);
            FUN_008f0e54(puVar7,&local_c,&local_8);
            piVar23 = local_8;
          }
          *puVar7 = *puVar7 & 1 | ((*puVar7 >> 1) + 1) * 2;
          if (*piVar23 != -1) {
            *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + -1;
          }
          *piVar23 = local_c;
          piVar23[1] = 0;
        }
        else {
          uVar21 = 7;
          uVar22 = (ulong)(local_c * 0x25 & 7);
          piVar25 = (int *)(lVar26 + uVar22 * 8);
          iVar28 = *(int *)(lVar26 + uVar22 * 8);
joined_r0x008f4a24:
          piVar23 = piVar25;
          if (local_c != iVar28) {
            if (iVar28 != -1) {
              iVar29 = 1;
              piVar25 = (int *)0x0;
              do {
                uVar22 = (ulong)((int)uVar22 + iVar29 & uVar21);
                if ((piVar25 == (int *)0x0) && (iVar28 == -2)) {
                  piVar25 = piVar23;
                }
                iVar29 = iVar29 + 1;
                piVar23 = (int *)(lVar26 + uVar22 * 8);
                iVar28 = *(int *)(lVar26 + uVar22 * 8);
                if (local_c == iVar28) goto LAB_008f4214;
              } while (iVar28 != -1);
              if (piVar25 == (int *)0x0) {
                piVar25 = piVar23;
              }
            }
            iVar28 = (*puVar7 >> 1) + 1;
            if ((*(byte *)puVar7 & 1) == 0) {
              uVar21 = *(uint *)(param_1 + 0x4d0);
              goto LAB_008f4870;
            }
            uVar21 = 8;
            if ((uint)(iVar28 * 4) < 0x18) goto LAB_008f4880;
            goto LAB_008f4a54;
          }
        }
LAB_008f4214:
        piVar23[1] = iVar19;
      }
      iVar19 = (int)uVar30;
      if ((*(byte *)puVar6 & 1) != 0) {
        uVar21 = 7;
        plVar24 = (long *)(param_1 + 0x98);
LAB_008f422c:
        iVar28 = 1;
        uVar20 = iVar19 + ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4));
        do {
          uVar20 = uVar21 & uVar20;
          puVar17 = plVar24 + (ulong)uVar20 * 3;
          if (param_2 == plVar24[(ulong)uVar20 * 3]) {
            if (iVar19 == *(int *)(puVar17 + 1)) {
              *puVar17 = 0;
              *(undefined4 *)(puVar17 + 1) = 0xfffffffe;
              *puVar6 = *puVar6 & 1 | ((*puVar6 >> 1) - 1) * 2;
              *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
              goto LAB_008f427c;
            }
          }
          else if ((plVar24[(ulong)uVar20 * 3] == 0) && (*(int *)(puVar17 + 1) == -1))
          goto LAB_008f427c;
          uVar20 = iVar28 + uVar20;
          iVar28 = iVar28 + 1;
        } while( true );
      }
      plVar24 = *(long **)(param_1 + 0x98);
      if (*(int *)(param_1 + 0xa0) != 0) {
        uVar21 = *(int *)(param_1 + 0xa0) - 1;
        goto LAB_008f422c;
      }
LAB_008f427c:
      if ((*(byte *)puVar14 & 1) == 0) {
        plVar24 = *(long **)(param_1 + 0x160);
        if (*(int *)(param_1 + 0x168) != 0) {
          uVar21 = *(int *)(param_1 + 0x168) - 1;
          goto LAB_008f428c;
        }
      }
      else {
        uVar21 = 7;
        plVar24 = (long *)(param_1 + 0x160);
LAB_008f428c:
        uVar20 = uVar21 & local_c * 0x25;
        uVar30 = (ulong)uVar20;
        if (local_c == *(int *)(plVar24 + uVar30 * 3)) {
LAB_008f42b0:
          *(undefined4 *)(plVar24 + uVar30 * 3) = 0xfffffffe;
          *puVar14 = *puVar14 & 1 | ((*puVar14 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
        }
        else if (*(int *)(plVar24 + uVar30 * 3) != -1) {
          iVar28 = 1;
          do {
            uVar20 = uVar20 + iVar28 & uVar21;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)uVar20;
            if (local_c == *(int *)(plVar24 + uVar30 * 3)) goto LAB_008f42b0;
          } while (*(int *)(plVar24 + uVar30 * 3) != -1);
        }
      }
      if ((*(byte *)puVar15 & 1) == 0) {
        plVar24 = (long *)*plVar1;
        if (*(int *)(param_1 + 0x230) != 0) {
          uVar21 = *(int *)(param_1 + 0x230) - 1;
          uVar30 = (ulong)(uVar21 & local_c * 0x25);
          plVar27 = plVar24 + uVar30;
          iVar28 = *(int *)(plVar24 + uVar30);
          goto joined_r0x008f47f8;
        }
      }
      else {
        uVar21 = 7;
        uVar30 = (ulong)(local_c * 0x25 & 7);
        plVar27 = plVar1 + uVar30;
        iVar28 = (int)plVar1[uVar30];
        plVar24 = plVar1;
joined_r0x008f47f8:
        if (local_c == iVar28) {
LAB_008f4308:
          *(undefined4 *)plVar27 = 0xfffffffe;
          *puVar15 = *puVar15 & 1 | ((*puVar15 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
        }
        else if (iVar28 != -1) {
          iVar28 = 1;
          do {
            uVar20 = (int)uVar30 + iVar28;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)(uVar20 & uVar21);
            plVar27 = plVar24 + uVar30;
            if (local_c == (int)plVar24[uVar30]) goto LAB_008f4308;
          } while ((int)plVar24[uVar30] != -1);
        }
      }
      if ((*(byte *)puVar8 & 1) == 0) {
        plVar24 = *(long **)(param_1 + 0x270);
        if (*(int *)(param_1 + 0x278) != 0) {
          uVar21 = *(int *)(param_1 + 0x278) - 1;
          goto LAB_008f4340;
        }
      }
      else {
        uVar21 = 7;
        plVar24 = (long *)(param_1 + 0x270);
LAB_008f4340:
        uVar20 = uVar21 & local_c * 0x25;
        lVar26 = (ulong)uVar20 * 0xc;
        if (local_c == *(int *)((long)plVar24 + lVar26)) {
LAB_008f4364:
          *(undefined4 *)((long)plVar24 + lVar26) = 0xfffffffe;
          *puVar8 = *puVar8 & 1 | ((*puVar8 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + 1;
        }
        else if (*(int *)((long)plVar24 + lVar26) != -1) {
          iVar28 = 1;
          do {
            uVar20 = uVar20 + iVar28;
            iVar28 = iVar28 + 1;
            uVar20 = uVar20 & uVar21;
            lVar26 = (ulong)uVar20 * 0xc;
            if (local_c == *(int *)((long)plVar24 + lVar26)) goto LAB_008f4364;
          } while (*(int *)((long)plVar24 + lVar26) != -1);
        }
      }
      if ((*(byte *)puVar9 & 1) == 0) {
        plVar24 = (long *)*plVar2;
        if (*(int *)(param_1 + 0x2e0) != 0) {
          uVar21 = *(int *)(param_1 + 0x2e0) - 1;
          uVar30 = (ulong)(uVar21 & local_c * 0x25);
          plVar27 = plVar24 + uVar30;
          iVar28 = *(int *)(plVar24 + uVar30);
          goto joined_r0x008f4774;
        }
      }
      else {
        uVar21 = 7;
        uVar30 = (ulong)(local_c * 0x25 & 7);
        plVar27 = plVar2 + uVar30;
        iVar28 = (int)plVar2[uVar30];
        plVar24 = plVar2;
joined_r0x008f4774:
        if (local_c == iVar28) {
LAB_008f43bc:
          *(undefined4 *)plVar27 = 0xfffffffe;
          *puVar9 = *puVar9 & 1 | ((*puVar9 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
        }
        else if (iVar28 != -1) {
          iVar28 = 1;
          do {
            uVar20 = (int)uVar30 + iVar28;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)(uVar20 & uVar21);
            plVar27 = plVar24 + uVar30;
            if (local_c == (int)plVar24[uVar30]) goto LAB_008f43bc;
          } while ((int)plVar24[uVar30] != -1);
        }
      }
      if ((*(byte *)puVar10 & 1) == 0) {
        plVar24 = (long *)*plVar3;
        if (*(int *)(param_1 + 0x328) != 0) {
          uVar21 = *(int *)(param_1 + 0x328) - 1;
          uVar30 = (ulong)(uVar21 & local_c * 0x25);
          plVar27 = plVar24 + uVar30;
          iVar28 = *(int *)(plVar24 + uVar30);
          goto joined_r0x008f4708;
        }
      }
      else {
        uVar21 = 7;
        uVar30 = (ulong)(local_c * 0x25 & 7);
        plVar27 = plVar3 + uVar30;
        iVar28 = (int)plVar3[uVar30];
        plVar24 = plVar3;
joined_r0x008f4708:
        if (local_c == iVar28) {
LAB_008f4414:
          *(undefined4 *)plVar27 = 0xfffffffe;
          *puVar10 = *puVar10 & 1 | ((*puVar10 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1;
        }
        else if (iVar28 != -1) {
          iVar28 = 1;
          do {
            uVar20 = (int)uVar30 + iVar28;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)(uVar20 & uVar21);
            plVar27 = plVar24 + uVar30;
            if (local_c == (int)plVar24[uVar30]) goto LAB_008f4414;
          } while ((int)plVar24[uVar30] != -1);
        }
      }
      if ((*(byte *)puVar11 & 1) == 0) {
        plVar24 = *(long **)(param_1 + 0x368);
        if (*(int *)(param_1 + 0x370) != 0) {
          uVar21 = *(int *)(param_1 + 0x370) - 1;
          goto LAB_008f444c;
        }
      }
      else {
        uVar21 = 7;
        plVar24 = (long *)(param_1 + 0x368);
LAB_008f444c:
        uVar20 = uVar21 & local_c * 0x25;
        lVar26 = (ulong)uVar20 * 0xc;
        if (local_c == *(int *)((long)plVar24 + lVar26)) {
LAB_008f4470:
          *(undefined4 *)((long)plVar24 + lVar26) = 0xfffffffe;
          *puVar11 = *puVar11 & 1 | ((*puVar11 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
        }
        else if (*(int *)((long)plVar24 + lVar26) != -1) {
          iVar28 = 1;
          do {
            uVar20 = uVar20 + iVar28;
            iVar28 = iVar28 + 1;
            uVar20 = uVar20 & uVar21;
            lVar26 = (ulong)uVar20 * 0xc;
            if (local_c == *(int *)((long)plVar24 + lVar26)) goto LAB_008f4470;
          } while (*(int *)((long)plVar24 + lVar26) != -1);
        }
      }
      if ((*(byte *)puVar12 & 1) == 0) {
        plVar24 = (long *)*plVar4;
        if (*(int *)(param_1 + 0x3d8) != 0) {
          uVar21 = *(int *)(param_1 + 0x3d8) - 1;
          uVar30 = (ulong)(uVar21 & local_c * 0x25);
          plVar27 = plVar24 + uVar30;
          iVar28 = *(int *)(plVar24 + uVar30);
          goto joined_r0x008f4684;
        }
      }
      else {
        uVar21 = 7;
        uVar30 = (ulong)(local_c * 0x25 & 7);
        plVar27 = plVar4 + uVar30;
        iVar28 = (int)plVar4[uVar30];
        plVar24 = plVar4;
joined_r0x008f4684:
        if (local_c == iVar28) {
LAB_008f44c8:
          *(undefined4 *)plVar27 = 0xfffffffe;
          *puVar12 = *puVar12 & 1 | ((*puVar12 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x3cc) = *(int *)(param_1 + 0x3cc) + 1;
        }
        else if (iVar28 != -1) {
          iVar28 = 1;
          do {
            uVar20 = (int)uVar30 + iVar28;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)(uVar20 & uVar21);
            plVar27 = plVar24 + uVar30;
            if (local_c == (int)plVar24[uVar30]) goto LAB_008f44c8;
          } while ((int)plVar24[uVar30] != -1);
        }
      }
      if ((*(byte *)puVar13 & 1) == 0) {
        plVar24 = *(long **)(param_1 + 0x418);
        if (*(int *)(param_1 + 0x420) != 0) {
          uVar21 = *(int *)(param_1 + 0x420) - 1;
          goto LAB_008f4500;
        }
      }
      else {
        uVar21 = 7;
        plVar24 = (long *)(param_1 + 0x418);
LAB_008f4500:
        uVar20 = uVar21 & local_c * 0x25;
        lVar26 = (ulong)uVar20 * 0xc;
        if (local_c == *(int *)((long)plVar24 + lVar26)) {
LAB_008f4524:
          *(undefined4 *)((long)plVar24 + lVar26) = 0xfffffffe;
          *puVar13 = *puVar13 & 1 | ((*puVar13 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
        }
        else if (*(int *)((long)plVar24 + lVar26) != -1) {
          iVar28 = 1;
          do {
            uVar20 = uVar20 + iVar28;
            iVar28 = iVar28 + 1;
            uVar20 = uVar20 & uVar21;
            lVar26 = (ulong)uVar20 * 0xc;
            if (local_c == *(int *)((long)plVar24 + lVar26)) goto LAB_008f4524;
          } while (*(int *)((long)plVar24 + lVar26) != -1);
        }
      }
      if ((*(byte *)puVar16 & 1) == 0) {
        plVar24 = (long *)*plVar5;
        if (*(int *)(param_1 + 0x488) != 0) {
          uVar21 = *(int *)(param_1 + 0x488) - 1;
          uVar30 = (ulong)(uVar21 & local_c * 0x25);
          plVar27 = plVar24 + uVar30;
          iVar28 = *(int *)(plVar24 + uVar30);
          goto joined_r0x008f4600;
        }
      }
      else {
        uVar21 = 7;
        uVar30 = (ulong)(local_c * 0x25 & 7);
        plVar27 = plVar5 + uVar30;
        iVar28 = (int)plVar5[uVar30];
        plVar24 = plVar5;
joined_r0x008f4600:
        if (local_c == iVar28) {
LAB_008f457c:
          *(undefined4 *)plVar27 = 0xfffffffe;
          *puVar16 = *puVar16 & 1 | ((*puVar16 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x47c) = *(int *)(param_1 + 0x47c) + 1;
        }
        else if (iVar28 != -1) {
          iVar28 = 1;
          do {
            uVar20 = (int)uVar30 + iVar28;
            iVar28 = iVar28 + 1;
            uVar30 = (ulong)(uVar20 & uVar21);
            plVar27 = plVar24 + uVar30;
            if (local_c == (int)plVar24[uVar30]) goto LAB_008f457c;
          } while ((int)plVar24[uVar30] != -1);
        }
      }
      uVar30 = (ulong)(iVar19 + 1U);
    } while (iVar19 + 1U != (uint)uVar18);
  }
  return;
}

