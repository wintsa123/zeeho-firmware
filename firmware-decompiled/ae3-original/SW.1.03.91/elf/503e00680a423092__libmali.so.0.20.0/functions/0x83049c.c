// 功能：功能未能确认；通过 *plVar3 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0083049c
// address: 0x83049c
// body: available
// range: 0x83049c-0x83069b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x830570 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083049c(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  long lStack_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  local_40 = &DAT_0140e830;
  local_30 = &PTR_FUN_01396850;
  local_8 = &local_40;
  local_18 = 0;
  local_10 = 1;
  local_20 = 0;
  local_28 = 0;
  FUN_005debd0(&local_30,"Cannot select: ");
  if ((ushort)(*(short *)(param_2 + 0x18) - 0x2cU) < 3) {
    plVar3 = *(long **)(param_2 + 0x20);
    lVar2 = 0x28;
    if (*(char *)(*(long *)(*plVar3 + 0x28) + (ulong)*(uint *)(plVar3 + 1) * 0x10) != '\x01') {
      lVar2 = 0;
    }
    lVar2 = *(long *)(*(long *)((long)plVar3 + lVar2) + 0x50);
    if (*(uint *)(lVar2 + 0x20) < 0x41) {
      uVar4 = (uint)*(undefined8 *)(lVar2 + 0x18);
    }
    else {
      uVar4 = (uint)**(undefined8 **)(lVar2 + 0x18);
    }
    if (uVar4 < 0x1bdd) {
      uVar1 = FUN_005debd0(&local_30,"intrinsic %");
      FUN_00ec5998(&lStack_38,uVar4,0,0);
    }
    else {
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x70) + 0x20))(*(long **)(param_1 + 0x70))
      ;
      if (plVar3 == (long *)0x0) {
        uVar1 = FUN_005debd0(&local_30,"unknown intrinsic #");
        FUN_0101f034(uVar1,uVar4);
        goto LAB_00830550;
      }
      uVar1 = FUN_005debd0(&local_30,"target intrinsic %");
      (**(code **)(*plVar3 + 0x10))(&lStack_38,plVar3,uVar4,0,0);
    }
    FUN_0101f278(uVar1,lStack_38,*(undefined8 *)(lStack_38 + -0x18));
    if ((undefined8 *)(lStack_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0082dbe0((undefined8 *)(lStack_38 + -0x18),auStack_48);
    }
  }
  else {
    FUN_009214c0(param_2,&local_30,*(undefined8 *)(param_1 + 0x98));
    uVar1 = FUN_005debd0(&local_30,"\nIn function: ");
    auVar5 = FUN_00a4f438(*(undefined8 *)(param_1 + 0x88));
    FUN_0069f48c(uVar1,auVar5._0_8_,auVar5._8_8_);
  }
LAB_00830550:
  if (local_18 != local_28) {
    FUN_0101f120(&local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00fec364(local_8,1);
}

