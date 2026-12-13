// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00791a98
// address: 0x791a98
// body: available
// range: 0x791a98-0x791e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x791e84 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00791a98(undefined8 *******param_1,long param_2)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  bool bVar3;
  undefined8 ******ppppppuVar4;
  code *pcVar5;
  char cVar6;
  ulong uVar7;
  undefined8 *******pppppppuVar8;
  long lVar9;
  undefined8 *****pppppuVar10;
  uint extraout_w1;
  long lVar11;
  ulong uVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  undefined8 ******ppppppuVar15;
  ulong unaff_x26;
  long local_648;
  undefined8 ******local_640;
  undefined1 auStack_638 [40];
  undefined8 *******local_610;
  ulong local_608;
  undefined8 ******local_600;
  undefined8 local_5f8;
  undefined4 local_5f0 [2];
  undefined8 local_5e8;
  undefined8 ******local_5e0 [188];
  
  local_610 = param_1 + 7;
  pppppppuVar13 = &local_610;
  local_648 = param_2;
  FUN_00791714(local_610,&local_648,pppppppuVar13);
  lVar9 = local_648;
  if ((extraout_w1 & 0xff) == 0) {
    return;
  }
  cVar6 = *(char *)(local_648 + 0x10);
  if (cVar6 == '7') {
    lVar9 = **(long **)(local_648 + -0x18);
    if (*(char *)(lVar9 + 8) == '\x10') {
      lVar9 = **(long **)(lVar9 + 0x10);
    }
    bVar3 = false;
    pppppppuVar14 = (undefined8 *******)(ulong)(*(uint *)(lVar9 + 8) >> 8);
    FUN_00dc5c54(auStack_638,local_648);
  }
  else {
    if (cVar6 == '8') goto LAB_00791cb0;
    if (cVar6 == '<') {
      lVar9 = **(long **)(local_648 + -0x30);
      if (*(char *)(lVar9 + 8) == '\x10') {
        lVar9 = **(long **)(lVar9 + 0x10);
      }
      bVar3 = false;
      pppppppuVar14 = (undefined8 *******)(ulong)(*(uint *)(lVar9 + 8) >> 8);
      FUN_00dc6768(auStack_638,local_648);
    }
    else if (cVar6 == ';') {
      lVar9 = **(long **)(local_648 + -0x48);
      if (*(char *)(lVar9 + 8) == '\x10') {
        lVar9 = **(long **)(lVar9 + 0x10);
      }
      bVar3 = false;
      pppppppuVar14 = (undefined8 *******)(ulong)(*(uint *)(lVar9 + 8) >> 8);
      FUN_00dc63d4(auStack_638,local_648);
    }
    else {
      cVar6 = FUN_00791394(local_648);
      if ((cVar6 != '\0') || (cVar6 = FUN_007913d0(lVar9), cVar6 == '\0')) goto LAB_00791cb0;
      bVar3 = true;
      pppppppuVar14 =
           (undefined8 *******)
           (ulong)(*(uint *)(**(long **)(lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) *
                                                 -0x18 + 0x18) + 8) >> 8);
      FUN_00dc6b48(auStack_638,lVar9);
    }
  }
  uVar7 = FUN_00dc1a84(param_1[0xe],local_648);
  uVar2 = (uint)uVar7 & 7;
  if (uVar2 - 1 < 2) {
    FUN_00791a98(param_1,uVar7 & 0xfffffffffffffff8);
    lVar9 = local_648;
  }
  else {
    if ((uVar2 == 3) && (uVar7 >> 0x3d == 1)) {
      if (bVar3) {
        local_600 = (undefined8 ******)0x0;
        local_5f8 = 0;
        local_5f0[0] = 0x3f800000;
        local_5e8 = 0;
        local_608 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                              ((_Prime_rehash_policy *)local_5f0,10);
        if (local_608 == 1) {
          local_5e0[0] = (undefined8 ******)0x0;
          pppppppuVar8 = local_5e0;
        }
        else {
          if (0x1fffffffffffffff < local_608) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          uVar7 = local_608 << 3;
          pppppppuVar8 = operator_new(uVar7);
          memset(pppppppuVar8,0,uVar7);
        }
        local_610 = pppppppuVar8;
        FUN_00791988(*(undefined8 *)(local_648 + 0x28),pppppppuVar13);
        ppppppuVar15 = local_600;
        if (local_600 != (undefined8 ******)0x0) {
          do {
            FUN_00791e88(param_1,ppppppuVar15[1],pppppppuVar14);
            ppppppuVar15 = (undefined8 ******)*ppppppuVar15;
            ppppppuVar4 = local_600;
          } while (ppppppuVar15 != (undefined8 ******)0x0);
          while (ppppppuVar4 != (undefined8 ******)0x0) {
            ppppppuVar15 = (undefined8 ******)*ppppppuVar4;
            operator_delete(ppppppuVar4);
            ppppppuVar4 = ppppppuVar15;
          }
        }
        memset(local_610,0,local_608 << 3);
        local_5f8 = 0;
        local_600 = (undefined8 ******)0x0;
        if ((local_610 != (undefined8 *******)0x0) && (local_610 != local_5e0)) {
          operator_delete(local_610);
        }
      }
      else {
        local_610 = &local_600;
        local_608 = 0x4000000000;
        FUN_00dc5640(param_1[0xe],local_648,pppppppuVar13);
        pppppppuVar1 = local_610 + (local_608 & 0xffffffff) * 3;
        for (pppppppuVar8 = local_610; pppppppuVar8 != pppppppuVar1; pppppppuVar8 = pppppppuVar8 + 3
            ) {
          ppppppuVar15 = pppppppuVar8[1];
          uVar2 = (uint)ppppppuVar15 & 7;
          local_640 = ppppppuVar15;
          if ((uVar2 == 2) || (uVar2 == 1)) {
            switch((uint)ppppppuVar15 & 7) {
            default:
              uVar7 = (ulong)ppppppuVar15 & 0xfffffffffffffff8;
              break;
            case 3:
              uVar7 = 0;
              break;
            case 4:
switchD_00791dcc_caseD_4:
              uVar7 = (ulong)(*(uint *)(**(long **)((long)param_1 - (long)ppppppuVar15) + 8) >> 8);
LAB_00791f78:
              do {
                if ((int)pppppppuVar1 == (int)uVar7) {
switchD_00791dcc_caseD_6:
                  FUN_00791a98(&local_640,param_1);
                }
                do {
                  while( true ) {
                    pppppppuVar13 = (undefined8 *******)pppppppuVar13[1];
                    if (pppppppuVar14 == pppppppuVar13) {
                      return;
                    }
                    if (pppppppuVar13 == (undefined8 *******)0x0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0x791f24);
                      (*pcVar5)();
                    }
                    cVar6 = *(char *)(pppppppuVar13 + -1);
                    param_1 = pppppppuVar13 + -3;
                    if (cVar6 != '7') break;
                    FUN_00dc5c54(&switchD_00791dcc::switchdataD_012833a4,param_1);
                  }
                  if (cVar6 == '8') goto switchD_00791dcc_caseD_5;
                  if (cVar6 == '<') {
                    pppppuVar10 = *pppppppuVar13[-9];
                    if (*(char *)(pppppuVar10 + 1) == '\x10') {
                      pppppuVar10 = (undefined8 *****)*pppppuVar10[2];
                    }
                    uVar7 = (ulong)(*(uint *)(pppppuVar10 + 1) >> 8);
                    FUN_00dc6768(&switchD_00791dcc::switchdataD_012833a4,param_1);
                    goto LAB_00791f78;
                  }
                  if (cVar6 == ';') {
                    pppppuVar10 = *pppppppuVar13[-0xc];
                    if (*(char *)(pppppuVar10 + 1) == '\x10') {
                      pppppuVar10 = (undefined8 *****)*pppppuVar10[2];
                    }
                    uVar7 = (ulong)(*(uint *)(pppppuVar10 + 1) >> 8);
                    FUN_00dc63d4(&switchD_00791dcc::switchdataD_012833a4,param_1);
                    goto LAB_00791f78;
                  }
                  cVar6 = FUN_00791394(param_1);
                  if (cVar6 != '\0') {
                    ppppppuVar15 = (undefined8 ******)
                                   (((ulong)*(uint *)((long)pppppppuVar13 - 4) & 0xfffffff) *
                                   (unaff_x26 & 0xffffffff));
                    goto switchD_00791dcc_caseD_4;
                  }
                  cVar6 = FUN_007913d0(param_1);
                } while (cVar6 == '\0');
                uVar7 = (ulong)(*(uint *)(**(long **)((long)param_1 -
                                                     ((ulong)*(uint *)((long)pppppppuVar13 - 4) &
                                                     0xfffffff) * (unaff_x26 & 0xffffffff)) + 8) >>
                               8);
                FUN_00dc6b48(&switchD_00791dcc::switchdataD_012833a4,param_1);
              } while( true );
            case 5:
              goto switchD_00791dcc_caseD_5;
            case 6:
              goto switchD_00791dcc_caseD_6;
            case 7:
              goto switchD_00791dcc_caseD_7;
            }
            FUN_00791a98(param_1,uVar7);
          }
          else {
            FUN_00791e88(param_1,*pppppppuVar8,pppppppuVar14);
          }
        }
        if (local_610 != &local_600) {
          free(local_610);
          lVar9 = local_648;
          goto LAB_00791cb0;
        }
      }
    }
    lVar9 = local_648;
  }
LAB_00791cb0:
  uVar12 = 0;
  uVar7 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
  if ((int)uVar7 != 0) {
    do {
      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
        lVar11 = lVar9 + uVar7 * -0x18;
      }
      else {
        lVar11 = *(long *)(lVar9 + -8);
      }
      if (0x17 < *(byte *)(*(long *)(lVar11 + uVar12 * 0x18) + 0x10)) {
        FUN_00791a98(param_1);
        uVar7 = (ulong)*(uint *)(local_648 + 0x14) & 0xfffffff;
        lVar9 = local_648;
      }
      uVar2 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar2;
    } while (uVar2 < (uint)uVar7);
  }
  return;
switchD_00791dcc_caseD_5:
  pppppuVar10 = *pppppppuVar13[-6];
  if (*(char *)(pppppuVar10 + 1) == '\x10') {
    pppppuVar10 = (undefined8 *****)*pppppuVar10[2];
  }
  pppppppuVar8 = (undefined8 *******)(ulong)*(uint *)(pppppuVar10 + 1);
switchD_00791dcc_caseD_7:
  uVar7 = (ulong)pppppppuVar8 >> 8 & 0xffffff;
  goto LAB_00791f78;
}

