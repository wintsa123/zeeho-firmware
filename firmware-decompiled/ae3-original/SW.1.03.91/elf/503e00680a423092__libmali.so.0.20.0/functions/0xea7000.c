// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00ea7000
// address: 0xea7000
// body: available
// range: 0xea7000-0xea71a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea70cc to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea7000(undefined4 *param_1,undefined8 *param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined8 uVar1;
  long *__dest;
  size_t __n;
  long *plVar2;
  long lVar3;
  size_t __n_00;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_a8;
  long local_a0;
  long local_98 [3];
  undefined1 auStack_80 [8];
  long alStack_78 [7];
  long local_40 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = FUN_00e8e894();
  local_a8 = 0;
  uVar1 = FUN_00a7b278(auStack_80,&local_a8,auStack_80,local_40,*param_1);
  local_a0 = local_a8;
  __dest = (long *)FUN_00ea6a64(auStack_80,&local_a0,uVar1,local_40,*param_2);
  lVar3 = local_a0;
  local_98[0] = *param_3;
  plVar2 = __dest + 1;
  if (local_40 < plVar2) {
    __n_00 = (long)local_40 - (long)__dest;
    memcpy(__dest,local_98,__n_00);
    if (lVar3 == 0) {
      lVar3 = 0x40;
      FUN_00a77050(&local_f0,auStack_80,local_8);
      local_40[0] = local_f0;
      local_40[1] = uStack_e8;
      local_10 = local_c0;
      local_40[2] = local_e0;
      local_40[3] = uStack_d8;
      local_20 = local_d0;
      uStack_18 = uStack_c8;
      __n = 8 - __n_00;
      plVar2 = (long *)(auStack_80 + __n);
      if (local_40 < plVar2) goto LAB_00ea70cc;
    }
    else {
      lVar3 = lVar3 + 0x40;
      FUN_00722028(local_40,auStack_80);
      __n = 8 - __n_00;
      plVar2 = (long *)(auStack_80 + __n);
      if (local_40 < plVar2) {
LAB_00ea70cc:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    memcpy(auStack_80,(void *)((long)local_98 + __n_00),__n);
    local_98[1] = lVar3;
  }
  else {
    *__dest = local_98[0];
    local_98[1] = local_a0;
  }
  uVar1 = FUN_00a7b278(auStack_80,local_98 + 1,plVar2,local_40,*param_4);
  local_98[2] = local_98[1];
  uVar1 = FUN_00a7b278(auStack_80,local_98 + 2,uVar1,local_40,*param_5);
  FUN_00a77184(auStack_80,local_98[2],uVar1,local_40);
  return;
}

