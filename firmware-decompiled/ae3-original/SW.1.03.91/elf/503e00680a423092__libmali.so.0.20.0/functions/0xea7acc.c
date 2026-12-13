// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00ea7acc
// address: 0xea7acc
// body: available
// range: 0xea7acc-0xea7c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea7ba4 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea7acc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 *__dest;
  size_t __n;
  size_t __n_00;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_a4;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined1 auStack_80 [4];
  undefined8 auStack_7c [7];
  undefined8 local_40 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar5 = 0;
    uVar4 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 2);
    uVar4 = param_1[3];
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 6) != '\0') {
    uVar3 = param_1[5];
  }
  local_8 = FUN_00e8e894();
  local_a0 = 0;
  uVar1 = FUN_00ea6a64(auStack_80,&local_a0,auStack_80,local_40,*param_1);
  local_98 = local_a0;
  __dest = (undefined4 *)FUN_00ea6a64(auStack_80,&local_98,uVar1,local_40,param_1[1]);
  lVar6 = local_98;
  puVar2 = (undefined8 *)(__dest + 1);
  local_a4 = uVar5;
  if (local_40 < puVar2) {
    __n_00 = (long)local_40 - (long)__dest;
    memcpy(__dest,&local_a4,__n_00);
    if (lVar6 == 0) {
      lVar6 = 0x40;
      FUN_00a77050(&local_f0,auStack_80,local_8);
      local_40[0] = local_f0;
      local_40[1] = uStack_e8;
      local_10 = local_c0;
      local_40[2] = local_e0;
      local_40[3] = uStack_d8;
      local_20 = local_d0;
      uStack_18 = uStack_c8;
      __n = 4 - __n_00;
      puVar2 = (undefined8 *)(auStack_80 + __n);
      if (local_40 < puVar2) goto LAB_00ea7ba4;
    }
    else {
      lVar6 = lVar6 + 0x40;
      FUN_00722028(local_40,auStack_80);
      __n = 4 - __n_00;
      puVar2 = (undefined8 *)(auStack_80 + __n);
      if (local_40 < puVar2) {
LAB_00ea7ba4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    memcpy(auStack_80,(void *)((long)&local_a4 + __n_00),__n);
    local_90 = lVar6;
  }
  else {
    *__dest = uVar5;
    local_90 = local_98;
  }
  uVar4 = FUN_00ea6a64(auStack_80,&local_90,puVar2,local_40,uVar4);
  local_88 = local_90;
  uVar4 = FUN_00ea6a64(auStack_80,&local_88,uVar4,local_40,uVar3);
  FUN_00a77184(auStack_80,local_88,uVar4,local_40);
  return;
}

