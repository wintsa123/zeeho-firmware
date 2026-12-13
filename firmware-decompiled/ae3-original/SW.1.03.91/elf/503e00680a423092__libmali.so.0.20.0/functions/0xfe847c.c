// 功能：功能未能确认；可见将 param_2 写入 param_3 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_00fe847c
// address: 0xfe847c
// body: available
// range: 0xfe847c-0xfe86ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfe86ec to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe847c(long *param_1,long param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  uint extraout_w1;
  long *plVar5;
  undefined1 auVar6 [16];
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  if (*(long *)(param_2 + 0x20) != 0) {
    local_30 = *(undefined8 *)(param_2 + 0x18);
    uStack_28 = *(undefined8 *)(param_2 + 0x20);
    local_20 = param_2;
    local_18 = local_30;
    uStack_10 = uStack_28;
    local_8 = param_2;
    FUN_00fe833c(param_3 + 0x80,local_30,uStack_28,&local_8);
    if ((extraout_w1 & 0xff) == 0) {
      uVar3 = FUN_010210a8();
      bVar1 = true;
      uVar3 = FUN_0101f278(uVar3,*param_1,*(undefined8 *)(*param_1 + -0x18));
      uVar3 = FUN_005debd0(uVar3,": CommandLine Error: Option \'");
      uVar3 = FUN_0069f48c(uVar3,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20));
      FUN_005debd0(uVar3,"\' registered more than once!\n");
      goto LAB_00fe84a4;
    }
  }
  bVar1 = false;
LAB_00fe84a4:
  if ((*(ushort *)(param_2 + 0xc) >> 7 & 7) == 1) {
    uVar2 = *(uint *)(param_3 + 0x28);
    if (*(uint *)(param_3 + 0x2c) <= uVar2) {
      FUN_00ffe354(param_3 + 0x20,param_3 + 0x30,0,8);
      uVar2 = *(uint *)(param_3 + 0x28);
    }
    *(long *)(*(long *)(param_3 + 0x20) + (ulong)uVar2 * 8) = param_2;
    *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
  }
  else if ((*(byte *)(param_2 + 0xd) >> 4 & 1) == 0) {
    if ((*(byte *)(param_2 + 0xc) & 7) == 4) {
      if (*(long *)(param_3 + 0xa0) != 0) {
        local_48[0] = "Cannot specify more than one option with cl::ConsumeAfter!";
        local_37 = 1;
        local_38 = 3;
        bVar1 = true;
        uVar3 = FUN_010210a8();
        FUN_00fe46ac(param_2,local_48,0,0,uVar3);
      }
      *(long *)(param_3 + 0xa0) = param_2;
    }
  }
  else {
    uVar2 = *(uint *)(param_3 + 0x58);
    if (*(uint *)(param_3 + 0x5c) <= uVar2) {
      FUN_00ffe354(param_3 + 0x50,param_3 + 0x60,0,8);
      uVar2 = *(uint *)(param_3 + 0x58);
    }
    *(long *)(*(long *)(param_3 + 0x50) + (ulong)uVar2 * 8) = param_2;
    *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("inconsistency in registered CommandLine options",1);
  }
  if (DAT_013fa840 == 0) {
    FUN_00ff43a4(&DAT_013fa840,FUN_00fe3b7c,FUN_00fe3df0);
  }
  if (param_3 == DAT_013fa840) {
    auVar6 = FUN_00fe7378(param_1 + 0x1a,param_1[0x1b]);
    plVar5 = auVar6._0_8_;
    plVar4 = (long *)FUN_00fe7348(param_1 + 0x1a);
LAB_00fe8660:
    if (plVar5 != plVar4) {
      if (param_3 != *plVar5) {
        FUN_00fe847c(param_1,param_2);
      }
      do {
        plVar5 = plVar5 + 1;
        if (auVar6._8_8_ == plVar5) break;
      } while (*plVar5 + 2U < 2);
      goto LAB_00fe8660;
    }
  }
  return;
}

