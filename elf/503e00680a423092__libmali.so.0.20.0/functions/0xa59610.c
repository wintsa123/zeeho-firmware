// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a59610
// address: 0xa59610
// body: available
// range: 0xa59610-0xa59d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a59610(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  int *piVar13;
  ulong uVar14;
  size_t __n;
  ulong *puVar15;
  long *plVar16;
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 auStack_10 [16];
  
  if (param_4 == 0) {
LAB_00a59660:
    FUN_00a58d08(param_1,param_2);
    return;
  }
  if (param_4 == 1) {
    FUN_00a5943c(param_1,param_2,*param_3);
    return;
  }
  lVar5 = *param_3;
  local_20 = *(undefined1 **)(lVar5 + 0x40);
  if (((ulong)local_20 & 0xfffffffffffffff8) == 0) goto LAB_00a59660;
  if ((*(ulong *)(lVar5 + 0x40) & 7) == 0) {
    if ((*(ulong *)(lVar5 + 0x40) & 7) == 0) {
      uVar8 = *(ulong *)(lVar5 + 0x40) & 0xfffffffffffffff8;
    }
    else {
      uVar8 = 0;
    }
    *(ulong *)(lVar5 + 0x40) = uVar8;
    lVar5 = *param_3;
  }
  else {
    local_20 = *(undefined1 **)(lVar5 + 0x40);
    if (((uint)local_20 & 7) != 3) goto LAB_00a59660;
    local_20 = *(undefined1 **)(lVar5 + 0x40);
    if (((int *)((ulong)local_20 & 0xfffffffffffffff8) == (int *)0x0) ||
       (*(int *)((ulong)local_20 & 0xfffffffffffffff8) == 0)) goto LAB_00a59660;
  }
  puVar7 = (ulong *)(lVar5 + 0x40);
  local_20 = auStack_10;
  local_18 = 0;
  local_14 = 2;
  uVar8 = *puVar7;
  puVar15 = puVar7;
  if ((uVar8 & 0xfffffffffffffff8) == 0) {
LAB_00a596ec:
    puVar7 = (ulong *)0x0;
  }
  else if ((uVar8 & 7) == 0) {
    if ((uVar8 & 7) == 0) {
      uVar8 = uVar8 & 0xfffffffffffffff8;
    }
    else {
      uVar8 = 0;
    }
    *(ulong *)(lVar5 + 0x40) = uVar8;
    lVar5 = *param_3;
    puVar15 = (ulong *)(lVar5 + 0x40);
  }
  else {
    if ((((uint)uVar8 & 7) != 3) || ((uVar8 & 0xfffffffffffffff8) == 0)) goto LAB_00a596ec;
    puVar7 = (ulong *)((uVar8 & 0xfffffffffffffff8) + 8);
  }
  uVar8 = *puVar15;
  if ((uVar8 & 0xfffffffffffffff8) != 0) {
    if ((uVar8 & 7) == 0) {
      if ((uVar8 & 7) == 0) {
        uVar8 = uVar8 & 0xfffffffffffffff8;
      }
      else {
        uVar8 = 0;
      }
      puVar15 = puVar15 + 1;
      *(ulong *)(lVar5 + 0x40) = uVar8;
      goto LAB_00a5970c;
    }
    if ((((uint)uVar8 & 7) == 3) &&
       (piVar13 = (int *)(uVar8 & 0xfffffffffffffff8), piVar13 != (int *)0x0)) {
      puVar15 = (ulong *)(piVar13 + (long)*piVar13 * 2 + 2);
      goto LAB_00a5970c;
    }
  }
  puVar15 = (ulong *)0x0;
