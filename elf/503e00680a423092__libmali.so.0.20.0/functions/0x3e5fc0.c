// 功能：功能未能确认；函数体调用了 FUN_004ca5a0、FUN_003b64a0。
// rea decompile_all
// name: FUN_003e5fc0
// address: 0x3e5fc0
// body: available
// range: 0x3e5fc0-0x3e620b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e5fc0(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = *param_4;
  uVar6 = param_4[1];
  lVar3 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
  if (lVar3 != 0) {
    cVar2 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x35);
    if (*(int *)(param_3 + 0x30) == 0xf3) {
      uVar1 = 0x509c000;
      if (cVar2 == '\0') {
        uVar1 = 0x509c688;
      }
      lVar4 = FUN_004ca5a0(param_1,param_2,uVar1,1,2);
      if ((lVar4 != 0) &&
         (lVar3 = FUN_004c0dc0(param_1,param_2,0x14e,0x40102,uVar5,uVar6,lVar3,lVar4), lVar3 != 0))
      {
        uVar5 = FUN_004c0be0(param_1,param_2,0x2b,0x40104,lVar3);
        return uVar5;
      }
    }
    else if (*(int *)(param_3 + 0x30) == 0xf4) {
      uVar1 = 0x349d000;
      if (cVar2 == '\0') {
        uVar1 = 0x349d688;
      }
      lVar4 = FUN_004ca5a0(param_1,param_2,uVar1,1,2);
      if ((lVar4 != 0) &&
         (lVar3 = FUN_004c0dc0(param_1,param_2,0x14e,0x40202,uVar5,uVar6,lVar3,lVar4), lVar3 != 0))
      {
        uVar5 = FUN_004c0be0(param_1,param_2,0x2b,0x40204,lVar3);
        return uVar5;
      }
    }
    else {
      FUN_004cd4e0(&local_10,3);
      uVar1 = 0x59010;
      if (cVar2 == '\0') {
        uVar1 = 0x59088;
      }
      lVar4 = FUN_004ca5a0(param_1,param_2,uVar1,1,2);
      if ((lVar4 != 0) &&
         (lVar3 = FUN_004c0dc0(param_1,param_2,0x14e,0x40104,uVar5,uVar6,lVar3,lVar4), lVar3 != 0))
      {
        uVar5 = thunk_FUN_004d1400(param_1,param_2,0x30104,local_10,uStack_8,lVar3);
        return uVar5;
      }
    }
  }
  return 0;
}

