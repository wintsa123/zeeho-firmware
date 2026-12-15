// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f277ac
// address: 0xf277ac
// body: available
// range: 0xf277ac-0xf27d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f277ac(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong *puVar7;
  long *plVar8;
  ulong *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  char *local_130;
  char *local_128 [2];
  undefined1 local_118;
  undefined1 local_117;
  long *local_110;
  uint local_108;
  uint local_104;
  long local_100 [8];
  undefined1 *local_c0;
  undefined1 *local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined1 auStack_a0 [64];
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  ulong local_40 [8];
  
  local_c0 = auStack_a0;
  puVar14 = (undefined8 *)param_1[0x5f];
  local_60 = local_40;
  puVar16 = (undefined8 *)param_1[0x60];
  local_b0 = 8;
  local_ac = 0;
  local_a8 = 0;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_b8 = local_c0;
  local_58 = local_60;
  if (puVar14 != puVar16) {
LAB_00f27824:
    do {
      uVar17 = *puVar14;
      iVar4 = FUN_009b88e4(&local_c0,uVar17);
      if (iVar4 == 0) {
        FUN_007a2e38(&local_110,&local_60,uVar17);
        uVar17 = puVar14[1];
LAB_00f2784c:
        pcVar5 = (char *)FUN_00f129a8(uVar17);
        if (local_60 == local_58) {
          puVar9 = local_60 + local_4c;
          puVar7 = local_60;
          if (local_60 == puVar9) {
            puVar9 = local_60;
          }
          else {
            pcVar15 = (char *)*local_60;
            while (pcVar5 != pcVar15) {
              puVar7 = puVar7 + 1;
              if (puVar9 == puVar7) {
                puVar7 = puVar9;
                goto LAB_00f279b8;
              }
              pcVar15 = (char *)*puVar7;
            }
          }
LAB_00f279b8:
          if (puVar7 == puVar9) goto LAB_00f2789c;
          puVar13 = local_60;
          puVar6 = puVar7;
          if (*puVar7 + 2 < 2) goto LAB_00f27b1c;
LAB_00f279d0:
          puVar6 = puVar7;
          if (local_60 == puVar13) goto LAB_00f27b44;
LAB_00f279dc:
          if (puVar6 != puVar13 + local_50) goto LAB_00f278a4;
        }
        else {
          puVar6 = (ulong *)FUN_00ffdd34(&local_60,pcVar5);
          if (pcVar5 == (char *)*puVar6) {
            if (local_60 == local_58) {
              puVar7 = puVar6;
              puVar9 = local_60 + local_4c;
              goto LAB_00f279b8;
            }
            puVar7 = local_58 + local_50;
            puVar9 = puVar7;
            if (puVar7 == puVar6) goto LAB_00f2789c;
            puVar13 = local_58;
            if ((char *)0x1 < pcVar5 + 2) goto LAB_00f279dc;
LAB_00f27b1c:
            do {
              puVar7 = puVar6 + 1;
              if (puVar7 == puVar9) goto LAB_00f279d0;
              puVar6 = puVar7;
            } while (*puVar7 + 2 < 2);
            if (local_60 != puVar13) goto LAB_00f279dc;
LAB_00f27b44:
            puVar9 = local_60 + local_4c;
          }
          else {
            if (local_60 == local_58) {
              puVar7 = local_60 + local_4c;
              puVar9 = local_60 + local_4c;
              goto LAB_00f279b8;
            }
            puVar7 = local_58 + local_50;
            puVar9 = puVar7;
          }
LAB_00f2789c:
          if (puVar7 != puVar9) {
LAB_00f278a4:
            uVar12 = 0;
            local_108 = 0;
            local_104 = 8;
            local_130 = pcVar5;
            local_110 = local_100;
            while( true ) {
              local_110[uVar12] = (long)local_130;
              local_108 = local_108 + 1;
              puVar7 = (ulong *)FUN_00f26fb8(param_1 + 0x5c,&local_130);
              pcVar15 = (char *)*puVar7;
              local_128[0] = pcVar15;
              if (pcVar15 != local_130) {
                if (local_104 <= local_108) {
                  FUN_00ffe354(&local_110,local_100,0,8);
                }
                local_110[local_108] = (long)local_128[0];
                local_108 = local_108 + 1;
              }
              local_130 = (char *)FUN_00f129a8(pcVar15);
              uVar2 = local_108;
              plVar8 = local_110;
              if (pcVar5 == local_130) break;
              uVar12 = (ulong)local_108;
              if (local_104 <= local_108) {
                FUN_00ffe354(&local_110,local_100,0,8);
                uVar12 = (ulong)local_108;
              }
            }
            local_128[0] = "EH pads can\'t handle each other\'s exceptions";
            local_117 = 1;
            local_118 = 3;
            FUN_00f12934(*param_1,param_1 + 9,local_128);
            if (*param_1 != 0) {
              plVar11 = plVar8 + uVar2;
              while (plVar8 != plVar11) {
                lVar10 = *plVar8;
                plVar8 = plVar8 + 1;
                if (lVar10 != 0) {
                  FUN_00f1304c(param_1,lVar10);
                }
              }
            }
            if (local_110 != local_100) {
              free(local_110);
            }
            if (local_60 != local_58) {
              free(local_58);
            }
            goto LAB_00f27bb8;
          }
        }
        auVar18 = FUN_005deaf0(&local_c0,pcVar5);
        plVar8 = auVar18._0_8_;
        if (local_c0 == local_b8) {
          plVar11 = (long *)(local_c0 + (ulong)local_ac * 8);
        }
        else {
          plVar11 = (long *)(local_b8 + (ulong)local_b0 * 8);
        }
        if (plVar8 != plVar11) {
          lVar10 = *plVar8;
          while ((lVar10 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar11))) {
            lVar10 = *plVar8;
          }
        }
        if ((auVar18._8_4_ & 0xff) == 0) goto LAB_00f27b90;
        uVar2 = *(uint *)(param_1 + 0x5e);
        lVar10 = param_1[0x5c];
        if (uVar2 == 0) goto LAB_00f27b90;
        uVar12 = (ulong)(((uint)((ulong)pcVar5 >> 4) & 0xfffffff ^ (uint)pcVar5 >> 9) & uVar2 - 1);
        lVar3 = uVar12 * 0x10;
        if (pcVar5 != *(char **)(lVar10 + lVar3)) {
          if (*(char **)(lVar10 + lVar3) == (char *)0xfffffffffffffff8) goto LAB_00f27b90;
          iVar4 = 1;
          while( true ) {
            uVar1 = (int)uVar12 + iVar4;
            iVar4 = iVar4 + 1;
            uVar12 = (ulong)(uVar1 & uVar2 - 1);
            lVar3 = uVar12 * 0x10;
            if (pcVar5 == *(char **)(lVar10 + lVar3)) break;
            if (*(char **)(lVar10 + lVar3) == (char *)0xfffffffffffffff8) goto LAB_00f27b90;
          }
        }
        if ((lVar10 + lVar3 == lVar10 + (ulong)uVar2 * 0x10) ||
           (lVar10 = param_1[0x5f] + (ulong)*(uint *)(lVar10 + lVar3 + 8) * 0x10,
           param_1[0x60] == lVar10)) goto LAB_00f27b90;
        uVar17 = *(undefined8 *)(lVar10 + 8);
        puVar7 = (ulong *)FUN_005deaf0(&local_60,pcVar5);
        if (local_60 == local_58) {
          puVar9 = local_60 + local_4c;
        }
        else {
          puVar9 = local_58 + local_50;
        }
        if (puVar7 != puVar9) {
          uVar12 = *puVar7;
          while ((uVar12 + 2 < 2 && (puVar7 = puVar7 + 1, puVar7 != puVar9))) {
            uVar12 = *puVar7;
          }
        }
        goto LAB_00f2784c;
      }
      puVar14 = puVar14 + 2;
    } while (puVar16 != puVar14);
    goto LAB_00f27ba4;
  }
LAB_00f27bb8:
  if (local_c0 != local_b8) {
    free(local_b8);
  }
  return;
LAB_00f27b90:
  puVar14 = puVar14 + 2;
  FUN_009b65bc(&local_60);
  if (puVar16 == puVar14) goto LAB_00f27ba4;
  goto LAB_00f27824;
LAB_00f27ba4:
  if (local_58 != local_60) {
    free(local_58);
  }
  goto LAB_00f27bb8;
}

