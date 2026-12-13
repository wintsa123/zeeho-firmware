// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00fffc50
// address: 0xfffc50
// body: available
// range: 0xfffc50-0x10007b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10007b0 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01000788) */
/* WARNING: Removing unreachable block (ram,0x01000778) */
/* WARNING: Removing unreachable block (ram,0x01000768) */

void FUN_00fffc50(long param_1,char *param_2,ulong param_3,byte param_4,char param_5)

{
  ulong *puVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  allocator *paVar8;
  uint uVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 *puVar16;
  size_t sVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong local_60;
  uint local_58;
  ulong local_50;
  long local_20;
  undefined1 *local_18;
  ulong local_10;
  ulong local_8;
  
  bVar2 = param_4 ^ 1;
  local_8 = CONCAT71(local_8._1_7_,param_4) ^ 1;
  local_10 = param_3;
  FUN_01013398((allocator *)&local_10,8,1,0);
  uVar20 = local_10;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    sVar17 = strlen(param_2);
    pcVar15 = *(char **)(uVar20 + 0x18);
    uVar21 = *(long *)(uVar20 + 0x10) - (long)pcVar15;
    if (uVar21 < sVar17) {
      FUN_0101f278(uVar20,param_2,sVar17);
      pcVar15 = *(char **)(local_10 + 0x18);
      uVar21 = *(long *)(local_10 + 0x10) - (long)pcVar15;
      uVar20 = local_10;
    }
    else if (sVar17 != 0) {
      memcpy(pcVar15,param_2,sVar17);
      *(size_t *)(uVar20 + 0x18) = *(long *)(uVar20 + 0x18) + sVar17;
      pcVar15 = *(char **)(local_10 + 0x18);
      uVar21 = *(long *)(local_10 + 0x10) - (long)pcVar15;
      uVar20 = local_10;
    }
    if (uVar21 < 2) {
      FUN_0101f278(uVar20,": ",2);
    }
    else {
      pcVar15[0] = ':';
      pcVar15[1] = ' ';
      *(long *)(uVar20 + 0x18) = *(long *)(uVar20 + 0x18) + 2;
    }
  }
  if (*(long *)(*(long *)(param_1 + 0x10) + -0x18) != 0) {
    iVar6 = std::string::compare((string *)(param_1 + 0x10),"-");
    if (iVar6 == 0) {
      puVar16 = *(undefined4 **)(local_10 + 0x18);
      if ((ulong)(*(long *)(local_10 + 0x10) - (long)puVar16) < 7) {
        FUN_0101f278(local_10,&DAT_01308148,7);
      }
      else {
        *puVar16 = 0x6474733c;
        *(undefined4 *)((long)puVar16 + 3) = 0x3e6e6964;
        *(long *)(local_10 + 0x18) = *(long *)(local_10 + 0x18) + 7;
      }
    }
    else {
      FUN_0101f278(local_10,*(long *)(param_1 + 0x10),
                   *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x18));
    }
    if (*(int *)(param_1 + 0x18) != -1) {
      puVar10 = *(undefined1 **)(local_10 + 0x18);
      if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
        *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
        *puVar10 = 0x3a;
      }
      else {
        FUN_0101f140(local_10,0x3a);
      }
      FUN_0101f054(local_10,(long)*(int *)(param_1 + 0x18));
      if (*(int *)(param_1 + 0x1c) != -1) {
        puVar10 = *(undefined1 **)(local_10 + 0x18);
        if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
          *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
          *puVar10 = 0x3a;
        }
        else {
          FUN_0101f140(local_10,0x3a);
        }
        FUN_0101f054(local_10,(long)(*(int *)(param_1 + 0x1c) + 1));
      }
    }
    pcVar15 = *(char **)(local_10 + 0x18);
    if ((ulong)(*(long *)(local_10 + 0x10) - (long)pcVar15) < 2) {
      FUN_0101f278(local_10,": ",2);
    }
    else {
      pcVar15[0] = ':';
      pcVar15[1] = ' ';
      *(long *)(local_10 + 0x18) = *(long *)(local_10 + 0x18) + 2;
    }
  }
  FUN_0101341c((allocator *)&local_10);
  if (param_5 != '\0') {
    switch(*(undefined4 *)(param_1 + 0x20)) {
    case 0:
      FUN_01012d60(param_3,"",0,bVar2);
      break;
    case 1:
      FUN_01012ef0(param_3,"",0,bVar2);
      break;
    case 2:
      FUN_01013210(param_3,"",0,bVar2);
      break;
    case 3:
      FUN_01013080(param_3,"",0,bVar2);
    }
  }
  local_8 = CONCAT71(local_8._1_7_,param_4) ^ 1;
  local_10 = param_3;
  FUN_01013398((allocator *)&local_10,8,1,0);
  FUN_0101f278(local_10,*(long *)(param_1 + 0x28),*(undefined8 *)(*(long *)(param_1 + 0x28) + -0x18)
              );
  puVar10 = *(undefined1 **)(local_10 + 0x18);
  if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
    *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
    *puVar10 = 10;
  }
  else {
    FUN_0101f140(local_10,10);
  }
  FUN_0101341c((allocator *)&local_10);
  if ((*(int *)(param_1 + 0x18) != -1) && (*(int *)(param_1 + 0x1c) != -1)) {
    lVar11 = *(long *)(param_1 + 0x30);
    lVar11 = FUN_00fffb18(lVar11,lVar11 + *(long *)(lVar11 + -0x18),&LAB_00ffe48c,0);
    lVar12 = *(long *)(param_1 + 0x30);
    uVar20 = *(ulong *)(lVar12 + -0x18);
    if (lVar12 + uVar20 == lVar11) {
      std::string::string((string *)&local_20,uVar20 + 1,' ',(allocator *)&local_10);
      lVar11 = *(long *)(param_1 + 0x38);
      iVar6 = (int)(*(long *)(param_1 + 0x40) - lVar11 >> 3);
      if (iVar6 != 0) {
        lVar12 = 0;
        while( true ) {
          uVar9 = *(uint *)(lVar11 + lVar12);
          uVar21 = (ulong)*(uint *)(lVar11 + lVar12 + 4);
          if (*(int *)(local_20 + -8) < 0) {
            pvVar13 = (void *)(local_20 + (ulong)uVar9);
            if (*(ulong *)(local_20 + -0x18) < uVar21) {
              uVar21 = *(ulong *)(local_20 + -0x18);
            }
          }
          else {
            std::string::_M_leak_hard((string *)&local_20);
            pvVar13 = (void *)(local_20 + (ulong)uVar9);
            if (*(ulong *)(local_20 + -0x18) < uVar21) {
              uVar21 = *(ulong *)(local_20 + -0x18);
            }
            if (-1 < *(int *)(local_20 + -8)) {
              std::string::_M_leak_hard((string *)&local_20);
            }
          }
          lVar12 = lVar12 + 8;
          memset(pvVar13,0x7e,(local_20 + uVar21) - (long)pvVar13);
          if (lVar12 == ((ulong)(iVar6 - 1) + 1) * 8) break;
          lVar11 = *(long *)(param_1 + 0x38);
        }
      }
      uVar9 = *(uint *)(param_1 + 0x1c);
      puVar23 = *(ulong **)(param_1 + 0x50);
      local_18 = &DAT_0140e830;
      lVar11 = *(long *)(*(long *)(param_1 + 0x30) + -0x18);
      if (*(uint *)(param_1 + 0x58) != 0) {
        uVar22 = *(long *)(param_1 + 8) - (long)(int)uVar9;
        uVar21 = uVar22 + lVar11;
        puVar1 = puVar23 + (ulong)*(uint *)(param_1 + 0x58) * 3;
        if (puVar23 != puVar1) {
          local_60 = 0;
          do {
            local_10 = puVar23[2];
            local_8 = *(ulong *)(local_10 - 0x18);
            lVar12 = FUN_01005f70((allocator *)&local_10,&DAT_0130d6a0,3,0);
            if (lVar12 == -1) {
              uVar7 = *puVar23;
              uVar18 = puVar23[1];
              if ((uVar7 <= uVar21) && (uVar22 <= uVar18)) {
                if (uVar7 < uVar22) {
                  uVar7 = 0;
                  uVar9 = 0;
                }
                else {
                  uVar9 = (uint)(uVar7 - uVar22);
                  uVar7 = uVar7 - uVar22 & 0xffffffff;
                }
                uVar19 = uVar7;
                if (uVar7 < local_60) {
                  uVar9 = (int)local_60 + 1;
                  uVar19 = (ulong)uVar9;
                }
                pvVar13 = (void *)puVar23[2];
                sVar17 = *(size_t *)((long)pvVar13 - 0x18);
                local_60 = (ulong)(uVar9 + (int)sVar17);
                if (*(ulong *)(local_18 + -0x18) < local_60) {
                  std::string::resize((string *)&local_18,local_60,' ');
                  pvVar13 = (void *)puVar23[2];
                  sVar17 = *(size_t *)((long)pvVar13 - 0x18);
                }
                if (-1 < *(int *)(local_18 + -8)) {
                  std::string::_M_leak_hard((string *)&local_18);
                }
                if (sVar17 != 0) {
                  memmove(local_18 + uVar19,pvVar13,sVar17);
                }
                local_58 = (uint)lVar11;
                uVar9 = (int)uVar18 - (int)uVar22;
                if (uVar21 <= uVar18) {
                  uVar9 = local_58;
                }
                if (*(int *)(local_20 + -8) < 0) {
                  pvVar13 = (void *)(local_20 + uVar7);
                }
                else {
                  std::string::_M_leak_hard((string *)&local_20);
                  pvVar13 = (void *)(local_20 + uVar7);
                  if (-1 < *(int *)(local_20 + -8)) {
                    std::string::_M_leak_hard((string *)&local_20);
                  }
                }
                local_50 = (ulong)uVar9;
                memset(pvVar13,0x7e,(local_20 + local_50) - (long)pvVar13);
              }
            }
            puVar23 = puVar23 + 3;
          } while (puVar1 != puVar23);
          uVar9 = *(uint *)(param_1 + 0x1c);
        }
      }
      if (uVar20 < uVar9) {
        iVar6 = *(int *)(local_20 + -8);
      }
      else {
        uVar20 = (ulong)(int)uVar9;
        iVar6 = *(int *)(local_20 + -8);
      }
      if (-1 < iVar6) {
        std::string::_M_leak_hard((string *)&local_20);
      }
      *(undefined1 *)(local_20 + uVar20) = 0x5e;
      lVar11 = std::string::find_last_not_of((string *)&local_20,' ',0xffffffffffffffff);
      uVar20 = lVar11 + 1;
      uVar21 = *(ulong *)(local_20 + -0x18);
      if (uVar21 < uVar20) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar20,uVar21);
      }
      std::string::_M_mutate((string *)&local_20,uVar20,uVar21 - uVar20,0);
      FUN_00ffe494(param_3,*(long *)(param_1 + 0x30),
                   *(undefined8 *)(*(long *)(param_1 + 0x30) + -0x18));
      local_8 = CONCAT71(local_8._1_7_,param_4) ^ 1;
      local_10 = param_3;
      FUN_01013398((allocator *)&local_10,2,1,0);
      iVar6 = (int)*(undefined8 *)(local_20 + -0x18);
      if (iVar6 != 0) {
        uVar20 = 0;
        uVar9 = 0;
        do {
          if ((uVar20 < *(ulong *)(*(long *)(param_1 + 0x30) + -0x18)) &&
             (*(char *)(*(long *)(param_1 + 0x30) + uVar20) == '\t')) {
            do {
              if (-1 < *(int *)(local_20 + -8)) {
                std::string::_M_leak_hard((string *)&local_20);
              }
              uVar3 = *(undefined1 *)(local_20 + uVar20);
              puVar10 = *(undefined1 **)(local_10 + 0x18);
              if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
                *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
                *puVar10 = uVar3;
              }
              else {
                FUN_0101f140();
              }
              uVar9 = uVar9 + 1;
            } while ((uVar9 & 7) != 0);
          }
          else {
            if (-1 < *(int *)(local_20 + -8)) {
              std::string::_M_leak_hard((string *)&local_20);
            }
            uVar3 = *(undefined1 *)(local_20 + uVar20);
            puVar10 = *(undefined1 **)(local_10 + 0x18);
            if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
              *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
              *puVar10 = uVar3;
            }
            else {
              FUN_0101f140();
            }
            uVar9 = uVar9 + 1;
          }
          uVar20 = uVar20 + 1;
        } while (iVar6 != (int)uVar20);
      }
      puVar10 = *(undefined1 **)(local_10 + 0x18);
      if (puVar10 < *(undefined1 **)(local_10 + 0x10)) {
        *(undefined1 **)(local_10 + 0x18) = puVar10 + 1;
        *puVar10 = 10;
      }
      else {
        FUN_0101f140(local_10,10);
      }
      FUN_0101341c((allocator *)&local_10);
      uVar20 = *(ulong *)(local_18 + -0x18);
      if (uVar20 == 0) {
        if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar14 = (int *)(local_18 + -8);
          do {
            iVar6 = *piVar14;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar5) {
              *piVar14 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
          }
        }
        paVar8 = (allocator *)(local_20 + -0x18);
        if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          return;
        }
        piVar14 = (int *)(local_20 + -8);
        do {
          iVar6 = *piVar14;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar5) {
            *piVar14 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      else {
        uVar21 = 0;
        uVar22 = 0;
        do {
          if ((uVar22 < *(ulong *)(*(long *)(param_1 + 0x30) + -0x18)) &&
             (*(char *)(*(long *)(param_1 + 0x30) + uVar22) == '\t')) {
            do {
              if (-1 < *(int *)(local_18 + -8)) {
                std::string::_M_leak_hard((string *)&local_18);
              }
              puVar10 = *(undefined1 **)(param_3 + 0x18);
              uVar3 = local_18[uVar22];
              if (puVar10 < *(undefined1 **)(param_3 + 0x10)) {
                *(undefined1 **)(param_3 + 0x18) = puVar10 + 1;
                *puVar10 = uVar3;
              }
              else {
                FUN_0101f140(param_3);
              }
              if (-1 < *(int *)(local_18 + -8)) {
                std::string::_M_leak_hard((string *)&local_18);
              }
              uVar21 = uVar21 + 1;
              if (local_18[uVar22] != ' ') {
                uVar22 = uVar22 + 1;
              }
            } while ((uVar22 != uVar20) && ((uVar21 & 7) != 0));
          }
          else {
            if (-1 < *(int *)(local_18 + -8)) {
              std::string::_M_leak_hard((string *)&local_18);
            }
            puVar10 = *(undefined1 **)(param_3 + 0x18);
            uVar3 = local_18[uVar22];
            if (puVar10 < *(undefined1 **)(param_3 + 0x10)) {
              *(undefined1 **)(param_3 + 0x18) = puVar10 + 1;
              *puVar10 = uVar3;
            }
            else {
              FUN_0101f140(param_3);
            }
            uVar21 = uVar21 + 1;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar20);
        puVar10 = *(undefined1 **)(param_3 + 0x18);
        if (puVar10 < *(undefined1 **)(param_3 + 0x10)) {
          *(undefined1 **)(param_3 + 0x18) = puVar10 + 1;
          *puVar10 = 10;
        }
        else {
          FUN_0101f140(param_3,10);
        }
        if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar14 = (int *)(local_18 + -8);
          do {
            iVar6 = *piVar14;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar5) {
              *piVar14 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
          }
        }
        paVar8 = (allocator *)(local_20 + -0x18);
        if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          return;
        }
        piVar14 = (int *)(local_20 + -8);
        do {
          iVar6 = *piVar14;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar5) {
            *piVar14 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
      }
    }
    else {
      FUN_00ffe494(param_3,lVar12,uVar20);
    }
  }
  return;
}

