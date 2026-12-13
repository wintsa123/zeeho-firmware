// 功能：功能未能确认；可见对 operator_new__、std::string::find 的调用。
// rea decompile_all
// name: FUN_00e742c0
// address: 0xe742c0
// body: available
// range: 0xe742c0-0xe758db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e742c0(long param_1,long param_2,undefined8 param_3,undefined1 param_4,undefined1 param_5
                 )

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  void *pvVar5;
  void *pvVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  void *pvVar12;
  ulong *puVar13;
  undefined8 uVar14;
  long lVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  undefined1 *puVar21;
  ulong *puVar22;
  ulong uVar23;
  long lVar24;
  long *plVar25;
  void *pvVar26;
  long *plVar27;
  long *plVar28;
  long lVar29;
  ulong *puVar30;
  undefined8 *puVar31;
  undefined1 auVar32 [16];
  long local_498;
  long local_490;
  long local_488;
  long local_480;
  undefined ***local_478;
  long *local_470;
  undefined1 auStack_458 [7];
  undefined1 local_451;
  void *local_450;
  void *local_448;
  undefined8 local_440;
  undefined **local_438;
  long local_430;
  long local_428;
  long local_420;
  int local_418;
  long local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined8 local_400;
  ulong *local_3f8;
  ulong *local_3f0;
  ulong local_3e8 [16];
  undefined1 auStack_368 [272];
  long local_258;
  undefined8 uStack_250;
  long *local_238;
  undefined1 auStack_230 [80];
  long local_1e0;
  long local_1d8;
  long *local_1c0;
  uint local_1b8;
  uint local_1b0;
  long local_1a8;
  long local_1a0;
  long *local_170;
  long *local_168;
  char local_157;
  void *local_150;
  void *local_148;
  undefined8 local_140;
  
  FUN_00e67ca0(auStack_368,param_1,0);
  local_420 = 0;
  local_428 = 0;
  local_418 = 1;
  local_430 = 0;
  local_408 = 0;
  local_438 = &PTR_FUN_013b04a0;
  local_404 = 0;
  local_410 = param_2;
  if ((*(int *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar19 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
    if (uVar19 == 0) goto LAB_00e74358;
LAB_00e7578c:
    local_478 = &local_438;
    pvVar12 = operator_new__(uVar19);
    FUN_0101efd8(local_478,pvVar12,uVar19,1);
  }
  else {
    uVar19 = FUN_00e65894(param_2);
    if (uVar19 != 0) {
      if (local_420 != local_430) {
        FUN_0101f120();
      }
      goto LAB_00e7578c;
    }
    if (local_430 != local_420) {
      FUN_0101f120();
    }
LAB_00e74358:
    FUN_0101efd8(&local_438,0,0,0);
  }
  lVar24 = local_410;
  local_478 = &local_438;
  if (*(long *)(local_410 + 0x18) != *(long *)(local_410 + 8)) {
    FUN_0101f120(local_410);
  }
  FUN_0101efd8(lVar24,0,0,0);
  local_400 = 0;
  FUN_00e6bd34(&local_258,local_478,auStack_368,param_1,param_3,param_5,param_4);
  plVar27 = local_238;
  if (*local_238 != 0) {
    FUN_00e6b0f0(local_238);
    *plVar27 = 0;
  }
  if ((plVar27[1] != 0) && ((char)plVar27[2] == '\0')) {
    FUN_00e6b33c(plVar27);
  }
  if (local_157 != '\0') {
    lVar24 = *(long *)(param_1 + 0x10);
    local_3e8[0] = local_3e8[0] & 0xffffffff00000000;
    local_3f8 = (ulong *)0x0;
    local_3f0 = (ulong *)0x0;
    for (; lVar24 != param_1 + 8; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = lVar24 + -0x38;
      }
      cVar9 = FUN_00ec8d54(lVar20);
      if ((cVar9 == '\0') && (3 < *(byte *)(*(long *)(lVar20 + -0x18) + 0x10))) {
        FUN_00e69670(*(long *)(lVar20 + -0x18),&local_3f8);
      }
      FUN_00e69670(lVar20,&local_3f8);
    }
    for (lVar24 = *(long *)(param_1 + 0x30); lVar24 != param_1 + 0x28;
        lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) goto LAB_00e75558;
      if (3 < *(byte *)(*(long *)(lVar24 + -0x48) + 0x10)) {
        FUN_00e69670(*(long *)(lVar24 + -0x48),&local_3f8);
      }
      FUN_00e69670(lVar24 + -0x30,&local_3f8);
    }
    for (lVar24 = *(long *)(param_1 + 0x40); lVar24 != param_1 + 0x38;
        lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) goto LAB_00e75558;
      if (3 < *(byte *)(*(long *)(lVar24 + -0x48) + 0x10)) {
        FUN_00e69670(*(long *)(lVar24 + -0x48),&local_3f8);
      }
      FUN_00e69670(lVar24 + -0x30,&local_3f8);
    }
    lVar24 = *(long *)(param_1 + 0x20);
    if (lVar24 != param_1 + 0x18) {
      do {
        if (lVar24 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xe7557c);
          (*pcVar7)();
        }
        lVar20 = lVar24 + -0x38;
        if ((*(byte *)(lVar24 + -0x21) >> 6 & 1) == 0) {
          plVar27 = (long *)(lVar20 + ((ulong)*(uint *)(lVar24 + -0x24) & 0xfffffff) * -0x18);
        }
        else {
          plVar27 = *(long **)(lVar24 + -0x40);
        }
        plVar18 = plVar27 + ((ulong)*(uint *)(lVar24 + -0x24) & 0xfffffff) * 3;
        for (; plVar27 != plVar18; plVar27 = plVar27 + 3) {
          if (3 < *(byte *)(*plVar27 + 0x10)) {
            FUN_00e69670(*plVar27,&local_3f8);
          }
        }
        FUN_00e69670(lVar20,&local_3f8);
        cVar9 = FUN_00ec8d54(lVar20);
        if (cVar9 == '\0') {
          if ((*(ushort *)(lVar24 + -0x26) & 1) == 0) {
            lVar15 = *(long *)(lVar24 + 0x20);
            lVar20 = lVar15;
          }
          else {
            FUN_00ec527c(lVar20);
            lVar15 = *(long *)(lVar24 + 0x20);
            if ((*(ushort *)(lVar24 + -0x26) & 1) == 0) {
              lVar20 = lVar15;
            }
            else {
              FUN_00ec527c(lVar20);
              lVar20 = *(long *)(lVar24 + 0x20);
            }
          }
          lVar29 = *(long *)(lVar24 + 0x28);
          for (; lVar15 != lVar20 + lVar29 * 0x28; lVar15 = lVar15 + 0x28) {
            FUN_00e69670(lVar15,&local_3f8);
          }
          for (lVar20 = *(long *)(lVar24 + 0x18); lVar20 != lVar24 + 0x10;
              lVar20 = *(long *)(lVar20 + 8)) {
            if (lVar20 == 0) {
              FUN_00e69670(0,&local_3f8);
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xe756cc);
              (*pcVar7)();
            }
            FUN_00e69670(lVar20 + -0x18,&local_3f8);
            for (lVar15 = *(long *)(lVar20 + 0x18); lVar15 != lVar20 + 0x10;
                lVar15 = *(long *)(lVar15 + 8)) {
              if (lVar15 == 0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xe756d4);
                (*pcVar7)();
              }
              if ((*(byte *)(lVar15 + -1) >> 6 & 1) == 0) {
                plVar27 = (long *)(lVar15 + -0x18 +
                                  ((ulong)*(uint *)(lVar15 + -4) & 0xfffffff) * -0x18);
              }
              else {
                plVar27 = *(long **)(lVar15 + -0x20);
              }
              plVar18 = plVar27 + ((ulong)*(uint *)(lVar15 + -4) & 0xfffffff) * 3;
joined_r0x00e75644:
              if (plVar27 != plVar18) {
                do {
                  lVar29 = *plVar27;
                  bVar4 = *(byte *)(lVar29 + 0x10);
                  if (bVar4 < 0x11) {
                    if (bVar4 < 4) goto LAB_00e75654;
                  }
                  else if (bVar4 != 0x14) goto LAB_00e75654;
                  plVar27 = plVar27 + 3;
                  FUN_00e69670(lVar29,&local_3f8);
                  if (plVar18 == plVar27) break;
                } while( true );
              }
              FUN_00e69670(lVar15 + -0x18,&local_3f8);
            }
          }
        }
        local_498 = param_1 + 0x18;
        lVar24 = *(long *)(lVar24 + 8);
      } while (local_498 != lVar24);
    }
    local_470 = *(long **)(param_1 + 0x18);
    local_450 = (void *)0x0;
    local_448 = (void *)0x0;
    local_440 = 0;
    if (local_470 != (long *)(param_1 + 0x18)) {
      do {
        if (local_470 == (long *)0x0) {
          plVar27 = (long *)0x0;
        }
        else {
          plVar27 = local_470 + -7;
        }
        cVar9 = FUN_00ec8d54(plVar27);
        if (cVar9 == '\0') {
          plVar18 = plVar27 + 9;
          for (plVar25 = (long *)plVar27[10]; plVar25 != plVar18; plVar25 = (long *)plVar25[1]) {
            if (plVar25 == (long *)0x0) {
              plVar28 = (long *)0x0;
            }
            else {
              plVar28 = plVar25 + -3;
            }
            FUN_00e698e8(plVar28,plVar27,&local_3f8,&local_450);
          }
          if ((*(ushort *)((long)plVar27 + 0x12) & 1) == 0) {
            lVar24 = plVar27[0xb];
            lVar20 = lVar24;
          }
          else {
            FUN_00ec527c(plVar27);
            lVar24 = plVar27[0xb];
            if ((*(ushort *)((long)plVar27 + 0x12) & 1) == 0) {
              lVar20 = lVar24;
            }
            else {
              FUN_00ec527c(plVar27);
              lVar20 = plVar27[0xb];
            }
          }
          lVar15 = plVar27[0xc];
          for (; lVar24 != lVar20 + lVar15 * 0x28; lVar24 = lVar24 + 0x28) {
            FUN_00e698e8(lVar24,plVar27,&local_3f8,&local_450);
          }
          plVar25 = (long *)plVar27[10];
          if (plVar18 != plVar25) {
            do {
              if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xe75550);
                (*pcVar7)();
              }
              for (plVar28 = (long *)plVar25[3]; plVar28 != plVar25 + 2;
                  plVar28 = (long *)plVar28[1]) {
                if (plVar28 == (long *)0x0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xe75530);
                  (*pcVar7)();
                }
                if ((*(byte *)((long)plVar28 + -1) >> 6 & 1) == 0) {
                  plVar17 = plVar28 + ((ulong)*(uint *)((long)plVar28 + -4) & 0xfffffff) * -3 + -3;
                }
                else {
                  plVar17 = (long *)plVar28[-4];
                }
                plVar1 = plVar17 + ((ulong)*(uint *)((long)plVar28 + -4) & 0xfffffff) * 3;
                for (; plVar17 != plVar1; plVar17 = plVar17 + 3) {
                  while( true ) {
                    lVar24 = *plVar17;
                    bVar4 = *(byte *)(lVar24 + 0x10);
                    if ((0x10 < bVar4) && (bVar4 != 0x14)) break;
                    plVar17 = plVar17 + 3;
                    FUN_00e698e8(lVar24,plVar27,&local_3f8,&local_450);
                    if (plVar1 == plVar17) goto LAB_00e751e4;
                  }
                }
LAB_00e751e4:
              }
              plVar25 = (long *)plVar25[1];
            } while (plVar18 != plVar25);
            for (plVar25 = (long *)plVar27[10]; plVar18 != plVar25; plVar25 = (long *)plVar25[1]) {
              if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xe75558);
                (*pcVar7)();
              }
              for (plVar28 = (long *)plVar25[3]; plVar28 != plVar25 + 2;
                  plVar28 = (long *)plVar28[1]) {
                if (plVar28 == (long *)0x0) {
                  plVar17 = (long *)0x0;
                }
                else {
                  plVar17 = plVar28 + -3;
                }
                FUN_00e698e8(plVar17,plVar27,&local_3f8,&local_450);
              }
            }
          }
        }
        local_498 = param_1 + 0x18;
        local_470 = (long *)*local_470;
      } while (local_470 != (long *)local_498);
    }
    local_480 = param_1 + 8;
    local_488 = param_1 + 0x38;
    local_490 = param_1 + 0x28;
    local_498 = param_1 + 0x18;
    for (lVar24 = *(long *)(param_1 + 0x10); lVar24 != local_480; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = lVar24 + -0x38;
      }
      FUN_00e69c14(lVar20,&local_3f8,&local_450);
    }
    for (lVar24 = *(long *)(param_1 + 0x20); lVar24 != local_498; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = lVar24 + -0x38;
      }
      FUN_00e69c14(lVar20,&local_3f8,&local_450);
    }
    for (lVar24 = *(long *)(param_1 + 0x30); lVar24 != local_490; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = lVar24 + -0x30;
      }
      FUN_00e69c14(lVar20,&local_3f8,&local_450);
    }
    for (lVar24 = *(long *)(param_1 + 0x40); lVar24 != local_488; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = lVar24 + -0x30;
      }
      FUN_00e69c14(lVar20,&local_3f8,&local_450);
    }
    lVar24 = *(long *)(param_1 + 0x10);
    if (lVar24 != local_480) {
      do {
        if (lVar24 == 0) {
          lVar20 = 0;
        }
        else {
          lVar20 = lVar24 + -0x38;
        }
        cVar9 = FUN_00ec8d54(lVar20);
        if (cVar9 == '\0') {
          FUN_00e69c14(*(undefined8 *)(lVar20 + -0x18),&local_3f8,&local_450);
        }
        local_480 = param_1 + 8;
        lVar24 = *(long *)(lVar24 + 8);
      } while (lVar24 != local_480);
    }
    local_488 = param_1 + 0x38;
    local_490 = param_1 + 0x28;
    local_498 = param_1 + 0x18;
    for (lVar24 = *(long *)(param_1 + 0x30); lVar24 != local_490; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) goto LAB_00e75558;
      FUN_00e69c14(*(undefined8 *)(lVar24 + -0x48),&local_3f8,&local_450);
    }
    for (lVar24 = *(long *)(param_1 + 0x40); lVar24 != local_488; lVar24 = *(long *)(lVar24 + 8)) {
      if (lVar24 == 0) {
LAB_00e75558:
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xe75560);
        (*pcVar7)();
      }
      FUN_00e69c14(*(undefined8 *)(lVar24 + -0x48),&local_3f8,&local_450);
    }
    lVar24 = *(long *)(param_1 + 0x20);
    if (lVar24 != local_498) {
      do {
        if (lVar24 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xe75574);
          (*pcVar7)();
        }
        if ((*(byte *)(lVar24 + -0x21) >> 6 & 1) == 0) {
          puVar31 = (undefined8 *)
                    (lVar24 + -0x38 + ((ulong)*(uint *)(lVar24 + -0x24) & 0xfffffff) * -0x18);
        }
        else {
          puVar31 = *(undefined8 **)(lVar24 + -0x40);
        }
        puVar2 = puVar31 + ((ulong)*(uint *)(lVar24 + -0x24) & 0xfffffff) * 3;
        for (; puVar31 != puVar2; puVar31 = puVar31 + 3) {
          FUN_00e69c14(*puVar31,&local_3f8,&local_450);
        }
        lVar24 = *(long *)(lVar24 + 8);
      } while (lVar24 != local_498);
    }
    operator_delete(local_3f8);
    pvVar6 = local_148;
    pvVar5 = local_150;
    local_140 = local_440;
    local_148 = local_448;
    pvVar26 = local_450;
    local_450 = (void *)0x0;
    local_448 = (void *)0x0;
    local_440 = 0;
    for (pvVar12 = local_150; local_150 = pvVar26, pvVar12 != pvVar6;
        pvVar12 = (void *)((long)pvVar12 + 0x28)) {
      if (*(void **)((long)pvVar12 + 0x10) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar12 + 0x10));
      }
      pvVar26 = local_150;
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    pvVar26 = local_448;
    pvVar12 = local_450;
    if (local_450 != local_448) {
      do {
        if (*(void **)((long)pvVar12 + 0x10) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar12 + 0x10));
        }
        pvVar12 = (void *)((long)pvVar12 + 0x28);
      } while (pvVar26 != pvVar12);
      pvVar26 = local_450;
    }
    if (pvVar26 != (void *)0x0) {
      operator_delete(pvVar26);
    }
  }
  local_480 = param_1 + 8;
  local_488 = param_1 + 0x38;
  local_490 = param_1 + 0x28;
  local_498 = param_1 + 0x18;
  if ((*(long *)(*(long *)(param_1 + 0x98) + -0x18) != 0) &&
     (lVar24 = std::string::find((string *)(param_1 + 0x98),'\n',0), lVar24 == -1)) {
    uVar11 = FUN_005debd0(local_258,"; ModuleID = \'");
    uVar11 = FUN_0101f278(uVar11,*(long *)(param_1 + 0x98),
                          *(undefined8 *)(*(long *)(param_1 + 0x98) + -0x18));
    FUN_005debd0(uVar11,"\'\n");
  }
  if (*(long *)(*(long *)(param_1 + 0xa0) + -0x18) != 0) {
    FUN_005debd0(local_258,"source_filename = \"");
    FUN_0100524c(*(long *)(param_1 + 0xa0),*(undefined8 *)(*(long *)(param_1 + 0xa0) + -0x18),
                 local_258);
    FUN_005debd0(local_258,&DAT_01292ea0);
  }
  if (*(long *)(*(long *)(param_1 + 0x178) + -0x18) != 0) {
    uVar11 = FUN_005debd0(local_258,"target datalayout = \"");
    uVar11 = FUN_0101f278(uVar11,*(long *)(param_1 + 0x178),
                          *(undefined8 *)(*(long *)(param_1 + 0x178) + -0x18));
    FUN_005debd0(uVar11,&DAT_01292ea0);
  }
  if (*(long *)(*(long *)(param_1 + 0xa8) + -0x18) != 0) {
    uVar11 = FUN_005debd0(local_258,"target triple = \"");
    uVar11 = FUN_0101f278(uVar11,*(long *)(param_1 + 0xa8),
                          *(undefined8 *)(*(long *)(param_1 + 0xa8) + -0x18));
    FUN_005debd0(uVar11,&DAT_01292ea0);
  }
  if (*(long *)(*(long *)(param_1 + 0x58) + -0x18) != 0) {
    FUN_007c4df8(local_258);
    local_3f8 = *(ulong **)(param_1 + 0x58);
    local_3f0 = (ulong *)local_3f8[-3];
    do {
      local_451 = 10;
      puVar16 = (ulong *)FUN_01005e14(&local_3f8,&local_451,1,0);
      puVar13 = local_3f8;
      if (puVar16 == (ulong *)0xffffffffffffffff) {
        puVar22 = (ulong *)0x0;
        local_3f8 = (ulong *)0x0;
        puVar30 = local_3f0;
      }
      else {
        puVar30 = (ulong *)0x0;
        if ((puVar16 != (ulong *)0x0) && (puVar30 = puVar16, local_3f0 < puVar16)) {
          puVar30 = local_3f0;
        }
        puVar22 = (ulong *)((long)puVar16 + 1U);
        if (local_3f0 < (ulong *)((long)puVar16 + 1U)) {
          puVar22 = local_3f0;
        }
        local_3f8 = (ulong *)((long)local_3f8 + (long)puVar22);
        puVar22 = (ulong *)((long)local_3f0 - (long)puVar22);
      }
      local_3f0 = puVar22;
      FUN_005debd0(local_258,"module asm \"");
      FUN_0100524c(puVar13,puVar30,local_258);
      FUN_005debd0(local_258,&DAT_01292ea0);
    } while (local_3f0 != (ulong *)0x0);
  }
  FUN_00e6a038(auStack_230);
  if ((local_1e0 != local_1d8) || (local_1b8 != 0)) {
    FUN_007c4df8(local_258,10);
    FUN_00e6a038(auStack_230);
    uVar23 = (ulong)local_1b8;
    uVar19 = local_1a0 - local_1a8 >> 3;
    if (uVar19 != uVar23) {
      if (uVar19 < uVar23) {
        FUN_00e69014(&local_1a8,uVar23 - uVar19);
      }
      else if (uVar23 < uVar19) {
        local_1a0 = local_1a8 + uVar23 * 8;
      }
      if (local_1b8 == 0) {
        plVar27 = local_1c0 + (ulong)local_1b0 * 2;
        plVar18 = plVar27;
      }
      else {
        plVar27 = local_1c0 + (ulong)local_1b0 * 2;
        plVar18 = plVar27;
        if ((local_1c0 != plVar27) &&
           ((*local_1c0 == -8 || (plVar18 = local_1c0, *local_1c0 == -0x10)))) {
          plVar25 = local_1c0 + 2;
          do {
            plVar18 = plVar25;
            if (plVar27 == plVar18) break;
            plVar25 = plVar18 + 2;
          } while ((*plVar18 == -8) || (*plVar18 == -0x10));
        }
      }
joined_r0x00e74584:
      if (plVar18 != plVar27) {
        *(long *)(local_1a8 + (ulong)*(uint *)(plVar18 + 1) * 8) = *plVar18;
        plVar25 = plVar18 + 2;
        do {
          plVar28 = plVar25;
          plVar18 = plVar27;
          if (plVar28 == plVar27) break;
          plVar25 = plVar28 + 2;
        } while ((*plVar28 == -8) || (plVar18 = plVar28, *plVar28 == -0x10));
        goto joined_r0x00e74584;
      }
      uVar19 = local_1a0 - local_1a8 >> 3;
    }
    if ((int)uVar19 != 0) {
      lVar24 = 0;
      lVar20 = 0;
      do {
        uVar11 = FUN_007c4df8(local_258,0x25);
        lVar15 = lVar20 + 1;
        uVar11 = FUN_0101f034(uVar11,lVar20);
        FUN_005debd0(uVar11," = type ");
        puVar31 = (undefined8 *)(local_1a8 + lVar24);
        lVar24 = lVar24 + 8;
        FUN_00e6a5dc(auStack_230,*puVar31,local_258);
        FUN_007c4df8(local_258,10);
        lVar20 = lVar15;
      } while ((int)uVar19 != (int)lVar15);
    }
    FUN_00e6a038(auStack_230);
    iVar10 = (int)(local_1d8 - local_1e0 >> 3);
    if (iVar10 != 0) {
      lVar24 = 0;
      do {
        lVar20 = local_258;
        auVar32 = FUN_00f056ac(*(undefined8 *)(local_1e0 + lVar24));
        FUN_007c4df8(lVar20,0x25);
        FUN_00e677e0(lVar20,auVar32._0_8_,auVar32._8_8_);
        FUN_005debd0(local_258," = type ");
        puVar31 = (undefined8 *)(local_1e0 + lVar24);
        lVar24 = lVar24 + 8;
        FUN_00e6a5dc(auStack_230,*puVar31,local_258);
        FUN_007c4df8(local_258,10);
      } while (lVar24 != ((ulong)(iVar10 - 1) + 1) * 8);
    }
  }
  if (local_170 != local_168) {
    FUN_007c4df8(local_258);
    plVar18 = local_168;
    for (plVar27 = local_170; plVar18 != plVar27; plVar27 = plVar27 + 1) {
      while (lVar24 = *plVar27, FUN_00e6841c(lVar24,local_258,0), lVar24 != local_168[-1]) {
        puVar21 = *(undefined1 **)(local_258 + 0x18);
        if (puVar21 < *(undefined1 **)(local_258 + 0x10)) {
          *(undefined1 **)(local_258 + 0x18) = puVar21 + 1;
          *puVar21 = 10;
          break;
        }
        plVar27 = plVar27 + 1;
        FUN_0101f140(local_258,10);
        if (plVar18 == plVar27) goto LAB_00e74780;
      }
    }
  }
