// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c74210
// address: 0xc74210
// body: available
// range: 0xc74210-0xc74d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc74d9c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00c74210(long param_1,long param_2)

{
  undefined1 ***pppuVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined1 **ppuVar17;
  undefined1 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined1 auVar26 [16];
  long local_130;
  undefined8 *local_128;
  undefined1 **local_120;
  uint local_cc;
  long *local_c8;
  undefined1 **local_c0;
  undefined1 **local_b8 [2];
  undefined1 local_a8;
  undefined1 local_a7;
  undefined8 *local_a0 [2];
  undefined1 local_90;
  undefined1 local_8f;
  undefined4 local_88 [4];
  undefined1 local_78;
  undefined1 local_77;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 **local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10;
  undefined1 local_f;
  
  cVar3 = FUN_00eced74(param_2);
  if (cVar3 != '\0') {
    return 0;
  }
  uVar18 = 0;
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    puVar25 = *(undefined8 **)(param_2 + -0x30);
    puVar24 = (undefined8 *)*puVar25;
    if (*(byte *)(puVar24 + 1) - 0xd < 2) {
      if (*(byte *)(puVar24 + 1) == 0xd) {
        uVar6 = *(uint *)((long)puVar24 + 0xc);
        if (uVar6 != 1) {
          uVar19 = *(undefined8 *)(param_1 + 0x40);
          lVar9 = FUN_00ea0920(uVar19,puVar24);
          if ((*(byte *)(lVar9 + 0xc) & 1) != 0) {
            return 0;
          }
          uVar5 = (1 << ((ulong)(*(ushort *)(param_2 + 0x12) >> 1) & 0x1f)) >> 1;
          if (uVar5 == 0) {
            uVar5 = FUN_00ea1a00(uVar19,puVar24);
          }
          auVar26 = FUN_00f0c9c8(puVar25);
          local_38 = 0;
          local_34 = 0x10;
          local_40 = auStack_30;
          FUN_0095307c(&local_40,auVar26._0_8_,auVar26._0_8_ + auVar26._8_8_);
          uVar7 = (ulong)local_38;
          if (local_34 - uVar7 < 4) {
            FUN_00ffe354(&local_40,auStack_30,uVar7 + 4,1);
            uVar7 = (ulong)local_38;
          }
          *(undefined4 *)(local_40 + uVar7) = 0x746c652e;
          plVar23 = *(long **)(param_2 + -0x18);
          local_38 = local_38 + 4;
          auVar26 = FUN_00f0c9c8(plVar23);
          local_18 = 0;
          local_14 = 0x10;
          local_20 = &local_10;
          FUN_0095307c(&local_20,auVar26._0_8_,auVar26._0_8_ + auVar26._8_8_);
          uVar7 = (ulong)local_18;
          if (local_14 - uVar7 < 7) {
            FUN_00ffe354(&local_20,&local_10,uVar7 + 7,1);
            uVar7 = (ulong)local_18;
          }
          builtin_strncpy(local_20 + uVar7,".repack",7);
          local_18 = local_18 + 7;
          uVar19 = FUN_00f04f3c(*puVar24);
          plVar12 = (long *)FUN_00e9566c(uVar19,0,0);
          local_cc = 0;
          if (uVar6 != 0) {
            do {
              local_120 = &local_20;
              local_c8 = plVar12;
              local_c0 = (undefined1 **)FUN_00e9566c(uVar19,local_cc,0);
              local_a8 = 6;
              local_a7 = 1;
              local_b8[0] = local_120;
              plVar21 = *(long **)(param_1 + 0x10);
              if (((*(byte *)(plVar23 + 2) < 0x11) && (*(byte *)(local_c8 + 2) < 0x11)) &&
                 (*(byte *)(local_c0 + 2) < 0x11)) {
                local_58._0_5_ = (uint5)(uint)local_58;
                lVar15 = FUN_00e9b3a8(puVar24,plVar23,&local_c8,2,1,&local_58,0);
                lVar13 = FUN_00d82e4c(lVar15,plVar21[0xc],0);
                if (lVar13 == 0) {
                  lVar13 = lVar15;
                }
              }
              else {
                local_78 = 1;
                local_77 = 1;
                lVar13 = FUN_00f0bbf8(0x48,3);
                uVar8 = FUN_00ed321c(puVar24,&local_c8,2);
                lVar15 = *plVar23;
                if (*(char *)(lVar15 + 8) == '\x10') {
                  uVar8 = FUN_00f09308(uVar8,*(uint *)(**(long **)(lVar15 + 0x10) + 8) >> 8);
                  lVar15 = *plVar23;
                  if (*(char *)(lVar15 + 8) == '\x10') goto LAB_00c74c88;
LAB_00c74968:
                  puVar16 = (undefined1 *)*local_c8;
                  cVar3 = puVar16[8];
                  pppuVar1 = &local_c0;
                  while (cVar3 != '\x10') {
                    if (pppuVar1 == local_b8) goto LAB_00c749a8;
                    puVar16 = **pppuVar1;
                    pppuVar1 = pppuVar1 + 1;
                    cVar3 = puVar16[8];
                  }
                  uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar16 + 0x20));
                }
                else {
                  uVar8 = FUN_00f09308(uVar8,*(uint *)(lVar15 + 8) >> 8);
                  lVar15 = *plVar23;
                  if (*(char *)(lVar15 + 8) != '\x10') goto LAB_00c74968;
LAB_00c74c88:
                  uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(lVar15 + 0x20));
                }
LAB_00c749a8:
                FUN_00ecda34(lVar13,uVar8,0x21,lVar13 + -0x48,3,0);
                *(undefined8 **)(lVar13 + 0x38) = puVar24;
                uVar8 = FUN_00ed321c(puVar24,&local_c8,2);
                *(undefined8 *)(lVar13 + 0x40) = uVar8;
                FUN_00ed2fec(lVar13,plVar23,&local_c8,2,local_88);
                FUN_00ed3554(lVar13,1);
                plVar22 = (long *)plVar21[2];
                if (plVar21[1] != 0) {
                  FUN_00e7cee0(plVar21[1] + 0x28,lVar13);
                  lVar15 = *plVar22;
                  *(long *)(lVar13 + 0x18) = lVar15;
                  *(long **)(lVar13 + 0x20) = plVar22;
                  *(long *)(lVar15 + 8) = lVar13 + 0x18;
                  *plVar22 = lVar13 + 0x18;
                }
                FUN_00f115ec(lVar13,local_b8,1);
                if (plVar21[10] == 0) goto LAB_00c74d9c;
                (*(code *)plVar21[0xb])(plVar21 + 8,lVar13);
                ppuVar17 = (undefined1 **)*plVar21;
                if (ppuVar17 != (undefined1 **)0x0) {
                  pppuVar1 = (undefined1 ***)(lVar13 + 0x30);
                  local_58 = ppuVar17;
                  FUN_00ef4498(&local_58,ppuVar17,2);
                  if (pppuVar1 == &local_58) {
                    if (local_58 != (undefined1 **)0x0) {
                      FUN_00ef1b74(&local_58);
                    }
                  }
                  else {
                    if (*(long *)(lVar13 + 0x30) != 0) {
                      FUN_00ef1b74(pppuVar1);
                    }
                    *(undefined1 ***)(lVar13 + 0x30) = local_58;
                    if (local_58 != (undefined1 **)0x0) {
                      FUN_00ef4ba0(&local_58,local_58,pppuVar1);
                    }
                  }
                }
              }
              local_128 = &local_40;
              local_90 = 6;
              local_8f = 1;
              local_a0[0] = local_128;
              plVar21 = *(long **)(param_1 + 0x10);
              if (*(byte *)(puVar25 + 2) < 0x11) {
                lVar15 = FUN_00e9bdb0(puVar25,&local_cc,1,0);
                local_130 = FUN_00d82e4c(lVar15,plVar21[0xc],0);
                if (local_130 == 0) {
                  local_130 = lVar15;
                }
              }
              else {
                local_60 = 1;
                local_5f = 1;
                local_130 = FUN_00f0bbf8(0x58,1);
                uVar8 = FUN_00ed3fd0(*puVar25,&local_cc,1);
                FUN_00ecda34(local_130,uVar8,0x3f,local_130 + -0x18,1,0);
                if (*(long *)(local_130 + -0x18) != 0) {
                  puVar14 = (undefined8 *)(*(ulong *)(local_130 + -8) & 0xfffffffffffffffc);
                  *puVar14 = *(undefined8 *)(local_130 + -0x10);
                  lVar15 = *(long *)(local_130 + -0x10);
                  if (lVar15 != 0) {
                    *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)puVar14;
                  }
                }
                *(undefined8 **)(local_130 + -0x18) = puVar25;
                lVar15 = puVar25[1];
                *(long *)(local_130 + -0x10) = lVar15;
                if (lVar15 != 0) {
                  *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | local_130 - 0x10U;
                }
                *(ulong *)(local_130 + -8) = (ulong)(puVar25 + 1) | *(ulong *)(local_130 + -8) & 3;
                puVar25[1] = local_130 + -0x18;
                *(long *)(local_130 + 0x38) = local_130 + 0x48;
                *(undefined4 *)(local_130 + 0x40) = 0;
                *(undefined4 *)(local_130 + 0x44) = 4;
                FUN_00ed3f40(local_130,&local_cc,1,&local_70);
                plVar22 = (long *)plVar21[2];
                if (plVar21[1] != 0) {
                  FUN_00e7cee0(plVar21[1] + 0x28,local_130);
                  lVar15 = *plVar22;
                  *(long *)(local_130 + 0x18) = lVar15;
                  *(long **)(local_130 + 0x20) = plVar22;
                  *(long *)(lVar15 + 8) = local_130 + 0x18;
                  *plVar22 = local_130 + 0x18;
                }
                FUN_00f115ec(local_130,local_a0,1);
                if (plVar21[10] == 0) goto LAB_00c74d9c;
                (*(code *)plVar21[0xb])(plVar21 + 8,local_130);
                ppuVar17 = (undefined1 **)*plVar21;
                if (ppuVar17 != (undefined1 **)0x0) {
                  pppuVar1 = (undefined1 ***)(local_130 + 0x30);
                  local_58 = ppuVar17;
                  FUN_00ef4498(&local_58,ppuVar17,2);
                  if (pppuVar1 == &local_58) {
                    if (local_58 != (undefined1 **)0x0) {
                      FUN_00ef1b74(&local_58);
                    }
                  }
                  else {
                    if (*(long *)(local_130 + 0x30) != 0) {
                      FUN_00ef1b74(pppuVar1);
                    }
                    *(undefined1 ***)(local_130 + 0x30) = local_58;
                    if (local_58 != (undefined1 **)0x0) {
                      FUN_00ef4ba0(&local_58,local_58,pppuVar1);
                    }
                  }
                }
              }
              plVar22 = *(long **)(param_1 + 0x10);
              uVar7 = (ulong)uVar5 | *(ulong *)(lVar9 + ((ulong)local_cc + 2) * 8);
              lVar15 = FUN_00f0bbf8(0x40,2);
              FUN_00ed2c5c(lVar15,local_130,lVar13,0,0);
              local_48 = CONCAT62(local_48._2_6_,0x101);
              plVar21 = (long *)plVar22[2];
              if (plVar22[1] != 0) {
                FUN_00e7cee0(plVar22[1] + 0x28,lVar15);
                lVar13 = *plVar21;
                *(long *)(lVar15 + 0x18) = lVar13;
                *(long **)(lVar15 + 0x20) = plVar21;
                *(long *)(lVar13 + 8) = lVar15 + 0x18;
                *plVar21 = lVar15 + 0x18;
              }
              FUN_00f115ec(lVar15,&local_58,1);
              if (plVar22[10] == 0) {
LAB_00c74d9c:
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (*(code *)plVar22[0xb])(plVar22 + 8,lVar15);
              lVar13 = *plVar22;
              if (lVar13 != 0) {
                plVar21 = (long *)(lVar15 + 0x30);
                local_70 = lVar13;
                FUN_00ef4498(&local_70,lVar13,2);
                if (plVar21 == &local_70) {
                  if (local_70 != 0) {
                    FUN_00ef1b74(&local_70);
                  }
                }
                else {
                  if (*(long *)(lVar15 + 0x30) != 0) {
                    FUN_00ef1b74(plVar21);
                  }
                  *(long *)(lVar15 + 0x30) = local_70;
                  if (local_70 != 0) {
                    FUN_00ef4ba0(&local_70,local_70,plVar21);
                  }
                }
              }
              FUN_00ed2c88(lVar15,-uVar7 & uVar7 & 0xffffffff);
              local_58 = (undefined1 **)0x0;
              local_50 = 0;
              local_48 = 0;
              FUN_00e40714(param_2,&local_58,0);
              FUN_00efc0bc(lVar15,&local_58);
              local_cc = local_cc + 1;
            } while (local_cc < uVar6);
          }
          goto LAB_00c744e0;
        }
        uVar19 = *(undefined8 *)(param_1 + 0x10);
      }
      else {
        uVar7 = puVar24[4];
        if (uVar7 != 1) {
          if (*(ulong *)(param_1 + 0x90) < uVar7) {
            return 0;
          }
          uVar19 = *(undefined8 *)(param_1 + 0x40);
          iVar4 = FUN_0074a0f0(uVar19,puVar24[3]);
          uVar6 = (1 << ((ulong)(*(ushort *)(param_2 + 0x12) >> 1) & 0x1f)) >> 1;
          if (uVar6 == 0) {
            uVar6 = FUN_00ea1a00(uVar19,puVar24);
          }
          auVar26 = FUN_00f0c9c8(puVar25);
          local_40 = auStack_30;
          local_38 = 0;
          local_34 = 0x10;
          FUN_0095307c(&local_40,auVar26._0_8_,auVar26._0_8_ + auVar26._8_8_);
          FUN_0095307c(&local_40,&DAT_01280bb0,&DAT_01280bb4);
          uVar19 = *(undefined8 *)(param_2 + -0x18);
          auVar26 = FUN_00f0c9c8();
          local_20 = &local_10;
          local_18 = 0;
          local_14 = 0x10;
          FUN_0095307c(&local_20,auVar26._0_8_,auVar26._0_8_ + auVar26._8_8_);
          FUN_0095307c(&local_20,".repack","");
          uVar8 = FUN_00f04f48(*puVar24);
          lVar9 = FUN_00e9566c(uVar8,0,0);
          if (uVar7 != 0) {
            uVar20 = 0;
            uVar5 = 0;
            do {
              uVar2 = uVar5 | uVar6;
              uVar5 = uVar5 + iVar4;
              local_70 = lVar9;
              local_68 = FUN_00e9566c(uVar8,uVar20,0);
              local_48._0_2_ = 0x106;
              local_58 = &local_20;
              uVar10 = FUN_00c6f9d8(*(undefined8 *)(param_1 + 0x10),puVar24,uVar19,&local_70,2,
                                    &local_58);
              local_88[0] = (undefined4)uVar20;
              uVar20 = uVar20 + 1;
              local_48 = CONCAT62(local_48._2_6_,0x106);
              local_58 = (undefined1 **)&local_40;
              uVar11 = FUN_00c59250(*(undefined8 *)(param_1 + 0x10),puVar25,local_88,1,&local_58);
              uVar10 = FUN_00c716b8(*(undefined8 *)(param_1 + 0x10),uVar11,uVar10,0);
              FUN_00ed2c88(uVar10,-uVar2 & uVar2);
              local_58 = (undefined1 **)0x0;
              local_50 = 0;
              local_48 = 0;
              FUN_00e40714(param_2,&local_58,0);
              FUN_00efc0bc(uVar10,&local_58);
            } while (uVar20 != uVar7);
          }
LAB_00c744e0:
          if (local_20 != &local_10) {
            free(local_20);
          }
          if (local_40 != auStack_30) {
            free(local_40);
          }
          return 1;
        }
        uVar19 = *(undefined8 *)(param_1 + 0x10);
      }
      local_f = 1;
      uVar18 = 1;
      local_40 = (undefined1 *)((ulong)local_40._4_4_ << 0x20);
      local_10 = local_f;
      uVar19 = FUN_00c59250(uVar19,puVar25,&local_40,1,&local_20);
      FUN_00c6fc98(param_1 + 0x10,param_2,uVar19);
    }
  }
  return uVar18;
}

