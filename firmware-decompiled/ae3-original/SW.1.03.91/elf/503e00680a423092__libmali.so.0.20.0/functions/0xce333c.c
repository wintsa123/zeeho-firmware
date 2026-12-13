// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00ce333c
// address: 0xce333c
// body: available
// range: 0xce333c-0xce430b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xce41f8 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ce333c(long param_1,long *param_2,ulong param_3,undefined8 param_4,long param_5,
                ulong param_6,char param_7)

{
  undefined8 *puVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  code **ppcVar10;
  long lVar11;
  code *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  code **ppcVar17;
  long *plVar18;
  long *plVar19;
  int iVar20;
  code *pcVar21;
  long *plVar22;
  uint uVar23;
  long *plVar24;
  code **ppcVar25;
  long lVar26;
  long local_148;
  long local_118 [2];
  char local_101;
  long local_100;
  undefined8 local_f8;
  undefined8 **local_f0;
  long *local_e8;
  code **local_e0;
  code **local_d8;
  undefined1 auStack_d0 [16];
  code *local_c0;
  code *local_b8;
  undefined8 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined8 local_a0 [8];
  code **local_60;
  code **local_58;
  undefined8 local_50;
  ulong local_48;
  code *local_40;
  code *local_38;
  undefined1 auStack_20 [16];
  code *local_10;
  
  iVar20 = 0;
  local_118[0] = param_1;
  do {
    plVar22 = *(long **)(local_118[0] + 0x20);
    plVar24 = *(long **)(local_118[0] + 0x28);
    lVar26 = local_118[0];
    if (plVar22 != plVar24) {
      plVar9 = plVar22;
LAB_00ce33a8:
      if (*plVar9 != *plVar22) {
        local_50 = 4;
        local_48 = local_48 & 0xffffffff00000000;
        lVar26 = *(long *)(*plVar9 + 8);
        local_60 = &local_40;
        local_58 = &local_40;
        if (lVar26 == 0) {
          lVar26 = 0;
        }
        else {
          do {
            lVar7 = FUN_00f0b6b8(lVar26);
            if ((byte)(*(char *)(lVar7 + 0x10) - 0x19U) < 10) break;
            lVar26 = *(long *)(lVar26 + 8);
          } while (lVar26 != 0);
        }
        do {
          if (lVar26 == 0) goto LAB_00ce3490;
          lVar5 = FUN_00f0b6b8(lVar26);
          lVar7 = local_118[0];
          pcVar21 = *(code **)(lVar5 + 0x28);
          plVar22 = *(long **)(local_118[0] + 0x38);
          if (plVar22 == *(long **)(local_118[0] + 0x40)) {
            plVar16 = plVar22 + *(uint *)(local_118[0] + 0x4c);
            plVar19 = plVar22;
            if (plVar22 == plVar16) {
              plVar16 = plVar22;
            }
            else {
              pcVar12 = (code *)*plVar22;
              while (pcVar21 != pcVar12) {
                plVar19 = plVar19 + 1;
                if (plVar16 == plVar19) {
                  plVar19 = plVar16;
                  goto LAB_00ce3588;
                }
                pcVar12 = (code *)*plVar19;
              }
            }
LAB_00ce3588:
            if (plVar19 == plVar16) goto LAB_00ce3460;
            plVar18 = plVar22;
            plVar6 = plVar19;
            if (*plVar19 + 2U < 2) goto LAB_00ce3654;
LAB_00ce35a0:
            plVar6 = plVar19;
            if (plVar18 == plVar22) goto LAB_00ce367c;
LAB_00ce35a8:
            if (plVar22 + *(uint *)(lVar7 + 0x48) == plVar6) goto LAB_00ce35b8;
          }
          else {
            plVar6 = (long *)FUN_00ffdd34(local_118[0] + 0x38,pcVar21);
            plVar18 = *(long **)(lVar7 + 0x38);
            if (pcVar21 == (code *)*plVar6) {
              plVar22 = *(long **)(lVar7 + 0x40);
              if (plVar18 == plVar22) {
                plVar19 = plVar6;
                plVar16 = plVar18 + *(uint *)(lVar7 + 0x4c);
                plVar22 = plVar18;
                goto LAB_00ce3588;
              }
              plVar19 = plVar22 + *(uint *)(lVar7 + 0x48);
              plVar16 = plVar19;
              if (plVar6 == plVar19) goto LAB_00ce3460;
              if ((code *)0x1 < pcVar21 + 2) goto LAB_00ce35a8;
LAB_00ce3654:
              do {
                plVar19 = plVar6 + 1;
                if (plVar19 == plVar16) goto LAB_00ce35a0;
                plVar6 = plVar19;
              } while (*plVar19 + 2U < 2);
              if (plVar18 != plVar22) goto LAB_00ce35a8;
LAB_00ce367c:
              plVar16 = plVar18 + *(uint *)(lVar7 + 0x4c);
            }
            else {
              if (plVar18 == *(long **)(lVar7 + 0x40)) {
                plVar19 = plVar18 + *(uint *)(lVar7 + 0x4c);
                plVar16 = plVar18 + *(uint *)(lVar7 + 0x4c);
                plVar22 = plVar18;
                goto LAB_00ce3588;
              }
              plVar19 = *(long **)(lVar7 + 0x40) + *(uint *)(lVar7 + 0x48);
              plVar16 = plVar19;
            }
LAB_00ce3460:
            if (plVar16 == plVar19) {
LAB_00ce35b8:
              if (local_60 == local_58) {
                uVar23 = local_50._4_4_;
                ppcVar10 = local_60 + local_50._4_4_;
                if (local_60 == ppcVar10) {
LAB_00ce3bc0:
                  if ((uint)local_50 <= local_50._4_4_) goto LAB_00ce35c8;
                  local_50 = CONCAT44(local_50._4_4_ + 1,(uint)local_50);
                  *ppcVar10 = pcVar21;
                  ppcVar17 = local_60 + uVar23;
                  goto LAB_00ce35d8;
                }
                ppcVar17 = (code **)0x0;
                pcVar12 = *local_60;
                ppcVar25 = local_60;
                while (pcVar21 != pcVar12) {
                  if (pcVar12 == (code *)0xfffffffffffffffe) {
                    ppcVar17 = ppcVar25;
                  }
                  ppcVar25 = ppcVar25 + 1;
                  if (ppcVar10 == ppcVar25) {
                    if (ppcVar17 == (code **)0x0) goto LAB_00ce3bc0;
                    *ppcVar17 = pcVar21;
                    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + -1);
                    if (local_60 == local_58) goto LAB_00ce3710;
                    goto LAB_00ce35e4;
                  }
                  pcVar12 = *ppcVar25;
                }
              }
              else {
LAB_00ce35c8:
                ppcVar17 = (code **)FUN_00ffdf30(&local_60,pcVar21);
LAB_00ce35d8:
                if (local_60 == local_58) {
LAB_00ce3710:
                  ppcVar10 = local_60 + (local_50 >> 0x20);
                  ppcVar25 = ppcVar17;
                }
                else {
LAB_00ce35e4:
                  ppcVar10 = local_58 + (local_50 & 0xffffffff);
                  ppcVar25 = ppcVar17;
                }
              }
              if (ppcVar10 != ppcVar25) {
                pcVar21 = *ppcVar25;
                while ((pcVar21 + 2 < (code *)0x2 && (ppcVar25 = ppcVar25 + 1, ppcVar25 != ppcVar10)
                       )) {
                  pcVar21 = *ppcVar25;
                }
              }
            }
          }
          do {
            lVar26 = *(long *)(lVar26 + 8);
            if (lVar26 == 0) goto LAB_00ce3490;
            lVar7 = FUN_00f0b6b8(lVar26);
          } while (9 < (byte)(*(char *)(lVar7 + 0x10) - 0x19U));
        } while( true );
      }
      goto LAB_00ce3530;
    }
LAB_00ce378c:
    local_a8 = 0;
    local_b0 = local_a0;
    local_a4 = 8;
    FUN_00db2ec0(lVar26,&local_b0);
    puVar1 = local_b0 + local_a8;
    puVar13 = local_b0;
joined_r0x00ce37bc:
    if (puVar13 != puVar1) {
      do {
        lVar7 = FUN_00e7d0bc(*puVar13);
        lVar26 = local_118[0];
        if (((*(char *)(lVar7 + 0x10) == '\x1a') && ((*(uint *)(lVar7 + 0x14) & 0xfffffff) == 3)) &&
           (*(char *)(*(undefined8 **)(lVar7 + -0x48) + 2) == '\t')) {
          uVar8 = **(undefined8 **)(lVar7 + -0x48);
          lVar5 = *(long *)(lVar7 + -0x18);
          plVar22 = *(long **)(local_118[0] + 0x38);
          if (plVar22 == *(long **)(local_118[0] + 0x40)) {
            plVar9 = plVar22 + *(uint *)(local_118[0] + 0x4c);
            plVar24 = plVar22;
            if (plVar22 == plVar9) {
              plVar9 = plVar22;
              goto LAB_00ce3c40;
            }
            lVar11 = *plVar22;
            while (lVar5 != lVar11) {
              plVar24 = plVar24 + 1;
              if (plVar9 == plVar24) {
                plVar24 = plVar9;
                goto LAB_00ce3c40;
              }
              lVar11 = *plVar24;
            }
            plVar19 = plVar22;
            if (plVar24 != plVar9) goto LAB_00ce3c48;
LAB_00ce3cf8:
            bVar3 = true;
          }
          else {
            plVar24 = (long *)FUN_00ffdd34(local_118[0] + 0x38,lVar5);
            plVar22 = *(long **)(lVar26 + 0x38);
            if (lVar5 == *plVar24) {
              plVar19 = *(long **)(lVar26 + 0x40);
              if (plVar22 == plVar19) {
                plVar9 = plVar22 + *(uint *)(lVar26 + 0x4c);
                goto LAB_00ce3c40;
              }
              plVar9 = plVar19 + *(uint *)(lVar26 + 0x48);
              if (plVar24 == plVar9) goto LAB_00ce3cf8;
              if (1 < lVar5 + 2U) goto LAB_00ce3c60;
LAB_00ce3ca8:
              do {
                plVar24 = plVar24 + 1;
                if (plVar24 == plVar9) goto LAB_00ce3c58;
              } while (*plVar24 + 2U < 2);
              if (plVar22 == plVar19) {
LAB_00ce3cd0:
                bVar3 = plVar24 == plVar22 + *(uint *)(lVar26 + 0x4c);
              }
              else {
LAB_00ce3c60:
                bVar3 = plVar24 == plVar19 + *(uint *)(lVar26 + 0x48);
              }
            }
            else {
              bVar3 = true;
              if (plVar22 == *(long **)(lVar26 + 0x40)) {
                plVar24 = plVar22 + *(uint *)(lVar26 + 0x4c);
                plVar9 = plVar22 + *(uint *)(lVar26 + 0x4c);
LAB_00ce3c40:
                plVar19 = plVar22;
                if (plVar24 == plVar9) goto LAB_00ce3cf8;
LAB_00ce3c48:
                plVar22 = plVar19;
                if (*plVar24 + 2U < 2) goto LAB_00ce3ca8;
LAB_00ce3c58:
                if (plVar22 == plVar19) goto LAB_00ce3cd0;
                goto LAB_00ce3c60;
              }
            }
          }
          lVar26 = FUN_00e985c8(uVar8,bVar3,0);
          if (*(long *)(lVar7 + -0x48) != 0) {
            puVar14 = (undefined8 *)(*(ulong *)(lVar7 + -0x38) & 0xfffffffffffffffc);
            *puVar14 = *(undefined8 *)(lVar7 + -0x40);
            lVar5 = *(long *)(lVar7 + -0x40);
            if (lVar5 != 0) {
              *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)puVar14;
            }
          }
          *(long *)(lVar7 + -0x48) = lVar26;
          if (lVar26 != 0) goto code_r0x00ce38a4;
          iVar20 = 1;
        }
        puVar13 = puVar13 + 1;
        if (puVar1 == puVar13) break;
      } while( true );
    }
    local_148 = FUN_00db1a10(local_118[0]);
    if ((local_148 == 0) &&
       (local_148 = FUN_00ce0d28(local_118[0],param_3,param_4,param_7), local_148 != 0)) {
      iVar20 = 1;
    }
    cVar4 = FUN_00ce4708(local_118[0],param_3,param_4,param_7);
    if (cVar4 != '\0') {
      iVar20 = 1;
    }
    lVar7 = FUN_00db1c5c(local_118[0]);
    lVar26 = local_118[0];
    if (lVar7 != 0) goto LAB_00ce3d8c;
    lVar7 = *(long *)(**(long **)(local_118[0] + 0x20) + 8);
    if (lVar7 == 0) {
LAB_00ce3c74:
      lVar7 = 0;
    }
    else {
      while (lVar5 = FUN_00f0b6b8(lVar7), 9 < (byte)(*(char *)(lVar5 + 0x10) - 0x19U)) {
        lVar7 = *(long *)(lVar7 + 8);
        if (lVar7 == 0) goto LAB_00ce3c74;
      }
    }
    uVar23 = 0;
    while (lVar7 != 0) {
      lVar5 = FUN_00f0b6b8(lVar7);
      lVar5 = *(long *)(lVar5 + 0x28);
      plVar22 = *(long **)(lVar26 + 0x38);
      if (plVar22 == *(long **)(lVar26 + 0x40)) {
        plVar9 = plVar22 + *(uint *)(lVar26 + 0x4c);
        plVar24 = plVar22;
        if (plVar22 == plVar9) {
          plVar9 = plVar22;
        }
        else {
          lVar11 = *plVar22;
          while (lVar5 != lVar11) {
            plVar24 = plVar24 + 1;
            if (plVar9 == plVar24) {
              plVar24 = plVar9;
              goto LAB_00ce3af4;
            }
            lVar11 = *plVar24;
          }
        }
LAB_00ce3af4:
        if (plVar9 == plVar24) {
LAB_00ce3b88:
        }
        else {
          plVar19 = plVar22;
          plVar16 = plVar9;
          if (*plVar24 + 2U < 2) goto LAB_00ce3b58;
LAB_00ce3b0c:
          if (plVar19 == plVar22) goto LAB_00ce3b80;
LAB_00ce3b14:
          plVar9 = plVar22 + *(uint *)(lVar26 + 0x48);
        }
      }
      else {
        plVar9 = (long *)FUN_00ffdd34(lVar26 + 0x38,lVar5);
        if (lVar5 == *plVar9) {
          plVar19 = *(long **)(lVar26 + 0x38);
          plVar22 = *(long **)(lVar26 + 0x40);
          plVar24 = plVar9;
          if (plVar19 == plVar22) {
            plVar9 = plVar19 + *(uint *)(lVar26 + 0x4c);
            plVar22 = plVar19;
            goto LAB_00ce3af4;
          }
          plVar16 = plVar22 + *(uint *)(lVar26 + 0x48);
          if (plVar9 == plVar16) goto LAB_00ce39b8;
          if (1 < lVar5 + 2U) goto LAB_00ce3b14;
LAB_00ce3b58:
          do {
            plVar24 = plVar24 + 1;
            if (plVar24 == plVar16) goto LAB_00ce3b0c;
          } while (*plVar24 + 2U < 2);
          if (plVar19 == plVar22) {
LAB_00ce3b80:
            plVar9 = plVar19 + *(uint *)(lVar26 + 0x4c);
            goto LAB_00ce3b88;
          }
          goto LAB_00ce3b14;
        }
        plVar22 = *(long **)(lVar26 + 0x38);
        if (plVar22 == *(long **)(lVar26 + 0x40)) {
          plVar24 = plVar22 + *(uint *)(lVar26 + 0x4c);
          plVar9 = plVar22 + *(uint *)(lVar26 + 0x4c);
          goto LAB_00ce3af4;
        }
        plVar9 = *(long **)(lVar26 + 0x40) + *(uint *)(lVar26 + 0x48);
        plVar24 = plVar9;
      }
LAB_00ce39b8:
      lVar7 = *(long *)(lVar7 + 8);
      if (plVar9 != plVar24) {
        uVar23 = uVar23 + 1;
      }
      while( true ) {
        if (lVar7 == 0) goto LAB_00ce39ec;
        lVar5 = FUN_00f0b6b8(lVar7);
        if ((byte)(*(char *)(lVar5 + 0x10) - 0x19U) < 10) break;
        lVar7 = *(long *)(lVar7 + 8);
      }
    }