LAB_00e74780:
  if (*(long *)(param_1 + 8) != local_480) {
    FUN_007c4df8(local_258,10);
  }
  for (lVar24 = *(long *)(param_1 + 0x10); lVar24 != local_480; lVar24 = *(long *)(lVar24 + 8)) {
    if (lVar24 == 0) {
      lVar20 = 0;
    }
    else {
      lVar20 = lVar24 + -0x38;
    }
    FUN_00e71480(&local_258,lVar20);
    puVar21 = *(undefined1 **)(local_258 + 0x18);
    if (puVar21 < *(undefined1 **)(local_258 + 0x10)) {
      *(undefined1 **)(local_258 + 0x18) = puVar21 + 1;
      *puVar21 = 10;
    }
    else {
      FUN_0101f140(local_258,10);
    }
  }
  if (*(long *)(param_1 + 0x28) != local_490) {
    FUN_005debd0(local_258,"\n");
  }
  for (lVar24 = *(long *)(param_1 + 0x30); lVar24 != local_490; lVar24 = *(long *)(lVar24 + 8)) {
    if (lVar24 == 0) {
      lVar20 = 0;
    }
    else {
      lVar20 = lVar24 + -0x30;
    }
    FUN_00e6e434(&local_258,lVar20);
  }
  if (*(long *)(param_1 + 0x38) != local_488) {
    FUN_005debd0(local_258,"\n");
  }
  for (lVar24 = *(long *)(param_1 + 0x40); lVar24 != local_488; lVar24 = *(long *)(lVar24 + 8)) {
    if (lVar24 == 0) {
      lVar20 = 0;
    }
    else {
      lVar20 = lVar24 + -0x30;
    }
    FUN_00e6e434(&local_258,lVar20);
  }
  FUN_00e6dec8(&local_258,0);
  for (lVar24 = *(long *)(param_1 + 0x20); lVar24 != local_498; lVar24 = *(long *)(lVar24 + 8)) {
    if (lVar24 == 0) {
      lVar20 = 0;
    }
    else {
      lVar20 = lVar24 + -0x38;
    }
    FUN_00e7052c(&local_258,lVar20);
  }
  if ((int)local_238[0x11] != 0) {
    FUN_007c4df8(local_258,10);
    local_3f8 = (ulong *)0x0;
    local_3f0 = (ulong *)0x0;
    local_3e8[0] = 0;
    iVar10 = 0;
    if ((int)local_238[0x11] != 0) {
      FUN_00e69138(&local_3f8);
      iVar10 = (int)local_238[0x11];
    }
    puVar13 = local_3f0;
    if (iVar10 == 0) {
      puVar16 = (ulong *)(local_238[0x10] + (ulong)*(uint *)(local_238 + 0x12) * 0x10);
      puVar30 = puVar16;
    }
    else {
      puVar22 = (ulong *)local_238[0x10];
      puVar16 = puVar22 + (ulong)*(uint *)(local_238 + 0x12) * 2;
      puVar30 = puVar16;
      if ((puVar22 != puVar16) &&
         ((*puVar22 == 0xfffffffffffffffc || (puVar30 = puVar22, *puVar22 == 0xfffffffffffffff8))))
      {
        puVar22 = puVar22 + 2;
        do {
          puVar30 = puVar22;
          if (puVar16 == puVar30) break;
          puVar22 = puVar30 + 2;
        } while ((*puVar30 == 0xfffffffffffffffc) || (*puVar30 == 0xfffffffffffffff8));
      }
    }
joined_r0x00e74c94:
    if (puVar16 != puVar30) {
      uVar19 = puVar30[1];
      local_3f8[(ulong)(uint)uVar19 * 2] = *puVar30;
      *(int *)(local_3f8 + (ulong)(uint)uVar19 * 2 + 1) = (int)puVar30[1];
      puVar22 = puVar30 + 2;
      do {
        puVar30 = puVar22;
        if (puVar16 == puVar30) break;
        puVar22 = puVar30 + 2;
      } while ((*puVar30 == 0xfffffffffffffffc) || (*puVar30 == 0xfffffffffffffff8));
      goto joined_r0x00e74c94;
    }
    if (local_3f0 != local_3f8) {
      puVar16 = local_3f8;
      do {
        while( true ) {
          uVar11 = FUN_005debd0(local_258,"attributes #");
          uVar11 = FUN_0101f034(uVar11,(int)puVar16[1]);
          uVar11 = FUN_005debd0(uVar11," = { ");
          FUN_00e77ed0(&local_450,puVar16,1);
          uVar11 = FUN_0101f278(uVar11,local_450,*(undefined8 *)((long)local_450 + -0x18));
          FUN_005debd0(uVar11,&DAT_01293300);
          if ((undefined8 *)((long)local_450 + -0x18) == &std::string::_Rep::_S_empty_rep_storage)
          break;
          puVar16 = puVar16 + 2;
          FUN_00e6584c((undefined8 *)((long)local_450 + -0x18),auStack_458);
          if (puVar13 == puVar16) goto LAB_00e74da4;
        }
        puVar16 = puVar16 + 2;
      } while (puVar13 != puVar16);
    }
LAB_00e74da4:
    if (local_3f8 != (ulong *)0x0) {
      operator_delete(local_3f8);
    }
  }
  if (param_1 + 0x48 != *(long *)(param_1 + 0x48)) {
    FUN_007c4df8(local_258,10);
  }
  for (lVar24 = *(long *)(param_1 + 0x50); param_1 + 0x48 != lVar24; lVar24 = *(long *)(lVar24 + 8))
  {
    FUN_00e6b710(&local_258,&local_238,lVar24);
  }
  if ((int)local_238[0xd] == 0) goto LAB_00e74930;
  FUN_007c4df8(local_258,10);
  local_3f8 = local_3e8;
  local_3f0 = (ulong *)0x1000000000;
  uVar3 = *(uint *)(local_238 + 0xd);
  uVar19 = (ulong)uVar3;
  if (uVar19 == 0) {
    if (uVar3 != 0) goto LAB_00e74a7c;
LAB_00e74bd8:
    puVar16 = (ulong *)(local_238[0xc] + (ulong)*(uint *)(local_238 + 0xe) * 0x10);
    puVar30 = puVar16;
  }
  else {
    lVar24 = 0;
    if (0x10 < uVar19) {
      FUN_00ffe354(&local_3f8,local_3f8,uVar19,8);
      lVar24 = ((ulong)local_3f0 & 0xffffffff) << 3;
    }
    for (puVar13 = (ulong *)((long)local_3f8 + lVar24); puVar13 != local_3f8 + uVar19;
        puVar13 = puVar13 + 1) {
      if (puVar13 != (ulong *)0x0) {
        *puVar13 = 0;
      }
    }
    local_3f0 = (ulong *)CONCAT44(local_3f0._4_4_,uVar3);
    if ((int)local_238[0xd] == 0) goto LAB_00e74bd8;
LAB_00e74a7c:
    puVar13 = (ulong *)local_238[0xc];
    puVar16 = puVar13 + (ulong)*(uint *)(local_238 + 0xe) * 2;
    puVar30 = puVar16;
    if ((puVar13 != puVar16) &&
       ((*puVar13 == 0xfffffffffffffff8 || (puVar30 = puVar13, *puVar13 == 0xfffffffffffffff0)))) {
      do {
        puVar13 = puVar13 + 2;
        puVar30 = puVar13;
        if (puVar16 == puVar13) break;
      } while ((*puVar13 == 0xfffffffffffffff8) || (*puVar13 == 0xfffffffffffffff0));
    }
  }
