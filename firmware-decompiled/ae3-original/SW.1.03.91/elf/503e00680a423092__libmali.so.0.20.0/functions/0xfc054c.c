// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00fc054c
// address: 0xfc054c
// body: available
// range: 0xfc054c-0xfc103f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfc103c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fc054c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  ulong *puVar19;
  long lVar20;
  ulong *puVar21;
  undefined1 auStack_38 [32];
  undefined8 local_18;
  undefined4 local_8;
  
  lVar20 = *(long *)(param_2 + 0x828);
  if (*(long *)(lVar20 + 0x10) == 0) {
    plVar17 = *(long **)(param_1 + 0x10);
    lVar20 = (**(code **)(*plVar17 + 0x40))(plVar17);
    lVar3 = plVar17[1];
    plVar4 = *(long **)(param_2 + 0x28);
    plVar18 = *(long **)(param_2 + 0x20);
    lVar8 = plVar17[3];
    do {
      if (plVar18 == plVar4) {
        plVar18 = *(long **)(param_1 + 0x10);
        lVar16 = (**(code **)(*plVar18 + 0x40))(plVar18);
        return (((plVar18[3] - plVar18[1]) - (lVar8 - lVar3)) - lVar20) + lVar16;
      }
      lVar16 = *plVar18 + 0x60;
      for (lVar11 = *(long *)(*plVar18 + 0x68); lVar11 != lVar16; lVar11 = *(long *)(lVar11 + 8)) {
        while (*(char *)(lVar11 + 0x10) != '\x01') {
          lVar11 = *(long *)(lVar11 + 8);
          if (lVar16 == lVar11) goto LAB_00fc0fa4;
        }
        FUN_0101f278(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(lVar11 + 0x40),
                     *(undefined4 *)(lVar11 + 0x48));
      }
LAB_00fc0fa4:
      plVar18 = plVar18 + 1;
    } while( true );
  }
  plVar18 = *(long **)(param_1 + 0x10);
  lVar3 = (**(code **)(*plVar18 + 0x40))(plVar18);
  lVar16 = plVar18[3];
  lVar8 = plVar18[1];
  if (*(int *)(lVar20 + 0xa60) == 0) {
    plVar18 = (long *)(*(long *)(lVar20 + 0xa58) + (ulong)*(uint *)(lVar20 + 0xa68) * 0x28);
    plVar17 = plVar18;
  }
  else {
    plVar4 = *(long **)(lVar20 + 0xa58);
    plVar18 = plVar4 + (ulong)*(uint *)(lVar20 + 0xa68) * 5;
    plVar17 = plVar18;
    if ((plVar4 != plVar18) && ((*plVar4 == -8 || (plVar17 = plVar4, *plVar4 == -0x10)))) {
      plVar4 = plVar4 + 5;
      do {
        plVar17 = plVar4;
        if (plVar18 == plVar17) break;
        plVar4 = plVar17 + 5;
      } while ((*plVar17 == -8) || (*plVar17 == -0x10));
    }
  }
