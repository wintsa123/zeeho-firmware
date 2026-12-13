// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00b34548
// address: 0xb34548
// body: available
// range: 0xb34548-0xb34a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb34a0c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b349f0) */
/* WARNING: Removing unreachable block (ram,0x00b349e0) */
/* WARNING: Removing unreachable block (ram,0x00b349d0) */
/* WARNING: Removing unreachable block (ram,0x00b34950) */

void FUN_00b34548(long param_1)

{
  ulong uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  allocator aaStack_30 [16];
  undefined1 *local_20;
  long local_18;
  char *local_10;
  undefined1 *local_8;
  
  iVar6 = FUN_00babe50(*(undefined8 *)(param_1 + 0x78));
  if ((iVar6 != 0) && (DAT_013ef560 == '\0')) {
    uVar9 = FUN_009bfc88();
    FUN_00b31c58(param_1,uVar9,1);
  }
  plVar7 = (long *)FUN_00d2ee34();
  lVar12 = plVar7[2];
  if ((lVar12 == *(long *)(param_1 + 0x30)) &&
     (iVar6 = *(int *)(param_1 + 0x54), *(int *)(param_1 + 0x54) = iVar6 + 1,
     iVar6 == *(int *)(param_1 + 0x50))) {
    *(undefined1 *)(param_1 + 0x70) = 1;
    if (lVar12 != *(long *)(param_1 + 0x40)) goto LAB_00b34620;
LAB_00b34880:
    iVar6 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = iVar6 + 1;
    if (iVar6 != *(int *)(param_1 + 0x60)) goto LAB_00b3459c;
    *(undefined1 *)(param_1 + 0x71) = 1;
LAB_00b345a4:
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  else {
    if (lVar12 == *(long *)(param_1 + 0x40)) goto LAB_00b34880;
LAB_00b3459c:
    if (*(char *)(param_1 + 0x70) == '\0') goto LAB_00b345a4;
LAB_00b34620:
    if (*(char *)(param_1 + 0x71) != '\0') goto LAB_00b345a4;
    local_20 = &DAT_0140e830;
    if (*(char *)(param_1 + 0x72) != '\0') {
      std::string::string((string *)&local_10,"After ",aaStack_30);
      auVar14 = (**(code **)(*plVar7 + 0x10))(plVar7);
      if (auVar14._0_8_ == (char *)0x0) {
        local_8 = &DAT_0140e830;
      }
      else {
        std::string::string((string *)&local_8,auVar14._0_8_,auVar14._8_8_,(allocator *)&local_18);
      }
      uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_8 + -0x18);
      if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_8 + -0x10))) {
        plVar8 = (long *)std::string::insert((string *)&local_8,0,local_10,
                                             *(ulong *)(local_10 + -0x18));
      }
      else {
        plVar8 = (long *)std::string::append((string *)&local_10,(string *)&local_8);
      }
      local_18 = *plVar8;
      *plVar8 = (long)&DAT_0140e830;
      std::string::swap((string *)&local_20,(string *)&local_18);
      if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_18 + -8);
        do {
          iVar6 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
        }
      }
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(local_8 + -8);
        do {
          iVar6 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
      if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_10 + -8);
        do {
          iVar6 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
        }
      }
    }
    (**(code **)(**(long **)(param_1 + 0x28) + 0x10))(*(long **)(param_1 + 0x28),plVar7);
    if (*(char *)(param_1 + 0x72) != '\0') {
      if ((*(byte *)(*(long *)(param_1 + 0x78) + 0x298) & 1) != 0) {
        plVar7 = *(long **)(param_1 + 0x28);
        pcVar13 = *(code **)(*plVar7 + 0x10);
        uVar9 = thunk_FUN_010210a8();
        uVar9 = FUN_00a58a4c(uVar9,&local_20);
        (*pcVar13)(plVar7,uVar9);
      }
      if (DAT_013f05d0 == 1) {
        plVar7 = *(long **)(param_1 + 0x28);
        pcVar13 = *(code **)(*plVar7 + 0x10);
        uVar9 = FUN_00a98610(&local_20);
        (*pcVar13)(plVar7,uVar9);
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0x80) + 0x18);
    plVar8 = plVar7 + (ulong)*(uint *)(*(long *)(param_1 + 0x80) + 0x20) * 4;
    for (; plVar7 != plVar8; plVar7 = plVar7 + 4) {
      while( true ) {
        lVar11 = plVar7[1];
        lVar5 = plVar7[3];
        uVar2 = *(undefined1 *)((long)plVar7 + 0x19);
        if (lVar12 != *plVar7) break;
        if ((char)plVar7[2] == '\0') {
          lVar11 = FUN_00f01568(lVar11);
        }
        plVar7 = plVar7 + 4;
        FUN_00b31c58(param_1,lVar11,(char)lVar5,uVar2);
        if (plVar8 == plVar7) goto LAB_00b347d8;
      }
    }
LAB_00b347d8:
    if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar10 = (int *)(local_20 + -8);
      do {
        iVar6 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      }
    }
  }
  if ((lVar12 == *(long *)(param_1 + 0x48)) &&
     (iVar6 = *(int *)(param_1 + 0x6c), *(int *)(param_1 + 0x6c) = iVar6 + 1,
     iVar6 == *(int *)(param_1 + 0x68))) {
    *(undefined1 *)(param_1 + 0x71) = 1;
    if (lVar12 != *(long *)(param_1 + 0x38)) goto LAB_00b345d4;
LAB_00b348d0:
    iVar6 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar6 + 1;
    if (iVar6 == *(int *)(param_1 + 0x58)) {
      *(undefined1 *)(param_1 + 0x70) = 1;
      return;
    }
  }
  else if (lVar12 == *(long *)(param_1 + 0x38)) goto LAB_00b348d0;
  if (*(char *)(param_1 + 0x71) == '\0') {
    return;
  }
LAB_00b345d4:
  if (*(char *)(param_1 + 0x70) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Cannot stop compilation after pass that is not run",1);
  }
  return;
}

