// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00b55548
// address: 0xb55548
// body: available
// range: 0xb55548-0xb567bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b55548(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined **ppuVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  ulong *puVar20;
  long lVar21;
  uint uVar22;
  ulong *puVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined8 *puVar28;
  long lVar29;
  undefined *puVar30;
  long *plVar31;
  undefined8 *puVar32;
  undefined **ppuVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  ulong *local_1e8;
  ulong local_178;
  undefined8 local_170;
  ulong local_168;
  undefined **local_160;
  undefined **local_158;
  long *local_150;
  long *local_148;
  undefined8 local_140;
  long *local_138;
  uint local_130;
  uint local_12c;
  long local_128 [2];
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined *local_100;
  undefined1 local_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  int local_c8;
  int local_c4;
  uint local_c0;
  undefined1 local_a0;
  undefined1 local_97;
  undefined **local_90;
  undefined8 local_88;
  undefined *local_80;
  long *local_78;
  undefined ***local_70;
  
  puVar23 = *(ulong **)(param_1 + 0x70);
  puVar20 = *(ulong **)(param_1 + 0x68);
  if (puVar23 == puVar20) {
    return;
  }
  local_178 = *puVar20;
  lVar14 = *(long *)(param_2 + 0x50);
  local_1e8 = puVar20 + 1;
  if (lVar14 == 0) goto LAB_00b55ff4;
LAB_00b555d4:
  if (local_178 == lVar14 - 0x18U) goto LAB_00b56000;
