// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x968 处的操作。
// rea decompile_all
// name: FUN_005fb988
// address: 0x5fb988
// body: available
// range: 0x5fb988-0x5fc3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fc368 to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5fc3ac to 0x210970 FUN_00210970 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fb988(long param_1,long *param_2,long *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  uint local_18c;
  ulong local_130;
  ulong uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  int local_fc;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  uint local_d0;
  long local_c8;
  uint local_c0;
  long local_b8;
  uint local_b0;
  undefined8 local_a8;
  long local_a0;
  void *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  ulong local_80 [2];
  undefined8 local_70;
  ulong local_60 [12];
  
  puVar19 = *(undefined8 **)(param_1 + 0x960);
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_60[0xb] = 0;
  puVar10 = puVar19 + (ulong)*(uint *)(param_1 + 0x968) * 5;
  local_e0 = param_4;
  local_f8 = param_1;
  local_e8 = param_1;
  while (puVar19 != puVar10) {
    puVar17 = puVar10 + -5;
    puVar13 = puVar10 + -3;
    puVar10 = puVar17;
    if ((undefined8 *)*puVar17 != puVar13) {
      free((undefined8 *)*puVar17);
    }
  }
  lVar16 = *(long *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x968) = 0;
  uVar14 = 0;
  puVar10 = *(undefined8 **)(lVar16 + 0x20);
  if (puVar10 != (undefined8 *)(lVar16 + 0x18)) {
    do {
      if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x5fbe6c);
        (*pcVar5)();
      }
      if (((uint)*puVar10 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      puVar10 = (undefined8 *)puVar10[1];
      uVar14 = uVar14 + 1;
    } while ((undefined8 *)(lVar16 + 0x18) != puVar10);
    if (*(uint *)(param_1 + 0x96c) < uVar14) {
      FUN_005f854c(param_1 + 0x960);
      lVar16 = *(long *)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0xfb8) = 0;
  local_88 = 0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  local_f0 = FUN_005f850c(*(ulong *)(lVar16 + 0x18) & 0xfffffffffffffff8);
  lVar16 = *(long *)(param_1 + 8) + 0x18;
  if (lVar16 == local_f0) {
    FUN_005f72e0(&local_e8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),0);
  }
  else {
    lVar1 = param_4 + 8;
    if (param_4 == 0) {
      lVar1 = 0;
    }
    iVar21 = 0;
    puVar10 = (undefined8 *)0x0;
    iVar4 = 0;
    lVar20 = 0;
    do {
      lVar11 = FUN_005f8488(param_2,local_f0);
      if ((lVar11 == *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10) ||
         (uVar18 = *(uint *)(lVar11 + 8), uVar18 == 0xffffffff)) {
        uVar18 = 0xffffffff;
        puVar19 = (undefined8 *)0x0;
      }
      else {
        puVar19 = (undefined8 *)
                  (param_2[3] + (ulong)*(uint *)(param_2[0x23] + (long)(int)uVar18 * 4) * 0x18);
      }
      if (lVar20 != 0) {
        FUN_005f72e0(&local_e8,lVar20,iVar21 + -1);
      }
      if (puVar10 != (undefined8 *)0x0) {
        local_130 = local_60[6];
        uStack_128 = local_60[7];
        local_120 = local_60[8];
        uStack_118 = local_60[9];
        local_110 = local_60[10];
        uStack_108 = local_60[0xb];
        FUN_005f8050(&local_f8,*puVar10,&local_130,iVar4);
      }
      if (puVar19 != (undefined8 *)0x0) {
        FUN_005f69b0(local_60,puVar19,param_5);
        local_d0 = 0;
        local_c0 = 0;
        local_b0 = 0;
        local_fc = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        cVar6 = FUN_006b029c(&local_fc,puVar19[1],puVar19 + 2);
        if (((cVar6 == '\0') || (local_fc == 1 || local_fc == 4)) || (local_fc == 0x109)) {
          uVar7 = 1;
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
          FUN_005df444(local_80,local_fc,lVar1);
          uVar7 = (uint)(ushort)local_70;
          while (uVar7 != 0) {
            while( true ) {
              if (1 < DAT_013e3f70) {
                uVar7 = uVar7 - 0xc9;
                uVar14 = (ulong)uVar7;
                if (0x8b < uVar14) goto LAB_005fc35c;
                uVar7 = (uint)((1L << (uVar7 & 0x3f) &
                               *(ulong *)(param_1 + 0x70 + (ulong)(uVar7 >> 6) * 8)) != 0);
                uVar9 = uVar9 & (uVar7 ^ 1);
                if (uVar7 != 0) {
                  lVar20 = *(long *)(*(long *)(param_1 + 0x90) + uVar14 * 0x10);
                  if (lVar20 != 0) {
                    uVar7 = *(uint *)(*(long *)(param_1 + 0x90) + uVar14 * 0x10 + 8);
                    if (uVar7 < local_b0) {
                      lVar20 = local_b8;
                      uVar7 = local_b0;
                    }
                    local_b8 = lVar20;
                    local_b0 = uVar7;
                  }
                }
              }
              uVar7 = (uint)local_70._2_2_;
              local_70._0_4_ = (uint)local_70._2_2_;
              if (uVar7 != 0) break;
              FUN_005f563c(local_80);
              uVar7 = (uint)(ushort)local_70;
              if (uVar7 == 0) goto LAB_005fbcec;
            }
          }
LAB_005fbcec:
          uVar7 = uVar9;
        }
        local_18c = 0;
        cVar6 = FUN_005f559c(puVar19[1]);
        uVar3 = local_60[0];
        if ((cVar6 != '\0') && ((DAT_013e3f70 & 0xfffffffd) == 1)) {
          lVar20 = *(long *)(*(long *)(param_1 + 0x90) + 0x400);
          local_18c = (uint)*(undefined8 *)(param_1 + 0x78) & 1 ^ 1;
          if (lVar20 != 0) {
            uVar12 = *(uint *)(*(long *)(param_1 + 0x90) + 0x408);
            if (uVar12 < local_b0) {
              lVar20 = local_b8;
              uVar12 = local_b0;
            }
            local_b8 = lVar20;
            local_b0 = uVar12;
          }
          uVar7 = uVar7 & local_18c;
        }
        if ((((local_60[0] == 0) && (local_60[1] == 0)) && (local_60[2] == 0)) ||
           ((DAT_013e3f70 != 3 && (DAT_013e3f70 != 0)))) {
          uVar12 = 0;
          if (local_b8 != 0) goto LAB_005fbd48;
LAB_005fbfc8:
          if (local_c8 == 0) {
            local_d8 = 0;
LAB_005fc224:
            local_d0 = local_b0;
          }
          else {
            local_d8 = local_c8;
            local_d0 = local_c0;
          }
          if (uVar7 == 0) goto LAB_005fbd78;
LAB_005fbfe8:
          *(ulong *)(*(long *)(param_1 + 0x10) + (ulong)(uVar18 >> 6) * 8) =
               *(ulong *)(*(long *)(param_1 + 0x10) + (ulong)(uVar18 >> 6) * 8) |
               1L << (uVar18 & 0x3f);
          if (uVar9 != 0) {
            FUN_005df444(local_80,local_fc,lVar1);
            uVar9 = (uint)(ushort)local_70;
            while (uVar9 != 0) {
              lVar11 = *param_3;
              lVar22 = (ulong)(uVar9 - 0xc9) * 0x20;
              local_a8 = CONCAT44(local_a8._4_4_,uVar18);
              lVar20 = lVar11 + lVar22;
              uVar9 = *(uint *)(lVar20 + 8);
              if (*(uint *)(lVar20 + 0xc) <= uVar9) {
                FUN_00ffe354(lVar20,lVar20 + 0x10,0,4);
                uVar9 = *(uint *)(lVar20 + 8);
              }
              *(undefined4 *)(*(long *)(lVar11 + lVar22) + (ulong)uVar9 * 4) = (undefined4)local_a8;
              *(int *)(lVar20 + 8) = *(int *)(lVar20 + 8) + 1;
              uVar9 = (uint)local_70._2_2_;
              local_70._0_4_ = (uint)local_70._2_2_;
              if (uVar9 == 0) {
                FUN_005f563c(local_80);
                uVar9 = (uint)(ushort)local_70;
              }
            }
          }
          if (local_18c != 0) {
            local_80[0] = CONCAT44(local_80[0]._4_4_,uVar18);
            FUN_005f7ce4(*param_3 + 0x800,local_80);
          }
          if ((uVar12 != 0) && (uVar9 = FUN_005f7ff8(local_60), uVar9 != 0xffffffff)) {
            while( true ) {
              uVar14 = (ulong)uVar9;
              uVar7 = uVar9 >> 0x1f;
              local_80[0] = CONCAT44(local_80[0]._4_4_,uVar18);
              uVar9 = uVar9 + 1;
              FUN_005f7ce4(*param_3 + (-(ulong)uVar7 & 0xffffffe000000000 | uVar14 << 5),local_80);
              if (0x8b < (int)uVar9) break;
              uVar14 = (ulong)(int)uVar9;
              if (0x8b < uVar14) {
LAB_005fc3a4:
                    /* WARNING: Subroutine does not return */
                FUN_00210970(uVar14,"bitset::test");
              }
              uVar3 = 1L << (uVar9 & 0x3f) & local_60[uVar14 >> 6];
              while (uVar3 == 0) {
                uVar14 = uVar14 + 1;
                uVar9 = uVar9 + 1;
                if (uVar9 == 0x8c) goto LAB_005fbdac;
                if (uVar14 == 0x8c) goto LAB_005fc3a4;
                uVar3 = 1L << (uVar9 & 0x3f) & local_60[uVar14 >> 6];
              }
              if (uVar9 == 0xffffffff) break;
            }
          }
        }
        else {
          if (DAT_013e3b20 != '\0') {
            uVar12 = *(uint *)(param_1 + 0x968);
            if (*(uint *)(param_1 + 0x96c) <= uVar12) {
              FUN_005f854c(param_1 + 0x960,0);
              uVar12 = *(uint *)(param_1 + 0x968);
            }
            lVar11 = *(long *)(param_1 + 0x960);
            lVar20 = lVar11 + (ulong)uVar12 * 0x28;
            if (lVar20 != 0) {
              *(long *)(lVar11 + (ulong)uVar12 * 0x28) = lVar20 + 0x10;
              *(undefined4 *)(lVar20 + 8) = 0;
              *(uint *)(lVar20 + 0x18) = uVar18;
              *(undefined4 *)(lVar20 + 0xc) = 1;
              *(int *)(lVar20 + 0x20) = iVar21;
              *(undefined1 *)(lVar20 + 0x24) = 1;
              *(undefined1 *)(lVar20 + 0x25) = 0;
              lVar11 = *(long *)(param_1 + 0x960);
              uVar12 = *(uint *)(param_1 + 0x968);
            }
            *(uint *)(param_1 + 0x968) = uVar12 + 1;
            local_a8 = *puVar19;
            local_a0 = lVar11 + (ulong)(uVar12 + 1) * 0x28 + -0x28;
            FUN_005fa548(local_80,&local_98,&local_a8,&local_a0);
          }
          local_80[0] = uVar3 & *(ulong *)(param_1 + 0x70);
          local_80[1] = local_60[1] & *(ulong *)(param_1 + 0x78);
          local_70 = local_60[2] & *(ulong *)(param_1 + 0x80);
          if ((local_80[0] == 0) && (local_80[1] == 0)) {
            uVar12 = (uint)(local_70 == 0);
          }
          else {
            uVar12 = 0;
          }
          uVar8 = FUN_005f7ff8(local_80);
          if (uVar8 != 0xffffffff) {
            do {
              lVar20 = *(long *)(*(long *)(param_1 + 0x90) + (ulong)uVar8 * 0x10);
              if (lVar20 != 0) {
                uVar15 = *(uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar8 * 0x10 + 8);
                if (uVar15 < local_c0) {
                  lVar20 = local_c8;
                  uVar15 = local_c0;
                }
                local_c8 = lVar20;
                local_c0 = uVar15;
              }
              uVar8 = uVar8 + 1;
              if (0x8b < (int)uVar8) break;
              uVar14 = (ulong)(int)uVar8;
              if (0x8b < uVar14) {
LAB_005fc35c:
                    /* WARNING: Subroutine does not return */
                FUN_00210970(uVar14,"bitset::test");
              }
              uVar2 = 1L << (uVar8 & 0x3f) & local_80[uVar14 >> 6];
              while (uVar2 == 0) {
                uVar14 = uVar14 + 1;
                uVar8 = uVar8 + 1;
                if (uVar8 == 0x8c) goto LAB_005fbfc0;
                if (uVar14 == 0x8c) goto LAB_005fc35c;
                uVar2 = 1L << (uVar8 & 0x3f) & local_80[uVar14 >> 6];
              }
            } while (uVar8 != 0xffffffff);
          }
LAB_005fbfc0:
          uVar7 = uVar12 & uVar7;
          if (local_b8 == 0) goto LAB_005fbfc8;
LAB_005fbd48:
          local_d8 = local_b8;
          if (local_c8 == 0) goto LAB_005fc224;
          local_d0 = local_b0;
          if (local_b0 < local_c0) {
            local_d8 = local_c8;
            local_d0 = local_c0;
          }
          if (uVar7 != 0) goto LAB_005fbfe8;
LAB_005fbd78:
          lVar20 = local_d8;
          if (((((uVar3 == 0) && (local_60[1] == 0)) && (local_60[2] == 0)) ||
              ((DAT_013e3f70 != 3 && (DAT_013e3f70 != 0)))) || (DAT_013e3b20 == '\0')) {
            FUN_005f6280(local_80,local_d8);
            FUN_005fb414(param_1,uVar18,lVar20,local_80[0]);
          }
          else {
            FUN_005fb6d0(param_1,&local_98,
                         *(long *)(param_1 + 0x960) +
                         (ulong)*(uint *)(param_1 + 0x968) * 0x28 + -0x28,&local_b8,&local_c8,
                         &local_d8,param_2);
          }
        }
LAB_005fbdac:
        puVar10 = puVar19;
        iVar4 = iVar21;
      }
      lVar20 = local_f0;
      local_60[6] = local_60[0];
      local_60[7] = local_60[1];
      iVar21 = iVar21 + 1;
      local_60[8] = local_60[2];
      local_60[9] = local_60[3];
      local_60[10] = local_60[4];
      local_60[0xb] = local_60[5];
      FUN_005f87e0();
    } while (lVar16 != local_f0);
    FUN_005f72e0(&local_e8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),iVar21);
    if (puVar19 != (undefined8 *)0x0) {
      local_110 = local_60[4];
      uStack_108 = local_60[5];
      local_130 = local_60[0];
      uStack_128 = local_60[1];
      local_120 = local_60[2];
      uStack_118 = local_60[3];
      FUN_005f8050(&local_f8,*puVar19,&local_130,iVar4);
    }
  }
  operator_delete(local_98);
  return;
}