joined_r0x00fc05e8:
  if (plVar18 != plVar17) {
    plVar4 = *(long **)(lVar20 + 0xd8);
    lVar11 = ((long)((ulong)*(uint *)(lVar20 + 0xe0) * 0x250) >> 4) * 0x14c1bacf914c1bad >> 2;
    if (lVar11 != 0) {
      lVar9 = *plVar17;
      if (*plVar4 == lVar9) {
        plVar13 = plVar4;
      }
      else {
        plVar13 = plVar4 + 0x4a;
        if ((lVar9 != plVar4[0x4a]) && (plVar13 = plVar4 + 0x94, lVar9 != plVar4[0x94])) {
          plVar12 = plVar4;
          if (lVar9 != plVar4[0xde]) {
            while( true ) {
              lVar11 = lVar11 + -1;
              plVar5 = plVar12 + 0x128;
              if (lVar11 == 0) break;
              plVar13 = plVar5;
              if (plVar12[0x128] == lVar9) goto LAB_00fc06b4;
              if (plVar12[0x172] == lVar9) {
                plVar13 = plVar12 + 0x172;
                goto LAB_00fc06b4;
              }
              if (plVar12[0x1bc] == lVar9) {
                plVar13 = plVar12 + 0x1bc;
                goto LAB_00fc06b4;
              }
              if (plVar12[0x206] == lVar9) {
                plVar13 = plVar12 + 0x206;
                goto LAB_00fc06b4;
              }
              plVar12 = plVar5;
            }
            goto LAB_00fc068c;
          }
          plVar13 = plVar4 + 0xde;
        }
      }
      goto LAB_00fc06b4;
    }
    plVar5 = plVar4;
LAB_00fc068c:
    plVar4 = plVar4 + (ulong)*(uint *)(lVar20 + 0xe0) * 0x4a;
    lVar11 = ((long)plVar4 - (long)plVar5 >> 4) * 0x14c1bacf914c1bad;
    if (lVar11 == 2) {
      lVar11 = *plVar17;
LAB_00fc0db8:
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 0x4a;
LAB_00fc0d94:
        plVar13 = plVar4;
        if (*plVar5 == lVar11) {
          plVar13 = plVar5;
        }
      }
    }
    else if (lVar11 == 3) {
      lVar11 = *plVar17;
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 0x4a;
        goto LAB_00fc0db8;
      }
    }
    else {
      plVar13 = plVar4;
      if (lVar11 == 1) {
        lVar11 = *plVar17;
        goto LAB_00fc0d94;
      }
    }
LAB_00fc06b4:
    if (plVar17[3] == 0) goto LAB_00fc103c;
    (*(code *)plVar17[4])
              (plVar17 + 1,*(undefined8 *)plVar13[0x49],
               *(undefined4 *)((undefined8 *)plVar13[0x49] + 1));
    plVar4 = plVar17 + 5;
    do {
      plVar17 = plVar4;
      if (plVar18 == plVar17) break;
      plVar4 = plVar17 + 5;
    } while ((*plVar17 == -8) || (*plVar17 == -0x10));
    goto joined_r0x00fc05e8;
  }
  if (*(int *)(lVar20 + 0xa78) == 0) {
    plVar18 = (long *)(*(long *)(lVar20 + 0xa70) + (ulong)*(uint *)(lVar20 + 0xa80) * 0x28);
    plVar17 = plVar18;
  }
  else {
    plVar4 = *(long **)(lVar20 + 0xa70);
    plVar18 = plVar4 + (ulong)*(uint *)(lVar20 + 0xa80) * 5;
    plVar17 = plVar18;
    if ((plVar4 != plVar18) && ((*plVar4 == -8 || (plVar17 = plVar4, *plVar4 == -0x10)))) {
      plVar4 = plVar4 + 5;
      do {
        plVar17 = plVar4;
        if (plVar18 == plVar17) break;
        plVar4 = plVar17 + 5;
      } while ((*plVar17 == -8) || (*plVar17 == -0x10));
    }
  }
