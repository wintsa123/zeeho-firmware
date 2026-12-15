// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0052e160
// address: 0x52e160
// body: available
// range: 0x52e160-0x52e2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0052e160(long param_1,undefined8 param_2,undefined4 param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_8;
  
  if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0') ||
     (param_5 = FUN_004ca5a0(param_1,param_2,2,1,2), param_5 != 0)) {
    uVar1 = FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
    if (uVar1 < 2) {
      uVar3 = FUN_0050b3c0(*(undefined4 *)(param_5 + 0x44),2);
      param_5 = FUN_004c0be0(param_1,param_2,0x3f,uVar3,param_5);
      if (param_5 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_0050b480(*(undefined4 *)(param_4 + 0x44));
    if (iVar2 != 2) {
      uVar3 = FUN_0050b400(*(undefined4 *)(param_4 + 0x44),2);
      param_4 = FUN_004d1660(param_1,param_2,0x2b,uVar3,param_4);
      if (param_4 == 0) {
        return 0;
      }
    }
    uVar1 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
    if (((1 < uVar1) || (param_4 = FUN_004d1660(param_1,param_2,0x3f,0x10202,param_4), param_4 != 0)
        ) && (lVar4 = FUN_0052d7e0(param_1,param_2,0x10202,param_4,param_5,8,&local_8), lVar4 != 0))
    {
      uVar5 = FUN_004c0c80(param_1,param_2,0xfa,param_3,local_8,lVar4);
      return uVar5;
    }
  }
  return 0;
}

