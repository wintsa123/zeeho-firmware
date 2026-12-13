// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00ad9304
// address: 0xad9304
// body: available
// range: 0xad9304-0xad964b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xad9504 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xad9648 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad9304(long param_1,undefined8 param_2,undefined8 param_3,short *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong __n;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong __n_00;
  long lVar16;
  void *pvVar17;
  uint *__dest;
  uint *puVar18;
  long lVar19;
  long *plVar20;
  
  pvVar8 = *(void **)(param_1 + 0x48);
  uVar14 = *(long *)(param_1 + 0x50) - (long)pvVar8;
  if ((long)uVar14 >> 2 == 0) {
    __dest = (uint *)0x0;
    lVar6 = 0;
    __n = uVar14;
  }
  else {
    if (0x3fffffffffffffff < (ulong)((long)uVar14 >> 2)) goto LAB_00ad9648;
    __dest = operator_new(uVar14);
    pvVar8 = *(void **)(param_1 + 0x48);
    __n = *(long *)(param_1 + 0x50) - (long)pvVar8;
    lVar6 = (long)__n >> 2;
  }
  if (lVar6 != 0) {
    memmove(__dest,pvVar8,__n);
  }
  plVar20 = *(long **)(param_1 + 0x30);
  pvVar8 = (void *)*plVar20;
  uVar15 = plVar20[1] - (long)pvVar8;
  if ((long)uVar15 >> 2 == 0) {
    pvVar17 = (void *)0x0;
    lVar16 = 0;
    __n_00 = uVar15;
  }
  else {
    if (0x3fffffffffffffff < (ulong)((long)uVar15 >> 2)) {
LAB_00ad9648:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar17 = operator_new(uVar15);
    pvVar8 = (void *)*plVar20;
    __n_00 = plVar20[1] - (long)pvVar8;
    lVar16 = (long)__n_00 >> 2;
  }
  if (lVar16 != 0) {
    memmove(pvVar17,pvVar8,__n_00);
  }
  iVar3 = (int)lVar6;
  FUN_00ad8e0c(param_1,param_2);
  puVar18 = *(uint **)(param_1 + 0x48);
  lVar11 = *(long *)(param_1 + 0x108);
  lVar6 = *(long *)(param_1 + 0x110);
  lVar19 = *(long *)(param_1 + 0x10);
  *param_4 = 0;
  param_4[1] = 0;
  if (iVar3 != 0) {
    lVar10 = 0;
    iVar13 = 0;
    if (lVar6 - lVar11 >> 2 == 0) {
      uVar1 = *__dest;
      uVar2 = *puVar18;
      iVar12 = uVar2 - uVar1;
      if (iVar12 != 0) goto LAB_00ad941c;
LAB_00ad93fc:
      iVar13 = iVar13 + 1;
      if (iVar3 != iVar13) {
        while( true ) {
          lVar10 = lVar10 + 4;
          uVar1 = *(uint *)((long)__dest + lVar10);
          uVar2 = *(uint *)((long)puVar18 + lVar10);
          iVar12 = uVar2 - uVar1;
          if (iVar12 == 0) break;
LAB_00ad941c:
          lVar6 = *(long *)(lVar19 + 0x58);
          uVar5 = *(uint *)(lVar6 + lVar10);
          if (uVar5 == 0) {
            uVar4 = FUN_00acac60(lVar19,iVar13);
            *(undefined4 *)(lVar6 + lVar10) = uVar4;
            uVar5 = *(uint *)(*(long *)(lVar19 + 0x58) + lVar10);
          }
          if (uVar1 < uVar5) {
            iVar12 = uVar2 - uVar5;
            if (uVar2 < uVar5) break;
          }
          else {
            if (uVar5 <= uVar2) goto LAB_00ad95a8;
            iVar12 = uVar5 - uVar1;
          }
          if (iVar12 != 0) goto LAB_00ad95a8;
          iVar13 = iVar13 + 1;
          if (iVar3 == iVar13) goto LAB_00ad9488;
        }
        goto LAB_00ad93fc;
      }
    }
    else {
      do {
        uVar1 = *(uint *)((long)__dest + lVar10);
        uVar2 = *(uint *)((long)puVar18 + lVar10);
        iVar12 = uVar2 - uVar1;
        if (iVar12 != 0) {
          lVar6 = *(long *)(lVar19 + 0x58);
          iVar7 = *(int *)(lVar6 + lVar10);
          if (iVar7 == 0) {
            uVar4 = FUN_00acac60(lVar19,iVar13);
            *(undefined4 *)(lVar6 + lVar10) = uVar4;
            iVar7 = *(int *)(*(long *)(lVar19 + 0x58) + lVar10);
          }
          uVar5 = iVar7 + *(int *)(lVar11 + lVar10);
          if (uVar1 < uVar5) {
            iVar12 = uVar2 - uVar5;
            if (uVar2 < uVar5) goto LAB_00ad9510;
          }
          else {
            if (uVar5 <= uVar2) goto LAB_00ad95a8;
            iVar12 = uVar5 - uVar1;
          }
          if (iVar12 != 0) goto LAB_00ad95a8;
        }
LAB_00ad9510:
        iVar13 = iVar13 + 1;
        lVar10 = lVar10 + 4;
      } while (iVar3 != iVar13);
    }
  }
  goto LAB_00ad9488;
LAB_00ad95a8:
  param_4[1] = (short)iVar12;
  *param_4 = (short)iVar13 + 1;
LAB_00ad9488:
  FUN_00ad5fcc(pvVar17,lVar16,**(undefined8 **)(param_1 + 0x30),param_5,param_6,param_7,param_4);
  puVar9 = *(undefined8 **)(param_1 + 0x30);
  puVar9[1] = (long)pvVar17 + __n_00;
  pvVar8 = (void *)*puVar9;
  puVar9[2] = (long)pvVar17 + uVar15;
  *puVar9 = pvVar17;
  *(ulong *)(param_1 + 0x50) = (long)__dest + __n;
  pvVar17 = *(void **)(param_1 + 0x48);
  *(ulong *)(param_1 + 0x58) = (long)__dest + uVar14;
  *(uint **)(param_1 + 0x48) = __dest;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  if (pvVar17 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar17);
  return;
}

