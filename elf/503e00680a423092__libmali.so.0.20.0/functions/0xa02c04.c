// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00a02c04
// address: 0xa02c04
// body: available
// range: 0xa02c04-0xa02f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa02f70 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a02c04(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 local_20 [2];
  code *local_10;
  code *local_8;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x20) {
    FUN_0101f278(param_2,"********** INTERVALS **********\n",0x20);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"********** INTERVALS **********\n",0x20);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x20;
  }
  iVar2 = *(int *)(param_1 + 0x230);
  lVar11 = 0;
  iVar7 = 0;
  if (iVar2 != 0) {
    do {
      lVar12 = *(long *)(*(long *)(param_1 + 0x228) + lVar11);
      if (lVar12 != 0) {
        FUN_00b36f64(local_20,iVar7,*(undefined8 *)(param_1 + 0x80));
        if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (*local_8)(local_20,param_2);
        puVar4 = *(undefined1 **)(param_2 + 0x18);
        if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
          *puVar4 = 0x20;
          FUN_009f9fe8(lVar12,param_2);
          puVar4 = *(undefined1 **)(param_2 + 0x18);
          lVar5 = param_2;
          if (puVar4 < *(undefined1 **)(param_2 + 0x10)) goto LAB_00a02ca8;
LAB_00a02d4c:
          FUN_0101f140(lVar5,10);
        }
        else {
          lVar5 = FUN_0101f140(param_2,0x20);
          FUN_009f9fe8(lVar12,lVar5);
          puVar4 = *(undefined1 **)(lVar5 + 0x18);
          if (*(undefined1 **)(lVar5 + 0x10) <= puVar4) goto LAB_00a02d4c;
LAB_00a02ca8:
          *(undefined1 **)(lVar5 + 0x18) = puVar4 + 1;
          *puVar4 = 10;
        }
        if (local_10 != (code *)0x0) {
          (*local_10)(local_20,local_20,3);
        }
      }
      iVar7 = iVar7 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar7 != iVar2);
  }
  uVar8 = 0;
  uVar3 = *(uint *)(*(long *)(param_1 + 0x78) + 0x20);
  if (uVar3 != 0) {
    do {
      if (((uVar8 & 0x7fffffff) < *(uint *)(param_1 + 0x120)) &&
         (lVar11 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)(uVar8 & 0x7fffffff) * 8),
         lVar11 != 0)) {
        FUN_009fa390(lVar11,param_2);
        puVar4 = *(undefined1 **)(param_2 + 0x18);
        if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
          *puVar4 = 10;
        }
        else {
          FUN_0101f140(param_2,10);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar3);
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 9) {
    FUN_0101f278(param_2,"RegMasks:",9);
    puVar4 = *(undefined1 **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"RegMasks:",9);
    puVar4 = (undefined1 *)(*(long *)(param_2 + 0x18) + 9);
    *(undefined1 **)(param_2 + 0x18) = puVar4;
  }
  puVar9 = *(undefined8 **)(param_1 + 0x138);
  puVar1 = puVar9 + *(uint *)(param_1 + 0x140);
  if (puVar9 != puVar1) {
    do {
      while (uVar10 = *puVar9, *(undefined1 **)(param_2 + 0x10) <= puVar4) {
        puVar9 = puVar9 + 1;
        uVar6 = FUN_0101f140(param_2,0x20);
        local_20[0] = uVar10;
        FUN_00af1240(local_20,uVar6);
        puVar4 = *(undefined1 **)(param_2 + 0x18);
        if (puVar1 == puVar9) goto LAB_00a02e7c;
      }
      *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
      *puVar4 = 0x20;
      puVar9 = puVar9 + 1;
      local_20[0] = uVar10;
      FUN_00af1240(local_20,param_2);
      puVar4 = *(undefined1 **)(param_2 + 0x18);
    } while (puVar1 != puVar9);
  }
LAB_00a02e7c:
  if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
  }
  else {
    FUN_0101f140(param_2,10);
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x24) {
    FUN_0101f278(param_2,"********** MACHINEINSTRS **********\n",0x24);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"********** MACHINEINSTRS **********\n",0x24);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x24;
  }
  FUN_00a5075c(*(undefined8 *)(param_1 + 0x70),param_2,*(undefined8 *)(param_1 + 0x98));
  return;
}

