// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00298dc0
// address: 0x298dc0
// body: available
// range: 0x298dc0-0x299667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00298dc0(long *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  size_t sVar20;
  int iVar21;
  int local_14;
  int local_10 [4];
  
  lVar13 = *(long *)(*(long *)(param_3 + 0x10) + 1000);
  uVar11 = *(uint *)(lVar13 + 0xc);
  iVar3 = *(int *)(lVar13 + 0xa8);
  uVar17 = *(uint *)(lVar13 + 0x2a0);
  iVar4 = *(int *)(lVar13 + 0x68);
  if (uVar11 < *(uint *)(lVar13 + 8)) {
    iVar18 = 0;
    do {
      lVar12 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar11 * 8);
      uVar11 = uVar11 + 1;
      if (*(int *)(lVar12 + 0x5c) != -1) {
        iVar18 = iVar18 + *(int *)(lVar12 + 0x74);
      }
    } while (uVar11 != *(uint *)(lVar13 + 8));
  }
  else {
    iVar18 = 0;
  }
  uVar11 = *(uint *)(lVar13 + 0x8c);
  if (uVar11 < *(uint *)(lVar13 + 0x88)) {
    iVar19 = 0;
    do {
      lVar12 = *(long *)(*(long *)(lVar13 + 0x90) + (ulong)uVar11 * 8);
      uVar11 = uVar11 + 1;
      if (*(int *)(lVar12 + 0x5c) != -1) {
        iVar19 = iVar19 + *(int *)(lVar12 + 0x74);
      }
    } while (uVar11 != *(uint *)(lVar13 + 0x88));
  }
  else {
    iVar19 = 0;
  }
  uVar11 = *(uint *)(lVar13 + 0x4c);
  if (uVar11 < *(uint *)(lVar13 + 0x48)) {
    iVar14 = 0;
    do {
      lVar12 = *(long *)(*(long *)(lVar13 + 0x50) + (ulong)uVar11 * 8);
      uVar11 = uVar11 + 1;
      if (*(int *)(lVar12 + 0x5c) != -1) {
        iVar14 = iVar14 + *(int *)(lVar12 + 0x74);
      }
    } while (uVar11 != *(uint *)(lVar13 + 0x48));
  }
  else {
    iVar14 = 0;
  }
  if (((((uVar17 != 0 || iVar3 != 0) || iVar4 != 0) || (iVar18 != 0)) || (iVar19 != 0)) ||
     (iVar14 != 0)) {
    uVar11 = 0;
    if (iVar3 != 0) {
      uVar11 = 0;
      iVar21 = 0;
      do {
        iVar1 = iVar21 + 1;
        uVar6 = FUN_0037c260(lVar13 + 0x80,iVar21);
        if (uVar11 < uVar6) {
          uVar11 = uVar6;
        }
        iVar21 = iVar1;
      } while (iVar1 != iVar3);
    }
    if (uVar17 != 0) {
      uVar6 = 0;
      do {
        uVar2 = uVar6 + 1;
        uVar6 = FUN_0037c260(lVar13,uVar6);
        if (uVar11 < uVar6) {
          uVar11 = uVar6;
        }
        uVar6 = uVar2;
      } while (uVar2 != uVar17);
    }
    if (iVar4 != 0) {
      iVar21 = 0;
      do {
        iVar1 = iVar21 + 1;
        uVar6 = FUN_0037c260(lVar13 + 0x40,iVar21);
        if (uVar11 < uVar6) {
          uVar11 = uVar6;
        }
        iVar21 = iVar1;
      } while (iVar1 != iVar4);
    }
    uVar6 = *(uint *)(lVar13 + 0x8c);
    if (uVar6 < *(uint *)(lVar13 + 0x88)) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x90) + (ulong)uVar6 * 8);
        uVar6 = uVar6 + 1;
        iVar21 = *(int *)(lVar12 + 0x5c);
        if (iVar21 != -1) {
          uVar2 = (iVar21 + *(int *)(lVar12 + 0x74)) - 1;
          if (uVar11 < uVar2) {
            uVar11 = uVar2;
          }
        }
      } while (uVar6 != *(uint *)(lVar13 + 0x88));
    }
    uVar6 = *(uint *)(lVar13 + 0xc);
    if (uVar6 < *(uint *)(lVar13 + 8)) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar6 * 8);
        uVar6 = uVar6 + 1;
        iVar21 = *(int *)(lVar12 + 0x5c);
        if (iVar21 != -1) {
          uVar2 = (iVar21 + *(int *)(lVar12 + 0x74)) - 1;
          if (uVar11 < uVar2) {
            uVar11 = uVar2;
          }
        }
      } while (uVar6 != *(uint *)(lVar13 + 8));
    }
    uVar6 = *(uint *)(lVar13 + 0x4c);
    if (uVar6 < *(uint *)(lVar13 + 0x48)) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x50) + (ulong)uVar6 * 8);
        uVar6 = uVar6 + 1;
        iVar21 = *(int *)(lVar12 + 0x5c);
        if (iVar21 != -1) {
          uVar2 = (iVar21 + *(int *)(lVar12 + 0x74)) - 1;
          if (uVar11 < uVar2) {
            uVar11 = uVar2;
          }
        }
      } while (uVar6 != *(uint *)(lVar13 + 0x48));
    }
    *(uint *)(param_1 + 2) = uVar11 + 1;
    sVar20 = ((ulong)(uVar11 + 1) & 0x3fffffff) << 2;
    pvVar7 = (void *)FUN_003a45c0(*(undefined8 *)(param_2 + 8),sVar20);
    *param_1 = (long)pvVar7;
    if (pvVar7 == (void *)0x0) {
      *(undefined4 *)(param_1 + 2) = 0;
      return 2;
    }
    memset(pvVar7,-1,sVar20);
    iVar14 = uVar17 + iVar3 + iVar4 + iVar18 + iVar19 + iVar14;
    *(int *)((long)param_1 + 0x14) = iVar14;
    uVar15 = (ulong)(uint)(iVar14 * 0x18);
    pvVar7 = (void *)FUN_003a45c0(*(undefined8 *)(param_2 + 8),uVar15);
    param_1[1] = (long)pvVar7;
    if (pvVar7 == (void *)0x0) {
      FUN_003a4640(*param_1);
      *param_1 = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      return 2;
    }
    memset(pvVar7,0,uVar15);
    param_1[3] = param_3;
    if (uVar17 != 0) {
      lVar12 = 0;
      uVar11 = 0;
      do {
        lVar16 = 0;
        uVar15 = FUN_0037c260(lVar13,uVar11);
        if (uVar11 < *(uint *)(lVar13 + 0x28)) {
          lVar16 = *(long *)(lVar13 + 0x30) + lVar12 * 3;
        }
        lVar8 = FUN_00373280(lVar16);
        uVar6 = *(uint *)(lVar8 + 0x3c);
        if (uVar6 == 0) {
LAB_00299208:
          sVar20 = 0;
LAB_002990d4:
          *(uint *)(*param_1 + (uVar15 & 0xffffffff) * 4) = uVar11;
          cVar5 = FUN_0037bec0(param_3,lVar16,local_10);
          if (cVar5 == '\0') goto LAB_00299190;
LAB_002990f4:
          pvVar7 = (void *)0x0;
          uVar10 = 3;
        }
        else {
          if (4 < uVar6) {
            if (uVar6 != 7) goto LAB_00299208;
            FUN_00384460(lVar8,&local_14,local_10);
            sVar20 = (size_t)(uint)(local_14 * local_10[0] * 4);
            goto LAB_002990d4;
          }
          iVar3 = *(int *)(lVar8 + 0x1c);
          *(uint *)(*param_1 + (uVar15 & 0xffffffff) * 4) = uVar11;
          sVar20 = (size_t)(uint)(iVar3 << 2);
          cVar5 = FUN_0037bec0(param_3,lVar16,local_10);
          if (cVar5 != '\0') goto LAB_002990f4;
LAB_00299190:
          pvVar7 = (void *)FUN_003a45c0(*(undefined8 *)(param_2 + 8),sVar20);
          if (pvVar7 == (void *)0x0) {
            uVar11 = *(uint *)((long)param_1 + 0x14);
            uVar15 = 0;
            if (uVar11 != 0) {
              do {
                lVar12 = uVar15 * 0x18;
                uVar17 = (int)uVar15 + 1;
                uVar15 = (ulong)uVar17;
                lVar13 = *(long *)(param_1[1] + lVar12 + 8);
                if ((lVar13 != 0) && (*(int *)(param_1[1] + lVar12) != 3)) {
                  FUN_003a4640(lVar13);
                  uVar11 = *(uint *)((long)param_1 + 0x14);
                }
              } while (uVar17 < uVar11);
              FUN_003a4640(*param_1);
              FUN_003a4640(param_1[1]);
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              return 2;
            }
            goto LAB_00299498;
          }
          memset(pvVar7,0,sVar20);
          uVar10 = 2;
        }
        uVar11 = uVar11 + 1;
        lVar8 = param_1[1] + lVar12;
        *(undefined4 *)(param_1[1] + lVar12) = uVar10;
        lVar12 = lVar12 + 0x18;
        *(void **)(lVar8 + 8) = pvVar7;
        *(long *)(lVar8 + 0x10) = lVar16;
      } while (uVar11 != uVar17);
    }
    uVar11 = *(uint *)(lVar13 + 0xc);
    uVar6 = *(uint *)(lVar13 + 8);
    if (uVar11 < uVar6) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar11 * 8);
        iVar3 = *(int *)(lVar12 + 0x5c);
        if ((iVar3 != -1) && (iVar4 = *(int *)(lVar12 + 0x74), iVar4 != 0)) {
          uVar6 = iVar4 + uVar17;
          iVar3 = iVar3 - uVar17;
          do {
            uVar15 = (ulong)uVar17;
            *(uint *)(*param_1 + (ulong)(iVar3 + uVar17) * 4) = uVar17;
            uVar17 = uVar17 + 1;
            lVar12 = param_1[1] + uVar15 * 0x18;
            *(undefined4 *)(param_1[1] + uVar15 * 0x18) = 4;
            *(undefined8 *)(lVar12 + 8) = 0;
            *(undefined8 *)(lVar12 + 0x10) = 0;
          } while (uVar17 != uVar6);
          uVar6 = *(uint *)(lVar13 + 8);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar6);
    }
    uVar11 = *(uint *)(lVar13 + 0x8c);
    uVar6 = *(uint *)(lVar13 + 0x88);
    if (uVar11 < uVar6) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x90) + (ulong)uVar11 * 8);
        iVar3 = *(int *)(lVar12 + 0x5c);
        if ((iVar3 != -1) && (iVar4 = *(int *)(lVar12 + 0x74), iVar4 != 0)) {
          uVar6 = iVar4 + uVar17;
          iVar3 = iVar3 - uVar17;
          do {
            uVar15 = (ulong)uVar17;
            *(uint *)(*param_1 + (ulong)(iVar3 + uVar17) * 4) = uVar17;
            uVar17 = uVar17 + 1;
            lVar12 = param_1[1] + uVar15 * 0x18;
            *(undefined4 *)(param_1[1] + uVar15 * 0x18) = 4;
            *(undefined8 *)(lVar12 + 8) = 0;
            *(undefined8 *)(lVar12 + 0x10) = 0;
          } while (uVar17 != uVar6);
          uVar6 = *(uint *)(lVar13 + 0x88);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar6);
    }
    uVar11 = *(uint *)(lVar13 + 0x4c);
    uVar6 = *(uint *)(lVar13 + 0x48);
    if (uVar11 < uVar6) {
      do {
        lVar12 = *(long *)(*(long *)(lVar13 + 0x50) + (ulong)uVar11 * 8);
        iVar3 = *(int *)(lVar12 + 0x5c);
        if ((iVar3 != -1) && (iVar4 = *(int *)(lVar12 + 0x74), iVar4 != 0)) {
          uVar6 = iVar4 + uVar17;
          iVar3 = iVar3 - uVar17;
          do {
            uVar15 = (ulong)uVar17;
            *(uint *)(*param_1 + (ulong)(iVar3 + uVar17) * 4) = uVar17;
            uVar17 = uVar17 + 1;
            lVar12 = param_1[1] + uVar15 * 0x18;
            *(undefined4 *)(param_1[1] + uVar15 * 0x18) = 4;
            *(undefined8 *)(lVar12 + 8) = 0;
            *(undefined8 *)(lVar12 + 0x10) = 0;
          } while (uVar17 != uVar6);
          uVar6 = *(uint *)(lVar13 + 0x48);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar6);
    }
    if (*(int *)(lVar13 + 0xa8) == 0) {
      uVar11 = uVar17;
    }
    else {
      uVar11 = uVar17 + *(int *)(lVar13 + 0xa8);
      lVar12 = 0;
      uVar6 = uVar17;
      do {
        uVar2 = uVar6 - uVar17;
        local_10[0] = 0;
        lVar16 = 0;
        uVar15 = FUN_0037c260(lVar13 + 0x80,uVar2);
        *(uint *)(*param_1 + (uVar15 & 0xffffffff) * 4) = uVar6;
        if (uVar2 < *(uint *)(lVar13 + 0xa8)) {
          lVar16 = *(long *)(lVar13 + 0xb0) + lVar12;
        }
        lVar12 = lVar12 + 0x48;
        piVar9 = (int *)FUN_003a45c0(*(undefined8 *)(param_2 + 8),4);
        if (piVar9 == (int *)0x0) {
          uVar11 = *(uint *)((long)param_1 + 0x14);
          uVar15 = 0;
          if (uVar11 != 0) {
            do {
              lVar12 = uVar15 * 0x18;
              uVar17 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar17;
              lVar13 = *(long *)(param_1[1] + lVar12 + 8);
              if ((lVar13 != 0) && (*(int *)(param_1[1] + lVar12) != 3)) {
                FUN_003a4640(lVar13);
                uVar11 = *(uint *)((long)param_1 + 0x14);
              }
            } while (uVar17 < uVar11);
          }
          goto LAB_00299498;
        }
        FUN_0037c780(lVar13 + 0x80,uVar2,local_10);
        *piVar9 = local_10[0];
        uVar15 = (ulong)uVar6;
        uVar6 = uVar6 + 1;
        lVar8 = param_1[1] + uVar15 * 0x18;
        *(undefined4 *)(param_1[1] + uVar15 * 0x18) = 0;
        *(int **)(lVar8 + 8) = piVar9;
        *(long *)(lVar8 + 0x10) = lVar16;
      } while (uVar6 != uVar11);
    }
    iVar3 = *(int *)(lVar13 + 0x68);
    if (iVar3 != 0) {
      uVar17 = uVar11;
      do {
        local_10[0] = 0;
        uVar15 = FUN_0037c260(lVar13 + 0x40,uVar17 - uVar11);
        *(uint *)(*param_1 + (uVar15 & 0xffffffff) * 4) = uVar17;
        piVar9 = (int *)FUN_003a45c0(*(undefined8 *)(param_2 + 8),4);
        if (piVar9 == (int *)0x0) {
          uVar11 = *(uint *)((long)param_1 + 0x14);
          uVar15 = 0;
          if (uVar11 != 0) {
            do {
              lVar12 = uVar15 * 0x18;
              uVar17 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar17;
              lVar13 = *(long *)(param_1[1] + lVar12 + 8);
              if ((lVar13 != 0) && (*(int *)(param_1[1] + lVar12) != 3)) {
                FUN_003a4640(lVar13);
                uVar11 = *(uint *)((long)param_1 + 0x14);
              }
            } while (uVar17 < uVar11);
          }
LAB_00299498:
          FUN_003a4640(*param_1);
          FUN_003a4640(param_1[1]);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          return 2;
        }
        FUN_0037c780(lVar13 + 0x40,uVar17 - uVar11,local_10);
        *piVar9 = local_10[0];
        uVar15 = (ulong)uVar17;
        uVar17 = uVar17 + 1;
        lVar12 = param_1[1] + uVar15 * 0x18;
        *(undefined4 *)(param_1[1] + uVar15 * 0x18) = 1;
        *(int **)(lVar12 + 8) = piVar9;
        *(undefined8 *)(lVar12 + 0x10) = 0;
      } while (uVar17 != uVar11 + iVar3);
    }
  }
  return 0;
}

