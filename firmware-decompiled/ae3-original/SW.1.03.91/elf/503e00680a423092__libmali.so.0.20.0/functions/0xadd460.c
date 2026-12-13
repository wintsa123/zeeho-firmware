// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00add460
// address: 0xadd460
// body: available
// range: 0xadd460-0xadd90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xadd908 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00add460(long *param_1,uint param_2,long *param_3,undefined4 param_4,ulong *param_5,
                 undefined8 *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  allocator aaStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  long local_18;
  ulong local_10;
  ulong local_8;
  
  uVar21 = (ulong)param_2;
  lVar8 = FUN_00a5a00c(param_5);
  lVar17 = *param_1;
  lVar19 = *(long *)(lVar8 + 0x38);
  uVar13 = *(uint *)(param_1 + 7);
  uVar16 = (ulong)uVar13;
  iVar1 = *(int *)(lVar19 + 0x20);
  lVar8 = *(long *)(lVar17 + 0x108) +
          (ulong)((uint)*(ushort *)(*param_3 + 0x18) +
                 *(int *)(lVar17 + 0x110) *
                 (int)(*(long *)(lVar17 + 0xf8) - *(long *)(lVar17 + 0xf0) >> 3)) * 0x18;
  uVar6 = (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3) * -0x33333333 - iVar1;
  uVar4 = *(uint *)(lVar8 + 4) >> 3;
  uVar5 = *(uint *)(lVar8 + 8) >> 3;
  if (uVar13 == 0) {
    uVar13 = 0;
    lVar8 = 0;
  }
  else {
    lVar17 = param_1[6];
    uVar23 = (ulong)uVar13;
    uVar15 = 0;
    uVar20 = 0xffffffff;
    piVar9 = (int *)(lVar17 + 4);
    do {
      if (((*piVar9 == 0) && (iVar3 = piVar9[-1], iVar3 < (int)uVar6)) && (-iVar1 <= iVar3)) {
        lVar8 = *(long *)(lVar19 + 8) + (ulong)(uint)(iVar3 + iVar1) * 0x28;
        uVar2 = *(uint *)(lVar8 + 0x10);
        if (((uVar5 <= uVar2) && (uVar12 = (uint)*(undefined8 *)(lVar8 + 8), uVar4 <= uVar12)) &&
           (uVar2 = ((uVar2 + uVar12) - uVar4) - uVar5, uVar2 < uVar20)) {
          uVar23 = uVar15;
          uVar20 = uVar2;
        }
      }
      uVar2 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar2;
      piVar9 = piVar9 + 4;
    } while (uVar2 != uVar13);
    if (uVar2 != (uint)uVar23) {
      lVar8 = uVar23 << 4;
      goto LAB_00add59c;
    }
    lVar8 = uVar16 << 4;
  }
  local_10 = (ulong)uVar6;
  local_8 = 0;
  if (*(uint *)((long)param_1 + 0x3c) <= uVar13) {
    FUN_00ffe354(param_1 + 6,param_1 + 8,0,0x10);
    uVar16 = (ulong)*(uint *)(param_1 + 7);
  }
  puVar14 = (ulong *)(param_1[6] + uVar16 * 0x10);
  *puVar14 = local_10;
  puVar14[1] = local_8;
  lVar17 = param_1[6];
  *(int *)(param_1 + 7) = (int)param_1[7] + 1;
LAB_00add59c:
  *(uint *)(lVar17 + lVar8 + 4) = param_2;
  pcVar18 = *(code **)(*(long *)*param_1 + 0x180);
  if ((pcVar18 != (code *)&LAB_005bb2d4) &&
     (cVar7 = (*pcVar18)((long *)*param_1,param_1[3],param_5,param_6,param_3,param_2), cVar7 != '\0'
     )) {
    return param_1[6] + lVar8;
  }
  iVar3 = *(int *)(param_1[6] + lVar8);
  if ((iVar3 < (int)uVar6) && (-iVar1 <= iVar3)) {
    (**(code **)(*(long *)param_1[1] + 0x178))
              ((long *)param_1[1],param_1[3],param_5,uVar21,1,iVar3,param_3,*param_1);
    puVar14 = (ulong *)(*param_5 & 0xfffffffffffffff8);
    if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
        puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
      }
    }
    uVar16 = 0;
    cVar7 = *(char *)puVar14[5];
    while (cVar7 != '\x05') {
      uVar16 = (ulong)((int)uVar16 + 1);
      cVar7 = ((char *)puVar14[5])[uVar16 * 0x20];
    }
    (**(code **)(*(long *)*param_1 + 0x188))((long *)*param_1,puVar14,param_4,uVar16,param_1);
    (**(code **)(*(long *)param_1[1] + 0x180))
              ((long *)param_1[1],param_1[3],*param_6,uVar21,*(undefined4 *)(param_1[6] + lVar8),
               param_3,*param_1);
    puVar14 = (ulong *)(*(ulong *)*param_6 & 0xfffffffffffffff8);
    if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
        puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
      }
    }
    uVar16 = 0;
    cVar7 = *(char *)puVar14[5];
    while (cVar7 != '\x05') {
      uVar16 = (ulong)((int)uVar16 + 1);
      cVar7 = ((char *)puVar14[5])[uVar16 * 0x20];
    }
    (**(code **)(*(long *)*param_1 + 0x188))((long *)*param_1,puVar14,param_4,uVar16,param_1);
    return param_1[6] + lVar8;
  }
  std::string::string((string *)&local_28,"Error while trying to spill ",aaStack_38);
  plVar10 = (long *)std::string::append((string *)&local_28,
                                        (char *)(*(long *)(*param_1 + 0x48) +
                                                (ulong)*(uint *)(*(long *)(*param_1 + 8) +
                                                                uVar21 * 0x18)));
  local_20 = *plVar10;
  *plVar10 = (long)&DAT_0140e830;
  plVar10 = (long *)std::string::append((string *)&local_20," from class ");
  local_18 = *plVar10;
  *plVar10 = (long)&DAT_0140e830;
  plVar10 = (long *)std::string::append((string *)&local_18,
                                        (char *)(*(long *)(*param_1 + 0x50) +
                                                (ulong)*(uint *)(*param_3 + 0x10)));
  local_10 = *plVar10;
  *plVar10 = (long)&DAT_0140e830;
  puVar11 = (undefined8 *)
            std::string::append((string *)&local_10,
                                ": Cannot scavenge register without an emergency spill slot!");
  uVar22 = *puVar11;
  *puVar11 = &DAT_0140e830;
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0021aeb4((undefined8 *)(local_10 + -0x18),auStack_30);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0021aeb4((undefined8 *)(local_18 + -0x18),(string *)&local_10);
  }
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0021aeb4((undefined8 *)(local_20 + -0x18),(string *)&local_10);
  }
  if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0021aeb4((undefined8 *)(local_28 + -0x18),(string *)&local_10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00fec334(uVar22,1);
}

