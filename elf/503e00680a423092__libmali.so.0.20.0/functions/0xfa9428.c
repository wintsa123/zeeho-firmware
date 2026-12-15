// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00fa9428
// address: 0xfa9428
// body: available
// range: 0xfa9428-0xfa9e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa9780 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa9e60 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa9e70 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa9428(long param_1,undefined8 *param_2,undefined8 param_3,long param_4,long param_5,
                 long *param_6,undefined8 *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  ulong *puVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined1 local_58 [16];
  undefined8 ******local_48 [2];
  char local_38;
  char local_37;
  undefined8 ******local_30;
  undefined1 *local_28;
  char local_20;
  char local_1f;
  undefined8 ******local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = (**(code **)(*(long *)param_2[1] + 0x30))
                    ((long *)param_2[1],*(undefined4 *)(param_5 + 0xc));
  uVar22 = *(ulong *)(param_4 + 0x18);
  uVar3 = *(uint *)(lVar8 + 0x10);
  lVar23 = param_6[2];
  lVar8 = FUN_00f83650(param_3,param_4);
  uVar26 = *param_2;
  lVar8 = lVar8 + (ulong)*(uint *)(param_5 + 8);
  if ((10 < *(ulong *)(uVar22 + 0xa0)) &&
     (iVar7 = memcmp(*(void **)(uVar22 + 0x98),".init_array",0xb), iVar7 == 0)) {
    return;
  }
  if (param_6[1] != 0) {
    if ((uVar3 & 1) != 0) {
      uVar13 = *(undefined8 *)(param_5 + 0x10);
      local_18 = (undefined8 ******)0x130ab50;
      goto LAB_00fa94e4;
    }
    puVar24 = *(ulong **)(param_6[1] + 0x18);
    uVar18 = *puVar24 & 0xfffffffffffffff8;
    if (uVar18 != 0) goto LAB_00fa9524;
    if ((*(byte *)((long)puVar24 + 9) & 0xc) != 8) {
LAB_00fa9718:
      local_48[0] = (undefined8 ******)0x13048f0;
      uVar13 = *(undefined8 *)(param_5 + 0x10);
      local_38 = '\x03';
      local_37 = '\x01';
      local_58 = FUN_00950290(puVar24);
      if (local_38 == '\0') {
        local_20 = '\0';
        local_1f = '\x01';
        local_8 = 0;
        local_7 = 1;
      }
      else {
        if (local_38 == '\x01') {
          local_18 = (undefined8 ******)local_58;
          local_1f = local_38;
          local_8 = 5;
          local_20 = '\x05';
          local_30 = local_18;
        }
        else {
          if (local_37 == '\x01') {
            local_30 = local_48[0];
            local_20 = local_38;
          }
          else {
            local_20 = '\x02';
            local_30 = local_48;
          }
          local_28 = local_58;
          local_18 = &local_30;
          local_8 = 2;
          local_1f = '\x05';
        }
        local_10 = "\' can not be undefined in a subtraction expression";
        local_7 = 3;
      }
      FUN_00f6d3ac(uVar26,uVar13,&local_18);
      return;
    }
    *(byte *)(puVar24 + 1) = (byte)puVar24[1] | 4;
    uVar18 = FUN_00f7ffc8(puVar24[3]);
    *puVar24 = uVar18 | *puVar24 & 7;
    if (uVar18 == 0) goto LAB_00fa9718;
    uVar18 = uVar18 & 0xfffffffffffffff8;
    if (uVar18 == 0) {
      if ((*(byte *)((long)puVar24 + 9) & 0xc) == 8) {
        *(byte *)(puVar24 + 1) = (byte)puVar24[1] | 4;
        uVar18 = FUN_00f7ffc8(puVar24[3]);
        *puVar24 = uVar18 | *puVar24 & 7;
        goto LAB_00fa9524;
      }
    }
    else {
LAB_00fa9524:
      if ((uVar18 != 0) && (uVar22 == *(ulong *)(uVar18 + 0x18))) {
        lVar9 = FUN_00f83910(param_3,puVar24);
        lVar23 = lVar23 - (lVar9 - lVar8);
        goto LAB_00fa9564;
      }
    }
    uVar13 = *(undefined8 *)(param_5 + 0x10);
    local_18 = (undefined8 ******)0x130abc8;
LAB_00fa94e4:
    local_7 = 1;
    local_8 = 3;
    FUN_00f6d3ac(uVar26,uVar13,&local_18);
    return;
  }
