// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00bcd07c
// address: 0xbcd07c
// body: available
// range: 0xbcd07c-0xbcd277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbcd178 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcd07c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *__dest;
  size_t __n;
  undefined8 *puVar3;
  size_t __n_00;
  long lVar4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_91;
  long local_90;
  long local_88;
  undefined1 auStack_80 [64];
  undefined8 local_40 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  uVar2 = FUN_00bcce64();
  if (((DAT_013e4788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e4788), iVar1 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  local_8 = DAT_013e4780;
  local_90 = 0;
  uVar2 = FUN_00bccd58(auStack_80,&local_90,auStack_80,local_40,uVar2);
  local_88 = local_90;
  __dest = (undefined1 *)
           FUN_00a7b278(auStack_80,&local_88,uVar2,local_40,*(undefined4 *)(param_1 + 0x30));
  lVar4 = local_88;
  local_91 = *(undefined1 *)(param_1 + 0x34);
  puVar3 = (undefined8 *)(__dest + 1);
  if (local_40 < puVar3) {
    __n_00 = (long)local_40 - (long)__dest;
    memcpy(__dest,&local_91,__n_00);
    if (lVar4 == 0) {
      lVar4 = 0x40;
      FUN_00a77050(&local_e0,auStack_80,local_8);
      local_40[2] = local_d0;
      local_40[3] = uStack_c8;
      local_20 = local_c0;
      uStack_18 = uStack_b8;
      __n = 1 - __n_00;
      local_10 = local_b0;
      puVar3 = (undefined8 *)((long)auStack_80 + __n);
      local_40[0] = local_e0;
      local_40[1] = uStack_d8;
      if (local_40 < puVar3) {
LAB_00bcd178:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      lVar4 = lVar4 + 0x40;
      FUN_00722028(local_40,auStack_80);
      __n = 1 - __n_00;
      puVar3 = (undefined8 *)((long)auStack_80 + __n);
      if (local_40 < puVar3) goto LAB_00bcd178;
    }
    memcpy(auStack_80,&local_91 + __n_00,__n);
  }
  else {
    *__dest = local_91;
  }
  if (lVar4 == 0) {
    FUN_00bbcdf0(auStack_80,(long)puVar3 - (long)auStack_80,local_8);
    return;
  }
  if ((puVar3 != local_40) && (puVar3 != (undefined8 *)auStack_80)) {
    FUN_00bca124(auStack_80,puVar3);
  }
  FUN_00722028(local_40,auStack_80);
  FUN_00bcb464(local_40,(undefined1 *)((long)puVar3 + (lVar4 - (long)auStack_80)));
  return;
}

