// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_01016908
// address: 0x1016908
// body: available
// range: 0x1016908-0x1016bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1016bd8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01016908(long param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];
  char *local_18;
  long local_10;
  undefined1 *local_8;
  
  FUN_010166c0(param_1,0xffffffff);
  pcVar7 = *(char **)(param_1 + 0x28);
  pcVar6 = *(char **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  pcVar3 = pcVar7;
  if (pcVar7 != pcVar6) {
    if (*pcVar7 < '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Not dealing with this yet",1);
    }
    if (*pcVar7 == '%') {
      *(char **)(param_1 + 0x28) = pcVar7 + 1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      pcVar3 = pcVar7 + 1;
    }
  }
  pcVar5 = pcVar3;
  pcVar2 = pcVar3;
  if (pcVar3 != pcVar6) {
    do {
      if (*pcVar5 == '\t') goto LAB_01016998;
      if (*pcVar5 == ' ') goto LAB_01016998;
      pcVar2 = (char *)FUN_0101361c(param_1,pcVar5);
      pcVar6 = *(char **)(param_1 + 0x30);
      if (pcVar5 == pcVar2) goto LAB_01016998;
      pcVar5 = pcVar2;
    } while (pcVar2 != pcVar6);
  }
  pcVar5 = pcVar2;
  pcVar6 = pcVar2;
LAB_01016998:
  *(char **)(param_1 + 0x28) = pcVar5;
  lVar4 = (long)pcVar5 - (long)pcVar3;
  for (; (pcVar5 != pcVar6 && ((*pcVar5 == '\t' || (*pcVar5 == ' ')))); pcVar5 = pcVar5 + 1) {
  }
  *(char **)(param_1 + 0x28) = pcVar5;
  local_20[0] = 0;
  local_18 = (char *)0x0;
  local_10 = 0;
  local_8 = &DAT_0140e830;
  if (lVar4 == 4) {
    iVar1 = memcmp(pcVar3,&DAT_0130e930,4);
    if (iVar1 == 0) {
      if (pcVar6 != pcVar5) {
        while( true ) {
          if ((*pcVar5 == '\t') || (*pcVar5 == ' ')) break;
          pcVar6 = (char *)FUN_0101361c(param_1,pcVar5);
          if ((pcVar5 == pcVar6) || (pcVar5 = pcVar6, *(char **)(param_1 + 0x30) == pcVar6)) break;
        }
      }
      *(char **)(param_1 + 0x28) = pcVar5;
      local_20[0] = 3;
      goto LAB_01016aa0;
    }
  }
  else if ((lVar4 == 3) && (iVar1 = memcmp(pcVar3,&DAT_0130e938,3), iVar1 == 0)) {
    if (pcVar6 != pcVar5) {
      do {
        if ((*pcVar5 == '\t') || (*pcVar5 == ' ')) goto LAB_01016b44;
        pcVar3 = (char *)FUN_0101361c(param_1,pcVar5);
        pcVar6 = *(char **)(param_1 + 0x30);
        if (pcVar5 == pcVar3) goto LAB_01016b44;
        pcVar5 = pcVar3;
      } while (pcVar6 != pcVar3);
    }
    pcVar5 = pcVar6;
    pcVar6 = pcVar5;
LAB_01016b44:
    *(char **)(param_1 + 0x28) = pcVar5;
    for (; (pcVar5 != pcVar6 && ((*pcVar5 == '\t' || (*pcVar5 == ' ')))); pcVar5 = pcVar5 + 1) {
    }
    *(char **)(param_1 + 0x28) = pcVar5;
    if (pcVar6 != pcVar5) {
      while( true ) {
        if ((*pcVar5 == '\t') || (*pcVar5 == ' ')) break;
        pcVar6 = (char *)FUN_0101361c(param_1,pcVar5);
        if ((pcVar5 == pcVar6) || (pcVar5 = pcVar6, *(char **)(param_1 + 0x30) == pcVar6)) break;
      }
    }
    *(char **)(param_1 + 0x28) = pcVar5;
    local_20[0] = 4;
LAB_01016aa0:
    local_10 = (long)pcVar5 - (long)pcVar7;
    local_18 = pcVar7;
    FUN_010158d0(param_1 + 0x50,local_20);
    if ((undefined8 *)(local_8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
      return 1;
    }
    FUN_0101372c(local_8 + -0x18,auStack_28);
    return 1;
  }
  return 0;
}

