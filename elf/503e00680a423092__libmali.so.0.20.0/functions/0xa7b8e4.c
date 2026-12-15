// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00a7b8e4
// address: 0xa7b8e4
// body: available
// range: 0xa7b8e4-0xa7bb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa7ba94 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7b8e4(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *__dest;
  size_t sVar3;
  undefined8 *__dest_00;
  undefined8 *puVar4;
  size_t sVar5;
  long lVar6;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_9c;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [8];
  undefined8 auStack_74 [6];
  undefined8 local_40 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e4788), iVar1 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  local_8 = DAT_013e4780;
  local_98 = 0;
  uVar2 = FUN_00a7b0ec(auStack_80,&local_98,auStack_80,local_40,*param_1);
  local_90 = local_98;
  __dest = (undefined4 *)FUN_00a7b278(auStack_80,&local_90,uVar2,local_40,*param_2);
  lVar6 = local_90;
  __dest_00 = (undefined8 *)(__dest + 1);
  local_9c = *param_3;
  if (local_40 < __dest_00) {
    sVar5 = (long)local_40 - (long)__dest;
    memcpy(__dest,&local_9c,sVar5);
    if (lVar6 == 0) {
      lVar6 = 0x40;
      FUN_00a77050(&local_e0,auStack_80,local_8);
      local_40[2] = local_d0;
      local_40[3] = uStack_c8;
      local_40[0] = local_e0;
      local_40[1] = uStack_d8;
      local_20 = local_c0;
      uStack_18 = uStack_b8;
      local_10 = local_b0;
    }
    else {
      lVar6 = lVar6 + 0x40;
      FUN_00722028(local_40,auStack_80);
    }
    sVar3 = -sVar5 + 4;
    __dest_00 = (undefined8 *)(auStack_80 + sVar3);
    if (local_40 < __dest_00) goto LAB_00a7ba94;
    puVar4 = (undefined8 *)((long)auStack_74 + -sVar5);
    memcpy(auStack_80,(void *)((long)&local_9c + sVar5),sVar3);
    local_88 = *param_4;
    if (local_40 < puVar4) goto LAB_00a7ba28;
  }
  else {
    *__dest = local_9c;
    puVar4 = (undefined8 *)(__dest + 3);
    local_88 = *param_4;
    if (local_40 < puVar4) {
LAB_00a7ba28:
      sVar5 = (long)local_40 - (long)__dest_00;
      memcpy(__dest_00,&local_88,sVar5);
      if (lVar6 == 0) {
        lVar6 = 0x40;
        FUN_00a77050(&local_e0,auStack_80,local_8);
        local_40[2] = local_d0;
        local_40[3] = uStack_c8;
        local_20 = local_c0;
        uStack_18 = uStack_b8;
        sVar3 = 8 - sVar5;
        local_10 = local_b0;
        puVar4 = (undefined8 *)(auStack_80 + sVar3);
        local_40[0] = local_e0;
        local_40[1] = uStack_d8;
        if (local_40 < puVar4) {
LAB_00a7ba94:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else {
        lVar6 = lVar6 + 0x40;
        FUN_00722028(local_40,auStack_80);
        sVar3 = 8 - sVar5;
        puVar4 = (undefined8 *)(auStack_80 + sVar3);
        if (local_40 < puVar4) goto LAB_00a7ba94;
      }
      memcpy(auStack_80,(void *)((long)&local_88 + sVar5),sVar3);
      goto LAB_00a7b9e4;
    }
  }
  *__dest_00 = local_88;
LAB_00a7b9e4:
  FUN_00a77184(auStack_80,lVar6,puVar4,local_40);
  return;
}

