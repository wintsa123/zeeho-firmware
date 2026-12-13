// 功能：功能未能确认；可见对 memchr、memcmp 的调用。
// rea decompile_all
// name: FUN_00fc1ecc
// address: 0xfc1ecc
// body: available
// range: 0xfc1ecc-0xfc2ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfc22fc to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc28f0 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc1ecc(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  int iVar23;
  ulong uVar24;
  ulong *puVar25;
  void *__s;
  ulong *puVar26;
  ulong *puVar27;
  size_t __n;
  undefined8 *puVar28;
  ulong uVar29;
  void *local_60;
  ulong local_58;
  void *local_50;
  ulong local_48;
  undefined8 *local_40;
  undefined8 local_38;
  char *local_30;
  undefined1 local_20;
  undefined1 local_1f;
  void **local_18;
  undefined8 **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar21 = (undefined8 *)param_2[0x106];
  puVar28 = (undefined8 *)param_2[0x107];
  if (puVar28 != puVar21) {
    do {
      __n = puVar21[1];
      __s = (void *)*puVar21;
      puVar27 = (ulong *)puVar21[2];
      if (__n == 0) {
        uVar13 = 0xffffffffffffffff;
LAB_00fc2090:
        local_58 = __n;
      }
      else {
        pvVar10 = memchr(__s,0x40,__n);
        uVar13 = (long)pvVar10 - (long)__s;
        if (pvVar10 == (void *)0x0) {
          uVar13 = 0xffffffffffffffff;
        }
        local_58 = uVar13;
        if (__n < uVar13) goto LAB_00fc2090;
      }
      if (__n < uVar13) {
        uVar13 = __n;
      }
      uVar29 = __n - uVar13;
      pvVar10 = (void *)((long)__s + uVar13);
      local_60 = __s;
      local_50 = pvVar10;
      local_48 = uVar29;
      if ((uVar29 == 0xffffffffffffffff) || (2 < uVar29)) {
        iVar6 = memcmp(pvVar10,&DAT_0130b4a8,3);
        if (iVar6 == 0) {
          uVar13 = *puVar27 & 0xfffffffffffffff8;
          if (uVar13 == 0) {
            if ((*(byte *)((long)puVar27 + 9) & 0xc) == 8) {
              *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
              uVar13 = FUN_00f7ffc8(puVar27[3]);
              *puVar27 = uVar13 | *puVar27 & 7;
              goto LAB_00fc1f9c;
            }
LAB_00fc2310:
            uVar11 = 2;
          }
          else {
LAB_00fc1f9c:
            uVar11 = 1;
            if (uVar13 == 0) goto LAB_00fc2310;
          }
          if (uVar29 < uVar11) {
            uVar11 = uVar29;
          }
          local_50 = (void *)((long)pvVar10 + uVar11);
          local_48 = uVar29 - uVar11;
        }
      }
      local_8 = 5;
      local_7 = 5;
      local_18 = &local_60;
      local_10 = &local_50;
      uVar11 = FUN_00f70f50(*param_2,&local_18);
      FUN_00f65654(param_2,uVar11,0);
      uVar12 = FUN_00f827e8(puVar27,0,*param_2,0);
      FUN_00f9b050(uVar11,uVar12);
      *(byte *)(uVar11 + 8) =
           *(byte *)(uVar11 + 8) & 0xe0 |
           *(byte *)(uVar11 + 8) & 0xf | ((byte)puVar27[1] >> 4 & 1) << 4;
      uVar7 = FUN_00f9b394(puVar27);
      FUN_00f9b2dc(uVar11,uVar7);
      uVar13 = *puVar27;
      if ((uVar13 & 0xfffffffffffffff8) == 0) {
        if ((*(byte *)((long)puVar27 + 9) & 0xc) == 8) {
          *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
          uVar24 = FUN_00f7ffc8(puVar27[3]);
          uVar13 = uVar24 | *puVar27 & 7;
          *puVar27 = uVar13;
          if (uVar24 != 0) goto LAB_00fc204c;
          goto LAB_00fc20dc;
        }
LAB_00fc22b8:
        if (((1 < uVar29) && (iVar6 = memcmp(pvVar10,&DAT_0130b4b0,2), iVar6 == 0)) &&
           ((uVar29 == 2 || (iVar6 = memcmp(pvVar10,&DAT_0130b4a8,3), iVar6 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("A @@ version cannot be undefined",1);
        }
LAB_00fc20e8:
        uVar9 = *(uint *)(param_1 + 0x38);
        uVar13 = (ulong)uVar9;
        puVar26 = *(ulong **)(param_1 + 0x28);
        if (uVar9 == 0) {
LAB_00fc2550:
          uVar9 = uVar9 * 2 - 1;
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_1 + 0x38) = uVar9;
          puVar15 = operator_new((ulong)uVar9 << 4);
          *(undefined8 **)(param_1 + 0x28) = puVar15;
          if (puVar26 == (ulong *)0x0) {
            uVar9 = *(uint *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            puVar2 = puVar15 + (ulong)uVar9 * 2;
            if (puVar15 != puVar2) {
              do {
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              } while (puVar2 != puVar15);
              goto LAB_00fc2764;
            }
            iVar6 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x38) * 2;
            while( true ) {
              puVar20 = puVar26;
              uVar12 = uRam0000000000000000;
              if (puVar15 == puVar2) break;
              if (puVar15 != (undefined8 *)0x0) {
                *puVar15 = 0xfffffffffffffff8;
              }
              puVar15 = puVar15 + 2;
            }
            for (; puVar26 + uVar13 * 2 != puVar20; puVar20 = puVar20 + 2) {
              uRam0000000000000000 = *puVar20;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar18 = *(long *)(param_1 + 0x28);
                if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc2654);
                  (*pcVar5)();
                }
                uVar9 = *(int *)(param_1 + 0x38) - 1;
                uVar29 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar9);
                puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
                uVar24 = *(ulong *)(lVar18 + uVar29 * 0x10);
                if ((uRam0000000000000000 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar6 = 1;
                  puVar25 = (ulong *)0x0;
                  do {
                    if ((puVar25 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar25 = puVar19;
                    }
                    uVar16 = (int)uVar29 + iVar6;
                    iVar6 = iVar6 + 1;
                    uVar29 = (ulong)(uVar16 & uVar9);
                    puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
                    uVar24 = *(ulong *)(lVar18 + uVar29 * 0x10);
                    if (uRam0000000000000000 == uVar24) goto LAB_00fc2604;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar25 != (ulong *)0x0) {
                    puVar19 = puVar25;
                  }
                }
LAB_00fc2604:
                *puVar19 = uRam0000000000000000;
                uRam0000000000000000 = uVar12;
                puVar19[1] = puVar20[1];
                *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
                uVar12 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar12;
              uVar12 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar12;
            operator_delete(puVar26);
LAB_00fc2764:
            puVar15 = *(undefined8 **)(param_1 + 0x28);
            uVar9 = *(uint *)(param_1 + 0x38);
            iVar6 = *(int *)(param_1 + 0x30) + 1;
          }
          if (uVar9 == 0) {
LAB_00fc27ec:
            *(int *)(param_1 + 0x30) = iVar6;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc27fc);
            (*pcVar5)();
          }
          uVar13 = (ulong)(uVar9 - 1 &
                          ((uint)((ulong)puVar27 >> 4) & 0xfffffff ^ (uint)puVar27 >> 9));
          puVar26 = puVar15 + uVar13 * 2;
          puVar19 = (ulong *)puVar15[uVar13 * 2];
          puVar20 = puVar26;
          if ((puVar27 != puVar19) && (puVar19 != (ulong *)&DAT_fffffffffffffff8)) {
            iVar23 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar25 = puVar26;
              }
              uVar16 = (int)uVar13 + iVar23;
              iVar23 = iVar23 + 1;
              uVar13 = (ulong)(uVar16 & uVar9 - 1);
              puVar26 = puVar15 + uVar13 * 2;
              puVar19 = (ulong *)puVar15[uVar13 * 2];
              puVar20 = puVar26;
              if (puVar27 == puVar19) goto LAB_00fc2184;
            } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
            puVar20 = puVar25;
            if (puVar25 == (ulong *)0x0) {
              puVar20 = puVar26;
            }
          }
        }
        else {
          uVar17 = (uint)((ulong)puVar27 >> 9) & 0x7fffff;
          uVar8 = (uint)((ulong)puVar27 >> 4) & 0xfffffff;
          uVar3 = uVar9 - 1;
          uVar16 = uVar17 ^ uVar8;
          uVar29 = (ulong)(uVar16 & uVar3);
          puVar20 = puVar26 + uVar29 * 2;
          puVar19 = (ulong *)puVar26[uVar29 * 2];
          if (puVar27 == puVar19) {
LAB_00fc211c:
            if (uVar11 != puVar20[1]) {
LAB_00fc247c:
              local_1f = 1;
              local_30 = "Multiple symbol versions defined for ";
              local_20 = 3;
              if (((uint)*puVar27 >> 2 & 1) == 0) {
                local_38 = 0;
                local_40 = (undefined8 *)0x0;
              }
              else {
                local_40 = (undefined8 *)puVar27[-1] + 2;
                local_38 = *(undefined8 *)puVar27[-1];
              }
              local_10 = &local_40;
              local_18 = (void **)0x130b4b8;
              local_8 = 3;
              local_7 = 5;
                    /* WARNING: Subroutine does not return */
              FUN_00fec1d0(&local_18,1);
            }
            if (uVar9 == 0) goto LAB_00fc2550;
          }
          else {
            iVar6 = 1;
            uVar24 = uVar29;
            if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
              do {
                uVar1 = (int)uVar24 + iVar6;
                iVar6 = iVar6 + 1;
                uVar24 = (ulong)(uVar1 & uVar3);
                if (puVar27 == (ulong *)puVar26[uVar24 * 2]) {
                  iVar6 = 1;
                  puVar25 = (ulong *)0x0;
                  goto LAB_00fc23ec;
                }
              } while ((ulong *)puVar26[uVar24 * 2] != (ulong *)&DAT_fffffffffffffff8);
            }
          }
          uVar16 = uVar9 - 1;
          uVar17 = uVar17 ^ uVar8;
          uVar29 = (ulong)(uVar16 & uVar17);
          puVar20 = puVar26 + uVar29 * 2;
          puVar19 = (ulong *)puVar26[uVar29 * 2];
          if (puVar27 == puVar19) goto joined_r0x00fc2078;
          if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
            iVar6 = 1;
            puVar22 = (ulong *)0x0;
            puVar25 = puVar20;
            do {
              if ((puVar22 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar22 = puVar25;
              }
              uVar3 = (int)uVar29 + iVar6;
              iVar6 = iVar6 + 1;
              uVar29 = (ulong)(uVar3 & uVar16);
              puVar25 = puVar26 + uVar29 * 2;
              puVar19 = (ulong *)puVar26[uVar29 * 2];
              if (puVar27 == puVar19) goto joined_r0x00fc2078;
            } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
            puVar20 = puVar22;
            if (puVar22 == (ulong *)0x0) {
              puVar20 = puVar25;
            }
          }
          iVar6 = *(int *)(param_1 + 0x30) + 1;
          if (uVar9 * 3 <= (uint)(iVar6 * 4)) goto LAB_00fc2550;
          if ((uVar9 - *(int *)(param_1 + 0x34)) - iVar6 <= uVar9 >> 3) {
            uVar16 = uVar16 | uVar16 >> 1;
            uVar16 = uVar16 | uVar16 >> 2;
            uVar16 = uVar16 | uVar16 >> 4;
            uVar16 = uVar16 | uVar16 >> 8;
            uVar9 = (uVar16 | uVar16 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_1 + 0x38) = uVar9;
            puVar15 = operator_new((ulong)uVar9 << 4);
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined8 **)(param_1 + 0x28) = puVar15;
            *(undefined4 *)(param_1 + 0x34) = 0;
            uVar9 = *(uint *)(param_1 + 0x38);
            if (puVar26 == (ulong *)0x0) {
              puVar2 = puVar15 + (ulong)uVar9 * 2;
              if (puVar15 == puVar2) {
                iVar6 = 1;
              }
              else {
                do {
                  if (puVar15 != (undefined8 *)0x0) {
                    *puVar15 = 0xfffffffffffffff8;
                  }
                  puVar15 = puVar15 + 2;
                } while (puVar2 != puVar15);
                puVar15 = *(undefined8 **)(param_1 + 0x28);
                uVar9 = *(uint *)(param_1 + 0x38);
                iVar6 = *(int *)(param_1 + 0x30) + 1;
              }
            }
            else {
              puVar2 = puVar15 + (ulong)uVar9 * 2;
              while( true ) {
                puVar20 = puVar26;
                uVar12 = uRam0000000000000000;
                if (puVar15 == puVar2) break;
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
                puVar15 = puVar15 + 2;
              }
              for (; puVar26 + uVar13 * 2 != puVar20; puVar20 = puVar20 + 2) {
                uRam0000000000000000 = *puVar20;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar18 = *(long *)(param_1 + 0x28);
                  if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc275c);
                    (*pcVar5)();
                  }
                  uVar9 = *(int *)(param_1 + 0x38) - 1;
                  uVar29 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar9);
                  puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
                  uVar24 = *(ulong *)(lVar18 + uVar29 * 0x10);
                  if ((uRam0000000000000000 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                    iVar6 = 1;
                    puVar25 = (ulong *)0x0;
                    do {
                      if ((puVar25 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar25 = puVar19;
                      }
                      uVar16 = (int)uVar29 + iVar6;
                      iVar6 = iVar6 + 1;
                      uVar29 = (ulong)(uVar16 & uVar9);
                      puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
                      uVar24 = *(ulong *)(lVar18 + uVar29 * 0x10);
                      if (uRam0000000000000000 == uVar24) goto LAB_00fc270c;
                    } while (uVar24 != 0xfffffffffffffff8);
                    if (puVar25 != (ulong *)0x0) {
                      puVar19 = puVar25;
                    }
                  }
LAB_00fc270c:
                  *puVar19 = uRam0000000000000000;
                  uRam0000000000000000 = uVar12;
                  puVar19[1] = puVar20[1];
                  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
                  uVar12 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar12;
                uVar12 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar12;
              operator_delete(puVar26);
              puVar15 = *(undefined8 **)(param_1 + 0x28);
              uVar9 = *(uint *)(param_1 + 0x38);
              iVar6 = *(int *)(param_1 + 0x30) + 1;
            }
            if (uVar9 == 0) goto LAB_00fc27ec;
            uVar13 = (ulong)(uVar9 - 1 & uVar17);
            puVar20 = puVar15 + uVar13 * 2;
            puVar26 = (ulong *)puVar15[uVar13 * 2];
            if ((puVar27 != puVar26) && (puVar26 != (ulong *)&DAT_fffffffffffffff8)) {
              iVar23 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (puVar26 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar19 = puVar20;
                }
                uVar16 = (int)uVar13 + iVar23;
                iVar23 = iVar23 + 1;
                uVar13 = (ulong)(uVar16 & uVar9 - 1);
                puVar20 = puVar15 + uVar13 * 2;
                puVar26 = (ulong *)puVar15[uVar13 * 2];
                if (puVar27 == puVar26) goto LAB_00fc2184;
              } while (puVar26 != (ulong *)&DAT_fffffffffffffff8);
              if (puVar19 != (ulong *)0x0) {
                puVar20 = puVar19;
              }
            }
          }
        }
