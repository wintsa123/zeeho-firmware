// 功能：功能未能确认；可见逐字节比较两段内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_006095e0
// address: 0x6095e0
// body: available
// range: 0x6095e0-0x60a0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6098c0 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006095e0(long *param_1,long *param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  void *__s;
  void *pvVar9;
  char *pcVar10;
  int *piVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  short *psVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  long *plVar24;
  long lVar25;
  size_t sVar26;
  undefined8 *puVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar24 = (long *)0x0;
  lVar13 = param_2[7];
  lVar25 = param_2[5];
  if (*(code **)(*(long *)param_2[2] + 0x70) == (code *)&LAB_005bb30c) {
    puVar23 = (undefined8 *)param_2[6];
  }
  else {
    plVar24 = (long *)(**(code **)(*(long *)param_2[2] + 0x70))();
    puVar23 = (undefined8 *)param_2[6];
  }
  if (puVar23 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 200;
    lVar21 = param_2[0xf];
    lVar20 = (lVar21 + 7U & 0xfffffffffffffff8) - lVar21;
    if ((ulong)(param_2[0x10] - lVar21) < lVar20 + 200U) {
      uVar18 = *(uint *)(param_2 + 0x12);
      sVar26 = 0x40000000000;
      if (uVar18 >> 7 < 0x1e) {
        sVar26 = 0x1000L << ((ulong)(uVar18 >> 7) & 0x3f);
      }
      pcVar10 = malloc(sVar26);
      if (pcVar10 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar18 = *(uint *)(param_2 + 0x12);
      }
      local_18[0] = pcVar10;
      if (*(uint *)((long)param_2 + 0x94) <= uVar18) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar18 = *(uint *)(param_2 + 0x12);
      }
      puVar23 = (undefined8 *)((ulong)(pcVar10 + 7) & 0xfffffffffffffff8);
      *(char **)(param_2[0x11] + (ulong)uVar18 * 8) = local_18[0];
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      param_2[0x10] = (long)(pcVar10 + sVar26);
      param_2[0xf] = (long)(puVar23 + 0x19);
    }
    else {
      puVar23 = (undefined8 *)(lVar21 + lVar20);
      param_2[0xf] = (long)(puVar23 + 0x19);
    }
    if (puVar23 != (undefined8 *)0x0) {
      puVar23[1] = param_2;
      *puVar23 = &PTR_LAB_01362fc0;
      lVar21 = *param_2;
      puVar27 = *(undefined8 **)(lVar21 + 0x28);
      FUN_00ed90f4(*puVar27);
      local_7 = 1;
      local_18[0] = "module_metadata";
      local_8 = 3;
      lVar20 = FUN_00efdacc(puVar27,local_18);
      if (lVar20 == 0) {
LAB_00609fb8:
        auVar29 = FUN_00f0c9c8(lVar21);
        if ((auVar29._8_8_ < 7) || (iVar7 = memcmp(auVar29._0_8_,"__entry",7), iVar7 != 0)) {
          uVar6 = 0xb;
        }
        else {
          uVar6 = 7;
        }
      }
      else {
        lVar20 = FUN_00ef12dc(lVar20,0);
        lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
        if (lVar20 == 0) goto LAB_00609fb8;
        FUN_00ec4f80(lVar21);
        FUN_00ed90f4();
        lVar22 = FUN_00efcee8(lVar21,"function_metadata",0x11);
        if ((((lVar22 == 0) ||
             (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
             lVar22 == 0)) || (lVar22 = *(long *)(lVar22 + 0x78), lVar22 == 0)) ||
           ((uVar6 = 0xb, *(char *)(lVar22 + 0x18) == '\0' &&
            (uVar6 = 10, *(char *)(lVar22 + 0x19) == '\0')))) {
          if (((*(long *)(lVar20 + 0x10) == 0) &&
              (((piVar11 = *(int **)(lVar20 + 0x18), piVar11 != (int *)0x0 ||
                (piVar11 = *(int **)(lVar20 + 0x20), piVar11 != (int *)0x0)) ||
               ((piVar11 = *(int **)(lVar20 + 0x28), piVar11 != (int *)0x0 ||
                (((piVar11 = *(int **)(lVar20 + 0x30), piVar11 != (int *)0x0 ||
                  (piVar11 = *(int **)(lVar20 + 0x38), piVar11 != (int *)0x0)) ||
                 (piVar11 = *(int **)(lVar20 + 0x40), piVar11 != (int *)0x0)))))))) &&
             ((*piVar11 == 3 || (*piVar11 == 5)))) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_006081d0(lVar20);
            switch(uVar6) {
            case 0:
              uVar6 = 1;
              break;
            case 1:
              uVar6 = 2;
              break;
            case 2:
              uVar6 = 9;
              if (*(char *)(*(long *)(lVar20 + 0x58) + 2) == '\0') {
                uVar6 = 8;
              }
              break;
            case 3:
              uVar6 = 6;
              break;
            case 4:
              uVar6 = 4;
              break;
            case 5:
              uVar6 = 5;
              break;
            case 6:
              uVar6 = 3;
              break;
            default:
              uVar6 = FUN_00210988(lVar21);
            }
          }
        }
      }
      *(undefined4 *)(puVar23 + 2) = uVar6;
      puVar27 = *(undefined8 **)(*param_2 + 0x28);
      puVar23[3] = puVar27;
      uVar12 = FUN_00ed90f4(*puVar27);
      puVar23[4] = uVar12;
      local_7 = 1;
      local_18[0] = "module_metadata";
      local_8 = 3;
      lVar20 = FUN_00efdacc(puVar27,local_18);
      if (lVar20 == 0) {
        uVar12 = 0;
      }
      else {
        lVar20 = FUN_00ef12dc(lVar20,0);
        uVar12 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
      }
      puVar23[5] = uVar12;
      lVar20 = *param_2;
      puVar23[6] = lVar20;
      FUN_00ec4f80(lVar20);
      uVar12 = FUN_00ed90f4();
      puVar23[7] = uVar12;
      lVar20 = FUN_00efcee8(lVar20,"function_metadata",0x11);
      if (lVar20 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
      }
      puVar23[8] = uVar12;
      *(undefined1 *)(puVar23 + 9) = 0;
      *(undefined4 *)((long)puVar23 + 0x4c) = 0;
      *(undefined4 *)(puVar23 + 10) = 0;
      *(undefined4 *)((long)puVar23 + 0x54) = 0;
      uVar6 = FUN_00710e4c(puVar23,param_2);
      *(undefined4 *)(puVar23 + 0xb) = uVar6;
      *(undefined4 *)(puVar23 + 0xc) = 2;
      *(undefined4 *)(puVar23 + 0xe) = 0;
      puVar23[0x10] = puVar23 + 0xe;
      puVar23[0x11] = puVar23 + 0xe;
      *puVar23 = &PTR_FUN_01363020;
      puVar23[0x16] = puVar23 + 0x14;
      puVar23[0x17] = puVar23 + 0x14;
      puVar23[0xf] = 0;
      puVar23[0x12] = 0;
      *(undefined4 *)(puVar23 + 0x14) = 0;
      puVar23[0x15] = 0;
      puVar23[0x18] = 0;
      uVar6 = 4;
      if (*(char *)(param_2[2] + 0x188) == '\0') {
        uVar6 = 8;
      }
      *(undefined4 *)((long)puVar23 + 0x5c) = uVar6;
    }
    param_2[6] = (long)puVar23;
  }
  puVar8 = (ushort *)(**(code **)(*plVar24 + 0x18))(plVar24,param_2);
  if (puVar8 == (ushort *)0x0) {
    return;
  }
  uVar18 = (int)plVar24[2] + 0x3fU >> 6;
  sVar26 = (ulong)uVar18 << 3;
  __s = malloc(sVar26);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar18 != 0) {
    memset(__s,0,sVar26);
  }
  uVar1 = *puVar8;
  if (uVar1 != 0) {
    uVar18 = 0;
    lVar21 = plVar24[1];
    lVar20 = plVar24[7];
    do {
      uVar19 = *(uint *)(lVar21 + (ulong)uVar1 * 0x18 + 0x10);
      lVar22 = (ulong)(uVar19 >> 4) * 2;
      psVar17 = (short *)(lVar20 + lVar22 + 2);
      uVar1 = *(short *)(lVar20 + lVar22) + uVar1 * ((ushort)uVar19 & 0xf);
      if (psVar17 != (short *)0x0) {
        lVar22 = plVar24[6];
        do {
          uVar2 = *(ushort *)(lVar22 + (ulong)uVar1 * 4);
          uVar28 = (ulong)uVar2;
          uVar14 = (ulong)*(ushort *)(lVar22 + (ulong)uVar1 * 4 + 2);
          if (uVar2 != 0) {
            while (*(ulong *)((long)__s + (uVar28 >> 6) * 8) =
                        *(ulong *)((long)__s + (uVar28 >> 6) * 8) | 1L << ((uint)uVar28 & 0x3f),
                  (int)uVar14 != 0) {
              uVar28 = uVar14;
              uVar14 = 0;
            }
          }
          uVar1 = *psVar17 + uVar1;
        } while ((*psVar17 != 0) && (psVar17 = psVar17 + 1, psVar17 != (short *)0x0));
      }
      uVar18 = uVar18 + 1;
      uVar1 = puVar8[uVar18];
    } while (uVar1 != 0);
  }
  if (*(code **)(*param_1 + 0x90) == (code *)&LAB_0060816c) {
    cVar5 = *(char *)(param_2[7] + 0x24);
  }
  else {
    cVar5 = (**(code **)(*param_1 + 0x90))(param_1,param_2);
  }
  if (cVar5 != '\0') {
    uVar28 = FUN_005bd348(plVar24);
    uVar18 = *(uint *)(plVar24[1] + (uVar28 & 0xffffffff) * 0x18 + 0x10);
    lVar20 = (ulong)(uVar18 >> 4) * 2;
    psVar17 = (short *)(plVar24[7] + lVar20 + 2);
    uVar1 = *(short *)(plVar24[7] + lVar20) + (short)uVar28 * ((ushort)uVar18 & 0xf);
    if (psVar17 != (short *)0x0) {
      lVar20 = plVar24[6];
      do {
        uVar2 = *(ushort *)(lVar20 + (ulong)uVar1 * 4);
        uVar28 = (ulong)uVar2;
        uVar14 = (ulong)*(ushort *)(lVar20 + (ulong)uVar1 * 4 + 2);
        if (uVar2 != 0) {
          while (*(ulong *)((long)__s + (uVar28 >> 6) * 8) =
                      *(ulong *)((long)__s + (uVar28 >> 6) * 8) &
                      (1L << ((uint)uVar28 & 0x3f) ^ 0xffffffffffffffffU), (int)uVar14 != 0) {
            uVar28 = uVar14;
            uVar14 = 0;
          }
        }
        uVar1 = *psVar17 + uVar1;
      } while ((*psVar17 != 0) && (psVar17 = psVar17 + 1, psVar17 != (short *)0x0));
    }
  }
  uVar28 = param_3[1];
  uVar18 = *(uint *)(plVar24 + 2);
  if (uVar28 << 6 < (ulong)uVar18) {
    uVar14 = (ulong)(uVar18 + 0x3f >> 6);
    if (uVar14 < uVar28 * 2) {
      uVar14 = uVar28 * 2;
    }
    pvVar9 = realloc((void *)*param_3,uVar14 << 3);
    if (pvVar9 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar19 = *(uint *)(param_3 + 2);
    *param_3 = (long)pvVar9;
    param_3[1] = uVar14;
    uVar15 = uVar19 + 0x3f >> 6;
    uVar16 = (ulong)uVar15;
    if ((uVar16 < uVar14) && (uVar14 - uVar16 != 0)) {
      memset((void *)((long)pvVar9 + uVar16 * 8),0,(uVar14 - uVar16) * 8);
      uVar19 = *(uint *)(param_3 + 2);
      pvVar9 = (void *)*param_3;
    }
    if ((uVar19 & 0x3f) != 0) {
      uVar15 = uVar15 - 1;
      *(ulong *)((long)pvVar9 + (ulong)uVar15 * 8) =
           *(ulong *)((long)pvVar9 + (ulong)uVar15 * 8) &
           (-1L << (uVar19 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar9 = (void *)*param_3;
    }
    lVar20 = param_3[1] - (uVar28 & 0xffffffff);
    if (lVar20 != 0) {
      memset((void *)((long)pvVar9 + (uVar28 & 0xffffffff) * 8),0,lVar20 * 8);
    }
  }
  uVar19 = *(uint *)(param_3 + 2);
  if (uVar19 < uVar18) {
    uVar15 = uVar19 + 0x3f >> 6;
    uVar28 = (ulong)uVar15;
    if (uVar28 < (ulong)param_3[1]) {
      lVar20 = param_3[1] - uVar28;
      if (lVar20 != 0) {
        memset((void *)(*param_3 + uVar28 * 8),0,lVar20 * 8);
        uVar19 = *(uint *)(param_3 + 2);
      }
    }
    if ((uVar19 & 0x3f) != 0) {
      uVar15 = uVar15 - 1;
      *(ulong *)(*param_3 + (ulong)uVar15 * 8) =
           *(ulong *)(*param_3 + (ulong)uVar15 * 8) & (-1L << (uVar19 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar19 = *(uint *)(param_3 + 2);
    }
  }
  *(uint *)(param_3 + 2) = uVar18;
  if (uVar18 < uVar19) {
    uVar19 = uVar18 + 0x3f >> 6;
    uVar28 = (ulong)uVar19;
    if (uVar28 < (ulong)param_3[1]) {
      lVar20 = param_3[1] - uVar28;
      if (lVar20 != 0) {
        memset((void *)(*param_3 + uVar28 * 8),0,lVar20 * 8);
        uVar18 = *(uint *)(param_3 + 2);
      }
    }
    if ((uVar18 & 0x3f) != 0) {
      uVar19 = uVar19 - 1;
      *(ulong *)(*param_3 + (ulong)uVar19 * 8) =
           *(ulong *)(*param_3 + (ulong)uVar19 * 8) & (-1L << (uVar18 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar18 = *(uint *)(plVar24 + 2);
      goto joined_r0x00609a7c;
    }
  }
  uVar18 = *(uint *)(plVar24 + 2);
joined_r0x00609a7c:
  uVar28 = 1;
  if (1 < uVar18) {
    do {
      uVar19 = (uint)uVar28;
      if ((int)uVar19 < 0) {
        lVar20 = *(long *)(*(long *)(lVar25 + 0x18) + (uVar28 & 0x7fffffff) * 0x10 + 8);
      }
      else {
        lVar20 = *(long *)(*(long *)(lVar25 + 0xf8) + uVar28 * 8);
      }
      if ((lVar20 != 0) &&
         ((((*(byte *)(lVar20 + 3) & 1) != 0 ||
           ((*(long *)(lVar20 + 0x18) != 0 && ((*(byte *)(*(long *)(lVar20 + 0x18) + 3) & 1) != 0)))
           ) && ((1L << (uVar19 & 0x3f) &
                 *(ulong *)(*(long *)(lVar25 + 0x118) + (ulong)(uVar19 >> 6) * 8)) == 0)))) {
        uVar15 = *(uint *)(plVar24[1] + uVar28 * 0x18 + 0x10);
        lVar20 = (ulong)(uVar15 >> 4) * 2;
        psVar17 = (short *)(plVar24[7] + lVar20 + 2);
        uVar1 = *(short *)(plVar24[7] + lVar20) + (short)uVar28 * ((ushort)uVar15 & 0xf);
        if (psVar17 != (short *)0x0) {
          do {
            uVar2 = *(ushort *)(plVar24[6] + (ulong)uVar1 * 4);
            uVar18 = (uint)uVar2;
            uVar15 = (uint)*(ushort *)(plVar24[6] + (ulong)uVar1 * 4 + 2);
            if (uVar2 != 0) {
              while( true ) {
                uVar3 = uVar18 >> 6;
                uVar28 = 1L << (uVar18 & 0x3f);
                if ((uVar28 & *(ulong *)((long)__s + (ulong)uVar3 * 8)) != 0) {
                  *(ulong *)(*param_3 + (ulong)uVar3 * 8) =
                       *(ulong *)(*param_3 + (ulong)uVar3 * 8) | uVar28;
                }
                if (uVar15 == 0) break;
                uVar18 = uVar15;
                uVar15 = 0;
              }
            }
            uVar1 = *psVar17 + uVar1;
            if (*psVar17 == 0) {
              uVar18 = *(uint *)(plVar24 + 2);
              goto LAB_006097c4;
            }
            psVar17 = psVar17 + 1;
          } while (psVar17 != (short *)0x0);
          uVar18 = *(uint *)(plVar24 + 2);
        }
      }
LAB_006097c4:
      uVar28 = (ulong)(uVar19 + 1);
    } while (uVar19 + 1 < uVar18);
  }
  FUN_00608bb8(plVar24,param_3);
  if (*(code **)(*param_1 + 0x90) == (code *)&LAB_0060816c) {
    cVar5 = *(char *)(param_2[7] + 0x24);
  }
  else {
    cVar5 = (**(code **)(*param_1 + 0x90))(param_1,param_2);
  }
  if (cVar5 != '\0') {
    uVar14 = (ulong)*(uint *)((long)puVar23 + 0x54);
    uVar28 = (ulong)(*(uint *)(plVar24[0x21] +
                              (ulong)((uint)*(ushort *)(PTR_PTR_0139cf60 + 0x18) +
                                     (int)plVar24[0x22] * (int)(plVar24[0x1f] - plVar24[0x1e] >> 3))
                              * 0x18) >> 3);
    if ((int)param_1[1] != 0) {
      uVar14 = -uVar28 - uVar14;
    }
    uVar6 = FUN_00a4eb6c(lVar13,uVar28,uVar14,1,0);
    *(undefined4 *)(puVar23 + 10) = uVar6;
  }
  uVar18 = (int)param_3[2] + 0x3fU >> 6;
  if (uVar18 == 0) {
LAB_00609844:
    bVar4 = *(int *)(lVar13 + 0x20) == 0;
  }
  else {
    param_3 = (long *)*param_3;
    if (*param_3 == 0) {
      plVar24 = param_3 + (ulong)(uVar18 - 1) + 1;
      do {
        param_3 = param_3 + 1;
        if (param_3 == plVar24) goto LAB_00609844;
      } while (*param_3 == 0);
    }
    bVar4 = false;
  }
  if ((*(int *)(puVar23 + 2) == 0) &&
     ((*(char *)(lVar13 + 0x41) != '\0' ||
      ((bVar4 && ((int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3) * -0x33333333 != 0)))
      ))) {
    FUN_00a4eb6c(lVar13,1,0,1,0);
  }
  free(__s);
  return;
}

