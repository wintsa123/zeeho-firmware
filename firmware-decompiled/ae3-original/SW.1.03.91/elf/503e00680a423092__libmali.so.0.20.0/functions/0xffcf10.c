// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: FUN_00ffcf10
// address: 0xffcf10
// body: available
// range: 0xffcf10-0xffdb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffd1f8 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffdab4) */
/* WARNING: Removing unreachable block (ram,0x00ffdac4) */
/* WARNING: Removing unreachable block (ram,0x00ffdae4) */
/* WARNING: Removing unreachable block (ram,0x00ffdad4) */
/* WARNING: Removing unreachable block (ram,0x00ffd970) */

string * FUN_00ffcf10(string *param_1,ulong param_2,short param_3,int param_4,uint param_5)

{
  ulong uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong *__dest;
  undefined8 *puVar11;
  uint uVar12;
  int *piVar13;
  short sVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 *puVar22;
  ulong uVar23;
  long lVar24;
  undefined1 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  allocator aaStack_70 [16];
  undefined1 *local_60;
  char *local_58;
  ulong local_50;
  long local_48;
  long local_40;
  long local_38;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined1 local_18 [24];
  
  uVar12 = (uint)param_3;
  if (param_2 == 0) {
    std::string::string(param_1,"0.0",(allocator *)&local_28);
    return param_1;
  }
  uVar28 = param_2;
  if (uVar12 == 0) {
LAB_00ffcf48:
    uVar18 = 0;
LAB_00ffcf5c:
    local_60 = &DAT_0140e830;
    do {
      while( true ) {
        lVar15 = *(long *)(local_60 + -0x18);
        uVar23 = lVar15 + 1;
        if ((*(ulong *)(local_60 + -0x10) < uVar23) || (0 < *(int *)(local_60 + -8))) {
          std::string::reserve((string *)&local_60,uVar23);
          lVar15 = *(long *)(local_60 + -0x18);
        }
        local_60[lVar15] = (char)(uVar28 % 10) + (char)((uVar28 % 10) / 10) * -10 + '0';
        if (local_60 != &DAT_0140e830) break;
        uVar28 = uVar28 / 10;
        if (uVar28 == 0) goto LAB_00ffd01c;
      }
      *(undefined4 *)(local_60 + -8) = 0;
      *(ulong *)(local_60 + -0x18) = uVar23;
      uVar28 = uVar28 / 10;
      local_60[uVar23] = 0;
    } while (uVar28 != 0);
LAB_00ffd01c:
    uVar29 = *(ulong *)(local_60 + -0x18);
    uVar23 = 0;
    uVar28 = 0;
  }
  else {
    if (0 < (int)uVar12) {
      iVar6 = (int)LZCOUNT(param_2);
      sVar14 = (short)LZCOUNT(param_2);
      uVar5 = (uint)sVar14;
      if ((int)uVar12 < (int)uVar5) {
        uVar5 = uVar12;
        sVar14 = param_3;
LAB_00ffd108:
        uVar28 = param_2 << ((ulong)uVar5 & 0x3f);
        uVar12 = (uint)(short)(param_3 - sVar14);
        if (uVar12 == 0) {
          if (uVar28 != 0) goto LAB_00ffcf48;
          uVar12 = 0;
          iVar6 = -1;
        }
        else {
          param_2 = uVar28;
          if (uVar28 != 0) goto LAB_00ffda3c;
          iVar6 = uVar12 - 1;
          if (0x3ffe < iVar6) {
            local_58 = (char *)0x0;
            local_50 = 0;
            goto LAB_00ffd138;
          }
        }
LAB_00ffd548:
        local_50 = (ulong)(iVar6 + 0x3fff);
      }
      else {
        if (uVar5 != 0) goto LAB_00ffd108;
LAB_00ffd534:
        iVar6 = (uVar12 + 0x3f) - iVar6;
        if (iVar6 < 0x3fff) goto LAB_00ffd548;
        local_50 = 0x7ffe;
        iVar6 = 0x3fff;
      }
      local_58 = (char *)(uVar28 << ((ulong)((uVar12 - iVar6) + 0x3f) & 0x3f));
      if (-1 < (long)local_58) {
        local_50 = 0;
      }
LAB_00ffd138:
      lVar15 = FUN_00fcdc10();
      FUN_00fd8d0c(&local_28,0x50,&local_58,2);
      lVar9 = FUN_00fcdc28();
      if (lVar9 == lVar15) {
        FUN_00fd3310(&local_40,lVar9,&local_28);
      }
      else {
        thunk_FUN_00fd1ba4(&local_40,lVar15);
      }
      if ((0x40 < local_20) && (local_28 != (undefined1 *)0x0)) {
        operator_delete__(local_28);
      }
      local_28 = local_18;
      local_20 = 0;
      local_1c = 0x18;
      if (lVar9 == local_40) {
        FUN_00fd7404(&local_40,&local_28,param_5,0,1);
      }
      else {
        FUN_00fd67dc(&local_40,&local_28,param_5,0,1);
      }
      puVar22 = local_28;
      uVar28 = (ulong)local_20;
      if (local_28 == local_28 + uVar28) {
        __dest = (ulong *)&DAT_0140e830;
      }
      else {
        if ((local_28 + uVar28 != (undefined1 *)0x0) && (local_28 == (undefined1 *)0x0)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_S_construct null not valid");
        }
        puVar10 = (ulong *)std::string::_Rep::_S_create(uVar28,0,(allocator *)&local_60);
        __dest = puVar10 + 3;
        if (uVar28 == 1) {
          *(undefined1 *)(puVar10 + 3) = *puVar22;
        }
        else {
          __dest = memcpy(__dest,puVar22,uVar28);
        }
        if (puVar10 != (ulong *)&std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(puVar10 + 2) = 0;
          *puVar10 = uVar28;
          *(undefined1 *)((long)puVar10 + uVar28 + 0x18) = 0;
        }
      }
      *(ulong **)param_1 = __dest;
      if (local_28 != local_18) {
        free(local_28);
      }
      if (lVar9 != local_40) {
        FUN_00fce240(&local_40);
        return param_1;
      }
      if (local_38 == 0) {
        return param_1;
      }
      lVar15 = local_38 + *(long *)(local_38 + -8) * 0x20;
      while (lVar24 = lVar15, local_38 != lVar15) {
        while (lVar15 = lVar24 + -0x20, lVar9 != *(long *)(lVar24 + -0x18)) {
          FUN_00fce240(lVar24 + -0x18);
          lVar24 = lVar15;
          if (local_38 == lVar15) goto LAB_00ffd6f0;
        }
        lVar24 = *(long *)(lVar24 + -0x10);
        if (lVar24 != 0) {
          lVar20 = lVar24 + *(long *)(lVar24 + -8) * 0x20;
          while (lVar21 = lVar20, lVar24 != lVar20) {
            while (lVar20 = lVar21 + -0x20, lVar9 != *(long *)(lVar21 + -0x18)) {
              FUN_00fce240(lVar21 + -0x18);
              lVar21 = lVar20;
              if (lVar24 == lVar20) goto LAB_00ffd734;
            }
            lVar21 = *(long *)(lVar21 + -0x10);
            if (lVar21 != 0) {
              for (lVar19 = lVar21 + *(long *)(lVar21 + -8) * 0x20; lVar21 != lVar19;
                  lVar19 = lVar19 + -0x20) {
                FUN_005deeac(lVar19 + -0x18);
              }
              operator_delete__((void *)(lVar21 + -8));
            }
          }
LAB_00ffd734:
          operator_delete__((void *)(lVar24 + -8));
        }
      }
LAB_00ffd6f0:
      operator_delete__((void *)(local_38 + -8));
      return param_1;
    }
    if (-0x40 < (int)uVar12) {
      uVar28 = param_2 >> ((ulong)-uVar12 & 0x3f);
      uVar18 = param_2 << ((ulong)(uVar12 + 0x40) & 0x3f);
      if (uVar18 == 0 && uVar28 == 0) goto LAB_00ffda3c;
      if (uVar28 == 0) {
        uVar23 = 0;
        uVar28 = 0;
        goto LAB_00ffd62c;
      }
      goto LAB_00ffcf5c;
    }
    if (uVar12 != 0xffffffc0) {
      if (-0x78 < (int)uVar12) {
        uVar28 = (ulong)(-uVar12 - 0x40);
        uVar23 = param_2 << ((ulong)(uVar12 + 0x80) & 0x3f);
        uVar18 = param_2 >> (uVar28 & 0x3f);
        if (uVar18 != 0) goto LAB_00ffd62c;
      }
LAB_00ffda3c:
      iVar6 = (int)LZCOUNT(param_2);
      uVar28 = param_2;
      goto LAB_00ffd534;
    }
    uVar23 = 0;
    uVar28 = 0;
    uVar18 = param_2;
LAB_00ffd62c:
    local_60 = &DAT_0140e830;
    uVar26 = std::string::_Rep::_S_empty_rep_storage + 1;
    if ((DAT_0140e820 < uVar26) ||
       (lVar15 = std::string::_Rep::_S_empty_rep_storage, 0 < DAT_0140e828)) {
      std::string::reserve((string *)&local_60,uVar26);
      lVar15 = *(long *)(local_60 + -0x18);
    }
    local_60[lVar15] = 0x30;
    uVar29 = 0;
    if (local_60 != &DAT_0140e830) {
      *(undefined4 *)(local_60 + -8) = 0;
      *(ulong *)(local_60 + -0x18) = uVar26;
      local_60[uVar26] = 0;
    }
  }
  puVar22 = local_60;
  if (-1 < *(int *)(local_60 + -8)) {
    std::string::_M_leak_hard((string *)&local_60);
    puVar22 = local_60;
    if (-1 < *(int *)(local_60 + -8)) {
      std::string::_M_leak_hard((string *)&local_60);
    }
  }
  puVar8 = local_60 + *(long *)(local_60 + -0x18);
  if (puVar22 != puVar8) {
    puVar7 = puVar8 + -1;
    if (puVar22 < puVar8 + -1) {
      do {
        uVar2 = *puVar22;
        puVar25 = puVar22 + 1;
        *puVar22 = *puVar7;
        puVar8 = puVar7 + -1;
        *puVar7 = uVar2;
        puVar7 = puVar8;
        puVar22 = puVar25;
      } while (puVar25 < puVar8);
    }
  }
  if (uVar18 != 0) {
    lVar15 = *(long *)(local_60 + -0x18);
    uVar26 = lVar15 + 1;
    if ((*(ulong *)(local_60 + -0x10) < uVar26) || (0 < *(int *)(local_60 + -8))) {
      std::string::reserve((string *)&local_60,uVar26);
      lVar15 = *(long *)(local_60 + -0x18);
    }
    local_60[lVar15] = 0x2e;
    if (local_60 != &DAT_0140e830) {
      *(undefined4 *)(local_60 + -8) = 0;
      *(ulong *)(local_60 + -0x18) = uVar26;
      local_60[uVar26] = 0;
    }
    plVar16 = (long *)(local_60 + -0x18);
    lVar9 = *plVar16;
    uVar26 = (uVar18 & 0xf) << 0x38 | uVar23 >> 8;
    uVar18 = uVar18 >> 4;
    uVar23 = 1L << ((ulong)(0x40 - param_4) & 0x3f);
    uVar27 = 0;
    lVar15 = lVar9;
    if ((int)uVar28 == 0) goto LAB_00ffd360;
LAB_00ffd288:
    uVar28 = (ulong)((int)uVar28 - 1);
    uVar23 = uVar23 * 5;
    do {
      uVar17 = lVar15 + 1;
      uVar1 = uVar18 * 10 + (uVar26 * 10 >> 0x3c);
      uVar26 = uVar26 * 10 & 0xfffffffffffffff;
      if (((ulong)plVar16[1] < uVar17) || (0 < *(int *)(local_60 + -8))) {
        std::string::reserve((string *)&local_60,uVar17);
        lVar15 = *(long *)(local_60 + -0x18);
      }
      local_60[lVar15] = (byte)(uVar1 >> 0x3c) + (char)((uVar1 >> 0x3c) / 10) * -10 + '0';
      if (local_60 != &DAT_0140e830) {
        *(undefined4 *)(local_60 + -8) = 0;
        *(ulong *)(local_60 + -0x18) = uVar17;
        local_60[uVar17] = 0;
      }
      uVar18 = uVar1 & 0xfffffffffffffff;
      if (uVar29 == 0) {
        lVar15 = *(long *)(local_60 + -0x18);
        if (-1 < *(int *)(local_60 + -8)) {
          std::string::_M_leak_hard((string *)&local_60);
        }
        if (local_60[lVar15 + -1] != '0') goto LAB_00ffd31c;
        uVar17 = 0;
        if (uVar23 != 0) goto LAB_00ffd328;
LAB_00ffd3a0:
        if (param_5 != 0) {
LAB_00ffd3ac:
          if (param_5 < uVar17) {
            uVar17 = ((ulong)param_5 + *(ulong *)(local_60 + -0x18)) - uVar17;
            if (uVar17 < lVar9 + 1U) {
              uVar17 = lVar9 + 1U;
            }
            if (uVar17 < *(ulong *)(local_60 + -0x18)) {
              if (*(int *)(local_60 + -8) < 0) {
                puVar22 = local_60 + uVar17;
                if ((byte)local_60[uVar17] - 0x35 < 5) goto joined_r0x00ffd820;
              }
              else {
                std::string::_M_leak_hard((string *)&local_60);
                puVar22 = local_60 + uVar17;
                if ((byte)local_60[uVar17] - 0x35 < 5) {
                  if (-1 < *(int *)(local_60 + -8)) {
                    std::string::_M_leak_hard((string *)&local_60);
                    puVar22 = local_60 + uVar17;
                    if (-1 < *(int *)(local_60 + -8)) {
                      std::string::_M_leak_hard((string *)&local_60);
                    }
                  }
                  goto joined_r0x00ffd820;
                }
              }
              std::string::string((string *)&local_28,(string *)&local_60,0,uVar17);
              lVar15 = std::string::find_last_not_of((string *)&local_28,'0',0xffffffffffffffff);
              if (local_28[lVar15] == '.') {
                lVar15 = lVar15 + 1;
              }
              std::string::string(param_1,(string *)&local_28,0,lVar15 + 1);
              if ((allocator *)(local_28 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar13 = (int *)(local_28 + -8);
                do {
                  iVar6 = *piVar13;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                  if (bVar4) {
                    *piVar13 = iVar6 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
                }
              }
              goto LAB_00ffd0b8;
            }
          }
        }
        lVar15 = std::string::find_last_not_of((string *)&local_60,'0',0xffffffffffffffff);
        if (local_60[lVar15] == '.') {
          lVar15 = lVar15 + 1;
        }
        std::string::string(param_1,(string *)&local_60,0,lVar15 + 1);
        goto LAB_00ffd0b8;
      }
LAB_00ffd31c:
      uVar29 = uVar29 + 1;
      uVar17 = uVar29;
      if (uVar23 == 0) goto LAB_00ffd3a0;
LAB_00ffd328:
      uVar27 = uVar27 + 1;
      uVar17 = uVar29;
      if (uVar1 * 0x10 < uVar23 >> 1) goto LAB_00ffd3a0;
      if (((param_5 != 0) && (param_5 < uVar29)) && (1 < uVar27)) goto LAB_00ffd3ac;
      plVar16 = (long *)(local_60 + -0x18);
      lVar15 = *(long *)(local_60 + -0x18);
      if ((int)uVar28 != 0) goto LAB_00ffd288;
LAB_00ffd360:
      uVar23 = uVar23 * 10;
    } while( true );
  }
  std::string::string(param_1,(string *)&local_60);
  std::string::append(param_1,".0",2);
LAB_00ffd0b8:
  if ((allocator *)(local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_60 + -8);
    do {
      iVar6 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_60 + -0x18));
    }
  }
  return param_1;
joined_r0x00ffd820:
  if (puVar22 == local_60) goto LAB_00ffd848;
  cVar3 = puVar22[-1];
  if (cVar3 != '.') {
    if (cVar3 != '9') {
      uVar28 = 0;
      puVar22[-1] = cVar3 + '\x01';
      goto LAB_00ffd84c;
    }
    puVar22[-1] = 0x30;
  }
  puVar22 = puVar22 + -1;
  goto joined_r0x00ffd820;
LAB_00ffd848:
  uVar28 = 1;
LAB_00ffd84c:
  std::string::string((string *)&local_58,uVar28,'1',aaStack_70);
  std::string::string((string *)&local_48,(string *)&local_60,0,uVar17);
  uVar28 = *(ulong *)(local_58 + -0x18) + *(long *)(local_48 + -0x18);
  if ((*(ulong *)(local_58 + -0x10) < uVar28) && (uVar28 <= *(ulong *)(local_48 + -0x10))) {
    puVar11 = (undefined8 *)
              std::string::insert((string *)&local_48,0,local_58,*(ulong *)(local_58 + -0x18));
  }
  else {
    puVar11 = (undefined8 *)std::string::append((string *)&local_58,(string *)&local_48);
  }
  local_28 = (undefined1 *)*puVar11;
  *puVar11 = &DAT_0140e830;
  lVar15 = std::string::find_last_not_of((string *)&local_28,'0',0xffffffffffffffff);
  if (local_28[lVar15] == '.') {
    lVar15 = lVar15 + 1;
  }
  std::string::string(param_1,(string *)&local_28,0,lVar15 + 1);
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_28 + -8);
    do {
      iVar6 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_48 + -8);
    do {
      iVar6 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if ((allocator *)(local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_58 + -8);
    do {
      iVar6 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0x18));
    }
  }
  goto LAB_00ffd0b8;
}

