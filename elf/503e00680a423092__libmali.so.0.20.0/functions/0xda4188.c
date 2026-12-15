// 功能：功能未能确认；函数体调用了 FUN_00da3e58、FUN_00802a30。
// rea decompile_all
// name: FUN_00da4188
// address: 0xda4188
// body: available
// range: 0xda4188-0xda42c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00da4188(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_8 [8];
  
  puVar5 = (undefined8 *)FUN_00da3e58(0x1a,param_1,param_2,param_3,param_4,param_5);
  if (puVar5 != (undefined8 *)0x0) {
    return puVar5;
  }
  cVar1 = FUN_00802a30(auStack_8,param_1);
  if (cVar1 != '\0') {
    puVar5 = (undefined8 *)FUN_00e983f4(*param_1);
    return puVar5;
  }
  cVar1 = *(char *)(param_4 + 5);
  if (cVar1 != '\0') {
    uVar4 = (uint)*(byte *)(param_1 + 2);
    if (*(byte *)(param_1 + 2) < 0x18) {
      if ((uVar4 != 5) ||
         ((uVar4 = (uint)*(ushort *)((long)param_1 + 0x12), (uVar4 & 0xfffffff7) != 0x10 &&
          ((uVar4 & 0xfffffffd) != 0xc)))) goto LAB_00da41ec;
    }
    else {
      if (((uVar4 - 0x28 & 0xf7) != 0) && ((uVar4 & 0xfffffffd) != 0x24)) goto LAB_00da41ec;
      uVar4 = uVar4 - 0x18;
    }
    if ((((uVar4 == 0x18) && ((*(byte *)((long)param_1 + 0x11) >> 2 & 1) != 0)) &&
        (puVar5 = (undefined8 *)FUN_00d96588(param_1), puVar5 != (undefined8 *)0x0)) &&
       ((lVar6 = FUN_007a21f8(param_1,1), param_2 == lVar6 && (cVar1 != '\0')))) {
      return puVar5;
    }
  }
LAB_00da41ec:
  iVar2 = FUN_00e54e28(param_1,*param_4,0,param_4[3],param_4[4],param_4[2],1);
  iVar3 = FUN_00f04d88(*param_1);
  if (iVar2 != iVar3) {
    param_1 = (undefined8 *)0x0;
  }
  return param_1;
}

