// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00d60ed8
// address: 0xd60ed8
// body: available
// range: 0xd60ed8-0xd613eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d60ed8(long *param_1,ulong param_2,long param_3,long *param_4)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  ulong *puVar13;
  long *plVar14;
  long lVar15;
  ulong *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 auVar24 [12];
  int local_130;
  ulong *local_120;
  ulong *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  ulong local_100 [32];
  
  if (param_3 == 0) {
    uVar19 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar12 = (uint)(param_2 >> 4) & 0xfffffff;
    goto LAB_00d60f54;
  }
  uVar22 = *(uint *)(param_3 + 0x28);
  uVar19 = (uint)(param_2 >> 9) & 0x7fffff;
  lVar15 = *(long *)(param_3 + 0x18);
  uVar12 = (uint)(param_2 >> 4) & 0xfffffff;
  if (uVar22 != 0) {
    uVar10 = (ulong)(uVar22 - 1 & (uVar19 ^ uVar12));
    lVar5 = uVar10 * 0x10;
    if (param_2 == *(ulong *)(lVar15 + lVar5)) {
LAB_00d60f38:
      if (lVar15 + lVar5 != lVar15 + (ulong)uVar22 * 0x10) {
        if (*(long *)(lVar15 + lVar5 + 8) == 0) {
          param_3 = 0;
        }
        goto LAB_00d60f54;
      }
    }
    else if (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8) {
      iVar18 = 1;
      do {
        uVar21 = (int)uVar10 + iVar18;
        iVar18 = iVar18 + 1;
        uVar10 = (ulong)(uVar21 & uVar22 - 1);
        lVar5 = uVar10 * 0x10;
        if (param_2 == *(ulong *)(lVar15 + lVar5)) goto LAB_00d60f38;
      } while (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8);
      param_3 = 0;
      goto LAB_00d60f54;
    }
  }
  param_3 = 0;