LAB_00b555e0:
  lVar14 = FUN_00e7d184();
  do {
    local_c0 = 0x80;
    local_150 = (long *)0x0;
    local_148 = (long *)0x0;
    local_140 = 0;
    local_d0 = operator_new(0x2000);
    FUN_00670af4(&local_d0);
    local_a0 = 0;
    local_97 = 1;
    puVar26 = (undefined8 *)*local_1e8;
    puVar28 = (undefined8 *)local_1e8[1];
    if (puVar26 != puVar28) {
      do {
        while( true ) {
          local_138 = (long *)*puVar26;
          lVar8 = FUN_00b51654(param_1 + 0x38,&local_138);
          plVar15 = local_138;
          uVar9 = *(ulong *)(lVar8 + 8) & 0xfffffffffffffff8;
          if (uVar9 != 0) break;
LAB_00b55720:
          auVar35 = FUN_00f0c9c8(local_178);
          local_90 = (undefined **)0x12a2190;
          local_80 = (undefined *)CONCAT62(local_80._2_6_,0x503);
          local_88 = (undefined **)local_f8;
          local_f8 = auVar35;
          local_118 = (undefined8 *)FUN_00cc6950(plVar15,&local_d0,&local_90,0,0,0);
          lVar8 = local_138[4];
          if ((lVar8 == local_138[7] + 0x48) || (lVar8 == 0)) {
            lVar8 = 0;
          }
          else {
            lVar8 = lVar8 + -0x18;
          }
          FUN_00e7e1b4(local_118,param_2,lVar8);
          local_80 = (undefined *)0x0;
          local_88 = (undefined **)((long)&puRam0000000000000000 + 2);
          local_78 = local_138;
          if ((local_138 != (long *)0x0 && local_138 != (long *)&DAT_fffffffffffffff8) &&
             (local_138 != (long *)&DAT_fffffffffffffff0)) {
            FUN_00f0ea28(&local_88);
          }
          local_90 = &PTR_LAB_0139fd10;
          local_70 = &local_d0;
          cVar4 = FUN_007733a0(&local_d0,&local_90,local_f8);
          puVar32 = (undefined8 *)(local_f8._0_8_ + 0x28);
          lVar8 = local_f8._0_8_;
          if (cVar4 == '\0') {
            iVar6 = local_c8 + 1;
            if ((uint)(iVar6 * 4) < local_c0 * 3) {
              uVar5 = local_c0;
              if ((local_c0 - local_c4) - iVar6 <= local_c0 >> 3) goto LAB_00b564ec;
            }
            else {
              uVar5 = local_c0 * 2;
LAB_00b564ec:
              FUN_00774d14(&local_d0,uVar5);
              FUN_007733a0(&local_d0,&local_90,local_f8);
              iVar6 = local_c8 + 1;
            }
            lVar8 = local_f8._0_8_;
            plVar15 = *(long **)(local_f8._0_8_ + 0x18);
            if (plVar15 != (long *)&DAT_fffffffffffffff8) {
              local_c4 = local_c4 + -1;
            }
            local_c8 = iVar6;
            if (plVar15 != local_78) {
              lVar10 = local_f8._0_8_ + 8;
              if ((plVar15 != (long *)0x0 && plVar15 != (long *)&DAT_fffffffffffffff8) &&
                 (plVar15 != (long *)&DAT_fffffffffffffff0)) {
                FUN_00f0f6e0(lVar10);
              }
              *(long **)(lVar8 + 0x18) = local_78;
              if ((local_78 != (long *)0x0 && local_78 != (long *)&DAT_fffffffffffffff8) &&
                 (local_78 != (long *)&DAT_fffffffffffffff0)) {
                FUN_00f0e9ec(lVar10,(ulong)local_88 & 0xfffffffffffffff8);
              }
            }
            *(undefined ****)(lVar8 + 0x20) = local_70;
            puVar32 = (undefined8 *)(lVar8 + 0x28);
            *puVar32 = 6;
            *(undefined8 *)(lVar8 + 0x30) = 0;
            *(undefined8 *)(lVar8 + 0x38) = 0;
          }
          local_90 = &PTR_LAB_01395280;
          FUN_0066f890(&local_88);
          puVar2 = local_118;
          puVar7 = *(undefined8 **)(lVar8 + 0x38);
          if (local_118 != puVar7) {
            if ((puVar7 != (undefined8 *)0x0 && puVar7 != (undefined8 *)&DAT_fffffffffffffff8) &&
               (puVar7 != (undefined8 *)&DAT_fffffffffffffff0)) {
              FUN_00f0f6e0(puVar32);
            }
            *(undefined8 **)(lVar8 + 0x38) = puVar2;
            if ((puVar2 != (undefined8 *)0x0 && puVar2 != (undefined8 *)&DAT_fffffffffffffff8) &&
               (puVar2 != (undefined8 *)&DAT_fffffffffffffff0)) {
              FUN_00f0ea28(puVar32);
            }
          }
          FUN_00b4fe74(&local_150,&local_138,&local_118);
LAB_00b556e8:
          puVar26 = puVar26 + 1;
          if (puVar28 == puVar26) goto LAB_00b558f8;
        }
        if (((uint)*(ulong *)(lVar8 + 8) >> 2 & 1) == 0) goto LAB_00b556e8;
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (iVar6 != 1)) goto LAB_00b55720;
        puVar26 = puVar26 + 1;
      } while (puVar28 != puVar26);
    }
