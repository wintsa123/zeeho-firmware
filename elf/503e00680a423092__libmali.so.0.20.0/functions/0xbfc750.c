// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bfc750
// address: 0xbfc750
// body: available
// range: 0xbfc750-0xbfc9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bfc750(long param_1,long *param_2,int param_3,int param_4,undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  char *local_80 [2];
  undefined1 local_70;
  undefined1 local_6f;
  undefined8 local_68 [3];
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40;
  undefined1 local_3f;
  
  uVar5 = (ulong)(uint)(param_4 - param_3);
  if (uVar5 != *(ulong *)(*param_2 + 0x20)) {
    if (param_4 - param_3 == 1) {
      uVar1 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
      lVar3 = FUN_00e9566c(uVar1,param_3,0);
      local_80[0] = ".extract";
      local_6f = 1;
      local_70 = 3;
      FUN_00711e40(local_68,param_5,local_80);
      if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
        plVar4 = (long *)FUN_00e9baa4(param_2,lVar3,0);
        return plVar4;
      }
      local_40 = 1;
      local_3f = 1;
      plVar4 = (long *)FUN_00f0bbf8(0x38,2);
      FUN_00ed3584(plVar4,param_2,lVar3,&local_50,0);
      FUN_00bfb708(param_1 + 0x40,plVar4,local_68,*(undefined8 *)(param_1 + 8),
                   *(undefined8 *)(param_1 + 0x10));
      FUN_003b8320(param_1,plVar4);
      return plVar4;
    }
    local_50 = &local_40;
    local_48 = 0;
    local_44 = 8;
    if (8 < uVar5) {
      FUN_00ffe354(&local_50,local_50,uVar5,8);
    }
    while (iVar6 = param_3, param_4 != param_3) {
      while( true ) {
        uVar1 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
        param_3 = iVar6 + 1;
        local_68[0] = FUN_00e9566c(uVar1,iVar6,0);
        if (local_48 < local_44) break;
        FUN_00ffe354(&local_50,&local_40,0,8);
        *(undefined8 *)(local_50 + (ulong)local_48 * 8) = local_68[0];
        local_48 = local_48 + 1;
        iVar6 = param_3;
        if (param_4 == param_3) goto LAB_00bfc850;
      }
      *(undefined8 *)(local_50 + (ulong)local_48 * 8) = local_68[0];
      local_48 = local_48 + 1;
    }
LAB_00bfc850:
    uVar1 = FUN_00e939c8(*param_2);
    uVar2 = FUN_00e98150(local_50,local_48);
    local_6f = 1;
    local_80[0] = ".extract";
    local_70 = 3;
    FUN_00711e40(local_68,param_5,local_80);
    param_2 = (long *)FUN_00bfbd58(param_1,param_2,uVar1,uVar2,local_68);
    if (local_50 != &local_40) {
      free(local_50);
    }
  }
  return param_2;
}