LAB_00ce39ec:
    if ((7 < uVar23) ||
       (local_60 = (code **)FUN_00ce21e0(local_118[0],local_148,param_3,param_4,param_5,param_7,
                                         param_6), local_60 == (code **)0x0)) {
      lVar26 = FUN_00ce16a4(local_118[0],local_148,param_3,param_4);
      if (lVar26 != 0) {
        iVar20 = 1;
      }
LAB_00ce3d8c:
      FUN_00e7d0b0(**(undefined8 **)(local_118[0] + 0x20));
      ppcVar10 = (code **)FUN_00efe4a4();
      lVar26 = *(long *)(**(long **)(local_118[0] + 0x20) + 0x30);
      cVar4 = *(char *)(lVar26 + -8);
      lVar7 = *(long *)(lVar26 + 8);
      while ((cVar4 == 'N' && (lVar5 = lVar26 + -0x18, lVar5 != 0))) {
        local_58 = (code **)0x0;
        local_40 = (code *)0x0;
        uVar2 = (ulong)local_38 >> 8;
        local_38 = (code *)CONCAT71((int7)uVar2,1);
        local_60 = ppcVar10;
        local_50 = param_3;
        local_48 = param_6;
        lVar11 = FUN_00da61d8(lVar5,&local_60,0);
        if (lVar11 == 0) goto LAB_00ce3e44;
        if (param_5 != 0) {
          FUN_00decc50(param_5,lVar5);
        }
        if (((param_7 == '\0') || (*(byte *)(lVar11 + 0x10) < 0x18)) ||
           (*(long *)(lVar11 + 0x28) == *(long *)(lVar26 + 0x10))) {
LAB_00ce3e30:
          FUN_00f11284(lVar5,lVar11);
          FUN_00ecdbac(lVar5);
        }
        else {
          local_100 = *(long *)(lVar11 + 0x28);
          cVar4 = FUN_00ce15f8(param_4,&local_100,&local_60);
          if ((cVar4 == '\0') || (pcVar21 = local_60[1], pcVar21 == (code *)0x0)) goto LAB_00ce3e30;
          local_f8 = *(undefined8 *)(lVar26 + 0x10);
          cVar4 = FUN_00ce15f8(param_4,&local_f8,&local_60);
          if (cVar4 != '\0') {
            pcVar12 = local_60[1];
            while( true ) {
              if (pcVar21 == pcVar12) goto LAB_00ce3e30;
              if (pcVar12 == (code *)0x0) break;
              pcVar12 = *(code **)pcVar12;
            }
          }
        }
LAB_00ce3e44:
        cVar4 = *(char *)(lVar7 + -8);
        lVar26 = lVar7;
        lVar7 = *(long *)(lVar7 + 8);
      }
      local_e8 = local_118;
      local_f0 = &local_b0;
      cVar4 = FUN_00ce086c(&local_f0);
      if ((cVar4 == '\0') || (local_a8 == 0)) goto LAB_00ce4134;
      uVar23 = local_a8 - 1;
      lVar26 = 0;
      do {
        pcVar21 = *(code **)((long)local_b0 + lVar26);
        lVar7 = FUN_00e7d574(pcVar21);
        if ((((lVar7 != 0) &&
             (ppcVar10 = (code **)FUN_00e7d0bc(pcVar21), *(char *)(ppcVar10 + 2) == '\x1a')) &&
            ((*(uint *)((long)ppcVar10 + 0x14) & 0xfffffff) == 3)) &&
           ((ppcVar25 = (code **)ppcVar10[-9], (byte)(*(char *)(ppcVar25 + 2) + 0xb4U) < 2 &&
            (pcVar21 == ppcVar25[5])))) {
          local_101 = '\0';
          FUN_00e7f004(&local_60,pcVar21);
          local_c0 = (code *)0x0;
          local_e0 = local_60;
          local_d8 = local_58;
          if (local_40 == (code *)0x0) {
            if (local_10 != (code *)0x0) goto LAB_00ce3f74;
          }
          else {
            (*local_40)(auStack_d0,&local_50,2);
            local_b8 = local_38;
            local_c0 = local_40;
            if (local_10 != (code *)0x0) {
LAB_00ce3f74:
              (*local_10)(auStack_20,auStack_20,3);
            }
            if (local_40 != (code *)0x0) {
              (*local_40)(&local_50,&local_50,3);
            }
          }
LAB_00ce3f9c:
          do {
            if ((local_e0 != (code **)0x0) && (ppcVar10 == local_e0 + -3)) {
              bVar3 = true;
              goto LAB_00ce4214;
            }
            local_60 = local_e0;
            local_58 = local_d8;
            local_40 = (code *)0x0;
            if (local_c0 != (code *)0x0) {
              (*local_c0)(&local_50,auStack_d0,2);
              local_38 = local_b8;
              local_40 = local_c0;
            }
            local_e0 = (code **)local_e0[1];
            if (local_e0 != local_d8) {
              pcVar12 = local_40;
              if (local_e0 == (code **)0x0) goto LAB_00ce41f0;
              do {
                ppcVar17 = local_e0 + -3;
                while( true ) {
                  if (pcVar12 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_function_call();
                  }
                  cVar4 = (*local_b8)(auStack_d0,ppcVar17);
                  if ((cVar4 != '\0') || (local_e0 = (code **)local_e0[1], local_e0 == local_d8))
                  goto LAB_00ce402c;
                  pcVar12 = local_c0;
                  if (local_e0 != (code **)0x0) break;
LAB_00ce41f0:
                  ppcVar17 = (code **)0x0;
                }
              } while( true );
            }
LAB_00ce402c:
            if (local_60 == (code **)0x0) {
              ppcVar17 = (code **)0x0;
              if (local_40 != (code *)0x0) goto LAB_00ce403c;
            }
            else {
              ppcVar17 = local_60 + -3;
              if (local_40 != (code *)0x0) {
LAB_00ce403c:
                (*local_40)(&local_50,&local_50,3);
              }
              if (ppcVar25 == ppcVar17) goto LAB_00ce3f9c;
            }
            lVar7 = local_118[0];
            if (local_148 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_00e7d0bc();
            }
            cVar4 = FUN_00db2a7c(lVar7,ppcVar17,&local_101,uVar8);
          } while (cVar4 != '\0');
          bVar3 = false;
LAB_00ce4214:
          if (local_c0 != (code *)0x0) {
            (*local_c0)(auStack_d0,auStack_d0,3);
          }
          if (local_101 != '\0') {
            if (param_5 == 0) {
              iVar20 = 1;
            }
            else {
              iVar20 = 1;
              FUN_00ce10a4(param_5 + 0x220);
            }
          }
          if ((bVar3) && (cVar4 = FUN_00d12a14(ppcVar10,1), cVar4 != '\0')) {
            FUN_00db393c(param_4,pcVar21);
            lVar7 = FUN_00eb6090(param_3,pcVar21);
            puVar13 = *(undefined8 **)(lVar7 + 0x18);
            if (puVar13 != *(undefined8 **)(lVar7 + 0x20)) {
              do {
                uVar8 = *puVar13;
                uVar15 = *(undefined8 *)(lVar7 + 8);
                *(undefined1 *)(param_3 + 0x40) = 0;
                FUN_00eb8a14(uVar8,uVar15);
                puVar13 = *(undefined8 **)(lVar7 + 0x18);
              } while (puVar13 != *(undefined8 **)(lVar7 + 0x20));
            }
            iVar20 = 1;
            FUN_00eb874c(param_3,pcVar21);
            FUN_00e7d96c(ppcVar10[-3],pcVar21,param_7);
            FUN_00e7d96c(ppcVar10[-6],pcVar21,param_7);
            FUN_00e7e2e0(pcVar21);
          }
        }
        lVar26 = lVar26 + 8;
        if (lVar26 == ((ulong)uVar23 + 1) * 8) {
LAB_00ce4134:
          if ((iVar20 != 0) && (param_5 != 0)) {
            thunk_FUN_00ded520(param_5,local_118[0]);
          }
          if (local_b0 != local_a0) {
            free(local_b0);
          }
          return iVar20;
        }
      } while( true );
    }
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x13bc1b8,0x10);
      if (bVar3) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013bc1b8 = DAT_013bc1b8 + 1;
      }
    } while (cVar4 != '\0');
    if (DAT_013bc1bc == '\0') {
      FUN_01002ae4(&PTR_s_loop_simplify_013bc1a0);
    }
    uVar23 = *(uint *)(param_2 + 1);
    if (*(uint *)((long)param_2 + 0xc) <= uVar23) {
      FUN_00ffe354(param_2,param_2 + 2,0,8);
      uVar23 = *(uint *)(param_2 + 1);
    }
    *(code ***)(*param_2 + (ulong)uVar23 * 8) = local_60;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    if (local_b0 != local_a0) {
      free(local_b0);
    }
    iVar20 = 1;
  } while( true );
