// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe73f0
// address: 0xfe73f0
// body: available
// range: 0xfe73f0-0xfe7633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfe74d4 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe73f0(long *param_1,size_t param_2,long param_3,void *param_4,size_t param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  size_t *psVar4;
  size_t *__dest;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (*(long *)(param_2 + 0x20) == 0) {
    uVar1 = FUN_010054c4(param_3 + 0x80,param_4,param_5);
    lVar7 = *(long *)(param_3 + 0x80);
    lVar2 = *(long *)(lVar7 + (uVar1 & 0xffffffff) * 8);
    if ((lVar2 != 0) && (lVar2 != -8)) {
      uVar3 = FUN_010210a8();
      uVar3 = FUN_0101f278(uVar3,*param_1,*(undefined8 *)(*param_1 + -0x18));
      uVar3 = FUN_005debd0(uVar3,": CommandLine Error: Option \'");
      uVar3 = FUN_0069f48c(uVar3,param_4,param_5);
      FUN_005debd0(uVar3,"\' registered more than once!\n");
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("inconsistency in registered CommandLine options",1);
    }
    if (lVar2 == -8) {
      *(int *)(param_3 + 0x90) = *(int *)(param_3 + 0x90) + -1;
    }
    psVar4 = malloc(param_5 + 0x11);
    if (psVar4 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar4 = param_5;
      psVar4[1] = param_2;
    }
    __dest = psVar4 + 2;
    if (param_5 != 0) {
      __dest = memcpy(__dest,param_4,param_5);
    }
    *(undefined1 *)((long)__dest + param_5) = 0;
    *(size_t **)(lVar7 + (uVar1 & 0xffffffff) * 8) = psVar4;
    *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
    uVar1 = FUN_01005994(param_3 + 0x80,uVar1 & 0xffffffff);
    lVar2 = *(long *)(*(long *)(param_3 + 0x80) + (uVar1 & 0xffffffff) * 8);
    if ((lVar2 == 0) || (lVar2 == -8)) {
      plVar6 = (long *)(*(long *)(param_3 + 0x80) + (uVar1 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar5 = plVar6 + 1;
          lVar2 = *plVar6;
          plVar6 = plVar5;
        } while (lVar2 == 0);
      } while (lVar2 == -8);
    }
    if (DAT_013fa840 == 0) {
      FUN_00ff43a4(&DAT_013fa840,FUN_00fe3b7c,FUN_00fe3df0);
    }
    if (param_3 == DAT_013fa840) {
      auVar8 = FUN_00fe7378(param_1 + 0x1a,param_1[0x1b]);
      plVar6 = auVar8._0_8_;
      plVar5 = (long *)FUN_00fe7348(param_1 + 0x1a);
LAB_00fe75a0:
      if (plVar6 != plVar5) {
        if (param_3 != *plVar6) {
          FUN_00fe73f0(param_1,param_2,*plVar6,param_4,param_5);
        }
        do {
          plVar6 = plVar6 + 1;
          if (auVar8._8_8_ == plVar6) break;
        } while (*plVar6 + 2U < 2);
        goto LAB_00fe75a0;
      }
    }
  }
  return;
}