LAB_00fc2184:
        *(int *)(param_1 + 0x30) = iVar6;
        if (*puVar20 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        }
        *puVar20 = (ulong)puVar27;
        puVar20[1] = uVar11;
      }
      else {
LAB_00fc204c:
        if ((2 < uVar29) && (iVar6 = memcmp(pvVar10,&DAT_0130b4a8,3), iVar6 == 0)) {
LAB_00fc20dc:
          uVar13 = uVar13 & 0xfffffffffffffff8;
          if (uVar13 == 0) {
            if ((*(byte *)((long)puVar27 + 9) & 0xc) != 8) goto LAB_00fc22b8;
            *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
            uVar13 = FUN_00f7ffc8(puVar27[3]);
            *puVar27 = uVar13 | *puVar27 & 7;
          }
          if (uVar13 == 0) goto LAB_00fc22b8;
          goto LAB_00fc20e8;
        }
      }
joined_r0x00fc2078:
      puVar21 = puVar21 + 3;
    } while (puVar28 != puVar21);
  }
  puVar28 = *(undefined8 **)(param_1 + 0x50);
  puVar21 = *(undefined8 **)(param_1 + 0x48);
  do {
    if (puVar28 == puVar21) {
      return;
    }
    puVar27 = (ulong *)*puVar21;
    lVar18 = *(long *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar9 = *(int *)(param_1 + 0x38) - 1;
      uVar13 = (ulong)(((uint)((ulong)puVar27 >> 4) & 0xfffffff ^ (uint)puVar27 >> 9) & uVar9);
      lVar4 = uVar13 * 0x10;
      if (puVar27 == *(ulong **)(lVar18 + lVar4)) {
LAB_00fc2208:
        puVar26 = *(ulong **)(lVar18 + lVar4 + 8);
        if (puVar26 != (ulong *)0x0) {
          *puVar21 = puVar26;
          puVar27 = puVar26;
        }
      }
      else if (*(ulong **)(lVar18 + lVar4) != (ulong *)&DAT_fffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar16 = (int)uVar13 + iVar6;
          iVar6 = iVar6 + 1;
          uVar13 = (ulong)(uVar16 & uVar9);
          lVar4 = uVar13 * 0x10;
          if (puVar27 == *(ulong **)(lVar18 + lVar4)) goto LAB_00fc2208;
        } while (*(ulong **)(lVar18 + lVar4) != (ulong *)&DAT_fffffffffffffff8);
      }
    }
    puVar14 = (undefined *)(*puVar27 & 0xfffffffffffffff8);
    if (puVar14 == (undefined *)0x0) {
      if ((*(byte *)((long)puVar27 + 9) & 0xc) == 8) {
        *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
        uVar13 = FUN_00f7ffc8(puVar27[3]);
        *puVar27 = uVar13 | *puVar27 & 7;
        if (uVar13 != 0) {
          if ((undefined *)(uVar13 & 0xfffffffffffffff8) == (undefined *)0x0) {
            if ((*(byte *)((long)puVar27 + 9) & 0xc) == 8) {
              *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
              puVar14 = (undefined *)FUN_00f7ffc8(puVar27[3]);
              *puVar27 = (ulong)puVar14 | *puVar27 & 7;
              puVar27 = (ulong *)*puVar21;
            }
            else {
              puVar27 = (ulong *)*puVar21;
            }
          }
          else {
            puVar27 = (ulong *)*puVar21;
            puVar14 = (undefined *)(uVar13 & 0xfffffffffffffff8);
          }
          goto LAB_00fc2220;
        }
        puVar27 = (ulong *)*puVar21;
      }
    }
    else {
LAB_00fc2220:
      if ((((PTR_DAT_013bca28 != puVar14) && (uVar13 = *puVar27, ((uint)uVar13 >> 2 & 1) != 0)) &&
          (1 < *(ulong *)puVar27[-1])) &&
         (iVar6 = memcmp((ulong *)puVar27[-1] + 2,".L",2), iVar6 == 0)) {
        uVar13 = uVar13 & 0xfffffffffffffff8;
        if (uVar13 == 0) {
          if ((*(byte *)((long)puVar27 + 9) & 0xc) != 8) goto LAB_00fc2328;
          *(byte *)(puVar27 + 1) = (byte)puVar27[1] | 4;
          uVar13 = FUN_00f7ffc8(puVar27[3]);
          *puVar27 = uVar13 | *puVar27 & 7;
        }
        if (uVar13 == 0) {
LAB_00fc2328:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc2330);
          (*pcVar5)();
        }
        puVar27 = *(ulong **)(*(long *)(uVar13 + 0x18) + 8);
        *puVar21 = puVar27;
      }
    }
    puVar21 = puVar21 + 1;
    *(byte *)((long)puVar27 + 9) = *(byte *)((long)puVar27 + 9) | 2;
  } while( true );
  while (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
LAB_00fc23ec:
    if ((puVar25 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
      puVar25 = puVar20;
    }
    uVar1 = (int)uVar29 + iVar6;
    iVar6 = iVar6 + 1;
    uVar29 = (ulong)(uVar1 & uVar3);
    puVar20 = puVar26 + uVar29 * 2;
    puVar19 = (ulong *)puVar26[uVar29 * 2];
    if (puVar27 == puVar19) goto LAB_00fc211c;
  }
  iVar6 = *(int *)(param_1 + 0x30) + 1;
  if (puVar25 == (ulong *)0x0) {
    puVar25 = puVar20;
  }
  if ((uint)(iVar6 * 4) < uVar9 * 3) {
    if (uVar9 >> 3 < (uVar9 - *(int *)(param_1 + 0x34)) - iVar6) goto LAB_00fc2458;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar9 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 0x38) = uVar9;
    puVar21 = operator_new((ulong)uVar9 << 4);
    *(undefined8 **)(param_1 + 0x28) = puVar21;
    if (puVar26 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar28 = puVar21 + (ulong)uVar9 * 2;
      if (puVar21 == puVar28) {
        iVar6 = 1;
      }
      else {
        do {
          if (puVar21 != (undefined8 *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
          puVar21 = puVar21 + 2;
        } while (puVar28 != puVar21);
        puVar21 = *(undefined8 **)(param_1 + 0x28);
        uVar9 = *(uint *)(param_1 + 0x38);
        iVar6 = *(int *)(param_1 + 0x30) + 1;
      }
      goto LAB_00fc2c48;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    puVar28 = puVar21 + (ulong)*(uint *)(param_1 + 0x38) * 2;
    while( true ) {
      puVar20 = puVar26;
      uVar12 = uRam0000000000000000;
      if (puVar21 == puVar28) break;
      if (puVar21 != (undefined8 *)0x0) {
        *puVar21 = 0xfffffffffffffff8;
      }
      puVar21 = puVar21 + 2;
    }
    for (; puVar20 != puVar26 + uVar13 * 2; puVar20 = puVar20 + 2) {
      uRam0000000000000000 = *puVar20;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar18 = *(long *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc2b88);
          (*pcVar5)();
        }
        uVar9 = *(int *)(param_1 + 0x38) - 1;
        uVar29 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                         (uint)uRam0000000000000000 >> 9) & uVar9);
        puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
        uVar11 = *(ulong *)(lVar18 + uVar29 * 0x10);
        if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar6 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar25 = puVar19;
            }
            uVar17 = (int)uVar29 + iVar6;
            iVar6 = iVar6 + 1;
            uVar29 = (ulong)(uVar17 & uVar9);
            puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
            uVar11 = *(ulong *)(lVar18 + uVar29 * 0x10);
            if (uRam0000000000000000 == uVar11) goto LAB_00fc2b38;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar25 != (ulong *)0x0) {
            puVar19 = puVar25;
          }
        }