LAB_00fa9564:
  if (*param_6 == 0) {
    puVar25 = (undefined8 *)0x0;
  }
  else {
    puVar25 = *(undefined8 **)(*param_6 + 0x18);
    if ((puVar25 != (undefined8 *)0x0) && ((*(byte *)((long)puVar25 + 9) & 0xc) == 8)) {
      *(byte *)(puVar25 + 1) = *(byte *)(puVar25 + 1) | 4;
    }
  }
  *param_7 = 0;
  iVar7 = (**(code **)(**(long **)(param_1 + 0x18) + 0x18))
                    (*(long **)(param_1 + 0x18),param_6,param_5);
  if (iVar7 - 8U < 2) {
    if (*(char *)(uVar22 + 0x94) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("relocations for function or section offsets are only supported in metadata sections"
                   ,1);
    }
    lVar9 = FUN_00fa5fdc(puVar25);
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xfa978c);
      (*pcVar6)();
    }
    if ((byte)(*(char *)(*(long *)(lVar9 + 0x18) + 0x94) - 1U) < 2) {
      lVar9 = FUN_00fa93a4(param_1 + 0xf8);
      puVar12 = *(undefined8 **)(lVar9 + 8);
    }
    else {
      puVar12 = *(undefined8 **)(*(long *)(lVar9 + 0x18) + 8);
    }
    if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("section symbol is required for relocation",1);
    }
    lVar9 = FUN_00f83910(param_3,puVar25);
    lVar23 = lVar23 + lVar9;