LAB_00b558f8:
    plVar15 = local_148;
    if (local_150 != local_148) {
      lVar8 = param_1 + 0x38;
      plVar27 = local_150;
      do {
        while( true ) {
          local_118 = (undefined8 *)*plVar27;
          local_f8._0_8_ = plVar27[1];
          puVar26 = (undefined8 *)local_1e8[1];
          if (puVar26 == (undefined8 *)local_1e8[2]) {
            FUN_0077236c(local_1e8,local_f8);
          }
          else {
            uVar9 = 0;
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = local_f8._0_8_;
              uVar9 = local_1e8[1];
            }
            local_1e8[1] = uVar9 + 8;
          }
          lVar10 = FUN_00b51654(lVar8,local_f8);
          ppuVar16 = (undefined **)(*(ulong *)(lVar10 + 8) & 0xfffffffffffffff8);
          local_168 = local_178;
          if (ppuVar16 == (undefined **)0x0) {
            *(ulong *)(lVar10 + 8) = local_178;
          }
          else {
            if (((uint)*(ulong *)(lVar10 + 8) >> 2 & 1) == 0) {
              local_90 = ppuVar16;
              plVar11 = operator_new(0x30);
              *(undefined4 *)(plVar11 + 1) = 0;
              *(undefined4 *)((long)plVar11 + 0xc) = 4;
              plVar24 = (long *)((ulong)plVar11 & 0xfffffffffffffff8);
              *plVar11 = (long)(plVar11 + 2);
              *(ulong *)(lVar10 + 8) = (ulong)plVar11 | 4;
              uVar5 = *(uint *)(plVar24 + 1);
              if (*(uint *)((long)plVar24 + 0xc) <= uVar5) {
                FUN_00ffe354(plVar24,plVar24 + 2,0,8);
                uVar5 = *(uint *)(plVar24 + 1);
              }
              *(undefined ***)(*plVar24 + (ulong)uVar5 * 8) = local_90;
              *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
              ppuVar16 = (undefined **)(*(ulong *)(lVar10 + 8) & 0xfffffffffffffff8);
            }
            uVar5 = *(uint *)(ppuVar16 + 1);
            if (*(uint *)((long)ppuVar16 + 0xc) <= uVar5) {
              FUN_00ffe354(ppuVar16,ppuVar16 + 2,0,8);
              uVar5 = *(uint *)(ppuVar16 + 1);
            }
            *(ulong *)(*ppuVar16 + (ulong)uVar5 * 8) = local_168;
            *(int *)(ppuVar16 + 1) = *(int *)(ppuVar16 + 1) + 1;
          }
          uVar9 = FUN_00b505a4(*local_1e8,local_1e8[1],&local_118);
          if (local_1e8[1] != uVar9) {
            local_1e8[1] = uVar9;
          }
          lVar10 = FUN_00b51654(lVar8,&local_118);
          uVar9 = *(ulong *)(lVar10 + 8);
          if (((uint)uVar9 >> 2 & 1) == 0) break;
          lVar21 = *(long *)(uVar9 & 0xfffffffffffffff8);
          lVar21 = FUN_00b5072c(lVar21,lVar21 + (ulong)*(uint *)((long *)(uVar9 & 0xfffffffffffffff8
                                                                         ) + 1) * 8,&local_178);
          uVar9 = *(ulong *)(lVar10 + 8);
          if (((uint)uVar9 >> 2 & 1) != 0) goto LAB_00b55abc;
LAB_00b55950:
          lVar29 = 0;
          if ((uVar9 & 0xfffffffffffffff8) != 0) {
            lVar29 = 8;
          }
          if ((lVar21 != lVar10 + 8 + lVar29) && (lVar10 + 8 == lVar21)) {
            *(undefined8 *)(lVar10 + 8) = 0;
          }
LAB_00b55974:
          plVar27 = plVar27 + 2;
          if (plVar15 == plVar27) goto LAB_00b55ae0;
        }
        lVar21 = 0;
        if ((uVar9 & 0xfffffffffffffff8) != 0) {
          lVar21 = 8;
        }
        lVar21 = FUN_00b5072c(lVar10 + 8,lVar10 + 8 + lVar21,&local_178);
        uVar9 = *(ulong *)(lVar10 + 8);
        if (((uint)uVar9 >> 2 & 1) == 0) goto LAB_00b55950;
LAB_00b55abc:
        plVar11 = (long *)(uVar9 & 0xfffffffffffffff8);
        if (plVar11 == (long *)0x0) goto LAB_00b55974;
        plVar27 = plVar27 + 2;
        *(int *)(plVar11 + 1) = (int)(lVar21 - *plVar11 >> 3);
      } while (plVar15 != plVar27);
