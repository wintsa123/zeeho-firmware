// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0078d1a8
// address: 0x78d1a8
// body: available
// range: 0x78d1a8-0x78db27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0078d1a8(long param_1,ulong param_2,long *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong *puVar17;
  long lVar18;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  cVar3 = FUN_00e3b970(param_4);
  if (cVar3 == '\0') {
    return;
  }
  local_30 = auStack_20;
  local_28 = 0;
  local_24 = 4;
  cVar3 = FUN_0078c5b0(param_2,2);
  if ((cVar3 == '\0') || (cVar3 = FUN_0070b938(param_2,7,7,0), cVar3 == '\0')) {
    cVar3 = FUN_0078c5b0(param_2,0);
    if ((cVar3 != '\0') && (cVar3 = FUN_0070b938(param_2,3,3,0), cVar3 != '\0')) {
      uVar7 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(param_2 + uVar7 * -0x18);
      if (((((*(char *)(lVar13 + 0x10) == 'T') &&
            (lVar14 = *(long *)(lVar13 + -0x30), *(char *)(lVar14 + 0x10) == 'O')) &&
           (lVar15 = *(long *)(lVar14 + -0x18), lVar15 != 0)) &&
          (((*(char *)(lVar15 + 0x10) == '\0' && ((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0)) &&
           (*(int *)(lVar15 + 0x24) == 0x53a)))) &&
         (lVar13 = *(long *)(lVar13 + -0x18), *(char *)(lVar13 + 0x10) == '\r')) {
        if (*(uint *)(lVar13 + 0x20) < 0x41) {
          lVar13 = *(long *)(lVar13 + 0x18);
        }
        else {
          lVar13 = **(long **)(lVar13 + 0x18);
        }
        if (((lVar13 == 0) &&
            (lVar13 = *(long *)(param_2 + uVar7 * -0x18 + 0x18), *(char *)(lVar13 + 0x10) == 'T'))
           && ((lVar14 == *(long *)(lVar13 + -0x30) &&
               (lVar13 = *(long *)(lVar13 + -0x18), *(char *)(lVar13 + 0x10) == '\r')))) {
          if (*(uint *)(lVar13 + 0x20) < 0x41) {
            lVar13 = *(long *)(lVar13 + 0x18);
          }
          else {
            lVar13 = **(long **)(lVar13 + 0x18);
          }
          if (lVar13 == 1) {
            uVar5 = *(uint *)(param_1 + 0xa8);
            if (*(uint *)(param_1 + 0xac) <= uVar5) {
              FUN_00ffe354(param_1 + 0xa0,param_1 + 0xb0,0,8);
              uVar5 = *(uint *)(param_1 + 0xa8);
            }
            *(ulong *)(*(long *)(param_1 + 0xa0) + (ulong)uVar5 * 8) = param_2;
            *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
          }
        }
      }
    }
    goto LAB_0078d234;
  }
  uVar5 = *(uint *)(param_1 + 0x48);
  if (*(uint *)(param_1 + 0x4c) <= uVar5) {
    FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
    uVar5 = *(uint *)(param_1 + 0x48);
  }
  *(ulong *)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8) = param_2;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  puVar11 = (ulong *)*param_3;
  if (puVar11 == (ulong *)param_3[1]) {
    puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
    puVar8 = puVar11;
    if (puVar11 == puVar10) {
      puVar10 = puVar11;
    }
    else {
      uVar7 = *puVar11;
      while (param_2 != uVar7) {
        puVar8 = puVar8 + 1;
        if (puVar10 == puVar8) {
          puVar8 = puVar10;
          goto LAB_0078d6e0;
        }
        uVar7 = *puVar8;
      }
    }
LAB_0078d6e0:
    if (puVar8 != puVar10) {
      uVar7 = *puVar8;
      puVar17 = puVar11;
      while( true ) {
        puVar6 = puVar8;
        if (1 < uVar7 + 2) break;
LAB_0078d7a8:
        puVar8 = puVar6 + 1;
        if (puVar8 == puVar10) break;
        uVar7 = *puVar8;
      }
      if (puVar11 != puVar17) {
        uVar5 = *(uint *)(param_3 + 2);
        puVar6 = puVar8;
        goto LAB_0078d704;
      }
      puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
    }
  }
  else {
    puVar6 = (ulong *)FUN_00ffdd34(param_3,param_2);
    if (param_2 == *puVar6) {
      puVar11 = (ulong *)*param_3;
      puVar17 = (ulong *)param_3[1];
      if (puVar11 == puVar17) {
        puVar8 = puVar6;
        puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
        goto LAB_0078d6e0;
      }
      uVar5 = *(uint *)(param_3 + 2);
      puVar8 = puVar17 + uVar5;
      puVar10 = puVar8;
      if (puVar6 == puVar8) goto LAB_0078d2e8;
      if (param_2 + 2 < 2) goto LAB_0078d7a8;
LAB_0078d704:
      puVar8 = puVar6;
      puVar10 = puVar17 + uVar5;
    }
    else {
      puVar11 = (ulong *)*param_3;
      if (puVar11 == (ulong *)param_3[1]) {
        puVar8 = puVar11 + *(uint *)((long)param_3 + 0x14);
        puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
        goto LAB_0078d6e0;
      }
      puVar8 = (ulong *)param_3[1] + *(uint *)(param_3 + 2);
      puVar10 = puVar8;
    }
  }
