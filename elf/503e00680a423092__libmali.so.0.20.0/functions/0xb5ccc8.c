// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00b5ccc8
// address: 0xb5ccc8
// body: available
// range: 0xb5ccc8-0xb5d117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5ccc8(long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long *plVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  undefined1 auVar17 [12];
  uint local_ac;
  ulong local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  local_a0 = param_2;
  local_98 = param_3;
  FUN_00b5c5ac(&local_90,&local_a0);
  do {
    plVar5 = *(long **)(param_1 + 0x108);
    uVar10 = local_88 - 1;
    plVar14 = (long *)local_90[(ulong)local_88 * 2 + -2];
    lVar15 = local_90[(ulong)local_88 * 2 + -1];
    local_88 = uVar10;
    if (plVar5 == *(long **)(param_1 + 0x110)) {
      uVar10 = *(uint *)(param_1 + 0x11c);
      plVar16 = plVar5 + uVar10;
      if (plVar5 == plVar16) {
LAB_00b5d0bc:
        if (*(uint *)(param_1 + 0x118) <= uVar10) goto LAB_00b5cd58;
        *(uint *)(param_1 + 0x11c) = uVar10 + 1;
        *plVar16 = lVar15;
        uVar10 = 1;
        lVar13 = *(long *)(param_1 + 0x108);
        plVar12 = (long *)(lVar13 + (ulong)(*(int *)(param_1 + 0x11c) - 1) * 8);
        goto LAB_00b5cd6c;
      }
      plVar12 = (long *)0x0;
      lVar13 = *plVar5;
      while (lVar15 != lVar13) {
        if (lVar13 == -2) {
          plVar12 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar16 == plVar5) {
          if (plVar12 == (long *)0x0) goto LAB_00b5d0bc;
          *plVar12 = lVar15;
          uVar10 = 1;
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
          lVar13 = *(long *)(param_1 + 0x108);
          goto LAB_00b5cd6c;
        }
        lVar13 = *plVar5;
      }
      uVar10 = 0;
    }
    else {
LAB_00b5cd58:
      auVar17 = FUN_00ffdf30((long *)(param_1 + 0x108),lVar15);
      plVar12 = auVar17._0_8_;
      uVar10 = auVar17._8_4_ & 0xff;
      lVar13 = *(long *)(param_1 + 0x108);
LAB_00b5cd6c:
      plVar5 = plVar12;
      if (*(long *)(param_1 + 0x110) == lVar13) {
        plVar16 = (long *)(lVar13 + (ulong)*(uint *)(param_1 + 0x11c) * 8);
      }
      else {
        plVar16 = (long *)(*(long *)(param_1 + 0x110) + (ulong)*(uint *)(param_1 + 0x118) * 8);
      }
    }
    if (plVar5 != plVar16) {
      lVar13 = *plVar5;
      while ((lVar13 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar16))) {
        lVar13 = *plVar5;
      }
    }
    if (uVar10 != 0) {
      if ((*(ulong *)(lVar15 + 8) >> 1 & 3) == 0) {
        lVar13 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
        lVar15 = FUN_009ece00(lVar13);
        plVar16 = *(long **)(lVar15 + 0x48);
        plVar5 = *(long **)(lVar15 + 0x40);
        if (plVar5 != plVar16) {
          while( true ) {
            uVar7 = *(ulong *)(*(long *)(lVar13 + 0x108) + (ulong)*(uint *)(*plVar5 + 0x30) * 0x10 +
                              8);
            uVar11 = uVar7 >> 1 & 3;
            if (uVar11 == 0) {
              uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar10 = (int)uVar11 - 1;
              uVar7 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1 |
                      uVar7 & 0xfffffffffffffff8;
            }
            puVar6 = (ulong *)FUN_009f8ac0(plVar14,uVar7);
            uVar10 = local_88;
            if (((puVar6 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) &&
                ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
                 (*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3))) &&
               (uVar7 = puVar6[2], uVar7 != 0)) {
              if (local_88 < local_84) {
                lVar15 = (ulong)local_88 << 4;
              }
              else {
                uVar11 = (ulong)local_84 + 2;
                uVar8 = uVar11 | uVar11 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                local_a0 = (uVar8 | uVar8 >> 0x10 | uVar11 >> 0x20) + 1;
                if (local_a0 < 0x100000000) {
                  __size = local_a0 * 0x10;
                  local_ac = (uint)local_a0;
                }
                else {
                  local_a0 = 0xffffffff;
                  local_ac = 0xffffffff;
                  __size = 0xffffffff0;
                }
                puVar9 = malloc(__size);
                if (puVar9 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar10 = local_88;
                }
                lVar15 = (ulong)uVar10 * 0x10;
                puVar2 = puVar9;
                for (puVar3 = local_90; puVar3 != local_90 + (ulong)uVar10 * 2; puVar3 = puVar3 + 2)
                {
                  if (puVar2 != (undefined8 *)0x0) {
                    uVar1 = puVar3[1];
                    *puVar2 = *puVar3;
                    puVar2[1] = uVar1;
                  }
                  puVar2 = puVar2 + 2;
                }
                if (local_90 != local_80) {
                  free(local_90);
                  lVar15 = (ulong)local_88 << 4;
                  uVar10 = local_88;
                }
                local_84 = local_ac;
                local_90 = puVar9;
              }
              if ((long)local_90 + lVar15 != 0) {
                *(long **)((long)local_90 + lVar15) = plVar14;
                *(ulong *)((long)local_90 + lVar15 + 8) = uVar7;
                uVar10 = local_88;
              }
              local_88 = uVar10 + 1;
            }
            plVar5 = plVar5 + 1;
            if (plVar16 == plVar5) break;
            lVar13 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
          }
        }
      }
      else {
        uVar7 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8;
        if (uVar7 == 0) {
          lVar13 = 0;
        }
        else {
          lVar13 = *(long *)(uVar7 + 0x10);
        }
        iVar4 = FUN_00b5c738(param_1 + 0xa8,lVar13);
        if (iVar4 != 0) {
          uVar7 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                               *(undefined4 *)(*(long *)(lVar13 + 0x28) + 0x24));
          local_98 = FUN_009ecefc(uVar7,*(ulong *)(lVar15 + 8) & 0xfffffffffffffff8 | 2);
          local_a0 = uVar7;
          FUN_00b5c5ac(&local_90,&local_a0);
        }
      }
    }
    if (local_88 == 0) {
      if (local_90 != local_80) {
        free(local_90);
      }
      return;
    }
  } while( true );
}

