// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_00a90a9c
// address: 0xa90a9c
// body: available
// range: 0xa90a9c-0xa910c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a90a9c(ulong *param_1,ulong *param_2,long param_3,long param_4,long param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long local_38;
  ulong *local_30;
  ulong *local_28;
  long local_20;
  long local_18;
  long local_10;
  
  if (param_5 == 0 || param_4 == 0) {
    return;
  }
  if (param_5 + param_4 != 2) {
    local_38 = param_5;
    local_30 = param_1;
    local_28 = param_2;
    if (param_4 <= param_5) goto LAB_00a90c18;
    do {
      local_18 = param_4 / 2;
      lVar15 = param_3 - (long)local_28 >> 3;
      puVar11 = local_30 + local_18;
      param_2 = local_28;
      if (lVar15 < 1) {
        local_20 = 0;
        local_10 = 0;
      }
      else {
        do {
          lVar14 = lVar15 >> 1;
          uVar12 = *puVar11;
          uVar13 = param_2[lVar14];
          if (*(long *)(param_6 + 0xa0) == 0) {
LAB_00a90d28:
            iVar10 = *(int *)(*(long *)(param_6 + 0x98) + 0x80);
            lVar9 = *(long *)(*(long *)(param_6 + 0x98) + 0x70);
            if (iVar10 != 0) {
              uVar8 = iVar10 - 1;
              uVar4 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
              lVar2 = uVar4 * 0x10;
              if (uVar13 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a90d5c:
                plVar6 = *(long **)(lVar9 + lVar2 + 8);
                if (plVar6 == (long *)0x0) {
LAB_00a90f20:
                  uVar7 = 0;
                }
                else {
                  uVar7 = 1;
                  for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    uVar7 = uVar7 + 1;
                  }
                }
              }
              else {
                uVar7 = 0;
                if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
                  iVar10 = 1;
                  do {
                    uVar7 = (int)uVar4 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar4 = (ulong)(uVar7 & uVar8);
                    lVar2 = uVar4 * 0x10;
                    if (uVar13 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a90d5c;
                  } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
                  goto LAB_00a90f20;
                }
              }
              uVar13 = (ulong)(uVar8 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
              lVar2 = uVar13 * 0x10;
              if (uVar12 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a90d9c:
                plVar6 = *(long **)(lVar9 + lVar2 + 8);
                if (plVar6 != (long *)0x0) {
                  uVar8 = 1;
                  for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    uVar8 = uVar8 + 1;
                  }
                  bVar3 = uVar7 < uVar8;
                  goto LAB_00a90b6c;
                }
              }
              else if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
                iVar10 = 1;
                do {
                  uVar1 = (int)uVar13 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar13 = (ulong)(uVar1 & uVar8);
                  lVar2 = uVar13 * 0x10;
                  if (uVar12 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a90d9c;
                } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
              }
            }
          }
          else {
            uVar4 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar13);
            if (((*(long *)(param_6 + 0xa0) == 0) ||
                (uVar5 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar12), uVar5 == 0)) ||
               (uVar4 == 0)) goto LAB_00a90d28;
            bVar3 = uVar4 < uVar5;
LAB_00a90b6c:
            if (bVar3) {
              param_2 = param_2 + lVar14 + 1;
              lVar14 = (lVar15 - lVar14) + -1;
            }
          }
          lVar15 = lVar14;
        } while (0 < lVar14);
        local_20 = (long)param_2 - (long)local_28;
        local_10 = NEON_sshr(local_20,3);
        if (param_2 != local_28 && puVar11 != local_28) goto LAB_00a90cd8;
      }
      while( true ) {
        param_1 = (ulong *)((long)puVar11 + local_20);
        param_4 = param_4 - local_18;
        FUN_00a90a9c(local_30,puVar11,param_1,local_18,local_10,param_6);
        local_38 = local_38 - local_10;
        if (local_38 == 0) {
          return;
        }
        if (param_4 == 0) {
          return;
        }
        if (param_4 + local_38 == 2) goto LAB_00a90f30;
        local_30 = param_1;
        local_28 = param_2;
        if (local_38 < param_4) break;
LAB_00a90c18:
        local_10 = local_38 / 2;
        lVar15 = (long)local_28 - (long)local_30 >> 3;
        local_20 = NEON_shl(local_10,3);
        param_2 = (ulong *)((long)local_28 + local_20);
        puVar11 = local_30;
        if (lVar15 < 1) {
          local_18 = 0;
        }
        else {
          do {
            lVar14 = lVar15 >> 1;
            uVar13 = *param_2;
            uVar12 = puVar11[lVar14];
            if (*(long *)(param_6 + 0xa0) == 0) {
LAB_00a90dd0:
              iVar10 = *(int *)(*(long *)(param_6 + 0x98) + 0x80);
              lVar9 = *(long *)(*(long *)(param_6 + 0x98) + 0x70);
              if (iVar10 != 0) {
                uVar8 = iVar10 - 1;
                uVar4 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
                lVar2 = uVar4 * 0x10;
                if (uVar13 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a90e04:
                  plVar6 = *(long **)(lVar9 + lVar2 + 8);
                  if (plVar6 == (long *)0x0) {
LAB_00a90ea8:
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = 1;
                    for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6)
                    {
                      uVar7 = uVar7 + 1;
                    }
                  }
                }
                else {
                  uVar7 = 0;
                  if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
                    iVar10 = 1;
                    do {
                      uVar7 = (int)uVar4 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar4 = (ulong)(uVar7 & uVar8);
                      lVar2 = uVar4 * 0x10;
                      if (uVar13 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a90e04;
                    } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
                    goto LAB_00a90ea8;
                  }
                }
                uVar13 = (ulong)(uVar8 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
                lVar2 = uVar13 * 0x10;
                if (uVar12 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a90e44:
                  plVar6 = *(long **)(lVar9 + lVar2 + 8);
                  if (plVar6 != (long *)0x0) {
                    uVar8 = 1;
                    for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6)
                    {
                      uVar8 = uVar8 + 1;
                    }
                    bVar3 = uVar7 < uVar8;
                    goto LAB_00a90c94;
                  }
                }
                else if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
                  iVar10 = 1;
                  do {
                    uVar1 = (int)uVar13 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar13 = (ulong)(uVar1 & uVar8);
                    lVar2 = uVar13 * 0x10;
                    if (uVar12 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a90e44;
                  } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
                }
              }
LAB_00a90c98:
              puVar11 = puVar11 + lVar14 + 1;
              lVar14 = (lVar15 - lVar14) + -1;
            }
            else {
              uVar4 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar13);
              if (((*(long *)(param_6 + 0xa0) == 0) ||
                  (uVar5 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar12), uVar5 == 0)) ||
                 (uVar4 == 0)) goto LAB_00a90dd0;
              bVar3 = uVar4 < uVar5;
LAB_00a90c94:
              if (!bVar3) goto LAB_00a90c98;
            }
            lVar15 = lVar14;
          } while (0 < lVar14);
          local_18 = (long)puVar11 - (long)local_30 >> 3;
        }
        if (puVar11 != local_28 && param_2 != local_28) {
LAB_00a90cd8:
          FUN_00a8f240(puVar11,local_28,param_2);
        }
      }
    } while( true );
  }
