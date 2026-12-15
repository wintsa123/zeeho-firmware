// 功能：功能未能确认；可见对 std::__throw_logic_error、std::string::_Rep::_S_create 的调用。
// rea decompile_all
// name: FUN_01001a7c
// address: 0x1001a7c
// body: available
// range: 0x1001a7c-0x1002173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1001c3c to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01002120) */
/* WARNING: Removing unreachable block (ram,0x010020ac) */
/* WARNING: Removing unreachable block (ram,0x01002110) */

undefined8
FUN_01001a7c(undefined8 param_1,undefined8 *param_2,char *param_3,undefined4 param_4,
            undefined8 param_5,long param_6,int param_7,undefined8 param_8,undefined8 param_9)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  ulong *puVar8;
  ulong uVar9;
  size_t __size;
  undefined8 *puVar10;
  long *plVar11;
  code *pcVar12;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 *puVar19;
  char *pcVar20;
  int iVar21;
  undefined1 auVar22 [16];
  undefined8 local_c0;
  undefined8 local_b8;
  int local_88;
  uint local_84;
  allocator aaStack_50 [16];
  undefined1 *local_40;
  ulong *local_38;
  undefined8 *local_30;
  uint local_28;
  uint local_24;
  undefined8 local_20 [4];
  
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  local_40 = &DAT_0140e830;
  auVar22._8_8_ = 9;
  auVar22._0_8_ = "<unknown>";
  if (param_3 == (char *)0x0) {
    iVar21 = -1;
    uVar17 = 0;
    goto LAB_01001dc4;
  }
  plVar18 = (long *)*param_2;
  uVar5 = (int)(param_2[1] - (long)plVar18 >> 3) * -0x55555555;
  if (uVar5 != 0) {
    uVar6 = 0;
    plVar11 = plVar18;
    do {
      if ((*(char **)(*plVar11 + 8) <= param_3) && (param_3 <= *(char **)(*plVar11 + 0x10))) {
        local_88 = uVar6 + 1;
        plVar18 = (long *)plVar18[(ulong)uVar6 * 3];
        pcVar12 = *(code **)(*plVar18 + 0x10);
        goto joined_r0x01001b7c;
      }
      uVar6 = uVar6 + 1;
      plVar11 = plVar11 + 3;
    } while (uVar5 != uVar6);
  }
  local_88 = 0;
  plVar18 = (long *)plVar18[0x2fffffffd];
  pcVar12 = *(code **)(*plVar18 + 0x10);