joined_r0x00e74aac:
  if (puVar16 != puVar30) {
    local_3f8[(uint)puVar30[1]] = *puVar30;
    puVar13 = puVar30 + 2;
    do {
      puVar30 = puVar13;
      if (puVar16 == puVar30) break;
      puVar13 = puVar30 + 2;
    } while ((*puVar30 == 0xfffffffffffffff8) || (*puVar30 == 0xfffffffffffffff0));
    goto joined_r0x00e74aac;
  }
  iVar10 = (int)local_3f0;
  if ((int)local_3f0 != 0) {
    lVar24 = 0;
    lVar20 = 0;
    do {
      uVar11 = *(undefined8 *)((long)local_3f8 + lVar24);
      puVar21 = *(undefined1 **)(local_258 + 0x18);
      if (puVar21 < *(undefined1 **)(local_258 + 0x10)) {
        *(undefined1 **)(local_258 + 0x18) = puVar21 + 1;
        *puVar21 = 0x21;
        lVar15 = local_258;
      }
      else {
        lVar15 = FUN_0101f140(local_258,0x21);
      }
      lVar29 = lVar20 + 1;
      lVar24 = lVar24 + 8;
      uVar14 = FUN_0101f034(lVar15,lVar20);
      FUN_005debd0(uVar14," = ");
      FUN_00e71fdc(local_258,uVar11,auStack_230,local_238,uStack_250);
      FUN_005debd0(local_258,"\n");
      lVar20 = lVar29;
    } while (iVar10 != (int)lVar29);
  }
  if (local_3f8 != local_3e8) {
    free(local_3f8);
  }
LAB_00e74930:
  FUN_00e6832c(&local_258);
  local_438 = &PTR_FUN_013b04a0;
  if (local_420 != local_430) {
    FUN_0101f120(local_478);
  }
  if (local_410 != 0) {
    if ((local_418 == 0) || (local_430 != 0)) {
      uVar19 = local_428 - local_430;
    }
    else {
      uVar19 = FUN_00e65894(local_478);
    }
    lVar24 = local_410;
    bVar8 = *(long *)(local_410 + 0x18) != *(long *)(local_410 + 8);
    if (uVar19 == 0) {
      if (bVar8) {
        FUN_0101f120(local_410);
      }
      FUN_0101efd8(lVar24,0,0,0);
    }
    else {
      if (bVar8) {
        FUN_0101f120(local_410);
      }
      pvVar12 = operator_new__(uVar19);
      FUN_0101efd8(lVar24,pvVar12,uVar19,1);
    }
  }
  FUN_0101eec8(local_478);
  FUN_00e67ef4(auStack_368);
  return;
LAB_00e75654:
  plVar27 = plVar27 + 3;
  goto joined_r0x00e75644;
}