joined_r0x00fc0740:
  if (plVar18 != plVar17) {
    plVar4 = *(long **)(lVar20 + 0x88);
    lVar11 = (long)((ulong)*(uint *)(lVar20 + 0x90) * 0x10) >> 6;
    if (lVar11 != 0) {
      lVar9 = *plVar17;
      if (*plVar4 == lVar9) {
        plVar13 = plVar4;
      }
      else {
        plVar13 = plVar4 + 2;
        if ((lVar9 != plVar4[2]) && (plVar13 = plVar4 + 4, lVar9 != plVar4[4])) {
          plVar12 = plVar4;
          if (lVar9 != plVar4[6]) {
            while( true ) {
              lVar11 = lVar11 + -1;
              plVar5 = plVar12 + 8;
              if (lVar11 == 0) break;
              plVar13 = plVar5;
              if (lVar9 == plVar12[8]) goto LAB_00fc0800;
              if (lVar9 == plVar12[10]) {
                plVar13 = plVar12 + 10;
                goto LAB_00fc0800;
              }
              if (lVar9 == plVar12[0xc]) {
                plVar13 = plVar12 + 0xc;
                goto LAB_00fc0800;
              }
              if (lVar9 == plVar12[0xe]) {
                plVar13 = plVar12 + 0xe;
                goto LAB_00fc0800;
              }
              plVar12 = plVar5;
            }
            goto LAB_00fc07dc;
          }
          plVar13 = plVar4 + 6;
        }
      }
      goto LAB_00fc0800;
    }
    plVar5 = plVar4;
LAB_00fc07dc:
    plVar4 = plVar4 + (ulong)*(uint *)(lVar20 + 0x90) * 2;
    lVar11 = (long)plVar4 - (long)plVar5 >> 4;
    if (lVar11 == 2) {
      lVar11 = *plVar17;
LAB_00fc0d60:
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 2;
LAB_00fc0d70:
        plVar13 = plVar4;
        if (*plVar5 == lVar11) {
          plVar13 = plVar5;
        }
      }
    }
    else if (lVar11 == 3) {
      lVar11 = *plVar17;
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 2;
        goto LAB_00fc0d60;
      }
    }
    else {
      plVar13 = plVar4;
      if (lVar11 == 1) {
        lVar11 = *plVar17;
        goto LAB_00fc0d70;
      }
    }
LAB_00fc0800:
    if (plVar17[3] == 0) goto LAB_00fc103c;
    (*(code *)plVar17[4])(plVar17 + 1,plVar13[1]);
    plVar4 = plVar17 + 5;
    do {
      plVar17 = plVar4;
      if (plVar18 == plVar17) break;
      plVar4 = plVar17 + 5;
    } while ((*plVar17 == -8) || (*plVar17 == -0x10));
    goto joined_r0x00fc0740;
  }
  if (*(int *)(lVar20 + 0xac0) == 0) {
    plVar18 = (long *)(*(long *)(lVar20 + 0xab8) + (ulong)*(uint *)(lVar20 + 0xac8) * 0x30);
    plVar17 = plVar18;
  }
  else {
    plVar18 = *(long **)(lVar20 + 0xab8);
    plVar17 = plVar18 + (ulong)*(uint *)(lVar20 + 0xac8) * 6;
    if (plVar18 != plVar17) {
      lVar11 = *plVar18;
      if (lVar11 == -8) goto LAB_00fc0e44;
      while ((lVar11 == -0x10 && (plVar18[1] == -0x10))) {
        while( true ) {
          plVar18 = plVar18 + 6;
          if (plVar17 == plVar18) goto joined_r0x00fc087c;
          lVar11 = *plVar18;
          if (lVar11 != -8) break;
LAB_00fc0e44:
          if (plVar18[1] != -8) goto joined_r0x00fc087c;
        }
      }
    }
  }