LAB_00a90f30:
  uVar13 = *param_2;
  uVar12 = *param_1;
  if (*(long *)(param_6 + 0xa0) != 0) {
    uVar4 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar13);
    if (((*(long *)(param_6 + 0xa0) != 0) &&
        (uVar5 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar12), uVar5 != 0)) && (uVar4 != 0)) {
      bVar3 = uVar4 < uVar5;
      goto LAB_00a90f6c;
    }
  }
  iVar10 = *(int *)(*(long *)(param_6 + 0x98) + 0x80);
  lVar15 = *(long *)(*(long *)(param_6 + 0x98) + 0x70);
  if (iVar10 == 0) {
    return;
  }
  uVar8 = iVar10 - 1;
  uVar4 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
  lVar14 = uVar4 * 0x10;
  if (uVar13 == *(ulong *)(lVar15 + lVar14)) {
LAB_00a90fd0:
    plVar6 = *(long **)(lVar15 + lVar14 + 8);
    if (plVar6 == (long *)0x0) {
LAB_00a91088:
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        uVar7 = uVar7 + 1;
      }
    }
  }
  else {
    uVar7 = 0;
    if (*(ulong *)(lVar15 + lVar14) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar7 = (int)uVar4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar4 = (ulong)(uVar7 & uVar8);
        lVar14 = uVar4 * 0x10;
        if (uVar13 == *(ulong *)(lVar15 + lVar14)) goto LAB_00a90fd0;
      } while (*(ulong *)(lVar15 + lVar14) != 0xfffffffffffffff8);
      goto LAB_00a91088;
    }
  }
  uVar13 = (ulong)(uVar8 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
  lVar14 = uVar13 * 0x10;
  if (uVar12 != *(ulong *)(lVar15 + lVar14)) {
    if (*(ulong *)(lVar15 + lVar14) == 0xfffffffffffffff8) {
      return;
    }
    iVar10 = 1;
    while( true ) {
      uVar1 = (int)uVar13 + iVar10;
      iVar10 = iVar10 + 1;
      uVar13 = (ulong)(uVar1 & uVar8);
      lVar14 = uVar13 * 0x10;
      if (uVar12 == *(ulong *)(lVar15 + lVar14)) break;
      if (*(ulong *)(lVar15 + lVar14) == 0xfffffffffffffff8) {
        return;
      }
    }
  }
  plVar6 = *(long **)(lVar15 + lVar14 + 8);
  if (plVar6 == (long *)0x0) {
    return;
  }
  uVar8 = 1;
  for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    uVar8 = uVar8 + 1;
  }
  bVar3 = uVar7 < uVar8;
LAB_00a90f6c:
  if (bVar3) {
    uVar12 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar12;
  }
  return;
}

