// 功能：功能未能确认；可见对 std::__throw_bad_alloc、calloc 的调用。
// rea decompile_all
// name: FUN_009acab8
// address: 0x9acab8
// body: available
// range: 0x9acab8-0x9ad3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9ad3b8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009acab8(long param_1,uint param_2)

{
  ulong **ppuVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  long *plVar11;
  ulong *puVar12;
  ulong *puVar13;
  short sVar14;
  ulong *puVar15;
  long lVar16;
  short *psVar17;
  int iVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong *puVar24;
  long lVar25;
  long *local_98;
  undefined8 *local_90;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulong *local_38;
  ulong *local_30;
  uint local_28;
  undefined4 local_24;
  ulong local_20 [2];
  void *local_10;
  uint local_8;
  
  uVar21 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 4;
  lVar20 = *(long *)(*(long *)(*(long *)(param_1 + 0x60) + (ulong)param_2 * 0x10) + 8);
  if (uVar21 == 0) {
    local_90 = (undefined8 *)0x0;
    puVar19 = (undefined8 *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar19 = operator_new(uVar21 * 8);
    local_90 = puVar19 + uVar21;
    puVar22 = puVar19;
    do {
      if (puVar22 != (undefined8 *)0x0) {
        *puVar22 = 0;
      }
      uVar21 = uVar21 - 1;
      puVar22 = puVar22 + 1;
    } while (uVar21 != 0);
    lVar16 = *(long *)(param_1 + 0x60);
    uVar21 = 0;
    lVar25 = *(long *)(param_1 + 0x68) - lVar16;
    if (lVar25 >> 4 != 0) {
      puVar24 = (ulong *)(lVar20 + 0x18);
      do {
        if ((uint)uVar21 != param_2) {
          iVar18 = 0;
          puVar19[uVar21] = *(undefined8 *)(lVar16 + uVar21 * 0x10 + 8);
          puVar22 = *(undefined8 **)(*(long *)(param_1 + 0x60) + uVar21 * 0x10 + 8);
          lVar25 = puVar22[4];
          for (; puVar22 != (undefined8 *)(lVar25 + 0x18); puVar22 = (undefined8 *)puVar22[1]) {
            iVar18 = iVar18 + 1;
            if (puVar22 == (undefined8 *)0x0) goto LAB_009acf44;
            if (((uint)*puVar22 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar22 + 0x36) >> 3 & 1) != 0) {
                puVar22 = (undefined8 *)puVar22[1];
              }
            }
          }
          puVar15 = (ulong *)(*(ulong *)(lVar25 + 0x18) & 0xfffffffffffffff8);
          if (puVar15 == (ulong *)0x0) {
LAB_009ad294:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x9ad29c);
            (*pcVar5)();
          }
          uVar23 = *puVar15;
          if ((((uint)uVar23 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar15 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0) {
              uVar23 = *puVar15;
            }
          }
          puVar12 = (ulong *)(*(ulong *)(lVar20 + 0x18) & 0xfffffffffffffff8);
          if (puVar12 == (ulong *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x9ad374);
            (*pcVar5)();
          }
          uVar23 = *puVar12;
          if ((((uint)uVar23 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0))
          {
            while (puVar12 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                  (*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0) {
              uVar23 = *puVar12;
            }
          }
          for (; iVar18 != 0; iVar18 = iVar18 + -1) {
            if (((ushort)(*(short *)puVar15[3] - 0xcU) < 2) || (*(short *)puVar15[3] == 2)) {
              puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
              if (puVar15 == (ulong *)0x0) goto LAB_009ad29c;
              uVar23 = *puVar15;
              if ((((uint)uVar23 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0)) {
                while (puVar15 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                      (*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0) {
                  uVar23 = *puVar15;
                }
              }
            }
            else {
              if (puVar24 == puVar12) {
                psVar17 = *(short **)(lVar20 + 0x30);
                sVar14 = *psVar17;
                puVar12 = puVar24;
              }
              else {
                do {
                  psVar17 = (short *)puVar12[3];
                  sVar14 = *psVar17;
                  if ((1 < (ushort)(sVar14 - 0xcU)) && (sVar14 != 2)) goto LAB_009ad15c;
                  puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffff8);
                  if (puVar12 == (ulong *)0x0) goto LAB_009ad294;
                  uVar23 = *puVar12;
                  if ((((uint)uVar23 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0)) {
                    while (puVar12 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                          (*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0) {
                      uVar23 = *puVar12;
                    }
                  }
                } while (puVar12 != puVar24);
                psVar17 = *(short **)(lVar20 + 0x30);
                sVar14 = *psVar17;
                puVar12 = puVar24;
              }
LAB_009ad15c:
              if ((sVar14 == 1) && (((uint)*(undefined8 *)(puVar12[5] + 0x30) >> 3 & 1) != 0)) {
LAB_009ad190:
                local_38 = puVar12;
                local_30 = puVar15;
                FUN_00a59610(puVar12,*(undefined8 *)(lVar25 + 0x38),&local_38,2);
              }
              else {
                if (((*(ushort *)((long)puVar12 + 0x36) & 0xc) != 0) &&
                   ((*(ushort *)((long)puVar12 + 0x36) & 4) == 0)) {
                  cVar6 = FUN_00a59d64(puVar12,0x20000,1);
                  if (cVar6 == '\0') goto LAB_009ad2c0;
                  goto LAB_009ad190;
                }
                if ((*(ulong *)(psVar17 + 4) >> 0x11 & 1) != 0) goto LAB_009ad190;
LAB_009ad2c0:
                if ((*(short *)puVar12[3] == 1) &&
                   (((uint)*(undefined8 *)(puVar12[5] + 0x30) >> 4 & 1) != 0)) goto LAB_009ad190;
                if (((*(ushort *)((long)puVar12 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)((long)puVar12 + 0x36) & 4) != 0)) {
                  if ((*(ulong *)((short *)puVar12[3] + 4) >> 0x12 & 1) != 0) goto LAB_009ad190;
                }
                else {
                  cVar6 = FUN_00a59d64(puVar12,0x40000,1);
                  if (cVar6 != '\0') goto LAB_009ad190;
                }
              }
              uVar23 = puVar12[6];
              if ((int)uVar23 != 0) {
                lVar16 = 0;
                do {
                  lVar2 = puVar12[5] + lVar16;
                  if (((*(char *)(puVar12[5] + lVar16) == '\0') &&
                      (bVar4 = *(byte *)(lVar2 + 3), (bVar4 >> 4 & 1) != 0)) &&
                     ((*(byte *)(puVar15[5] + lVar16 + 3) >> 4 & 1) == 0)) {
                    *(byte *)(lVar2 + 3) = bVar4 & 0xef;
                  }
                  lVar16 = lVar16 + 0x20;
                } while (lVar16 != ((ulong)((int)uVar23 - 1) + 1) * 0x20);
              }
              puVar15 = (ulong *)(*puVar15 & 0xfffffffffffffff8);
              if (puVar15 == (ulong *)0x0) {
LAB_009ad29c:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x9ad2a4);
                (*pcVar5)();
              }
              uVar23 = *puVar15;
              if ((((uint)uVar23 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0)) {
                while (puVar15 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                      (*(ushort *)((long)puVar15 + 0x36) >> 2 & 1) != 0) {
                  uVar23 = *puVar15;
                }
              }
              puVar12 = (ulong *)(*puVar12 & 0xfffffffffffffff8);
              if (puVar12 == (ulong *)0x0) goto LAB_009ad294;
              uVar23 = *puVar12;
              if ((((uint)uVar23 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0)) {
                while (puVar12 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                      (*(ushort *)((long)puVar12 + 0x36) >> 2 & 1) != 0) {
                  uVar23 = *puVar12;
                }
              }
            }
          }
          lVar16 = *(long *)(param_1 + 0x60);
          lVar25 = *(long *)(param_1 + 0x68) - lVar16;
        }
        uVar21 = (ulong)((uint)uVar21 + 1);
      } while (uVar21 != lVar25 >> 4);
    }
  }
  puVar22 = *(undefined8 **)(lVar20 + 0x20);
  if ((undefined8 *)(lVar20 + 0x18) != puVar22) {
    uVar21 = (long)local_90 - (long)puVar19 >> 3;
    do {
      if ((1 < (ushort)(*(short *)puVar22[3] - 0xcU)) && (*(short *)puVar22[3] != 2)) {
        local_58 = (ulong *)puVar22[9];
        ppuVar1 = (ulong **)(puVar22 + 9);
        if (local_58 == (ulong *)0x0) {
          if (uVar21 != 0) goto LAB_009acb68;
          local_38 = (ulong *)0x0;
LAB_009acf70:
          if (ppuVar1 == &local_38) goto LAB_009accb8;
LAB_009acc80:
          if (*ppuVar1 != (ulong *)0x0) {
            FUN_00ef1b74();
          }
          *ppuVar1 = local_38;
          if (local_38 != (ulong *)0x0) {
            FUN_00ef4ba0(&local_38,local_38,ppuVar1);
          }
        }
        else {
          FUN_00ef4498(&local_58,local_58,2);
          if (uVar21 != 0) {
LAB_009acb68:
            uVar23 = 0;
            do {
              if ((uint)uVar23 != param_2) {
                plVar11 = puVar19 + uVar23;
                puVar7 = (undefined8 *)puVar19[uVar23];
                while (((ushort)(*(short *)puVar7[3] - 0xcU) < 2 || (*(short *)puVar7[3] == 2))) {
                  if (((uint)*puVar7 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0) {
                      puVar7 = (undefined8 *)puVar7[1];
                    }
                  }
                  puVar7 = (undefined8 *)puVar7[1];
                  *plVar11 = (long)puVar7;
                }
                uVar8 = FUN_00eb16b4(&local_58);
                uVar9 = FUN_00eb16b4(*plVar11 + 0x48);
                uVar8 = FUN_00eaa3f0(uVar8,uVar9);
                FUN_00eb167c(&local_38,uVar8);
                if (local_58 != (ulong *)0x0) {
                  FUN_00ef1b74(&local_58);
                }
                local_58 = local_38;
                if (local_38 != (ulong *)0x0) {
                  FUN_00ef4ba0(&local_38,local_38,&local_58);
                }
                puVar7 = (undefined8 *)*plVar11;
                if (puVar7 == (undefined8 *)0x0) {
LAB_009acf44:
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0x9acf4c);
                  (*pcVar5)();
                }
                if (((uint)*puVar7 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0) {
                    puVar7 = (undefined8 *)puVar7[1];
                  }
                }
                *plVar11 = puVar7[1];
              }
              uVar23 = (ulong)((uint)uVar23 + 1);
            } while (uVar23 < uVar21);
          }
          local_38 = local_58;
          if (local_58 == (ulong *)0x0) goto LAB_009acf70;
          FUN_00ef4498(&local_38,local_58,2);
          if (ppuVar1 != &local_38) goto LAB_009acc80;
          if (local_38 != (ulong *)0x0) {
            FUN_00ef1b74(ppuVar1);
          }
        }
        if (local_58 != (ulong *)0x0) {
          FUN_00ef1b74(&local_58);
        }
      }
LAB_009accb8:
      if (((uint)*puVar22 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar22 + 0x36) >> 3 & 1) != 0) {
          puVar22 = (undefined8 *)puVar22[1];
        }
      }
      puVar22 = (undefined8 *)puVar22[1];
    } while ((undefined8 *)(lVar20 + 0x18) != puVar22);
  }
  if (*(char *)(param_1 + 0x7b) != '\0') {
    local_38 = *(ulong **)(param_1 + 0x90);
    local_24 = 8;
    local_28 = 0;
    local_30 = local_20;
    local_10 = (void *)0x0;
    local_8 = 0;
    uVar3 = (uint)local_38[2];
    if (uVar3 != 0) {
      pvVar10 = calloc((ulong)uVar3,1);
      if (pvVar10 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      local_10 = pvVar10;
      local_8 = uVar3;
    }
    FUN_00a0cc84(&local_38,lVar20);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0x90);
    uVar3 = *(uint *)(*(long *)(param_1 + 0x90) + 0x10);
    if ((uVar3 < *(uint *)(param_1 + 0xd8) >> 2) || (*(uint *)(param_1 + 0xd8) < uVar3)) {
      free(*(void **)(param_1 + 0xd0));
      pvVar10 = calloc((ulong)uVar3,1);
      if (pvVar10 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(void **)(param_1 + 0xd0) = pvVar10;
      *(uint *)(param_1 + 0xd8) = uVar3;
    }
    plVar11 = *(long **)(lVar20 + 0x48);
    local_98 = *(long **)(lVar20 + 0x40);
    if (local_98 != plVar11) {
      do {
        lVar25 = *local_98;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        FUN_00a0cc58(param_1 + 0xa8,lVar25);
        puVar12 = (ulong *)FUN_00a243c4(lVar25);
        puVar15 = (ulong *)((long)local_30 + (ulong)local_28 * 2);
        puVar24 = local_30;
joined_r0x009acdf8:
        if (puVar24 != puVar15) {
          do {
            uVar21 = *puVar24;
            cVar6 = FUN_00a0bc98(param_1 + 0xa8,*(undefined8 *)(param_1 + 0x88),(ushort)uVar21);
            if (cVar6 != '\0') {
              uVar8 = *(undefined8 *)(lVar25 + 0x38);
              local_60 = 0;
              puVar13 = (ulong *)FUN_00a510d4(uVar8,*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x240
                                              ,&local_60,0);
              FUN_00a240d8(lVar25 + 0x10,puVar13);
              uVar23 = *puVar12;
              puVar13[1] = (ulong)puVar12;
              *puVar13 = *puVar13 & 7 | uVar23 & 0xfffffffffffffff8;
              *(ulong **)((uVar23 & 0xfffffffffffffff8) + 8) = puVar13;
              *puVar12 = (ulong)puVar13 | *puVar12 & 7;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              local_58 = (ulong *)CONCAT44((uint)(ushort)uVar21,0x1000000);
              FUN_00a5f49c(puVar13,uVar8,&local_58);
              if (local_60 != 0) goto code_r0x009acee4;
            }
            puVar24 = (ulong *)((long)puVar24 + 2);
            if (puVar15 == puVar24) break;
          } while( true );
        }
        local_98 = local_98 + 1;
        if (plVar11 == local_98) break;
      } while( true );
    }
    FUN_00a256e4(lVar20);
    FUN_00a0d024(lVar20,&local_38);
    free(local_10);
    if (local_30 != local_20) {
      free(local_30);
    }
  }
  if (puVar19 != (undefined8 *)0x0) {
    operator_delete(puVar19);
  }
  return;
code_r0x009acee4:
  puVar24 = (ulong *)((long)puVar24 + 2);
  FUN_00ef1b74(&local_60);
  goto joined_r0x009acdf8;
}