joined_r0x00fc087c:
  if (plVar18 != plVar17) {
    plVar4 = *(long **)(lVar20 + 0xd8);
    lVar11 = ((long)((ulong)*(uint *)(lVar20 + 0xe0) * 0x250) >> 4) * 0x14c1bacf914c1bad >> 2;
    if (lVar11 != 0) {
      lVar9 = *plVar18;
      if (*plVar4 == lVar9) {
        plVar13 = plVar4;
      }
      else {
        plVar13 = plVar4 + 0x4a;
        if ((lVar9 != plVar4[0x4a]) && (plVar13 = plVar4 + 0x94, lVar9 != plVar4[0x94])) {
          plVar12 = plVar4;
          if (lVar9 != plVar4[0xde]) {
            while( true ) {
              lVar11 = lVar11 + -1;
              plVar5 = plVar12 + 0x128;
              if (lVar11 == 0) break;
              plVar13 = plVar5;
              if (plVar12[0x128] == lVar9) goto LAB_00fc0948;
              if (plVar12[0x172] == lVar9) {
                plVar13 = plVar12 + 0x172;
                goto LAB_00fc0948;
              }
              if (plVar12[0x1bc] == lVar9) {
                plVar13 = plVar12 + 0x1bc;
                goto LAB_00fc0948;
              }
              if (plVar12[0x206] == lVar9) {
                plVar13 = plVar12 + 0x206;
                goto LAB_00fc0948;
              }
              plVar12 = plVar5;
            }
            goto LAB_00fc0920;
          }
          plVar13 = plVar4 + 0xde;
        }
      }
      goto LAB_00fc0948;
    }
    plVar5 = plVar4;
LAB_00fc0920:
    plVar4 = plVar4 + (ulong)*(uint *)(lVar20 + 0xe0) * 0x4a;
    lVar11 = ((long)plVar4 - (long)plVar5 >> 4) * 0x14c1bacf914c1bad;
    if (lVar11 == 2) {
      lVar11 = *plVar18;
LAB_00fc0d24:
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 0x4a;
LAB_00fc0d34:
        plVar13 = plVar4;
        if (*plVar5 == lVar11) {
          plVar13 = plVar5;
        }
      }
    }
    else if (lVar11 == 3) {
      lVar11 = *plVar18;
      plVar13 = plVar5;
      if (*plVar5 != lVar11) {
        plVar5 = plVar5 + 0x4a;
        goto LAB_00fc0d24;
      }
    }
    else {
      plVar13 = plVar4;
      if (lVar11 == 1) {
        lVar11 = *plVar18;
        goto LAB_00fc0d34;
      }
    }
LAB_00fc0948:
    uVar6 = FUN_00fb8b84(plVar18[1],plVar13 + 1);
    if (plVar18[4] == 0) goto LAB_00fc103c;
    (*(code *)plVar18[5])(plVar18 + 2,uVar6);
    plVar4 = plVar18;
    do {
      while( true ) {
        plVar18 = plVar4 + 6;
        if (plVar18 == plVar17) goto joined_r0x00fc087c;
        if (*plVar18 == -8) break;
        if (*plVar18 != -0x10) goto joined_r0x00fc087c;
        plVar5 = plVar4 + 7;
        plVar4 = plVar18;
        if (*plVar5 != -0x10) goto joined_r0x00fc087c;
      }
      plVar5 = plVar4 + 7;
      plVar4 = plVar18;
    } while (*plVar5 == -8);
    goto joined_r0x00fc087c;
  }
  if (*(int *)(lVar20 + 0xa90) == 0) {
    puVar21 = (ulong *)(*(long *)(lVar20 + 0xa88) + (ulong)*(uint *)(lVar20 + 0xa98) * 0x28);
    puVar19 = puVar21;
  }
  else {
    puVar10 = *(ulong **)(lVar20 + 0xa88);
    puVar21 = puVar10 + (ulong)*(uint *)(lVar20 + 0xa98) * 5;
    puVar19 = puVar21;
    if ((puVar10 != puVar21) &&
       ((*puVar10 == 0xfffffffffffffff8 || (puVar19 = puVar10, *puVar10 == 0xfffffffffffffff0)))) {
      do {
        puVar10 = puVar10 + 5;
        puVar19 = puVar10;
        if (puVar21 == puVar10) break;
      } while ((*puVar10 == 0xfffffffffffffff8) || (*puVar10 == 0xfffffffffffffff0));
    }
  }
  do {
    if (puVar19 == puVar21) break;
    uVar1 = *(uint *)(lVar20 + 0xa38);
    uVar14 = *puVar19;
    lVar11 = *(long *)(lVar20 + 0xa28);
    if (uVar1 == 0) {
LAB_00fc0cb0:
      lVar9 = lVar11 + (ulong)uVar1 * 0x58;
    }
    else {
      uVar2 = uVar1 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9);
      lVar9 = lVar11 + (ulong)uVar2 * 0x58;
      uVar15 = *(ulong *)(lVar11 + (ulong)uVar2 * 0x58);
      if (uVar14 != uVar15) {
        if (uVar15 != 0xfffffffffffffff8) {
          iVar7 = 1;
          do {
            uVar2 = uVar2 + iVar7;
            iVar7 = iVar7 + 1;
            uVar2 = uVar2 & uVar1 - 1;
            lVar9 = lVar11 + (ulong)uVar2 * 0x58;
            uVar15 = *(ulong *)(lVar11 + (ulong)uVar2 * 0x58);
            if (uVar14 == uVar15) goto LAB_00fc0a98;
          } while (uVar15 != 0xfffffffffffffff8);
        }
        goto LAB_00fc0cb0;
      }
    }