LAB_0078d2e8:
  if (puVar10 != puVar8) goto LAB_0078d234;
  lVar13 = *(long *)(*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) + 8
                    );
  if (lVar13 != 0) {
    do {
      uVar7 = FUN_00f0b6b8(lVar13);
      if (((((uVar7 != param_2) && (*(char *)(uVar7 + 0x10) == 'O')) &&
           (lVar14 = *(long *)(uVar7 - 0x18), lVar14 != 0)) &&
          ((*(char *)(lVar14 + 0x10) == '\0' && ((*(byte *)(lVar14 + 0x21) >> 5 & 1) != 0)))) &&
         ((*(int *)(lVar14 + 0x24) == 0x657 || (*(int *)(lVar14 + 0x24) == 0x658)))) {
        puVar11 = (ulong *)*param_3;
        if (puVar11 == (ulong *)param_3[1]) {
          puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
          puVar8 = puVar11;
          if (puVar11 == puVar10) {
            puVar10 = puVar11;
          }
          else {
            uVar12 = *puVar11;
            while (uVar7 != uVar12) {
              puVar8 = puVar8 + 1;
              if (puVar10 == puVar8) {
                puVar8 = puVar10;
                goto LAB_0078d610;
              }
              uVar12 = *puVar8;
            }
          }
LAB_0078d610:
          if (puVar8 != puVar10) {
            uVar12 = *puVar8;
            puVar17 = puVar11;
            while( true ) {
              puVar6 = puVar8;
              if (1 < uVar12 + 2) break;
LAB_0078d668:
              puVar8 = puVar6 + 1;
              if (puVar8 == puVar10) break;
              uVar12 = *puVar8;
            }
            if (puVar11 != puVar17) {
              uVar12 = (ulong)*(uint *)(param_3 + 2);
              puVar6 = puVar8;
              goto LAB_0078d634;
            }
            puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
          }
        }
        else {
          puVar6 = (ulong *)FUN_00ffdd34(param_3,uVar7);
          puVar11 = (ulong *)*param_3;
          if (uVar7 == *puVar6) {
            puVar17 = (ulong *)param_3[1];
            if (puVar11 == puVar17) {
              puVar8 = puVar6;
              puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
              goto LAB_0078d610;
            }
            uVar12 = (ulong)*(uint *)(param_3 + 2);
            puVar8 = puVar17 + uVar12;
            puVar10 = puVar8;
            if (puVar6 == puVar8) goto LAB_0078d3bc;
            if (uVar7 + 2 < 2) goto LAB_0078d668;
LAB_0078d634:
            puVar8 = puVar6;
            puVar10 = puVar17 + uVar12;
          }
          else {
            if (puVar11 == (ulong *)param_3[1]) {
              puVar8 = puVar11 + *(uint *)((long)param_3 + 0x14);
              puVar10 = puVar11 + *(uint *)((long)param_3 + 0x14);
              goto LAB_0078d610;
            }
            puVar8 = (ulong *)param_3[1] + *(uint *)(param_3 + 2);
            puVar10 = puVar8;
          }
        }
LAB_0078d3bc:
        if (puVar10 == puVar8) {
          uVar5 = *(uint *)(param_1 + 0x38);
          lVar14 = *(long *)(param_1 + 0x28);
          if (uVar5 != 0) {
            uVar2 = uVar5 - 1;
            uVar12 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
            lVar15 = uVar12 * 0x10;
            if (*(ulong *)(lVar14 + lVar15) == param_2) {
LAB_0078d3f4:
              lVar9 = lVar14 + (ulong)uVar5 * 0x10;
              lVar18 = lVar14 + lVar15;
              cVar4 = lVar14 + lVar15 == lVar9;
            }
            else {
              if (*(ulong *)(lVar14 + lVar15) != 0xfffffffffffffff8) {
                iVar16 = 1;
                do {
                  uVar1 = (int)uVar12 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar12 = (ulong)(uVar1 & uVar2);
                  lVar15 = uVar12 * 0x10;
                  if (*(ulong *)(lVar14 + lVar15) == param_2) goto LAB_0078d3f4;
                } while (*(ulong *)(lVar14 + lVar15) != 0xfffffffffffffff8);
              }
              lVar9 = lVar14 + (ulong)uVar5 * 0x10;
              lVar18 = lVar9;
              cVar4 = cVar3;
            }
            uVar12 = (ulong)(uVar2 & ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9));
            lVar15 = uVar12 * 0x10;
            if (uVar7 == *(ulong *)(lVar14 + lVar15)) {
LAB_0078d424:
              if (lVar14 + lVar15 != lVar9) {
                if ((cVar4 != '\0') || (*(long *)(lVar18 + 8) != *(long *)(lVar14 + lVar15 + 8)))
                goto LAB_0078d320;
                goto LAB_0078d430;
              }
            }
            else if (*(ulong *)(lVar14 + lVar15) != 0xfffffffffffffff8) {
              iVar16 = 1;
              do {
                uVar5 = (int)uVar12 + iVar16;
                iVar16 = iVar16 + 1;
                uVar12 = (ulong)(uVar5 & uVar2);
                lVar15 = uVar12 * 0x10;
                if (uVar7 == *(ulong *)(lVar14 + lVar15)) goto LAB_0078d424;
              } while (*(ulong *)(lVar14 + lVar15) != 0xfffffffffffffff8);
            }
            if (cVar4 == '\0') goto LAB_0078d320;
          }
LAB_0078d430:
          if (((*(long *)(uVar7 + 0x28) == *(long *)(param_2 + 0x28)) &&
              (cVar4 = FUN_0070bebc(uVar7), cVar4 != '\0')) &&
             (cVar4 = FUN_0073ebc4(uVar7,param_2), cVar4 != '\0')) {
            local_48 = uVar7;
            if (local_24 <= local_28) {
              FUN_00ffe354(&local_30,auStack_20,0,8);
            }
            *(ulong *)(local_30 + (ulong)local_28 * 8) = local_48;
            local_28 = local_28 + 1;
            FUN_0078cd74(&local_48,param_3,uVar7);
          }
        }
      }
LAB_0078d320:
      lVar13 = *(long *)(lVar13 + 8);
    } while (lVar13 != 0);
  }
  if (local_28 == 0) {
    cVar3 = FUN_0070bae0(param_2,*(undefined4 *)(param_1 + 0x3f0),&local_48);
    if (cVar3 != '\0') {
      uVar5 = *(uint *)(param_1 + 0x2f8);
      if (*(uint *)(param_1 + 0x2fc) <= uVar5) {
        FUN_00ffe354(param_1 + 0x2f0,param_1 + 0x300,0,0x18);
        uVar5 = *(uint *)(param_1 + 0x2f8);
      }
      puVar11 = (ulong *)(*(long *)(param_1 + 0x2f0) + (ulong)uVar5 * 0x18);
      *puVar11 = local_48;
      puVar11[1] = uStack_40;
      puVar11[2] = local_38;
      *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + 1;
    }
    goto LAB_0078d234;
  }
  if (local_24 <= local_28) {
    FUN_00ffe354(&local_30,auStack_20,0,8);
  }
  *(ulong *)(local_30 + (ulong)local_28 * 8) = param_2;
  puVar11 = (ulong *)*param_3;
  local_28 = local_28 + 1;
  if (puVar11 == (ulong *)param_3[1]) {
    uVar5 = *(uint *)((long)param_3 + 0x14);
    puVar8 = puVar11 + uVar5;
    if (puVar11 == puVar8) {
LAB_0078da74:
      if (*(uint *)(param_3 + 2) <= uVar5) goto LAB_0078d82c;
      *(uint *)((long)param_3 + 0x14) = uVar5 + 1;
      *puVar8 = param_2;
      puVar10 = (ulong *)(*param_3 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
      goto LAB_0078d834;
    }
    puVar10 = (ulong *)0x0;
    uVar7 = *puVar11;
    while (param_2 != uVar7) {
      if (uVar7 == 0xfffffffffffffffe) {
        puVar10 = puVar11;
      }
      puVar11 = puVar11 + 1;
      if (puVar8 == puVar11) {
        if (puVar10 == (ulong *)0x0) goto LAB_0078da74;
        *puVar10 = param_2;
        *(int *)(param_3 + 3) = (int)param_3[3] + -1;
        goto LAB_0078d834;
      }
      uVar7 = *puVar11;
    }
  }
  else {
LAB_0078d82c:
    puVar10 = (ulong *)FUN_00ffdf30(param_3);
LAB_0078d834:
    puVar11 = puVar10;
    if (*param_3 == param_3[1]) {
      puVar8 = (ulong *)(*param_3 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
    }
    else {
      puVar8 = (ulong *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
    }
  }
  if (puVar8 != puVar11) {
    uVar7 = *puVar11;
    while ((uVar7 + 2 < 2 && (puVar11 = puVar11 + 1, puVar11 != puVar8))) {
      uVar7 = *puVar11;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x108);
  if (*(uint *)(param_1 + 0x10c) <= uVar5) {
    FUN_0078cf94(param_1 + 0x100,0);
    uVar5 = *(uint *)(param_1 + 0x108);
  }
  lVar13 = *(long *)(param_1 + 0x100) + (ulong)uVar5 * 0x30;
  if (lVar13 != 0) {
    *(long *)(*(long *)(param_1 + 0x100) + (ulong)uVar5 * 0x30) = lVar13 + 0x10;
    *(undefined4 *)(lVar13 + 8) = 0;
    *(undefined4 *)(lVar13 + 0xc) = 4;
    if (local_28 != 0) {
      FUN_0078b200(lVar13,&local_30);
    }
    uVar5 = *(uint *)(param_1 + 0x108);
  }
  *(uint *)(param_1 + 0x108) = uVar5 + 1;
LAB_0078d234:
  if (local_30 == auStack_20) {
    return;
  }
  free(local_30);
  return;
}