LAB_00fa96a8:
    if ((((uint)*puVar12 >> 2 & 1) == 0) || (*(long *)puVar12[-1] == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("relocations against un-named temporaries are not yet supported by wasm",1);
    }
    *(byte *)((long)puVar12 + 9) = *(byte *)((long)puVar12 + 9) | 2;
  }
  else {
    puVar12 = puVar25;
    if (iVar7 != 6) goto LAB_00fa96a8;
  }
  cVar4 = *(char *)(uVar22 + 0x94);
  if (((byte)(cVar4 - 0xdU) < 6) || ((byte)(cVar4 - 3U) < 8)) {
    lVar9 = param_1 + 0x40;
    plVar10 = *(long **)(param_1 + 0x48);
    if (plVar10 == *(long **)(param_1 + 0x50)) {
      lVar11 = *(long *)(param_1 + 0x40);
      lVar9 = (long)plVar10 - lVar11 >> 3;
      if (lVar9 * -0x3333333333333333 == 0) {
        uVar20 = 0x28;
        uVar18 = 1;
      }
      else {
        uVar5 = lVar9 * -0x6666666666666666;
        uVar20 = 0xfffffffffffffff0;
        uVar18 = 0x666666666666666;
        if (((ulong)(lVar9 * -0x3333333333333333) <= uVar5) && (uVar5 < 0x666666666666667)) {
          uVar18 = 0;
          puVar25 = (undefined8 *)0x0;
          uVar20 = lVar9 * 0x10;
          if (uVar5 == 0) goto LAB_00fa9b78;
          uVar18 = uVar5;
        }
      }
      puVar25 = operator_new(uVar20);
      lVar11 = *(long *)(param_1 + 0x40);
LAB_00fa9b78:
      lVar11 = *(long *)(param_1 + 0x48) - lVar11;
      lVar9 = (long)puVar25 + lVar11;
      if (lVar9 != 0) {
        *(long *)((long)puVar25 + lVar11) = lVar8;
        *(undefined8 **)(lVar9 + 8) = puVar12;
        *(long *)(lVar9 + 0x10) = lVar23;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(ulong *)(lVar9 + 0x20) = uVar22;
      }
      puVar12 = *(undefined8 **)(param_1 + 0x40);
      puVar19 = *(undefined8 **)(param_1 + 0x48);
      if (puVar12 == puVar19) {
        puVar19 = puVar25;
      }
      else {
        puVar14 = puVar25;
        puVar16 = puVar12;
        do {
          if (puVar14 != (undefined8 *)0x0) {
            uVar26 = puVar16[1];
            *puVar14 = *puVar16;
            puVar14[1] = uVar26;
            uVar26 = puVar16[3];
            puVar14[2] = puVar16[2];
            puVar14[3] = uVar26;
            puVar14[4] = puVar16[4];
          }
          puVar16 = puVar16 + 5;
          puVar14 = puVar14 + 5;
        } while (puVar19 != puVar16);
        puVar16 = puVar12 + 5;
        puVar12 = *(undefined8 **)(param_1 + 0x40);
        puVar19 = puVar25 + (((ulong)((long)puVar19 - (long)puVar16) >> 3) * 0xccccccccccccccd &
                            0x1fffffffffffffff) * 5 + 5;
      }
      if (puVar12 != (undefined8 *)0x0) {
        operator_delete(puVar12);
      }
      *(undefined8 **)(param_1 + 0x40) = puVar25;
      *(undefined8 **)(param_1 + 0x48) = puVar19 + 5;
      *(undefined8 **)(param_1 + 0x50) = puVar25 + uVar18 * 5;
      return;
    }
    lVar11 = 0;
    if (plVar10 == (long *)0x0) goto LAB_00fa96fc;
LAB_00fa96e4:
    *plVar10 = lVar8;
    plVar10[1] = (long)puVar12;
    plVar10[2] = lVar23;
    *(int *)(plVar10 + 3) = iVar7;
    plVar10[4] = uVar22;
  }
  else {
    if (1 < (byte)(cVar4 - 1U)) {
      uVar3 = *(uint *)(param_1 + 0xf0);
      lVar9 = *(long *)(param_1 + 0xe0);
      uVar21 = (uint)uVar22;
      if (uVar3 == 0) {
LAB_00fa9a68:
        FUN_00fa63e0(param_1 + 0xe0,uVar3 * 2);
        lVar9 = *(long *)(param_1 + 0xe0);
        if (*(int *)(param_1 + 0xf0) == 0) {
LAB_00fa9c3c:
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xfa9c54);
          (*pcVar6)();
        }
        uVar3 = *(int *)(param_1 + 0xf0) - 1;
        uVar18 = (ulong)((uVar21 >> 4 ^ uVar21 >> 9) & uVar3);
        puVar24 = (ulong *)(lVar9 + uVar18 * 0x20);
        uVar20 = *(ulong *)(lVar9 + uVar18 * 0x20);
        if ((uVar22 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
          iVar17 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
              puVar15 = puVar24;
            }
            uVar21 = (int)uVar18 + iVar17;
            iVar17 = iVar17 + 1;
            uVar18 = (ulong)(uVar21 & uVar3);
            puVar24 = (ulong *)(lVar9 + uVar18 * 0x20);
            uVar20 = *(ulong *)(lVar9 + uVar18 * 0x20);
            if (uVar22 == uVar20) goto LAB_00fa9aa0;
          } while (uVar20 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            iVar17 = *(int *)(param_1 + 0xe8) + 1;
            goto LAB_00fa98c4;
          }
        }
LAB_00fa9aa0:
        puVar15 = puVar24;
        iVar17 = *(int *)(param_1 + 0xe8) + 1;
LAB_00fa98c4:
        *(int *)(param_1 + 0xe8) = iVar17;
        if (*puVar15 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
        }
        *puVar15 = uVar22;
        puVar15[1] = 0;
        plVar10 = (long *)0x0;
        puVar15[2] = 0;
        puVar15[3] = 0;
      }
      else {
        uVar2 = (uint)(uVar22 >> 4) & 0xfffffff ^ uVar21 >> 9;
        uVar20 = (ulong)(uVar2 & uVar3 - 1);
        puVar24 = (ulong *)(lVar9 + uVar20 * 0x20);
        uVar18 = *(ulong *)(lVar9 + uVar20 * 0x20);
        if (uVar22 != uVar18) {
          if (uVar18 == 0xfffffffffffffff8) {
LAB_00fa9890:
            puVar15 = puVar24;
          }
          else {
            iVar17 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar15 = puVar24;
              }
              uVar1 = (int)uVar20 + iVar17;
              iVar17 = iVar17 + 1;
              uVar20 = (ulong)(uVar1 & uVar3 - 1);
              puVar24 = (ulong *)(lVar9 + uVar20 * 0x20);
              uVar18 = *(ulong *)(lVar9 + uVar20 * 0x20);
              if (uVar22 == uVar18) goto LAB_00fa9624;
            } while (uVar18 != 0xfffffffffffffff8);
            if (puVar15 == (ulong *)0x0) goto LAB_00fa9890;
          }
          iVar17 = *(int *)(param_1 + 0xe8) + 1;
          if (uVar3 * 3 <= (uint)(iVar17 * 4)) goto LAB_00fa9a68;
          if ((uVar3 - *(int *)(param_1 + 0xec)) - iVar17 <= uVar3 >> 3) {
            FUN_00fa63e0(param_1 + 0xe0);
            lVar9 = *(long *)(param_1 + 0xe0);
            if (*(int *)(param_1 + 0xf0) == 0) goto LAB_00fa9c3c;
            uVar3 = *(int *)(param_1 + 0xf0) - 1;
            uVar20 = (ulong)(uVar2 & uVar3);
            puVar24 = (ulong *)(lVar9 + uVar20 * 0x20);
            uVar18 = *(ulong *)(lVar9 + uVar20 * 0x20);
            if ((uVar22 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                  puVar15 = puVar24;
                }
                uVar21 = (int)uVar20 + iVar17;
                iVar17 = iVar17 + 1;
                uVar20 = (ulong)(uVar21 & uVar3);
                puVar24 = (ulong *)(lVar9 + uVar20 * 0x20);
                uVar18 = *(ulong *)(lVar9 + uVar20 * 0x20);
                if (uVar22 == uVar18) goto LAB_00fa9aa0;
              } while (uVar18 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                iVar17 = *(int *)(param_1 + 0xe8) + 1;
                goto LAB_00fa98c4;
              }
            }
            goto LAB_00fa9aa0;
          }
          goto LAB_00fa98c4;
        }