LAB_00fc2b38:
        *puVar19 = uRam0000000000000000;
        uRam0000000000000000 = uVar12;
        puVar19[1] = puVar20[1];
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        uVar12 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar12;
      uVar12 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar12;
    operator_delete(puVar26);
    puVar21 = *(undefined8 **)(param_1 + 0x28);
    uVar9 = *(uint *)(param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x30) + 1;
LAB_00fc2c48:
    if (uVar9 == 0) goto LAB_00fc2c18;
    uVar13 = (ulong)(uVar9 - 1 & uVar16);
    puVar25 = puVar21 + uVar13 * 2;
    puVar26 = (ulong *)puVar21[uVar13 * 2];
    if ((puVar27 != puVar26) && (puVar26 != (ulong *)&DAT_fffffffffffffff8)) {
      iVar23 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (puVar26 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar20 = puVar25;
        }
        uVar16 = (int)uVar13 + iVar23;
        iVar23 = iVar23 + 1;
        uVar13 = (ulong)(uVar16 & uVar9 - 1);
        puVar25 = puVar21 + uVar13 * 2;
        puVar26 = (ulong *)puVar21[uVar13 * 2];
        if (puVar27 == puVar26) goto LAB_00fc2458;
      } while (puVar26 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        puVar25 = puVar20;
      }
    }
  }
  else {
    uVar9 = uVar9 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 0x38) = uVar9;
    puVar21 = operator_new((ulong)uVar9 << 4);
    *(undefined8 **)(param_1 + 0x28) = puVar21;
    if (puVar26 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar28 = puVar21 + (ulong)uVar9 * 2;
      if (puVar21 == puVar28) {
        iVar6 = 1;
      }
      else {
        do {
          if (puVar21 != (undefined8 *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
          puVar21 = puVar21 + 2;
        } while (puVar28 != puVar21);
        puVar21 = *(undefined8 **)(param_1 + 0x28);
        uVar9 = *(uint *)(param_1 + 0x38);
        iVar6 = *(int *)(param_1 + 0x30) + 1;
      }
      goto LAB_00fc2ba8;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    puVar28 = puVar21 + (ulong)*(uint *)(param_1 + 0x38) * 2;
    while( true ) {
      puVar20 = puVar26;
      uVar12 = uRam0000000000000000;
      if (puVar21 == puVar28) break;
      if (puVar21 != (undefined8 *)0x0) {
        *puVar21 = 0xfffffffffffffff8;
      }
      puVar21 = puVar21 + 2;
    }
    for (; puVar20 != puVar26 + uVar13 * 2; puVar20 = puVar20 + 2) {
      uRam0000000000000000 = *puVar20;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar18 = *(long *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc2a80);
          (*pcVar5)();
        }
        uVar9 = *(int *)(param_1 + 0x38) - 1;
        uVar29 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                         (uint)uRam0000000000000000 >> 9) & uVar9);
        puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
        uVar11 = *(ulong *)(lVar18 + uVar29 * 0x10);
        if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar6 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar25 = puVar19;
            }
            uVar17 = (int)uVar29 + iVar6;
            iVar6 = iVar6 + 1;
            uVar29 = (ulong)(uVar17 & uVar9);
            puVar19 = (ulong *)(lVar18 + uVar29 * 0x10);
            uVar11 = *(ulong *)(lVar18 + uVar29 * 0x10);
            if (uRam0000000000000000 == uVar11) goto LAB_00fc2a30;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar25 != (ulong *)0x0) {
            puVar19 = puVar25;
          }
        }