LAB_00ce3490:
  if (local_58 == local_60) {
    ppcVar10 = local_58 + local_50._4_4_;
    ppcVar25 = ppcVar10;
    ppcVar17 = ppcVar10;
    if (local_58 == ppcVar10) goto joined_r0x00ce34cc;
    ppcVar25 = local_58;
    if ((code *)0x1 < *local_58 + 2) {
      ppcVar17 = local_58 + local_50._4_4_;
      goto joined_r0x00ce34cc;
    }
LAB_00ce3750:
    do {
      ppcVar25 = ppcVar25 + 1;
      if (ppcVar25 == ppcVar10) break;
    } while (*ppcVar25 + 2 < (code *)0x2);
    if (local_58 == local_60) {
      ppcVar17 = local_58 + local_50._4_4_;
      goto joined_r0x00ce34cc;
    }
  }
  else {
    ppcVar10 = local_58 + (local_50 & 0xffffffff);
    ppcVar25 = ppcVar10;
    ppcVar17 = ppcVar10;
    if (local_58 == ppcVar10) goto joined_r0x00ce34cc;
    ppcVar25 = local_58;
    if (*local_58 + 2 < (code *)0x2) goto LAB_00ce3750;
  }
  ppcVar17 = local_58 + (local_50 & 0xffffffff);
joined_r0x00ce34cc:
  while (ppcVar17 != ppcVar25) {
    uVar8 = FUN_00e7d0bc(*ppcVar25);
    FUN_00cd5f30(uVar8,0,param_7,0);
    do {
      ppcVar25 = ppcVar25 + 1;
      if (ppcVar10 == ppcVar25) break;
    } while (*ppcVar25 + 2 < (code *)0x2);
    iVar20 = 1;
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  lVar26 = local_118[0];
LAB_00ce3530:
  plVar9 = plVar9 + 1;
  if (plVar9 == plVar24) goto LAB_00ce378c;
  plVar22 = *(long **)(lVar26 + 0x20);
  goto LAB_00ce33a8;
code_r0x00ce38a4:
  lVar5 = *(long *)(lVar26 + 8);
  *(long *)(lVar7 + -0x40) = lVar5;
  if (lVar5 != 0) {
    *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | lVar7 - 0x40U;
  }
  puVar13 = puVar13 + 1;
  iVar20 = 1;
  *(ulong *)(lVar7 + -0x38) = lVar26 + 8U | *(ulong *)(lVar7 + -0x38) & 3;
  *(long *)(lVar26 + 8) = lVar7 + -0x48;
  goto joined_r0x00ce37bc;
}