LAB_00fa9624:
        plVar10 = (long *)puVar24[2];
        if ((long *)puVar24[3] != plVar10) {
          uVar18 = 0;
          if (plVar10 != (long *)0x0) {
            *plVar10 = lVar8;
            plVar10[1] = (long)puVar12;
            plVar10[2] = lVar23;
            *(int *)(plVar10 + 3) = iVar7;
            plVar10[4] = uVar22;
            uVar18 = puVar24[2];
          }
          puVar24[2] = uVar18 + 0x28;
          return;
        }
        puVar15 = puVar24;
      }
      uVar18 = puVar15[1];
      lVar9 = (long)((long)plVar10 - uVar18) >> 3;
      if (lVar9 * -0x3333333333333333 == 0) {
        uVar20 = 0x28;
      }
      else {
        uVar5 = lVar9 * -0x6666666666666666;
        uVar20 = 0xfffffffffffffff0;
        if (((ulong)(lVar9 * -0x3333333333333333) <= uVar5) && (uVar5 < 0x666666666666667)) {
          puVar25 = (undefined8 *)0x0;
          uVar20 = lVar9 * 0x10;
          if (uVar5 == 0) goto LAB_00fa9934;
        }
      }
      puVar25 = operator_new(uVar20);
      uVar18 = puVar15[1];