LAB_00fc0a98:
    if (puVar19[3] == 0) goto LAB_00fc103c;
    (*(code *)puVar19[4])(puVar19 + 1,lVar9 + 8);
    puVar10 = puVar19 + 5;
    do {
      puVar19 = puVar10;
      if (puVar19 == puVar21) goto LAB_00fc0acc;
      puVar10 = puVar19 + 5;
    } while ((*puVar19 == 0xfffffffffffffff8) || (*puVar19 == 0xfffffffffffffff0));
  } while( true );
LAB_00fc0acc:
  if (*(int *)(lVar20 + 0xaa8) == 0) {
    puVar21 = (ulong *)(*(long *)(lVar20 + 0xaa0) + (ulong)*(uint *)(lVar20 + 0xab0) * 0x28);
    puVar19 = puVar21;
  }
  else {
    puVar10 = *(ulong **)(lVar20 + 0xaa0);
    puVar21 = puVar10 + (ulong)*(uint *)(lVar20 + 0xab0) * 5;
    puVar19 = puVar21;
    if ((puVar10 != puVar21) &&
       ((*puVar10 == 0xfffffffffffffff8 || (puVar19 = puVar10, *puVar10 == 0xfffffffffffffff0)))) {
      do {
        puVar10 = puVar10 + 5;
        puVar19 = puVar10;
        if (puVar21 == puVar10) break;
      } while ((*puVar10 == 0xfffffffffffffff8) || (*puVar10 == 0xfffffffffffffff0));
    }
  }
  do {
    if (puVar21 == puVar19) {
      FUN_0054a2a0(auStack_38,&LAB_00fc04cc,&LAB_00fc04d4,&DAT_00fc04c8);
      FUN_0054cba0(auStack_38,*(undefined8 *)(lVar20 + 0x10));
      FUN_0101f278(*(undefined8 *)(param_1 + 0x10),local_18,local_8);
      FUN_0054a320(auStack_38);
      plVar18 = *(long **)(param_1 + 0x10);
      lVar20 = (**(code **)(*plVar18 + 0x40))(plVar18);
      return (((plVar18[3] - plVar18[1]) - (lVar16 - lVar8)) - lVar3) + lVar20;
    }
    uVar1 = *(uint *)(lVar20 + 0xa50);
    uVar14 = *puVar19;
    lVar11 = *(long *)(lVar20 + 0xa40);
    if (uVar1 != 0) {
      uVar2 = uVar1 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9);
      lVar9 = (ulong)uVar2 * 0x58;
      if (uVar14 == *(ulong *)(lVar11 + lVar9)) {
LAB_00fc0b48:
        if (lVar11 + lVar9 != lVar11 + (ulong)uVar1 * 0x58) {
          if (puVar19[3] == 0) {
LAB_00fc103c:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*(code *)puVar19[4])(puVar19 + 1,lVar11 + lVar9 + 8);
        }
      }
      else if (*(ulong *)(lVar11 + lVar9) != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar2 = uVar2 + iVar7;
          iVar7 = iVar7 + 1;
          uVar2 = uVar2 & uVar1 - 1;
          lVar9 = (ulong)uVar2 * 0x58;
          if (uVar14 == *(ulong *)(lVar11 + lVar9)) goto LAB_00fc0b48;
        } while (*(ulong *)(lVar11 + lVar9) != 0xfffffffffffffff8);
      }
    }
    puVar10 = puVar19 + 5;
    do {
      puVar19 = puVar10;
      if (puVar21 == puVar19) break;
      puVar10 = puVar19 + 5;
    } while ((*puVar19 == 0xfffffffffffffff8) || (*puVar19 == 0xfffffffffffffff0));
  } while( true );
}