joined_r0x01001b7c:
  if (pcVar12 == (code *)&LAB_00f43248) {
    auVar22._8_8_ = 0xe;
    auVar22._0_8_ = "Unknown buffer";
  }
  else {
    auVar22 = (*pcVar12)(plVar18);
  }
  pcVar7 = param_3;
  if ((((char *)plVar18[1] == param_3) || (param_3[-1] == '\n')) || (param_3[-1] == '\r')) {
    pcVar14 = (char *)plVar18[2];
    pcVar20 = param_3;
    if (((pcVar14 != param_3) && (*param_3 != '\n')) && (*param_3 != '\r')) goto LAB_01001c18;
    local_38 = (ulong *)&DAT_0140e830;
  }
  else {
    pcVar14 = param_3 + -1;
    while (pcVar20 = pcVar14, pcVar20 != (char *)plVar18[1]) {
      cVar1 = pcVar20[-1];
      if ((cVar1 == '\n') || (pcVar14 = pcVar20 + -1, cVar1 == '\r')) break;
    }
    pcVar14 = (char *)plVar18[2];
    if ((pcVar14 != param_3) && ((*param_3 != '\n' && (*param_3 != '\r')))) {
LAB_01001c18:
      do {
        pcVar7 = pcVar7 + 1;
        if (pcVar7 == pcVar14) break;
        if (*pcVar7 == '\n') break;
      } while (*pcVar7 != '\r');
    }
    if (pcVar20 == pcVar7) {
      local_38 = (ulong *)&DAT_0140e830;
    }
    else {
      if ((pcVar20 == (char *)0x0) && (pcVar7 != (char *)0x0)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_S_construct null not valid");
      }
      uVar17 = (long)pcVar7 - (long)pcVar20;
      puVar8 = (ulong *)std::string::_Rep::_S_create(uVar17,0,aaStack_50);
      local_38 = puVar8 + 3;
      if (uVar17 == 1) {
        *(char *)(puVar8 + 3) = *pcVar20;
      }
      else {
        local_38 = memcpy(local_38,pcVar20,uVar17);
      }
      if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) {
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = uVar17;
        *(undefined1 *)((long)puVar8 + uVar17 + 0x18) = 0;
      }
    }
  }
  std::string::swap((string *)&local_40,(string *)&local_38);
  if ((allocator *)(local_38 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    puVar8 = local_38 + -1;
    do {
      uVar17 = *puVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar8,0x10);
      if (bVar2) {
        *(int *)puVar8 = (int)uVar17 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)uVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -3));
    }
  }
  if (param_7 != 0) {
    puVar19 = (undefined8 *)(param_6 + 8);
    do {
      uVar5 = local_28;
      pcVar14 = (char *)puVar19[-1];
      pcVar15 = (char *)*puVar19;
      if ((pcVar14 != (char *)0x0 && pcVar14 <= pcVar7) && (pcVar20 <= pcVar15)) {
        if (pcVar14 < pcVar20) {
          pcVar14 = pcVar20;
        }
        if (pcVar7 < pcVar15) {
          pcVar15 = pcVar7;
        }
        if (local_28 < local_24) {
          lVar16 = (ulong)local_28 << 3;
        }
        else {
          uVar17 = (ulong)local_24 + 2;
          uVar9 = uVar17 | uVar17 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          local_38 = (ulong *)((uVar9 | uVar9 >> 0x10 | uVar17 >> 0x20) + 1);
          if (local_38 < &DAT_100000000) {
            __size = (long)local_38 * 8;
            local_84 = (uint)local_38;
          }
          else {
            local_38 = (ulong *)0xffffffff;
            local_84 = 0xffffffff;
            __size = 0x7fffffff8;
          }
          puVar10 = malloc(__size);
          if (puVar10 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar5 = local_28;
          }
          lVar16 = (ulong)uVar5 * 8;
          puVar3 = puVar10;
          for (puVar4 = local_30; puVar4 != local_30 + uVar5; puVar4 = puVar4 + 1) {
            if (puVar3 != (undefined8 *)0x0) {
              *puVar3 = *puVar4;
            }
            puVar3 = puVar3 + 1;
          }
          if (local_30 != local_20) {
            free(local_30);
            lVar16 = (ulong)local_28 << 3;
            uVar5 = local_28;
          }
          local_24 = local_84;
          local_30 = puVar10;
        }
        if ((long)local_30 + lVar16 != 0) {
          *(int *)((long)local_30 + lVar16) = (int)pcVar14 - (int)pcVar20;
          *(int *)((long)local_30 + lVar16 + 4) = (int)pcVar15 - (int)pcVar20;
          uVar5 = local_28;
        }
        local_28 = uVar5 + 1;
      }
      puVar19 = puVar19 + 2;
    } while (puVar19 != (undefined8 *)(param_6 + (ulong)(param_7 - 1) * 0x10 + 0x18));
  }
  uVar9 = FUN_00fff614(param_2,param_3,local_88);
  uVar17 = uVar9 & 0xffffffff;
  iVar21 = (int)(uVar9 >> 0x20) + -1;
LAB_01001dc4:
  local_b8 = auVar22._8_8_;
  local_c0 = auVar22._0_8_;
  FUN_01010fb4(&local_38,param_5);
  FUN_01001790(param_1,param_2,param_3,local_c0,local_b8,uVar17,iVar21,param_4,local_38,local_38[-3]
               ,local_40,*(undefined8 *)(local_40 + -0x18),local_30,local_28,param_8,param_9);
  if ((allocator *)(local_38 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    puVar8 = local_38 + -1;
    do {
      uVar17 = *puVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar8,0x10);
      if (bVar2) {
        *(int *)puVar8 = (int)uVar17 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)uVar17 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -3));
    }
  }
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_40 + -8);
    do {
      iVar21 = *piVar13;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar2) {
        *piVar13 = iVar21 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar21 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return param_1;
}