LAB_00fa9934:
      lVar9 = (long)puVar25 + (puVar15[2] - uVar18);
      if (lVar9 != 0) {
        *(long *)((long)puVar25 + (puVar15[2] - uVar18)) = lVar8;
        *(undefined8 **)(lVar9 + 8) = puVar12;
        *(long *)(lVar9 + 0x10) = lVar23;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(ulong *)(lVar9 + 0x20) = uVar22;
      }
      puVar12 = (undefined8 *)puVar15[1];
      puVar19 = (undefined8 *)puVar15[2];
      if (puVar12 == puVar19) {
        puVar19 = puVar25;
      }
      else {
        puVar14 = puVar25;
        puVar16 = puVar12;
        do {
          if (puVar14 != (undefined8 *)0x0) {
            uVar26 = puVar16[1];
            *puVar14 = *puVar16;
            puVar14[1] = uVar26;
            uVar26 = puVar16[3];
            puVar14[2] = puVar16[2];
            puVar14[3] = uVar26;
            puVar14[4] = puVar16[4];
          }
          puVar16 = puVar16 + 5;
          puVar14 = puVar14 + 5;
        } while (puVar19 != puVar16);
        puVar16 = puVar12 + 5;
        puVar12 = (undefined8 *)puVar15[1];
        puVar19 = puVar25 + (((ulong)((long)puVar19 - (long)puVar16) >> 3) * 0xccccccccccccccd &
                            0x1fffffffffffffff) * 5 + 5;
      }
      if (puVar12 != (undefined8 *)0x0) {
        operator_delete(puVar12);
      }
      puVar15[1] = (ulong)puVar25;
      puVar15[2] = (ulong)(puVar19 + 5);
      puVar15[3] = (long)puVar25 + uVar20;
      return;
    }
    lVar9 = param_1 + 0x20;
    plVar10 = *(long **)(param_1 + 0x28);
    if (plVar10 == *(long **)(param_1 + 0x30)) {
      lVar11 = *(long *)(param_1 + 0x20);
      lVar9 = (long)plVar10 - lVar11 >> 3;
      uVar18 = lVar9 * -0x3333333333333333;
      if (uVar18 == 0) {
        uVar20 = 1;
      }
      else {
        uVar5 = lVar9 * -0x6666666666666666;
        uVar20 = 0x666666666666666;
        if ((uVar18 <= uVar5) && (uVar5 < 0x666666666666667)) {
          if (uVar5 == 0) {
            uVar20 = 0;
            puVar25 = (undefined8 *)0x0;
            goto LAB_00fa9ca4;
          }
          uVar20 = uVar5;
        }
      }
      puVar25 = operator_new(uVar20 * 0x28);
      lVar11 = *(long *)(param_1 + 0x20);
LAB_00fa9ca4:
      lVar11 = *(long *)(param_1 + 0x28) - lVar11;
      lVar9 = (long)puVar25 + lVar11;
      if (lVar9 != 0) {
        *(long *)((long)puVar25 + lVar11) = lVar8;
        *(undefined8 **)(lVar9 + 8) = puVar12;
        *(long *)(lVar9 + 0x10) = lVar23;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(ulong *)(lVar9 + 0x20) = uVar22;
      }
      puVar12 = *(undefined8 **)(param_1 + 0x20);
      puVar19 = *(undefined8 **)(param_1 + 0x28);
      if (puVar12 == puVar19) {
        puVar19 = puVar25;
      }
      else {
        puVar14 = puVar25;
        puVar16 = puVar12;
        do {
          if (puVar14 != (undefined8 *)0x0) {
            uVar26 = puVar16[1];
            *puVar14 = *puVar16;
            puVar14[1] = uVar26;
            uVar26 = puVar16[3];
            puVar14[2] = puVar16[2];
            puVar14[3] = uVar26;
            puVar14[4] = puVar16[4];
          }
          puVar16 = puVar16 + 5;
          puVar14 = puVar14 + 5;
        } while (puVar19 != puVar16);
        puVar16 = puVar12 + 5;
        puVar12 = *(undefined8 **)(param_1 + 0x20);
        puVar19 = puVar25 + (((ulong)((long)puVar19 - (long)puVar16) >> 3) * 0xccccccccccccccd &
                            0x1fffffffffffffff) * 5 + 5;
      }
      if (puVar12 != (undefined8 *)0x0) {
        operator_delete(puVar12);
      }
      *(undefined8 **)(param_1 + 0x20) = puVar25;
      *(undefined8 **)(param_1 + 0x28) = puVar19 + 5;
      *(undefined8 **)(param_1 + 0x30) = puVar25 + uVar20 * 5;
      return;
    }
    if (plVar10 != (long *)0x0) goto LAB_00fa96e4;
  }
  lVar11 = *(long *)(lVar9 + 8);
LAB_00fa96fc:
  *(long *)(lVar9 + 8) = lVar11 + 0x28;
  return;
}

