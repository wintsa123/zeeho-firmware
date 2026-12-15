// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00748b9c
// address: 0x748b9c
// body: available
// range: 0x748b9c-0x749333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x749330 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00748b9c(long param_1,long *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  int iVar17;
  long lVar18;
  int local_c0;
  void *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  lVar13 = *param_2;
  if ((((*(char *)(*(long *)(lVar13 + 8) + 0x10) == 'O') &&
       (lVar6 = *(long *)(*(long *)(lVar13 + 8) + -0x18), lVar6 != 0)) &&
      (*(char *)(lVar6 + 0x10) == '\0')) && ((*(byte *)(lVar6 + 0x21) >> 5 & 1) != 0)) {
    lVar6 = param_2[1];
    uVar9 = (lVar6 - lVar13 >> 3) * -0x5555555555555555;
    if (1 < uVar9) {
      if (0 < (long)uVar9) {
        do {
          pvVar10 = operator_new(uVar9 * 0x18,(nothrow_t *)&std::nothrow);
          if (pvVar10 != (void *)0x0) {
            FUN_00747f34(lVar13,lVar6,pvVar10,uVar9,FUN_007465bc);
            goto LAB_00748e98;
          }
          uVar9 = (long)uVar9 >> 1;
        } while (uVar9 != 0);
      }
      pvVar10 = (void *)0x0;
      FUN_00748234(lVar13,lVar6,FUN_007465bc);
LAB_00748e98:
      operator_delete(pvVar10,(nothrow_t *)&std::nothrow);
      puVar11 = *(undefined8 **)(param_3 + 8);
      if (puVar11 == *(undefined8 **)(param_3 + 0x10)) {
        FUN_00746690(param_3,param_2);
      }
      else {
        lVar13 = 0;
        if (puVar11 != (undefined8 *)0x0) {
          pvVar10 = (void *)0x0;
          lVar13 = param_2[1];
          lVar6 = *param_2;
          *puVar11 = 0;
          uVar15 = lVar13 - lVar6;
          puVar11[1] = 0;
          puVar11[2] = 0;
          uVar9 = ((long)uVar15 >> 3) * -0x5555555555555555;
          if (uVar9 != 0) {
            if (0xaaaaaaaaaaaaaaa < uVar9) {
LAB_00749330:
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar10 = operator_new(uVar15);
          }
          *puVar11 = pvVar10;
          puVar11[1] = pvVar10;
          puVar11[2] = (long)pvVar10 + uVar15;
          sVar12 = param_2[1] - *param_2;
          if (((long)sVar12 >> 3) * -0x5555555555555555 != 0) {
            pvVar10 = memmove(pvVar10,(void *)*param_2,sVar12);
          }
          puVar11[1] = (long)pvVar10 + sVar12;
          lVar13 = *(long *)(param_3 + 8);
        }
        *(long *)(param_3 + 8) = lVar13 + 0x18;
      }
    }
  }
  else {
    iVar5 = (int)(param_2[1] - lVar13 >> 3) * -0x55555555;
    if (0 < iVar5) {
      local_c0 = 0;
      do {
        local_98 = (void *)0x0;
        iVar17 = local_c0 + 1;
        local_90 = (undefined8 *)0x0;
        lVar6 = (long)local_c0 * 0x18;
        local_88 = (undefined8 *)0x0;
        FUN_00746a0c(&local_98,lVar13 + lVar6);
        if (iVar17 < iVar5) {
          lVar13 = lVar6;
          do {
            lVar13 = lVar13 + 0x18;
            if (*(char *)(param_1 + 8) == '\0') {
              if (100 < iVar17 - local_c0) goto LAB_00748cd8;
              puVar11 = (undefined8 *)(*param_2 + lVar13);
              lVar7 = *(long *)(*param_2 + lVar6 + 8);
              lVar14 = puVar11[1];
              lVar18 = *(long *)(lVar7 + 0x20);
              cVar2 = *(char *)(lVar7 + 0x10);
              if (lVar18 != lVar14 + 0x18) {
                do {
                  if (lVar18 == 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0x749038);
                    (*pcVar3)();
                  }
                  cVar4 = *(char *)(lVar18 + -8);
                  if (cVar4 == 'O') {
                    lVar7 = *(long *)(lVar18 + -0x30);
                    if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) goto LAB_00748f94;
                    if (((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0) && (lVar18 != 0x18)) {
                      if (*(int *)(lVar7 + 0x24) != 0x528) goto LAB_00748f94;
                      goto LAB_00748cd8;
                    }
                    if (cVar2 == '7') goto LAB_00748fac;
LAB_00748f9c:
                    if (1 < (byte)(cVar4 - 0x37U)) goto LAB_00748fac;
                    uVar16 = *(undefined8 *)(param_1 + 0x10);
                    if (cVar4 == '8') goto LAB_0074905c;
                    FUN_00dc5c54(&local_58);
LAB_00749068:
                    local_10 = local_38;
                    local_30 = local_58;
                    uStack_28 = uStack_50;
                    local_20 = local_48;
                    uStack_18 = uStack_40;
                    local_70 = local_48;
                    uStack_68 = uStack_40;
                    local_60 = local_38;
                    local_80 = local_58;
                    uStack_78 = uStack_50;
                    switch(*(char *)(lVar14 + 0x10)) {
                    case '7':
                      FUN_00dc5c54(&local_58,lVar14);
                      break;
                    case '8':
                      FUN_00dc5fe4(&local_58,lVar14);
                      break;
                    default:
                      if (((*(char *)(lVar14 + 0x10) != 'O') ||
                          (lVar7 = *(long *)(lVar14 + -0x18), lVar7 == 0)) ||
                         ((*(char *)(lVar7 + 0x10) != '\0' ||
                          ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0)))) goto LAB_007490b8;
                      uVar1 = *(uint *)(lVar7 + 0x24);
                      if (0x60c < uVar1) {
                        if (uVar1 < 0x653) {
                          if ((uVar1 < 0x650) &&
                             ((uVar1 < 0x633 || ((0x637 < uVar1 && (1 < uVar1 - 0x641))))))
                          goto LAB_007490b8;
                        }
                        else if (uVar1 != 0x659) {
                          if (0x658 < uVar1) {
                            uVar1 = uVar1 - 0x666;
joined_r0x00749254:
                            if (uVar1 < 2) goto LAB_007491e0;
                          }
                          goto LAB_007490b8;
                        }
LAB_007491e0:
                        FUN_00dc6afc(&local_58,lVar14);
                        break;
                      }
                      if ((0x5fd < uVar1) || (uVar1 == 0x541)) goto LAB_007491e0;
                      if (uVar1 < 0x542) {
                        if (uVar1 == 0x527) goto LAB_007491e0;
                        if (0x526 < uVar1) {
                          uVar1 = uVar1 - 0x52d;
                          goto joined_r0x00749254;
                        }
                      }
                      else if ((0x59a < uVar1) && ((uVar1 < 0x5a1 || (uVar1 - 0x5a2 < 7))))
                      goto LAB_007491e0;
                      goto LAB_007490b8;
                    case ';':
                      FUN_00dc63d4(&local_58,lVar14);
                      break;
                    case '<':
                      FUN_00dc6768(&local_58,lVar14);
                      break;
                    case 'S':
                      FUN_00dc6378(&local_58,lVar14);
                    }
                    local_10 = local_38;
                    local_30 = local_58;
                    uStack_28 = uStack_50;
                    local_20 = local_48;
                    uStack_18 = uStack_40;
LAB_007490b8:
                    local_38 = local_10;
                    local_58 = local_30;
                    uStack_50 = uStack_28;
                    local_48 = local_20;
                    uStack_40 = uStack_18;
                    cVar4 = FUN_00d3bde0(uVar16,&local_80,&local_58);
                    if (cVar4 != '\0') goto LAB_00748cd8;
                  }
                  else {
                    if (cVar4 == ':') goto LAB_00748cd8;
LAB_00748f94:
                    if (cVar2 != '7') goto LAB_00748f9c;
                    if (cVar4 == '8') {
                      uVar16 = *(undefined8 *)(param_1 + 0x10);
LAB_0074905c:
                      FUN_00dc5fe4(&local_58);
                      goto LAB_00749068;
                    }
                  }
LAB_00748fac:
                  lVar18 = *(long *)(lVar18 + 8);
                } while (lVar14 + 0x18 != lVar18);
                goto LAB_00748fb8;
              }
            }
            else {
LAB_00748fb8:
              puVar11 = (undefined8 *)(*param_2 + lVar13);
            }
            if (local_90 == local_88) {
              FUN_00746a0c(&local_98);
            }
            else {
              if (local_90 != (undefined8 *)0x0) {
                uVar16 = puVar11[1];
                *local_90 = *puVar11;
                local_90[1] = uVar16;
                local_90[2] = puVar11[2];
              }
              local_90 = local_90 + 3;
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 != iVar5);
          lVar13 = (long)local_90 - (long)local_98;
          local_c0 = iVar17;
          pvVar10 = local_98;
          puVar11 = local_90;
        }
        else {
LAB_00748cd8:
          lVar13 = (long)local_90 - (long)local_98;
          local_c0 = iVar17;
          pvVar10 = local_98;
          puVar11 = local_90;
        }
        uVar9 = (lVar13 >> 3) * -0x5555555555555555;
        local_98 = pvVar10;
        local_90 = puVar11;
        if (1 < uVar9) {
          if (0 < (long)uVar9) {
            do {
              pvVar8 = operator_new(uVar9 * 0x18,(nothrow_t *)&std::nothrow);
              if (pvVar8 != (void *)0x0) {
                FUN_00747f34(pvVar10,puVar11,pvVar8,uVar9,FUN_007465bc);
                operator_delete(pvVar8,(nothrow_t *)&std::nothrow);
                puVar11 = *(undefined8 **)(param_3 + 8);
                if (puVar11 == *(undefined8 **)(param_3 + 0x10)) goto LAB_00749290;
                goto LAB_00748d6c;
              }
              uVar9 = (long)uVar9 >> 1;
            } while (uVar9 != 0);
          }
          FUN_00748234(pvVar10,puVar11,FUN_007465bc);
          operator_delete((void *)0x0,(nothrow_t *)&std::nothrow);
          puVar11 = *(undefined8 **)(param_3 + 8);
          if (puVar11 == *(undefined8 **)(param_3 + 0x10)) {
LAB_00749290:
            FUN_00746690(param_3,&local_98);
          }
          else {
LAB_00748d6c:
            if (puVar11 == (undefined8 *)0x0) {
              lVar13 = 0;
            }
            else {
              pvVar10 = (void *)0x0;
              uVar15 = (long)local_90 - (long)local_98;
              puVar11[1] = 0;
              *puVar11 = 0;
              puVar11[2] = 0;
              uVar9 = ((long)uVar15 >> 3) * -0x5555555555555555;
              if (uVar9 != 0) {
                if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00749330;
                pvVar10 = operator_new(uVar15);
              }
              *puVar11 = pvVar10;
              puVar11[1] = pvVar10;
              sVar12 = (long)local_90 - (long)local_98;
              puVar11[2] = (long)pvVar10 + uVar15;
              if (((long)sVar12 >> 3) * -0x5555555555555555 != 0) {
                pvVar10 = memmove(pvVar10,local_98,sVar12);
              }
              puVar11[1] = (long)pvVar10 + sVar12;
              lVar13 = *(long *)(param_3 + 8);
            }
            *(long *)(param_3 + 8) = lVar13 + 0x18;
          }
        }
        if (local_98 != (void *)0x0) {
          operator_delete(local_98);
        }
        if (iVar5 <= local_c0) {
          return;
        }
        lVar13 = *param_2;
      } while( true );
    }
  }
  return;
}