LAB_00fc2a30:
        *puVar19 = uRam0000000000000000;
        uRam0000000000000000 = uVar12;
        puVar19[1] = puVar20[1];
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        uVar12 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar12;
      uVar12 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar12;
    operator_delete(puVar26);
    puVar21 = *(undefined8 **)(param_1 + 0x28);
    uVar9 = *(uint *)(param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x30) + 1;
LAB_00fc2ba8:
    if (uVar9 == 0) {
LAB_00fc2c18:
      *(int *)(param_1 + 0x30) = iVar6;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xfc2c28);
      (*pcVar5)();
    }
    uVar13 = (ulong)(uVar9 - 1 & uVar16);
    puVar26 = puVar21 + uVar13 * 2;
    puVar20 = (ulong *)puVar21[uVar13 * 2];
    puVar25 = puVar26;
    if ((puVar27 != puVar20) && (puVar20 != (ulong *)&DAT_fffffffffffffff8)) {
      iVar23 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (puVar20 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar19 = puVar26;
        }
        uVar16 = (int)uVar13 + iVar23;
        iVar23 = iVar23 + 1;
        uVar13 = (ulong)(uVar16 & uVar9 - 1);
        puVar26 = puVar21 + uVar13 * 2;
        puVar20 = (ulong *)puVar21[uVar13 * 2];
        puVar25 = puVar26;
        if (puVar27 == puVar20) goto LAB_00fc2458;
      } while (puVar20 != (ulong *)&DAT_fffffffffffffff8);
      puVar25 = puVar19;
      if (puVar19 == (ulong *)0x0) {
        puVar25 = puVar26;
      }
    }
  }
LAB_00fc2458:
  *(int *)(param_1 + 0x30) = iVar6;
  if (*puVar25 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  *puVar25 = (ulong)puVar27;
  puVar25[1] = 0;
  goto LAB_00fc247c;
}