LAB_00a5970c:
  uVar8 = (long)puVar15 - (long)puVar7 >> 3;
  if (uVar8 < 3) {
    lVar5 = 0;
  }
  else {
    FUN_00ffe354(&local_20,auStack_10,uVar8,8);
    lVar5 = (ulong)local_18 << 3;
  }
  if (puVar15 != puVar7) {
    memcpy(local_20 + lVar5,puVar7,(long)puVar15 - (long)puVar7);
  }
  plVar16 = param_3 + 1;
  plVar1 = param_3 + param_4;
  local_18 = local_18 + (int)uVar8;
  if (plVar16 != plVar1) {
    do {
      while( true ) {
        lVar5 = *param_3;
        lVar11 = *plVar16;
        piVar13 = (int *)(lVar5 + 0x40);
        uVar8 = *(ulong *)(lVar5 + 0x40);
        if ((uVar8 & 0xfffffffffffffff8) == 0) break;
        if ((uVar8 & 7) != 0) {
          if ((((uint)uVar8 & 7) != 3) ||
             (piVar2 = (int *)(uVar8 & 0xfffffffffffffff8), piVar2 == (int *)0x0)) break;
          piVar13 = piVar2 + 2;
          lVar5 = (long)*piVar2;
          if ((*(ulong *)(lVar11 + 0x40) & 0xfffffffffffffff8) != 0) goto LAB_00a59840;
          puVar15 = (ulong *)0x0;
          lVar6 = 0;
          goto LAB_00a597e4;
        }
        if ((uVar8 & 7) == 0) {
          uVar8 = uVar8 & 0xfffffffffffffff8;
        }
        else {
          uVar8 = 0;
        }
        *(ulong *)(lVar5 + 0x40) = uVar8;
        lVar5 = 1;
        if ((*(ulong *)(lVar11 + 0x40) & 0xfffffffffffffff8) != 0) goto LAB_00a59840;
        uVar8 = *(ulong *)(lVar11 + 0x40);
joined_r0x00a59a24:
        if ((uVar8 & 0xfffffffffffffff8) == 0) {
LAB_00a597fc:
          FUN_00a58d08(param_1,param_2);
          if (local_20 == auStack_10) {
            return;
          }
          free(local_20);
          return;
        }
        puVar15 = (ulong *)(lVar11 + 0x40);
        if ((uVar8 & 7) == 0) {
          if ((uVar8 & 7) == 0) {
            uVar8 = uVar8 & 0xfffffffffffffff8;
          }
          else {
            uVar8 = 0;
          }
          *(ulong *)(lVar11 + 0x40) = uVar8;
          uVar8 = *puVar15;
        }
        else if (((((uint)uVar8 & 7) != 3) || ((int *)(uVar8 & 0xfffffffffffffff8) == (int *)0x0))
                || (*(int *)(uVar8 & 0xfffffffffffffff8) == 0)) goto LAB_00a597fc;
        if ((uVar8 & 0xfffffffffffffff8) == 0) {
LAB_00a59a58:
          puVar15 = (ulong *)0x0;
        }
        else if ((uVar8 & 7) == 0) {
          if ((uVar8 & 7) == 0) {
            uVar8 = uVar8 & 0xfffffffffffffff8;
          }
          else {
            uVar8 = 0;
          }
          *(ulong *)(lVar11 + 0x40) = uVar8;
          uVar8 = *puVar15;
        }
        else {
          if ((((uint)uVar8 & 7) != 3) || ((uVar8 & 0xfffffffffffffff8) == 0)) goto LAB_00a59a58;
          puVar15 = (ulong *)((uVar8 & 0xfffffffffffffff8) + 8);
        }
        if ((uVar8 & 0xfffffffffffffff8) == 0) {
LAB_00a59a6c:
          puVar7 = (ulong *)0x0;
LAB_00a59a74:
          __n = (long)puVar7 - (long)puVar15;
          uVar8 = (ulong)local_18;
          uVar14 = (long)__n >> 3;
          if (local_14 - uVar8 < uVar14) {
LAB_00a59b60:
            FUN_00ffe354(&local_20,auStack_10,uVar14 + local_18,8);
            uVar8 = (ulong)local_18;
          }
        }
        else {
          if ((uVar8 & 7) == 0) {
            if ((uVar8 & 7) == 0) {
              uVar8 = uVar8 & 0xfffffffffffffff8;
            }
            else {
              uVar8 = 0;
            }
            puVar7 = (ulong *)(lVar11 + 0x48);
            *(ulong *)(lVar11 + 0x40) = uVar8;
            goto LAB_00a59a74;
          }
          if ((((uint)uVar8 & 7) != 3) ||
             (piVar13 = (int *)(uVar8 & 0xfffffffffffffff8), piVar13 == (int *)0x0))
          goto LAB_00a59a6c;
          uVar8 = (ulong)local_18;
          puVar7 = (ulong *)(piVar13 + (long)*piVar13 * 2 + 2);
          __n = (long)puVar7 - (long)puVar15;
          uVar14 = (long)__n >> 3;
          if (local_14 - uVar8 < uVar14) goto LAB_00a59b60;
        }
        if (puVar7 != puVar15) {
          memcpy(local_20 + uVar8 * 8,puVar15,__n);
          uVar8 = (ulong)local_18;
        }
        plVar16 = plVar16 + 1;
        local_18 = (int)uVar8 + (int)uVar14;
        if (plVar1 == plVar16) goto LAB_00a59ac8;
      }
      if ((*(ulong *)(lVar11 + 0x40) & 0xfffffffffffffff8) != 0) {
        piVar13 = (int *)0x0;
        lVar5 = 0;
LAB_00a59840:
        puVar15 = (ulong *)(lVar11 + 0x40);
        uVar8 = *puVar15;
        if ((uVar8 & 7) == 0) {
          if ((uVar8 & 7) == 0) {
            uVar8 = uVar8 & 0xfffffffffffffff8;
          }
          else {
            uVar8 = 0;
          }
          *(ulong *)(lVar11 + 0x40) = uVar8;
          lVar6 = 1;
LAB_00a597e4:
          if (lVar6 == lVar5) {
LAB_00a59874:
            piVar2 = piVar13 + lVar6 * 2;
            if (piVar2 == piVar13) goto LAB_00a5977c;
            puVar7 = *(ulong **)piVar13;
            puVar12 = (ulong *)*puVar15;
            uVar14 = *puVar7;
            uVar8 = *puVar12;
            uVar9 = uVar14 >> 2 & 1;
            if (uVar9 != 0) goto LAB_00a599d0;
LAB_00a59898:
            uVar10 = uVar14 & 0xfffffffffffffff8;
            if (((uint)uVar8 >> 2 & 1) == 0) goto LAB_00a599d8;
            if (uVar10 == 0) {
              uVar14 = 0;
LAB_00a598a8:
              uVar8 = uVar8 & 0xfffffffffffffff8;
              for (; uVar14 == uVar8; uVar14 = uVar14 & 0xfffffffffffffff8) {
                do {
                  if (((((puVar7[3] != puVar12[3]) || (puVar7[1] != puVar12[1])) ||
                       ((short)puVar7[4] != (short)puVar12[4])) ||
                      ((puVar7[5] != puVar12[5] || puVar7[6] != puVar12[6] ||
                       (puVar7[7] != puVar12[7])))) || (puVar7[8] != puVar12[8])) goto LAB_00a597ec;
                  lVar5 = FUN_00a7a8d4(puVar7);
                  lVar6 = FUN_00a7a8d4(puVar12);
                  if (lVar5 != lVar6) goto LAB_00a597ec;
                  iVar3 = FUN_00a7a5a8(puVar7);
                  iVar4 = FUN_00a7a5a8(puVar12);
                  if (iVar3 != iVar4) goto LAB_00a597ec;
                  piVar13 = piVar13 + 2;
                  puVar15 = puVar15 + 1;
                  if (piVar2 == piVar13) goto LAB_00a5977c;
                  puVar7 = *(ulong **)piVar13;
                  puVar12 = (ulong *)*puVar15;
                  uVar14 = *puVar7;
                  uVar8 = *puVar12;
                  uVar9 = uVar14 >> 2 & 1;
                  if (uVar9 == 0) goto LAB_00a59898;
LAB_00a599d0:
                  if (((uint)uVar8 >> 2 & 1) != 0) {
                    uVar14 = uVar14 & 0xfffffffffffffff8;
                    goto LAB_00a598a8;
                  }
                  uVar10 = 0;
LAB_00a599d8:
                  if (uVar10 != (uVar8 & 0xfffffffffffffff8)) goto LAB_00a597ec;
                } while (uVar9 == 0);
                uVar8 = 0;
              }
            }
          }
        }
        else {
          if ((((uint)uVar8 & 7) != 3) ||
             (piVar2 = (int *)(uVar8 & 0xfffffffffffffff8), piVar2 == (int *)0x0)) {
            lVar6 = 0;
            puVar15 = (ulong *)0x0;
            goto LAB_00a597e4;
          }
          lVar6 = (long)*piVar2;
          puVar15 = (ulong *)(piVar2 + 2);
          if (lVar6 == lVar5) goto LAB_00a59874;
        }
LAB_00a597ec:
        uVar8 = *(ulong *)(lVar11 + 0x40);
        goto joined_r0x00a59a24;
      }
LAB_00a5977c:
      plVar16 = plVar16 + 1;
    } while (plVar1 != plVar16);
  }
LAB_00a59ac8:
  FUN_00a59054(param_1,param_2,local_20,local_18);
  if (local_20 == auStack_10) {
    return;
  }
  free(local_20);
  return;
}

