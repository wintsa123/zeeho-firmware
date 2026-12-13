// 功能：功能未能确认；可见比较两个字符串、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0095e124
// address: 0x95e124
// body: available
// range: 0x95e124-0x95e1eb inclusive
// range: 0x95e20c-0x95e25b inclusive
// range: 0x95e27c-0x95e33b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95e338 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095e124(long param_1,long param_2,long param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  void *__src;
  size_t __n;
  undefined1 *local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  iVar1 = strcmp(param_4,"private");
  if (iVar1 == 0) {
    lVar4 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x90));
                    /* WARNING: Could not recover jumptable at 0x0095e1e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0095e1ec + (long)(char)(&LAB_0128fde4)[*(uint *)(lVar4 + 0x10)] * 4))();
    return;
  }
  iVar1 = strcmp(param_4,"comment");
  if (iVar1 == 0) {
    __n = *(size_t *)(*(long *)(param_1 + 0x78) + 0x38);
    __src = *(void **)(*(long *)(param_1 + 0x78) + 0x30);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(void **)(param_3 + 0x18)) < __n) {
      FUN_0101f278(param_3,__src,__n);
    }
    else if (__n != 0) {
      memcpy(*(void **)(param_3 + 0x18),__src,__n);
      *(size_t *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + __n;
    }
  }
  else {
    iVar1 = strcmp(param_4,"uid");
    if (iVar1 != 0) {
      local_8 = &local_38;
      local_38 = &DAT_0140e830;
      local_30 = &PTR_FUN_01396850;
      local_18 = 0;
      local_10 = 1;
      local_20 = 0;
      local_28 = 0;
      uVar5 = FUN_005debd0(&local_30,"Unknown special formatter \'");
      uVar5 = FUN_005debd0(uVar5,param_4);
      uVar5 = FUN_005debd0(uVar5,"\' for machine instr: ");
      FUN_00a5e65c(param_2,uVar5,1,0,0,1,0);
      if (local_28 != local_18) {
        FUN_0101f120(&local_30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00fec364(local_8,1);
    }
    if ((*(long *)(param_1 + 0x240) != param_2) ||
       (iVar1 = *(int *)(param_1 + 0x248), iVar3 = FUN_00950770(param_1), iVar1 != iVar3)) {
      *(long *)(param_1 + 0x240) = param_2;
      *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 1;
      uVar2 = FUN_00950770(param_1);
      *(undefined4 *)(param_1 + 0x248) = uVar2;
    }
    FUN_0101f034(param_3,*(undefined4 *)(param_1 + 0x24c));
  }
  return;
}