LAB_00b55ae0:
      plVar24 = (long *)local_1e8[1];
      plVar15 = (long *)*local_1e8;
      plVar27 = local_150;
      plVar11 = local_148;
      while( true ) {
        local_150 = plVar27;
        local_148 = plVar11;
        if (plVar24 == plVar15) break;
        lVar21 = *plVar15;
        for (lVar10 = *(long *)(lVar21 + 0x30); lVar21 + 0x28 != lVar10;
            lVar10 = *(long *)(lVar10 + 8)) {
          if (lVar10 == 0) {
            lVar29 = 0;
          }
          else {
            lVar29 = lVar10 + -0x18;
          }
          FUN_00d3534c(&local_90,&local_d0,3,0,0);
          FUN_00d3b35c(&local_90,lVar29);
          FUN_00d353ec(&local_90);
        }
        plVar15 = plVar15 + 1;
        plVar27 = local_150;
        plVar11 = local_148;
      }
      local_130 = 0;
      local_12c = 2;
      local_138 = local_128;
      if (plVar27 != plVar11) {
        do {
          lVar21 = plVar27[1];
          local_130 = 0;
          lVar10 = *(long *)(*plVar27 + 8);
          if (lVar10 == 0) {
            lVar10 = 0;
          }
          else {
            do {
              lVar29 = FUN_00f0b6b8(lVar10);
              if ((byte)(*(char *)(lVar29 + 0x10) - 0x19U) < 10) break;
              lVar10 = *(long *)(lVar10 + 8);
            } while (lVar10 != 0);
          }
          uVar5 = 0;
          while (lVar10 != 0) {
            lVar29 = FUN_00f0b6b8(lVar10);
            ppuVar16 = (undefined **)FUN_00e7d0bc(*(undefined8 *)(lVar29 + 0x28));
            if (*(char *)(ppuVar16 + 2) == '!') {
              local_90 = ppuVar16;
              lVar29 = *(long *)(ppuVar16[-6] + -0x18);
              if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
                plVar15 = (long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                plVar15 = *(long **)(lVar29 + -8);
              }
              if (lVar14 == *plVar15) {
                if (local_12c <= uVar5) {
                  FUN_00ffe354(&local_138,local_128,0,8);
                  uVar5 = local_130;
                }
                local_138[uVar5] = (long)local_90;
                uVar5 = local_130 + 1;
                local_130 = uVar5;
              }
            }
            do {
              lVar10 = *(long *)(lVar10 + 8);
              if (lVar10 == 0) goto LAB_00b55bfc;
              lVar29 = FUN_00f0b6b8(lVar10);
            } while (9 < (byte)(*(char *)(lVar29 + 0x10) - 0x19U));
          }
LAB_00b55bfc:
          plVar15 = local_138 + uVar5;
          plVar24 = local_150;
          plVar1 = local_148;
          plVar31 = local_138;
          while( true ) {
            local_150 = plVar24;
            local_148 = plVar1;
            if (plVar31 == plVar15) break;
            FUN_00780f44(*plVar31 + -0x18,lVar21);
            plVar31 = plVar31 + 1;
            plVar24 = local_150;
            plVar1 = local_148;
          }
          plVar27 = plVar27 + 2;
        } while (plVar11 != plVar27);
        if (plVar1 != plVar24) {
          do {
            lVar21 = plVar24[1];
            auVar35 = FUN_00e7d928(*plVar24);
            lVar10 = auVar35._0_8_;
            while (auVar35._8_8_ != lVar10) {
              uVar9 = 0;
              uVar5 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
              if (uVar5 != 0) {
                do {
                  iVar6 = (int)uVar9;
                  if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                    lVar29 = lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar29 = *(long *)(lVar10 + -8);
                  }
                  local_90 = *(undefined ***)
                              (lVar29 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + uVar9 * 8);
                  lVar29 = FUN_00e7d0bc();
                  if (*(char *)(lVar29 + 0x10) == '!') {
                    lVar29 = *(long *)(*(long *)(lVar29 + -0x30) + -0x18);
                    if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
                      plVar15 = (long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) *
                                                  -0x18);
                    }
                    else {
                      plVar15 = *(long **)(lVar29 + -8);
                    }
                    if (lVar14 == *plVar15) goto LAB_00b56228;
                  }
                  else {
                    lVar29 = FUN_00b51654(lVar8,&local_90);
                    uVar9 = *(ulong *)(lVar29 + 8);
                    if ((((uint)uVar9 >> 2 & 1) != 0) ||
                       (uVar12 = uVar9 & 0xfffffffffffffff8, uVar12 == 0)) {
                      uVar12 = **(ulong **)(uVar9 & 0xfffffffffffffff8);
                    }
                    if (local_178 == uVar12) {
LAB_00b56228:
                      uVar9 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                      iVar19 = (int)uVar9;
                      if (iVar19 != 0) {
                        lVar29 = (ulong)*(uint *)(lVar10 + 0x38) * 0x18;
                        if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                          iVar18 = 0;
                          lVar29 = lVar10 + lVar29 + uVar9 * -0x18;
                          do {
                            if (local_90 == *(undefined ***)(lVar29 + 8)) {
                              iVar6 = iVar6 + -1;
                              uVar5 = uVar5 - 1;
                              FUN_00ed0ec4(lVar10,iVar18,0);
                              goto LAB_00b55ce4;
                            }
                            iVar18 = iVar18 + 1;
                            lVar29 = lVar29 + 8;
                          } while (iVar18 != iVar19);
                        }
                        else {
                          iVar18 = 0;
                          lVar29 = *(long *)(lVar10 + -8) + lVar29;
                          do {
                            if (local_90 == *(undefined ***)(lVar29 + 8)) {
                              iVar6 = iVar6 + -1;
                              uVar5 = uVar5 - 1;
                              FUN_00ed0ec4(lVar10,iVar18,0);
                              goto LAB_00b55ce4;
                            }
                            iVar18 = iVar18 + 1;
                            lVar29 = lVar29 + 8;
                          } while (iVar19 != iVar18);
                        }
                      }
                      iVar6 = iVar6 + -1;
                      uVar5 = uVar5 - 1;
                      FUN_00ed0ec4(lVar10,0xffffffff,0);
                    }
                  }
LAB_00b55ce4:
                  uVar9 = (ulong)(iVar6 + 1U);
                } while (iVar6 + 1U != uVar5);
              }
              lVar29 = *(long *)(lVar10 + 0x20);
              if (lVar29 == 0) goto LAB_00b56404;
              lVar10 = 0;
              if (*(char *)(lVar29 + -8) == 'N') {
                lVar10 = lVar29 + -0x18;
              }
            }
            auVar35 = FUN_00e7d928(lVar21);
            lVar10 = auVar35._0_8_;
            plVar15 = local_150;
            plVar27 = local_148;
            while( true ) {
              local_150 = plVar15;
              local_148 = plVar27;
              if (auVar35._8_8_ == lVar10) break;
              uVar9 = 0;
              uVar5 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
              if (uVar5 != 0) {
                do {
                  iVar6 = (int)uVar9;
                  if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                    lVar21 = lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar21 = *(long *)(lVar10 + -8);
                  }
                  local_90 = *(undefined ***)
                              (lVar21 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + uVar9 * 8);
                  lVar21 = FUN_00e7d0bc();
                  if (*(char *)(lVar21 + 0x10) == '!') {
                    lVar21 = *(long *)(*(long *)(lVar21 + -0x30) + -0x18);
                    if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
                      plVar15 = (long *)(lVar21 + ((ulong)*(uint *)(lVar21 + 0x14) & 0xfffffff) *
                                                  -0x18);
                    }
                    else {
                      plVar15 = *(long **)(lVar21 + -8);
                    }
                    if (lVar14 != *plVar15) goto LAB_00b562c8;
                  }
                  else {
                    lVar21 = FUN_00b51654(lVar8,&local_90);
                    uVar9 = *(ulong *)(lVar21 + 8);
                    if ((((uint)uVar9 >> 2 & 1) != 0) ||
                       (uVar12 = uVar9 & 0xfffffffffffffff8, uVar12 == 0)) {
                      uVar12 = **(ulong **)(uVar9 & 0xfffffffffffffff8);
                    }
                    if (local_178 != uVar12) {
LAB_00b562c8:
                      uVar9 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                      iVar19 = (int)uVar9;
                      if (iVar19 != 0) {
                        lVar21 = (ulong)*(uint *)(lVar10 + 0x38) * 0x18;
                        if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                          iVar18 = 0;
                          lVar21 = lVar10 + lVar21 + uVar9 * -0x18;
                          do {
                            if (local_90 == *(undefined ***)(lVar21 + 8)) {
                              iVar6 = iVar6 + -1;
                              uVar5 = uVar5 - 1;
                              FUN_00ed0ec4(lVar10,iVar18,0);
                              goto LAB_00b55da0;
                            }
                            iVar18 = iVar18 + 1;
                            lVar21 = lVar21 + 8;
                          } while (iVar18 != iVar19);
                        }
                        else {
                          iVar18 = 0;
                          lVar21 = *(long *)(lVar10 + -8) + lVar21;
                          do {
                            if (local_90 == *(undefined ***)(lVar21 + 8)) {
                              iVar6 = iVar6 + -1;
                              uVar5 = uVar5 - 1;
                              FUN_00ed0ec4(lVar10,iVar18,0);
                              goto LAB_00b55da0;
                            }
                            iVar18 = iVar18 + 1;
                            lVar21 = lVar21 + 8;
                          } while (iVar19 != iVar18);
                        }
                      }
                      iVar6 = iVar6 + -1;
                      uVar5 = uVar5 - 1;
                      FUN_00ed0ec4(lVar10,0xffffffff,0);
                    }
                  }
