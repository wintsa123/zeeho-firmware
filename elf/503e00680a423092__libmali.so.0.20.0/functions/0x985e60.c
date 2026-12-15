// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00985e60
// address: 0x985e60
// body: available
// range: 0x985e60-0x9862d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00985e60(long param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  uint local_c0;
  long *local_a8;
  int local_9c;
  int local_64;
  int local_60;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_48 = 0;
  local_44 = 0x10;
  local_50 = auStack_40;
  lVar19 = *(long *)(*(long *)(param_1 + 8) + 0x90);
  puVar13 = *(undefined4 **)(lVar19 + 0x230);
  puVar17 = *(undefined4 **)(lVar19 + 0x238);
  uVar9 = (long)puVar17 - (long)puVar13 >> 2;
  if (0x10 < uVar9) {
    FUN_00ffe354(&local_50,local_50,uVar9,4);
    puVar13 = *(undefined4 **)(lVar19 + 0x230);
    puVar17 = *(undefined4 **)(lVar19 + 0x238);
  }
  local_64 = -1;
  if (puVar13 != puVar17) {
    do {
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,auStack_40,0,4);
      }
      *(int *)(local_50 + (ulong)local_48 * 4) = local_64;
      local_48 = local_48 + 1;
      puVar14 = puVar13 + 1;
      iVar5 = FUN_00ff2e58(*puVar13);
      local_64 = local_64 - iVar5;
      puVar13 = puVar14;
    } while (puVar17 != puVar14);
  }
  uVar9 = (ulong)*(uint *)(param_2 + 1);
  if (*(uint *)((long)param_4 + 0xc) < uVar9) {
    FUN_00ffe354(param_4,param_4 + 2,uVar9,4);
    uVar9 = (ulong)*(uint *)(param_2 + 1);
  }
  local_a8 = (long *)*param_2;
  plVar2 = local_a8 + uVar9;
  if (local_a8 != plVar2) {
    local_9c = 0;
    local_60 = 0;
    lVar19 = 0;
    do {
      lVar20 = *local_a8;
      piVar7 = *(int **)(lVar20 + 0x60);
      if (lVar19 == 0) {
        uVar9 = *(long *)(lVar20 + 0x68) - (long)piVar7 >> 2;
        if (uVar9 == 0) goto LAB_00986164;
LAB_00986274:
        local_c0 = (uint)uVar9;
        uVar15 = 0;
        uVar16 = 0xffffffff;
        local_60 = 0;
LAB_0098609c:
        iVar5 = 0;
        if ((uint)uVar15 != local_c0) {
          while( true ) {
            uVar11 = piVar7[uVar15 & 0xffffffff];
            iVar18 = 0;
            if ((int)uVar11 < 0) {
              uVar11 = *(uint *)(local_50 + (long)(int)~uVar11 * 4);
            }
            iVar6 = FUN_00ff2e70((long)(int)uVar11);
            lVar19 = 0;
            if (local_60 != 0) {
              iVar18 = -(iVar6 + local_60);
              lVar19 = (long)iVar18;
            }
            local_60 = FUN_00ff2e70(lVar19);
            uVar8 = *(uint *)(param_3 + 1);
            local_60 = local_60 + iVar6;
            uVar1 = (int)uVar15 + 1;
            uVar15 = (ulong)uVar1;
            iVar5 = iVar5 + local_60;
            if (*(uint *)((long)param_3 + 0xc) <= uVar8) {
              FUN_00ffe354(param_3,param_3 + 2,0,0xc);
              uVar8 = *(uint *)(param_3 + 1);
            }
            lVar19 = *param_3;
            *(ulong *)(lVar19 + (ulong)uVar8 * 0xc) = CONCAT44(iVar18,uVar11);
            *(uint *)(lVar19 + (ulong)uVar8 * 0xc + 8) = uVar16;
            uVar16 = *(uint *)(param_3 + 1);
            *(uint *)(param_3 + 1) = uVar16 + 1;
            if (uVar1 == local_c0) break;
            piVar7 = *(int **)(lVar20 + 0x60);
          }
        }
        uVar16 = *(uint *)(param_4 + 1);
        local_60 = (local_9c + 1 + iVar5) - local_60;
        if (*(uint *)((long)param_4 + 0xc) <= uVar16) goto LAB_00986238;
      }
      else {
        piVar10 = *(int **)(lVar19 + 0x60);
        uVar9 = *(long *)(lVar20 + 0x68) - (long)piVar7 >> 2;
        uVar12 = *(long *)(lVar19 + 0x68) - (long)piVar10 >> 2;
        uVar11 = (uint)uVar12;
        uVar16 = (uint)uVar9;
        if (uVar11 < (uint)uVar9) {
          uVar16 = uVar11;
        }
        if ((uVar16 == 0) || (*piVar7 != *piVar10)) {
          if (uVar9 != 0) goto LAB_00986274;
        }
        else {
          uVar15 = 1;
          while( true ) {
            uVar4 = (ulong)uVar16;
            if ((uVar16 == (uint)uVar15) || (uVar4 = uVar15, piVar7[uVar15] != piVar10[uVar15]))
            break;
            uVar15 = uVar15 + 1;
          }
          if (uVar4 < uVar9) {
            uVar16 = (int)param_3[1] - 1;
            iVar5 = FUN_00ff2e70((long)*(int *)(*param_3 + (ulong)uVar16 * 0xc + 4));
            local_60 = FUN_00ff2e70((long)*(int *)(*param_3 + (ulong)uVar16 * 0xc));
            local_60 = local_60 + iVar5;
            if (uVar11 == (uint)uVar15) {
              piVar7 = *(int **)(lVar20 + 0x60);
              uVar15 = uVar12 & 0xffffffff;
              local_c0 = (uint)((ulong)(*(long *)(lVar20 + 0x68) - (long)piVar7) >> 2);
            }
            else {
              lVar19 = *param_3;
              uVar9 = uVar15 & 0xffffffff;
              do {
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar1;
                iVar5 = FUN_00ff2e70((long)*(int *)(lVar19 + (ulong)uVar16 * 0xc));
                lVar19 = *param_3;
                lVar3 = lVar19 + (ulong)uVar16 * 0xc;
                uVar16 = *(uint *)(lVar3 + 8);
                local_60 = (local_60 - iVar5) - *(int *)(lVar3 + 4);
              } while (uVar1 != uVar11);
              piVar7 = *(int **)(lVar20 + 0x60);
              local_c0 = (uint)((ulong)(*(long *)(lVar20 + 0x68) - (long)piVar7) >> 2);
            }
            goto LAB_0098609c;
          }
        }
LAB_00986164:
        iVar5 = 0;
        uVar16 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar16) {
LAB_00986238:
          FUN_00ffe354(param_4,param_4 + 2,0,4);
          uVar16 = *(uint *)(param_4 + 1);
        }
      }
      local_9c = local_9c + iVar5;
      *(int *)(*param_4 + (ulong)uVar16 * 4) = local_60;
      local_a8 = local_a8 + 1;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      lVar19 = lVar20;
    } while (local_a8 != plVar2);
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return;
}

