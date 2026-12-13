// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_010183dc
// address: 0x10183dc
// body: available
// range: 0x10183dc-0x101870f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x101870c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_010183dc(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  size_t __size;
  uint uVar11;
  long *local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  long local_18;
  long local_10;
  undefined1 *local_8;
  
  lVar10 = *(long *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x3c);
  pcVar7 = (char *)(lVar10 + 1);
  *(char **)(param_1 + 0x28) = pcVar7;
  *(int *)(param_1 + 0x3c) = iVar2 + 1;
  pcVar4 = *(char **)(param_1 + 0x30);
  if (*(char **)(param_1 + 0x30) != pcVar7) {
    cVar3 = *(char *)(lVar10 + 1);
    if ((byte)(cVar3 - 9U) < 2 || (cVar3 == '\r' || cVar3 == ' ')) {
      pcVar4 = pcVar7;
    }
    else if (cVar3 == '<') {
      *(int *)(param_1 + 0x3c) = iVar2 + 2;
      *(long *)(param_1 + 0x28) = lVar10 + 2;
      FUN_01013a5c();
      pcVar7 = *(char **)(param_1 + 0x28);
      if (pcVar7 == *(char **)(param_1 + 0x30)) {
        return 0;
      }
      if (*pcVar7 < '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Not dealing with this yet",1);
      }
      if (*pcVar7 != '>') {
        return 0;
      }
      *(char **)(param_1 + 0x28) = pcVar7 + 1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      pcVar4 = pcVar7 + 1;
    }
    else {
      while ((((cVar3 != '\t' && (cVar3 != ' ')) &&
              (pcVar4 = (char *)FUN_0101361c(param_1,pcVar7), pcVar7 != pcVar4)) &&
             (pcVar7 = *(char **)(param_1 + 0x30), pcVar7 != pcVar4))) {
        cVar3 = *pcVar4;
        pcVar7 = pcVar4;
      }
      *(char **)(param_1 + 0x28) = pcVar7;
      pcVar4 = pcVar7;
    }
  }
  local_10 = (long)pcVar4 - lVar10;
  *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
  local_8 = &DAT_0140e830;
  lVar8 = *(long *)(param_1 + 0x50);
  local_20 = 0x16;
  lVar5 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  local_18 = lVar10;
  if ((ulong)(*(long *)(param_1 + 0x58) - lVar8) < lVar5 + 0x30U) {
    uVar11 = *(uint *)(param_1 + 0x68);
    __size = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    plVar6 = malloc(__size);
    if (plVar6 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 0x68);
    }
    local_38 = plVar6;
    if (*(uint *)(param_1 + 0x6c) <= uVar11) {
      FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
      uVar11 = *(uint *)(param_1 + 0x68);
    }
    plVar9 = (long *)((long)plVar6 + 0xfU & 0xfffffffffffffff0);
    *(long **)(*(long *)(param_1 + 0x60) + (ulong)uVar11 * 8) = local_38;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(size_t *)(param_1 + 0x58) = (long)plVar6 + __size;
    *(long **)(param_1 + 0x50) = plVar9 + 6;
  }
  else {
    plVar9 = (long *)(lVar8 + lVar5);
    *(long **)(param_1 + 0x50) = plVar9 + 6;
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  *(undefined4 *)(plVar9 + 2) = local_20;
  plVar9[3] = local_18;
  plVar9[4] = local_10;
  std::string::string((string *)(plVar9 + 5),(string *)&local_8);
  lVar10 = *(long *)(param_1 + 0xb8);
  plVar9[1] = param_1 + 0xb8;
  *plVar9 = lVar10;
  *(long **)(lVar10 + 8) = plVar9;
  *(long **)(param_1 + 0xb8) = plVar9;
  if (*(char *)(param_1 + 0x49) != '\0') {
    uVar11 = *(uint *)(param_1 + 0xf0);
    local_2c = *(undefined4 *)(param_1 + 0x40);
    local_28 = *(undefined4 *)(param_1 + 0x44);
    uStack_24 = uStack_24 & 0xffffff00;
    local_38 = plVar9;
    local_30 = iVar2;
    if (*(uint *)(param_1 + 0xf4) <= uVar11) {
      FUN_00ffe354(param_1 + 0xe8,param_1 + 0xf8,0,0x18);
      uVar11 = *(uint *)(param_1 + 0xf0);
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0xe8) + (ulong)uVar11 * 0x18);
    *puVar1 = local_38;
    puVar1[1] = CONCAT44(local_2c,local_30);
    puVar1[2] = CONCAT44(uStack_24,local_28);
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  }
  *(undefined1 *)(param_1 + 0x49) = 0;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101372c(local_8 + -0x18,&local_38);
  }
  return 1;
}

