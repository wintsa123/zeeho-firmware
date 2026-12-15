// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b86378
// address: 0xb86378
// body: available
// range: 0xb86378-0xb867f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb86780 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b86378(uint *param_1,ulong *param_2,char *param_3,undefined1 *param_4,int *param_5,
                  vector<unsigned_int,std::allocator<unsigned_int>> *param_6,long param_7)

{
  bool bVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *local_30;
  int local_28;
  int local_14;
  ulong local_8;
  
  *(undefined1 *)(param_1 + 0x1a) = 0;
  if (*param_3 != '\0') {
    *param_4 = 1;
  }
  *param_3 = '\x01';
  *param_5 = *param_5 + 1;
  puVar7 = *(ulong **)(param_7 + 8);
  if (puVar7 == *(ulong **)(param_7 + 0x10)) {
    FUN_00ab4c70(param_7,param_2);
  }
  else {
    lVar8 = 0;
    if (puVar7 != (ulong *)0x0) {
      *puVar7 = *param_2;
      lVar8 = *(long *)(param_7 + 8);
    }
    *(long *)(param_7 + 8) = lVar8 + 8;
  }
  uVar11 = param_1[6];
  uVar13 = *param_2;
  uVar12 = param_1[1];
  lVar8 = *(long *)(param_1 + 2);
  uVar5 = 0;
  if (uVar11 == 0) {
LAB_00b86404:
    FUN_00aa5090(param_1 + 2,uVar5 * 2);
    lVar8 = *(long *)(param_1 + 2);
    uVar11 = param_1[6];
    if (uVar11 == 0) {
LAB_00b8641c:
      param_1[4] = param_1[4] + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb86434);
      (*pcVar3)();
    }
    local_28 = 1;
    local_30 = (ulong *)0x0;
    local_8 = uVar13;
    uVar5 = FUN_00a5f31c(&local_8);
    while( true ) {
      uVar5 = uVar5 & uVar11 - 1;
      lVar2 = (ulong)uVar5 * 0x10;
      puVar14 = (ulong *)(lVar8 + lVar2);
      uVar9 = *(ulong *)(lVar8 + lVar2);
      if ((uVar9 - 1 < 0xfffffffffffffffd || uVar9 == 0xfffffffffffffffe) &&
         (uVar13 - 1 < 0xfffffffffffffffd || uVar13 == 0xfffffffffffffffe)) {
        cVar4 = FUN_00a59df0(uVar13,uVar9,3);
        if (cVar4 != '\0') goto LAB_00b86598;
      }
      else if (uVar13 == uVar9) goto LAB_00b86598;
      uVar10 = *(undefined8 *)(lVar8 + lVar2);
      cVar4 = FUN_00b81658(uVar10);
      if (cVar4 != '\0') break;
      cVar4 = FUN_00b81664(uVar10);
      if ((cVar4 == '\0') || (local_30 != (ulong *)0x0)) {
        puVar14 = local_30;
      }
      uVar5 = local_28 + uVar5;
      local_28 = local_28 + 1;
      local_30 = puVar14;
    }
    if (local_30 == (ulong *)0x0) {
LAB_00b86598:
      uVar11 = param_1[4];
    }
    else {
      uVar11 = param_1[4];
      puVar14 = local_30;
    }
  }
  else {
    local_14 = 1;
    puVar7 = (ulong *)0x0;
    local_8 = uVar13;
    uVar5 = FUN_00a5f31c(&local_8);
    bVar1 = 0xfffffffffffffffc < uVar13 - 1 && uVar13 != 0xfffffffffffffffe;
    while( true ) {
      uVar5 = uVar5 & uVar11 - 1;
      lVar2 = (ulong)uVar5 * 0x10;
      puVar14 = (ulong *)(lVar8 + lVar2);
      uVar9 = *(ulong *)(lVar8 + lVar2);
      if ((0xfffffffffffffffc < uVar9 - 1 && uVar9 != 0xfffffffffffffffe) || (bVar1)) {
        cVar4 = uVar13 == uVar9;
      }
      else {
        cVar4 = FUN_00a59df0(uVar13,uVar9,3);
      }
      if (cVar4 != '\0') {
        uVar12 = (uint)puVar14[1];
        local_8 = CONCAT44(local_8._4_4_,uVar12);
        goto LAB_00b864b4;
      }
      uVar10 = *(undefined8 *)(lVar8 + lVar2);
      cVar4 = FUN_00b81658(uVar10);
      if (cVar4 != '\0') break;
      cVar4 = FUN_00b81664(uVar10);
      if ((cVar4 != '\0') && (puVar7 == (ulong *)0x0)) {
        puVar7 = puVar14;
      }
      uVar5 = local_14 + uVar5;
      local_14 = local_14 + 1;
    }
    uVar5 = param_1[6];
    if (puVar7 == (ulong *)0x0) {
      puVar7 = puVar14;
    }
    uVar11 = param_1[4] + 1;
    if (uVar5 * 3 <= uVar11 * 4) goto LAB_00b86404;
    if (uVar5 >> 3 < (uVar5 - param_1[5]) - uVar11) goto LAB_00b865a0;
    FUN_00aa5090(param_1 + 2);
    lVar8 = *(long *)(param_1 + 2);
    uVar11 = param_1[6];
    if (uVar11 == 0) goto LAB_00b8641c;
    local_30._0_4_ = 1;
    puVar7 = (ulong *)0x0;
    local_8 = uVar13;
    uVar5 = FUN_00a5f31c(&local_8);
    while( true ) {
      uVar5 = uVar5 & uVar11 - 1;
      lVar2 = (ulong)uVar5 * 0x10;
      puVar14 = (ulong *)(lVar8 + lVar2);
      uVar9 = *(ulong *)(lVar8 + lVar2);
      if ((0xfffffffffffffffc < uVar9 - 1 && uVar9 != 0xfffffffffffffffe) || (bVar1)) {
        cVar4 = uVar13 == uVar9;
      }
      else {
        cVar4 = FUN_00a59df0(uVar13,uVar9,3);
      }
      if (cVar4 != '\0') goto LAB_00b86598;
      uVar10 = *(undefined8 *)(lVar8 + lVar2);
      cVar4 = FUN_00b81658(uVar10);
      if (cVar4 != '\0') break;
      cVar4 = FUN_00b81664(uVar10);
      if ((cVar4 == '\0') || (puVar7 != (ulong *)0x0)) {
        puVar14 = puVar7;
      }
      puVar7 = puVar14;
      uVar5 = (int)local_30 + uVar5;
      local_30._0_4_ = (int)local_30 + 1;
    }
    uVar11 = param_1[4];
    if (puVar7 != (ulong *)0x0) {
      uVar11 = uVar11 + 1;
      goto LAB_00b865a0;
    }
  }
  puVar7 = puVar14;
  uVar11 = uVar11 + 1;
LAB_00b865a0:
  param_1[4] = uVar11;
  if (*puVar7 != 0) {
    param_1[5] = param_1[5] - 1;
  }
  *puVar7 = uVar13;
  *(uint *)(puVar7 + 1) = uVar12;
  local_8 = CONCAT44(local_8._4_4_,uVar12);
  param_1[1] = param_1[1] + 1;
LAB_00b864b4:
  puVar6 = *(uint **)(param_6 + 8);
  if (puVar6 == *(uint **)(param_6 + 0x10)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
              (param_6,(uint *)&local_8);
  }
  else {
    lVar8 = 0;
    if (puVar6 != (uint *)0x0) {
      *puVar6 = uVar12;
      lVar8 = *(long *)(param_6 + 8);
    }
    *(long *)(param_6 + 8) = lVar8 + 4;
  }
  if (*param_1 <= param_1[1]) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Instruction mapping overflow!",1);
  }
  return local_8 & 0xffffffff;
}