LAB_00d60f54:
  local_120 = local_100;
  iVar18 = 0x20;
  local_10c = 0;
  local_110 = 0x20;
  local_108 = 0;
  uVar10 = *(ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8 + -8);
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) - 1;
  local_118 = local_120;
  do {
    puVar13 = local_118 + local_10c;
    if (puVar13 == local_118) {
LAB_00d6129c:
      if (local_110 <= local_10c) break;
      *puVar13 = uVar10;
      uVar22 = 1;
      puVar16 = local_120 + local_10c;
      local_10c = local_10c + 1;
      goto LAB_00d60fc4;
    }
    puVar16 = (ulong *)0x0;
    uVar7 = *local_118;
    puVar2 = local_118;
    while (uVar10 != uVar7) {
      if (uVar7 == 0xfffffffffffffffe) {
        puVar16 = puVar2;
      }
      puVar2 = puVar2 + 1;
      if (puVar13 == puVar2) {
        if (puVar16 != (ulong *)0x0) {
          *puVar16 = uVar10;
          uVar22 = 1;
          local_108 = local_108 + -1;
          goto LAB_00d60fc4;
        }
        goto LAB_00d6129c;
      }
      uVar7 = *puVar2;
    }
    uVar22 = 0;
    puVar16 = puVar2;
    iVar23 = iVar18;
joined_r0x00d60fdc:
    for (; (puVar13 != puVar16 && (*puVar16 + 2 < 2)); puVar16 = puVar16 + 1) {
    }
    iVar18 = iVar23;
    if (uVar22 == 0) {
LAB_00d610fc:
      uVar22 = *(uint *)(param_1 + 1);
    }
    else {
      if ((param_2 == uVar10) ||
         ((param_3 != 0 && (cVar6 = FUN_00eb6d5c(param_3,uVar10,param_2), cVar6 != '\0'))))
      goto LAB_00d611a8;
      if (param_4 == (long *)0x0) {
        if (iVar23 == 1) goto LAB_00d611a8;
      }
      else {
        iVar1 = (int)param_4[2];
        lVar15 = *param_4;
        uVar21 = (uint)uVar10;
        if (iVar1 == 0) {
          uVar17 = 0;
          plVar14 = (long *)0x0;
LAB_00d61288:
          plVar11 = (long *)0x0;
        }
        else {
          uVar4 = iVar1 - 1;
          uVar7 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ uVar21 >> 9) & uVar4);
          lVar5 = uVar7 * 0x10;
          if (uVar10 == *(ulong *)(lVar15 + lVar5)) {
LAB_00d6104c:
            plVar14 = *(long **)(lVar15 + lVar5 + 8);
            uVar17 = 0;
            if (plVar14 != (long *)0x0) {
              for (; (long *)*plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
              }
              uVar17 = uVar22;
            }
          }
          else {
            uVar17 = 0;
            plVar14 = (long *)0x0;
            if (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8) {
              iVar18 = 1;
              do {
                uVar17 = (int)uVar7 + iVar18;
                iVar18 = iVar18 + 1;
                uVar7 = (ulong)(uVar17 & uVar4);
                lVar5 = uVar7 * 0x10;
                if (uVar10 == *(ulong *)(lVar15 + lVar5)) goto LAB_00d6104c;
              } while (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8);
              uVar17 = 0;
              plVar14 = (long *)0x0;
            }
          }
          uVar7 = (ulong)(uVar4 & (uVar19 ^ uVar12));
          lVar5 = uVar7 * 0x10;
          if (param_2 == *(ulong *)(lVar15 + lVar5)) {
LAB_00d61088:
            plVar11 = *(long **)(lVar15 + lVar5 + 8);
            if (plVar11 != (long *)0x0) {
              for (; (long *)*plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
              }
            }
          }
          else {
            if (*(ulong *)(lVar15 + lVar5) == 0xfffffffffffffff8) goto LAB_00d61288;
            iVar18 = 1;
            do {
              uVar3 = (int)uVar7 + iVar18;
              iVar18 = iVar18 + 1;
              uVar7 = (ulong)(uVar3 & uVar4);
              lVar5 = uVar7 * 0x10;
              if (param_2 == *(ulong *)(lVar15 + lVar5)) goto LAB_00d61088;
            } while (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8);
            plVar11 = (long *)0x0;
          }
        }
        if (((plVar14 == plVar11) && (uVar17 != 0)) || (iVar18 = iVar23 + -1, iVar18 == 0))
        goto LAB_00d611a8;
        if (iVar1 != 0) {
          uVar7 = (ulong)((uVar21 >> 4 ^ uVar21 >> 9) & iVar1 - 1U);
          lVar5 = uVar7 * 0x10;
          if (uVar10 == *(ulong *)(lVar15 + lVar5)) {
LAB_00d610dc:
            plVar14 = *(long **)(lVar15 + lVar5 + 8);
            if (plVar14 != (long *)0x0) {
              for (; (long *)*plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
              }
              FUN_00db173c(plVar14,param_1);
              goto LAB_00d610fc;
            }
          }
          else if (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar22 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar22 & iVar1 - 1U);
              lVar5 = uVar7 * 0x10;
              if (uVar10 == *(ulong *)(lVar15 + lVar5)) goto LAB_00d610dc;
            } while (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8);
          }
        }
      }
      iVar18 = iVar23 + -1;
      lVar15 = FUN_00e7d0bc(uVar10);
      if (lVar15 == 0) {
        uVar10 = (ulong)*(uint *)(param_1 + 1);
        local_130 = 0;
      }
      else {
        local_130 = FUN_00ecef9c();
        uVar10 = (ulong)*(uint *)(param_1 + 1);
        if (*(uint *)((long)param_1 + 0xc) - uVar10 < (ulong)(long)local_130) {
          FUN_00ffe354(param_1,param_1 + 2,(long)local_130 + uVar10,8);
          uVar10 = (ulong)*(uint *)(param_1 + 1);
        }
        puVar20 = (undefined8 *)(*param_1 + uVar10 * 8);
        if (local_130 != 0) {
          iVar23 = 0;
          do {
            iVar1 = iVar23 + 1;
            uVar8 = FUN_00ecf01c(lVar15,iVar23);
            if (puVar20 != (undefined8 *)0x0) {
              *puVar20 = uVar8;
            }
            puVar20 = puVar20 + 1;
            iVar23 = iVar1;
          } while (local_130 != iVar1);
          uVar10 = (ulong)*(uint *)(param_1 + 1);
        }
      }
      uVar22 = (int)uVar10 + local_130;
      *(uint *)(param_1 + 1) = uVar22;
    }
    if (uVar22 == 0) {
      uVar22 = 0;
LAB_00d611a8:
      if (local_120 != local_118) {
        free(local_118);
      }
      return uVar22;
    }
    uVar10 = *(ulong *)(*param_1 + (ulong)uVar22 * 8 + -8);
    *(uint *)(param_1 + 1) = uVar22 - 1;
  } while (local_118 == local_120);
  auVar24 = FUN_00ffdf30(&local_120,uVar10);
  puVar16 = auVar24._0_8_;
  uVar22 = auVar24._8_4_ & 0xff;
LAB_00d60fc4:
  iVar23 = iVar18;
  if (local_118 == local_120) {
    puVar13 = local_120 + local_10c;
  }
  else {
    puVar13 = local_118 + local_110;
  }
  goto joined_r0x00d60fdc;
}

