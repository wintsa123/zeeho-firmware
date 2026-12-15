// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00605000
// address: 0x605000
// body: available
// range: 0x605000-0x605bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00605000(long *param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  int *piVar13;
  ulong *puVar14;
  ulong uVar15;
  long *plVar16;
  int *piVar17;
  long *plVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
  size_t __size;
  long *plVar22;
  undefined8 *puVar23;
  undefined1 auVar24 [16];
  long **local_110;
  undefined4 local_108;
  undefined4 local_104;
  long *local_100;
  long *local_f8;
  uint local_f0;
  uint local_ec;
  int local_e8;
  long local_e0 [8];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  long local_80 [16];
  
  puVar19 = (undefined8 *)param_1[6];
  if (puVar19 != (undefined8 *)0x0) goto LAB_00605024;
  param_1[0x19] = param_1[0x19] + 200;
  lVar21 = param_1[0xf];
  lVar9 = (lVar21 + 7U & 0xfffffffffffffff8) - lVar21;
  if ((ulong)(param_1[0x10] - lVar21) < lVar9 + 200U) {
    uVar3 = *(uint *)(param_1 + 0x12);
    __size = 0x40000000000;
    if (uVar3 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar3 >> 7) & 0x3f);
    }
    plVar10 = malloc(__size);
    if (plVar10 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar3 = *(uint *)(param_1 + 0x12);
    }
    local_a0 = plVar10;
    if (*(uint *)((long)param_1 + 0x94) <= uVar3) {
      FUN_00ffe354(param_1 + 0x11,param_1 + 0x13,0,8);
      uVar3 = *(uint *)(param_1 + 0x12);
    }
    puVar19 = (undefined8 *)((ulong)((long)plVar10 + 7U) & 0xfffffffffffffff8);
    *(long **)(param_1[0x11] + (ulong)uVar3 * 8) = local_a0;
    *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    param_1[0x10] = (long)((long)plVar10 + __size);
    param_1[0xf] = (long)(puVar19 + 0x19);
  }
  else {
    puVar19 = (undefined8 *)(lVar21 + lVar9);
    param_1[0xf] = (long)(puVar19 + 0x19);
  }
  if (puVar19 != (undefined8 *)0x0) {
    puVar19[1] = param_1;
    *puVar19 = &PTR_LAB_01362fc0;
    lVar21 = *param_1;
    puVar23 = *(undefined8 **)(lVar21 + 0x28);
    FUN_00ed90f4(*puVar23);
    local_90 = CONCAT22(local_90._2_2_,0x100);
    local_a0 = (long *)0x11ad788;
    local_90 = CONCAT31(local_90._1_3_,3);
    lVar9 = FUN_00efdacc(puVar23,&local_a0);
    if (lVar9 == 0) {
LAB_00605af8:
      auVar24 = FUN_00f0c9c8(lVar21);
      if ((auVar24._8_8_ < 7) || (iVar5 = memcmp(auVar24._0_8_,"__entry",7), iVar5 != 0)) {
        uVar4 = 0xb;
      }
      else {
        uVar4 = 7;
      }
    }
    else {
      lVar9 = FUN_00ef12dc(lVar9,0);
      lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
      if (lVar9 == 0) goto LAB_00605af8;
      FUN_00ec4f80(lVar21);
      FUN_00ed90f4();
      lVar11 = FUN_00efcee8(lVar21,"function_metadata",0x11);
      if ((((lVar11 == 0) ||
           (lVar11 = *(long *)(*(long *)(lVar11 + (ulong)*(uint *)(lVar11 + 8) * -8) + 0x10),
           lVar11 == 0)) || (lVar11 = *(long *)(lVar11 + 0x78), lVar11 == 0)) ||
         ((uVar4 = 0xb, *(char *)(lVar11 + 0x18) == '\0' &&
          (uVar4 = 10, *(char *)(lVar11 + 0x19) == '\0')))) {
        piVar17 = *(int **)(lVar9 + 0x18);
        if (*(long *)(lVar9 + 0x10) == 0) {
          if (piVar17 != (int *)0x0) {
            iVar5 = *piVar17;
LAB_00605b60:
            if ((iVar5 == 3) || (iVar5 == 5)) {
              uVar4 = 0;
              goto LAB_006058dc;
            }
            goto LAB_0060587c;
          }
          piVar13 = *(int **)(lVar9 + 0x20);
          if (((piVar13 != (int *)0x0) || (piVar13 = *(int **)(lVar9 + 0x28), piVar13 != (int *)0x0)
              ) || ((piVar13 = *(int **)(lVar9 + 0x30), piVar13 != (int *)0x0 ||
                    ((piVar13 = *(int **)(lVar9 + 0x38), piVar13 != (int *)0x0 ||
                     (piVar13 = *(int **)(lVar9 + 0x40), piVar13 != (int *)0x0)))))) {
            iVar5 = *piVar13;
            goto LAB_00605b60;
          }
        }
        else {
LAB_0060587c:
          uVar4 = 6;
          if ((piVar17 != (int *)0x0) || (uVar4 = 2, *(long *)(lVar9 + 0x20) != 0))
          goto LAB_006058dc;
        }
        uVar4 = 1;
        if ((*(long *)(lVar9 + 0x28) == 0) &&
           (((uVar4 = 4, *(long *)(lVar9 + 0x30) == 0 && (uVar4 = 5, *(long *)(lVar9 + 0x38) == 0))
            && (uVar4 = 3, *(long *)(lVar9 + 0x40) == 0)))) {
          if (*(long *)(lVar9 + 0x10) == 0) {
            auVar24 = FUN_00f0c9c8(lVar21);
            if (6 < auVar24._8_8_) {
              iVar5 = memcmp(auVar24._0_8_,"__entry",7);
              uVar4 = 7;
              if (iVar5 == 0) goto LAB_006058dc;
            }
            uVar4 = 0xb;
          }
          else {
            uVar4 = 9;
            if (*(char *)(*(long *)(lVar9 + 0x58) + 2) == '\0') {
              uVar4 = 8;
            }
          }
        }
      }
    }
LAB_006058dc:
    *(undefined4 *)(puVar19 + 2) = uVar4;
    puVar23 = *(undefined8 **)(*param_1 + 0x28);
    puVar19[3] = puVar23;
    uVar12 = FUN_00ed90f4(*puVar23);
    puVar19[4] = uVar12;
    local_90 = CONCAT22(local_90._2_2_,0x100);
    local_a0 = (long *)0x11ad788;
    local_90 = CONCAT31(local_90._1_3_,3);
    lVar9 = FUN_00efdacc(puVar23,&local_a0);
    if (lVar9 == 0) {
      uVar12 = 0;
    }
    else {
      lVar9 = FUN_00ef12dc(lVar9,0);
      uVar12 = *(undefined8 *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
    }
    puVar19[5] = uVar12;
    lVar9 = *param_1;
    puVar19[6] = lVar9;
    FUN_00ec4f80(lVar9);
    uVar12 = FUN_00ed90f4();
    puVar19[7] = uVar12;
    lVar9 = FUN_00efcee8(lVar9,"function_metadata",0x11);
    if (lVar9 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(undefined8 *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
    }
    puVar19[8] = uVar12;
    *(undefined1 *)(puVar19 + 9) = 0;
    *(undefined4 *)((long)puVar19 + 0x4c) = 0;
    *(undefined4 *)(puVar19 + 10) = 0;
    *(undefined4 *)((long)puVar19 + 0x54) = 0;
    uVar4 = FUN_00710e4c(puVar19,param_1);
    *(undefined4 *)(puVar19 + 0xb) = uVar4;
    *(undefined4 *)(puVar19 + 0xc) = 2;
    *(undefined4 *)(puVar19 + 0xe) = 0;
    puVar19[0x10] = puVar19 + 0xe;
    puVar19[0x11] = puVar19 + 0xe;
    *puVar19 = &PTR_FUN_01363020;
    puVar19[0x16] = puVar19 + 0x14;
    puVar19[0x17] = puVar19 + 0x14;
    puVar19[0xf] = 0;
    puVar19[0x12] = 0;
    *(undefined4 *)(puVar19 + 0x14) = 0;
    puVar19[0x15] = 0;
    puVar19[0x18] = 0;
    uVar4 = 4;
    if (*(char *)(param_1[2] + 0x188) == '\0') {
      uVar4 = 8;
    }
    *(undefined4 *)((long)puVar19 + 0x5c) = uVar4;
  }
  param_1[6] = (long)puVar19;
LAB_00605024:
  if (*(int *)(puVar19 + 2) == 2) {
    plVar22 = (long *)param_1[0x29];
    plVar10 = param_1 + 0x28;
    local_100 = local_e0;
    local_f0 = 8;
    local_ec = 0;
    local_e8 = 0;
    local_f8 = local_100;
    if (plVar22 != plVar10) {
LAB_0060507c:
      plVar20 = (long *)plVar22[4];
joined_r0x00605088:
      if (plVar22 + 3 != plVar20) {
        do {
          if ((*(short *)plVar20[3] == 1) &&
             (((uint)*(undefined8 *)(plVar20[5] + 0x30) >> 5 & 1) != 0)) {
LAB_00605404:
            if (local_100 != local_f8) goto LAB_00605414;
            plVar20 = local_100 + local_ec;
            if (local_100 == plVar20) goto LAB_0060565c;
            plVar16 = (long *)*local_100;
            plVar8 = (long *)0x0;
            plVar7 = local_100;
            if (plVar22 == plVar16) goto LAB_00605438;
            goto LAB_006054b0;
          }
          if (((*(ushort *)((long)plVar20 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)plVar20 + 0x36) & 4) != 0)) {
            uVar3 = (uint)((ulong)*(undefined8 *)((short *)plVar20[3] + 4) >> 0x21) & 1;
          }
          else {
            uVar3 = FUN_00a59d64(plVar20,0x200000000,1);
            uVar3 = uVar3 & 0xff;
          }
          if (uVar3 != 0) goto LAB_00605404;
          if (((uint)*plVar20 >> 2 & 1) != 0) goto code_r0x006050d0;
          while ((*(ushort *)((long)plVar20 + 0x36) >> 3 & 1) != 0) {
            plVar20 = (long *)plVar20[1];
          }
          plVar20 = (long *)plVar20[1];
          if (plVar22 + 3 == plVar20) break;
        } while( true );
      }
      goto LAB_006050dc;
    }
    local_90 = 0x10;
    local_a0 = local_80;
    local_98 = local_80;
    local_8c = 0;
    local_88 = 0;
LAB_00605a40:
    plVar22 = local_f8 + local_ec;
    plVar20 = plVar22;
    uVar3 = local_ec;
    if (local_f8 == plVar22) {
LAB_00605a50:
      local_88 = 0;
      local_8c = 0;
      local_90 = 0x10;
      plVar7 = plVar22;
      plVar20 = plVar22;
      local_a0 = local_98;
    }
    else {
LAB_00605128:
      local_88 = 0;
      local_8c = 0;
      local_90 = 0x10;
      plVar22 = local_f8;
      if (*local_f8 + 2U < 2) {
        do {
          plVar22 = plVar22 + 1;
          if (plVar22 == plVar20) break;
        } while (*plVar22 + 2U < 2);
        if (local_f8 == local_100) {
          uVar3 = local_ec;
        }
        else {
          uVar3 = local_f0;
        }
      }
      else {
      }
      plVar7 = local_f8 + uVar3;
      local_a0 = local_98;
    }
LAB_00605158:
    plVar6 = plVar22;
    plVar8 = local_a0;
    plVar16 = local_98;
    while( true ) {
      plVar22 = plVar6;
      local_a0 = plVar8;
      local_98 = plVar16;
      if (plVar7 == plVar22) break;
      FUN_00604ae8(*plVar22,&local_a0);
      while( true ) {
        plVar22 = plVar22 + 1;
        plVar6 = plVar20;
        plVar8 = local_a0;
        plVar16 = local_98;
        if (plVar22 == plVar20) break;
        if (1 < *plVar22 + 2U) goto LAB_00605158;
      }
    }
    plVar22 = (long *)param_1[0x29];
    if (plVar10 != plVar22) {
      do {
        while (plVar8 == plVar16) {
          plVar7 = plVar8 + local_8c;
          plVar20 = plVar8;
          if (plVar8 == plVar7) {
            plVar7 = plVar8;
          }
          else {
            plVar6 = (long *)*plVar8;
            while (plVar22 != plVar6) {
              plVar20 = plVar20 + 1;
              if (plVar7 == plVar20) {
                plVar20 = plVar7;
                goto LAB_00605240;
              }
              plVar6 = (long *)*plVar20;
            }
          }
LAB_00605240:
          plVar6 = plVar20;
          if (plVar20 != plVar7) {
            plVar18 = plVar8;
            plVar6 = plVar7;
            if (*plVar20 + 2U < 2) {
LAB_00605588:
              do {
                plVar20 = plVar20 + 1;
                if (plVar6 == plVar20) goto LAB_00605258;
              } while (*plVar20 + 2U < 2);
              plVar6 = plVar20;
              if (plVar8 == plVar18) goto LAB_006055b0;
            }
            else {
LAB_00605258:
              plVar6 = plVar20;
              if (plVar8 == plVar18) {
LAB_006055b0:
                plVar7 = plVar8 + local_8c;
                goto LAB_006051dc;
              }
            }
            goto LAB_00605264;
          }
LAB_006051dc:
          if (plVar7 == plVar6) goto LAB_00605270;
LAB_006051e4:
          plVar22 = (long *)plVar22[1];
          if (plVar10 == plVar22) goto LAB_0060538c;
        }
        plVar20 = (long *)FUN_00ffdd34(&local_a0,plVar22);
        plVar8 = local_a0;
        plVar16 = local_98;
        if (plVar22 != (long *)*plVar20) {
          if (local_a0 == local_98) {
            plVar20 = local_a0 + local_8c;
            plVar7 = plVar20;
            goto LAB_00605240;
          }
          plVar6 = local_98 + local_90;
          plVar7 = plVar6;
          goto LAB_006051dc;
        }
        if (local_a0 == local_98) {
          plVar7 = local_a0 + local_8c;
          goto LAB_00605240;
        }
        plVar6 = local_98 + local_90;
        plVar7 = plVar6;
        if (plVar6 == plVar20) goto LAB_006051dc;
        plVar18 = local_98;
        if ((long)plVar22 + 2U < 2) goto LAB_00605588;
LAB_00605264:
        if (plVar18 + local_90 != plVar20) goto LAB_006051e4;
LAB_00605270:
        if (local_100 == local_f8) {
          plVar20 = local_100 + local_ec;
          plVar7 = local_100;
          if (local_100 == plVar20) {
            plVar20 = local_100;
          }
          else {
            plVar8 = (long *)*local_100;
            while (plVar22 != plVar8) {
              plVar7 = plVar7 + 1;
              if (plVar20 == plVar7) {
                plVar7 = plVar20;
                goto LAB_0060560c;
              }
              plVar8 = (long *)*plVar7;
            }
          }
LAB_0060560c:
          if (plVar20 != plVar7) {
            lVar9 = *plVar7;
            plVar8 = local_100;
            while (lVar9 + 2U < 2) {
LAB_006056d0:
              plVar7 = plVar7 + 1;
              if (plVar7 == plVar20) break;
              lVar9 = *plVar7;
            }
            if (local_100 != plVar8) goto LAB_00605630;
            plVar20 = local_100 + local_ec;
          }
        }
        else {
          plVar7 = (long *)FUN_00ffdd34(&local_100,plVar22);
          if (plVar22 == (long *)*plVar7) {
            if (local_100 == local_f8) {
              plVar20 = local_100 + local_ec;
              goto LAB_0060560c;
            }
            plVar20 = local_f8 + local_f0;
            if (plVar20 == plVar7) {
              plVar7 = plVar20;
              goto LAB_006052b8;
            }
            plVar8 = local_f8;
            if ((long)plVar22 + 2U < 2) goto LAB_006056d0;
LAB_00605630:
            plVar20 = plVar8 + local_f0;
          }
          else {
            if (local_100 == local_f8) {
              plVar20 = local_100 + local_ec;
              plVar7 = local_100 + local_ec;
              goto LAB_0060560c;
            }
            plVar20 = local_f8 + local_f0;
            plVar7 = plVar20;
          }
        }
LAB_006052b8:
        puVar14 = (ulong *)(plVar22[3] & 0xfffffffffffffff8);
        if (puVar14 == (ulong *)0x0) {
LAB_006054e4:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x6054ec);
          (*pcVar1)();
        }
        uVar15 = *puVar14;
        if ((((uint)uVar15 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0)) {
          while (puVar14 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                (*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
            uVar15 = *puVar14;
          }
        }
        while ((ulong *)(plVar22 + 3) != puVar14) {
          local_108 = 0;
          local_104 = 0;
          local_110 = &local_100;
          FUN_006b03e0(puVar14,0x29,&local_110);
          if (local_110 != &local_100) {
            free(local_110);
          }
          if (plVar20 != plVar7) {
            if ((*(short *)puVar14[3] == 1) &&
               (((uint)*(undefined8 *)(puVar14[5] + 0x30) >> 5 & 1) != 0)) break;
            if (((*(ushort *)((long)puVar14 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)puVar14 + 0x36) & 4) != 0)) {
              if ((*(ulong *)((short *)puVar14[3] + 4) >> 0x21 & 1) != 0) break;
            }
            else {
              cVar2 = FUN_00a59d64(puVar14,0x200000000,1);
              if (cVar2 != '\0') break;
            }
          }
          puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
          if (puVar14 == (ulong *)0x0) goto LAB_006054e4;
          uVar15 = *puVar14;
          if ((((uint)uVar15 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar14 = (ulong *)(uVar15 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
              uVar15 = *puVar14;
            }
          }
        }
        plVar22 = (long *)plVar22[1];
        plVar8 = local_a0;
        plVar16 = local_98;
      } while (plVar10 != plVar22);
    }
LAB_0060538c:
    if (plVar8 != plVar16) {
      free(plVar16);
    }
    if (local_100 != local_f8) {
      free(local_f8);
      return;
    }
  }
  return;
LAB_006054b0:
  if (plVar16 == (long *)0xfffffffffffffffe) {
    plVar8 = plVar7;
  }
  plVar7 = plVar7 + 1;
  if (plVar20 != plVar7) goto LAB_006054a4;
  if (plVar8 == (long *)0x0) {
LAB_0060565c:
    if (local_ec < local_f0) {
      *plVar20 = (long)plVar22;
      plVar8 = local_100 + local_ec;
      local_ec = local_ec + 1;
    }
    else {
LAB_00605414:
      plVar8 = (long *)FUN_00ffdf30(&local_100,plVar22);
    }
  }
  else {
    *plVar8 = (long)plVar22;
    local_e8 = local_e8 + -1;
  }
  plVar7 = plVar8;
  if (local_f8 == local_100) {
    plVar20 = local_100 + local_ec;
  }
  else {
    plVar20 = local_f8 + local_f0;
  }
LAB_00605438:
  if ((plVar20 == plVar7) || (1 < *plVar7 + 2U)) {
LAB_006050dc:
    plVar22 = (long *)plVar22[1];
  }
  else {
    do {
      plVar7 = plVar7 + 1;
      if (plVar7 == plVar20) goto LAB_006050dc;
    } while (*plVar7 + 2U < 2);
    plVar22 = (long *)plVar22[1];
  }
  if (plVar10 == plVar22) {
    local_a0 = local_80;
    local_90 = 0x10;
    local_98 = local_80;
    local_8c = 0;
    local_88 = 0;
    if (local_100 == local_f8) goto LAB_00605a40;
    plVar22 = local_f8 + local_f0;
    plVar20 = plVar22;
    uVar3 = local_f0;
    if (plVar22 == local_f8) goto LAB_00605a50;
    goto LAB_00605128;
  }
  goto LAB_0060507c;
LAB_006054a4:
  plVar16 = (long *)*plVar7;
  if (plVar22 == plVar16) goto LAB_00605438;
  goto LAB_006054b0;
code_r0x006050d0:
  plVar20 = (long *)plVar20[1];
  goto joined_r0x00605088;
}