LAB_00b55da0:
                  uVar9 = (ulong)(iVar6 + 1U);
                } while (iVar6 + 1U != uVar5);
              }
              lVar21 = *(long *)(lVar10 + 0x20);
              if (lVar21 == 0) {
LAB_00b56404:
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xb5640c);
                (*pcVar3)();
              }
              lVar10 = 0;
              plVar15 = local_150;
              plVar27 = local_148;
              if (*(char *)(lVar21 + -8) == 'N') {
                lVar10 = lVar21 + -0x18;
              }
            }
            plVar24 = plVar24 + 2;
          } while (plVar1 != plVar24);
          if (plVar15 != plVar27) {
            do {
              lVar21 = plVar15[1];
              lVar10 = *plVar15;
              lVar14 = FUN_00e7d0bc(lVar21);
              if ((lVar14 != 0) && (iVar6 = FUN_00ecef9c(), iVar6 != 0)) {
                iVar19 = 0;
                do {
                  FUN_00ecf01c(lVar14,iVar19);
                  auVar35 = FUN_00e7d928();
                  lVar29 = auVar35._0_8_;
                  while (auVar35._8_8_ != lVar29) {
                    uVar12 = (ulong)*(uint *)(lVar29 + 0x14);
                    uVar9 = uVar12 & 0xfffffff;
                    iVar18 = (int)uVar9;
                    if (iVar18 == 0) break;
                    uVar5 = *(uint *)(lVar29 + 0x38);
                    lVar25 = lVar29 + uVar9 * -0x18;
                    if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
                      lVar13 = lVar25 + (ulong)uVar5 * 0x18;
                      lVar17 = 0;
                      while (lVar10 != *(long *)(lVar13 + 8)) {
                        lVar17 = lVar17 + 1;
                        lVar13 = lVar13 + 8;
                        if (iVar18 == (int)lVar17) goto LAB_00b55f64;
                      }
                    }
                    else {
                      lVar25 = *(long *)(lVar29 + -8);
                      lVar17 = 0;
                      lVar13 = lVar25 + (ulong)uVar5 * 0x18;
                      while (lVar10 != *(long *)(lVar13 + 8)) {
                        lVar17 = lVar17 + 1;
                        lVar13 = lVar13 + 8;
                        if (iVar18 == (int)lVar17) goto LAB_00b55f64;
                      }
                    }
                    puVar30 = *(undefined **)(lVar25 + lVar17 * 0x18);
                    if ((byte)puVar30[0x10] < 0x18) {
LAB_00b55ed4:
                      uVar22 = (uint)uVar9;
                      if (uVar5 != uVar22) goto LAB_00b55edc;
LAB_00b5613c:
                      FUN_00ed10c4(lVar29);
                      uVar5 = (*(uint *)(lVar29 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
                      *(uint *)(lVar29 + 0x14) = *(uint *)(lVar29 + 0x14) & 0xf0000000 | uVar5;
                      uVar22 = uVar5 - 1;
                      if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) != 0) goto LAB_00b5616c;
LAB_00b55efc:
                      lVar25 = lVar29 + (ulong)uVar5 * -0x18;
                    }
                    else {
                      if (local_c0 == 0) {
LAB_00b55ed0:
                        uVar9 = uVar12 & 0xfffffff;
                        goto LAB_00b55ed4;
                      }
                      uVar9 = (ulong)(((uint)((ulong)puVar30 >> 4) & 0xfffffff ^ (uint)puVar30 >> 9)
                                     & local_c0 - 1);
                      local_f8._8_8_ = 2;
                      local_88 = (undefined **)((long)&puRam0000000000000000 + 2);
                      ppuVar16 = local_d0 + uVar9 * 8;
                      local_e8 = 0;
                      local_f8._0_8_ = &PTR_LAB_0139fd10;
                      local_e0 = 0xfffffffffffffff8;
                      local_d8 = 0;
                      local_80 = (undefined *)0x0;
                      local_78 = (long *)&DAT_fffffffffffffff0;
                      local_70 = (undefined ***)0x0;
                      if (ppuVar16[3] != puVar30) {
                        if (ppuVar16[3] != (undefined *)0xfffffffffffffff8) {
                          iVar18 = 1;
                          do {
                            uVar5 = (int)uVar9 + iVar18;
                            iVar18 = iVar18 + 1;
                            uVar9 = (ulong)(uVar5 & local_c0 - 1);
                            ppuVar16 = local_d0 + uVar9 * 8;
                            if (puVar30 == ppuVar16[3]) goto LAB_00b560e4;
                          } while (ppuVar16[3] != (undefined *)0xfffffffffffffff8);
                        }
                        local_90 = &PTR_LAB_01395280;
                        FUN_0066f890(&local_88);
                        local_f8._0_8_ = &PTR_LAB_01395280;
                        FUN_0066f890(local_f8 + 8);
                        uVar5 = *(uint *)(lVar29 + 0x38);
                        uVar12 = (ulong)*(uint *)(lVar29 + 0x14);
                        goto LAB_00b55ed0;
                      }
LAB_00b560e4:
                      local_90 = &PTR_LAB_01395280;
                      FUN_0066f890(&local_88);
                      local_f8._0_8_ = &PTR_LAB_01395280;
                      FUN_0066f890(local_f8 + 8);
                      if (ppuVar16 != local_d0 + (ulong)local_c0 * 8) {
                        puVar30 = ppuVar16[7];
                      }
                      uVar22 = *(uint *)(lVar29 + 0x14) & 0xfffffff;
                      if (*(uint *)(lVar29 + 0x38) == uVar22) goto LAB_00b5613c;
LAB_00b55edc:
                      uVar5 = uVar22 + 1 & 0xfffffff;
                      *(uint *)(lVar29 + 0x14) = *(uint *)(lVar29 + 0x14) & 0xf0000000 | uVar5;
                      uVar22 = uVar5 - 1;
                      if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) goto LAB_00b55efc;
LAB_00b5616c:
                      lVar25 = *(long *)(lVar29 + -8);
                    }
                    FUN_00780f44(lVar25 + (ulong)uVar22 * 0x18,puVar30);
                    uVar9 = (ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff;
                    uVar5 = (int)uVar9 - 1;
                    if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
                      *(long *)(lVar29 + uVar9 * -0x18 +
                               (ulong)*(uint *)(lVar29 + 0x38) * 0x18 + 8 + (ulong)uVar5 * 8) =
                           lVar21;
                      lVar25 = *(long *)(lVar29 + 0x20);
                    }
                    else {
                      *(long *)(*(long *)(lVar29 + -8) +
                               (ulong)*(uint *)(lVar29 + 0x38) * 0x18 + 8 + (ulong)uVar5 * 8) =
                           lVar21;
                      lVar25 = *(long *)(lVar29 + 0x20);
                    }
                    if (lVar25 == 0) {
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb561d4);
                      (*pcVar3)();
                    }
                    lVar29 = 0;
                    if (*(char *)(lVar25 + -8) == 'N') {
                      lVar29 = lVar25 + -0x18;
                    }
                  }
LAB_00b55f64:
                  iVar19 = iVar19 + 1;
                } while (iVar19 != iVar6);
              }
              plVar15 = plVar15 + 2;
            } while (plVar27 != plVar15);
          }
        }
      }
      if (local_c8 != 0) {
        local_90 = local_d0;
        local_88 = local_d0 + (ulong)local_c0 * 8;
        FUN_00b50b40(&local_90);
        ppuVar16 = local_d0 + (ulong)local_c0 * 8;
        local_160 = local_90;
        local_158 = local_88;
        if (ppuVar16 != local_90) {
          do {
            local_118 = (undefined8 *)local_160[3];
            local_110 = 6;
            local_108 = 0;
            local_100 = local_160[7];
            if ((local_100 != (undefined *)0x0 && local_100 != (undefined *)0xfffffffffffffff8) &&
               (local_100 != (undefined *)0xfffffffffffffff0)) {
              FUN_00f0e9ec(&local_110,(ulong)local_160[5] & 0xfffffffffffffff8);
            }
            puVar30 = local_100;
            puVar26 = local_118;
            local_88 = (undefined **)0x1000000000;
            local_90 = &local_80;
            if (0x17 < *(byte *)(local_118 + 2)) {
              ppuVar33 = (undefined **)local_118[1];
              if (ppuVar33 != (undefined **)0x0) {
                do {
                  lVar14 = FUN_00f0b6b8(ppuVar33);
                  local_170 = *(undefined8 *)(lVar14 + 0x28);
                  lVar14 = FUN_00b51654(lVar8,&local_170);
                  plVar15 = (long *)(*(ulong *)(lVar14 + 8) & 0xfffffffffffffff8);
                  uVar5 = (uint)*(ulong *)(lVar14 + 8);
                  if (plVar15 == (long *)0x0) {
                    if ((uVar5 >> 2 & 1) == 0) goto LAB_00b56654;
                    puVar20 = puRam0000000000000000;
LAB_00b56658:
                    if (*puVar20 != local_178) goto joined_r0x00b56678;
                  }
                  else {
                    if ((uVar5 >> 2 & 1) == 0) {
LAB_00b56654:
                      puVar20 = (ulong *)(lVar14 + 8);
                      goto LAB_00b56658;
                    }
                    if ((*(uint *)(plVar15 + 1) == 0) || (*(uint *)(plVar15 + 1) < 2)) {
                      puVar20 = (ulong *)*plVar15;
                      goto LAB_00b56658;
                    }
joined_r0x00b56678:
                    local_f8._0_8_ = ppuVar33;
                    if (local_88._4_4_ <= (uint)local_88) {
                      FUN_00ffe354(&local_90,&local_80,0,8);
                    }
                    local_90[(uint)local_88] = (undefined *)local_f8._0_8_;
                    local_88 = (undefined **)CONCAT44(local_88._4_4_,(uint)local_88 + 1);
                  }
                  ppuVar33 = (undefined **)ppuVar33[1];
                } while (ppuVar33 != (undefined **)0x0);
                if ((uint)local_88 != 0) {
                  FUN_00cf9500(local_f8,0);
                  uVar34 = *puVar26;
                  auVar35 = FUN_00f0c9c8(puVar26);
                  FUN_00cf95b0(local_f8,uVar34,auVar35._0_8_,auVar35._8_8_);
                  FUN_00cfaa58(local_f8,puVar26[5],puVar26);
                  FUN_00cfaa58(local_f8,*(undefined8 *)(puVar30 + 0x28));
                  while ((uint)local_88 != 0) {
                    uVar9 = (ulong)(uint)local_88;
                    local_88._4_4_ = (uint)((ulong)local_88 >> 0x20);
                    local_88 = (undefined **)CONCAT44(local_88._4_4_,(uint)local_88 - 1);
                    FUN_00d00538(local_f8,local_90[uVar9 - 1]);
                  }
                  FUN_00cf9520(local_f8);
                }
              }
              if (local_90 != &local_80) {
                free(local_90);
              }
            }
            FUN_0066f890(&local_110);
            local_160 = local_160 + 8;
            FUN_00b50b40(&local_160);
          } while (local_160 != ppuVar16);
        }
      }
      if (local_138 != local_128) {
        free(local_138);
      }
    }
    FUN_007718dc(&local_d0);
    if (local_150 != (long *)0x0) {
      operator_delete(local_150);
    }
    puVar20 = local_1e8 + 4;
    if (puVar23 == local_1e8 + 3) {
      return;
    }
    local_178 = local_1e8[3];
    lVar14 = *(long *)(param_2 + 0x50);
    local_1e8 = puVar20;
    if (lVar14 != 0) goto LAB_00b555d4;
LAB_00b55ff4:
    if (local_178 != 0) goto LAB_00b555e0;
LAB_00b56000:
    FUN_00ec4f80(param_2);
    lVar14 = FUN_00e8f068();
  } while( true );
}

