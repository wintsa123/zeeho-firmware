// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00d2eb64
// address: 0xd2eb64
// body: available
// range: 0xd2eb64-0xd2ee33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd2edd4 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd2ee20 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd2ee30 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2ec6c) */
/* WARNING: Removing unreachable block (ram,0x00d2ed14) */
/* WARNING: Removing unreachable block (ram,0x00d2ecec) */
/* WARNING: Removing unreachable block (ram,0x00d2ed00) */
/* WARNING: Removing unreachable block (ram,0x00d2ed08) */

void FUN_00d2eb64(undefined8 param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  allocator *paVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  string *this;
  string *psVar8;
  string *psVar9;
  string *psVar10;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  long *local_28;
  byte local_20;
  string *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = (long)DAT_013f4148 - (long)DAT_013f4140 >> 3;
  if (uVar6 == 0) {
    if (DAT_013f4140 == DAT_013f4148) {
      return;
    }
    this = (string *)0x0;
    psVar8 = DAT_013f4140;
    psVar9 = DAT_013f4148;
    psVar10 = (string *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    this = operator_new((long)DAT_013f4148 - (long)DAT_013f4140);
    if (DAT_013f4148 == DAT_013f4140) goto LAB_00d2ecc8;
    psVar8 = DAT_013f4140;
    psVar9 = DAT_013f4148;
    psVar10 = this;
  }
  do {
    if (this != (string *)0x0) {
      std::string::string(this,psVar8);
    }
    psVar8 = psVar8 + 8;
    this = this + 8;
  } while (psVar9 != psVar8);
  if (psVar10 != this) {
    psVar8 = psVar10;
    do {
      local_8 = 4;
      local_7 = 1;
      local_18[0] = psVar8;
      FUN_00ff5074(&local_30,(string *)local_18,0xffffffffffffffff,1,0);
      if ((local_20 & 1) != 0) {
        std::operator+("unable to read rewrite map \'",psVar8);
        puVar5 = (undefined8 *)std::string::append((string *)&local_38,"\': ");
        local_40 = *puVar5;
        *puVar5 = &DAT_0140e830;
        if ((local_20 & 1) == 0) {
          local_28 = (long *)std::system_category();
          local_30 = 0;
        }
        (**(code **)(*local_28 + 0x18))((string *)local_18,local_28,local_30);
        std::operator+((string *)&local_40,(string *)local_18);
                    /* WARNING: Subroutine does not return */
        FUN_00fec364(auStack_48,1);
      }
      cVar3 = FUN_00d2e780(auStack_50,&local_30,param_1);
      if (cVar3 == '\0') {
        std::operator+("unable to parse rewrite map \'",psVar8);
        puVar5 = (undefined8 *)std::string::append((string *)local_18,"\'");
        local_38 = *puVar5;
        *puVar5 = &DAT_0140e830;
                    /* WARNING: Subroutine does not return */
        FUN_00fec364(&local_38,1);
      }
      if (((local_20 & 1) == 0) && ((long *)CONCAT44(uStack_2c,local_30) != (long *)0x0)) {
        (**(code **)(*(long *)CONCAT44(uStack_2c,local_30) + 8))();
      }
      psVar8 = psVar8 + 8;
      psVar9 = psVar10;
    } while (this != psVar8);
    do {
      while( true ) {
        paVar4 = (allocator *)(*(long *)psVar9 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00d2ec70:
        psVar9 = psVar9 + 8;
        if (this == psVar9) goto LAB_00d2ecc4;
      }
      piVar7 = (int *)(*(long *)psVar9 + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar1) goto LAB_00d2ec70;
      psVar9 = psVar9 + 8;
      std::string::_Rep::_M_destroy(paVar4);
    } while (this != psVar9);
  }
LAB_00d2ecc4:
  this = psVar10;
  if (psVar10 == (string *)0x0) {
    return;
  }
LAB_00d2ecc8:
  operator_delete(this);
  return;
}

