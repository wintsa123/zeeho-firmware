// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_0075cca8
// address: 0x75cca8
// body: available
// range: 0x75cca8-0x75ceab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0075cca8(long *param_1,undefined4 param_2,long param_3,long param_4,undefined8 param_5,
                   long param_6)

{
  byte bVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (((*(byte *)(param_3 + 0x10) < 0x11) && (*(byte *)(param_4 + 0x10) < 0x11)) &&
     (plVar3 = (long *)FUN_00e9b02c(param_2,param_3,param_4,0,0), plVar3 != (long *)0x0)) {
    return plVar3;
  }
  local_8 = 1;
  local_7 = 1;
  plVar3 = (long *)FUN_00ed403c(param_2,param_3,param_4,local_18,0);
  bVar1 = *(byte *)(plVar3 + 2);
  if ((bVar1 < 0x18) || (uVar5 = bVar1 - 0x18, plVar3 == (long *)0x0)) {
    if ((bVar1 != 5) || (plVar3 == (long *)0x0)) goto LAB_0075cd3c;
    uVar5 = (uint)*(ushort *)((long)plVar3 + 0x12);
  }
  if (uVar5 != 0x35) {
    if ((0x34 < uVar5) && (uVar5 - 0x3c < 3)) goto LAB_0075cd3c;
    cVar2 = *(char *)(*plVar3 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(*plVar3 + 0x10) + 8);
    }
    if (5 < (byte)(cVar2 - 1U)) goto LAB_0075cd3c;
  }
  lVar4 = param_1[5];
  if ((param_6 != 0) || (param_6 = param_1[4], param_6 != 0)) {
    FUN_00efbf54(plVar3,3,param_6);
  }
  FUN_00ecdf6c(plVar3,(int)lVar4);
LAB_0075cd3c:
  plVar6 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar3);
    lVar4 = *plVar6;
    plVar3[4] = (long)plVar6;
    plVar3[3] = lVar4;
    *(long **)(lVar4 + 8) = plVar3 + 3;
    *plVar6 = (long)(plVar3 + 3);
  }
  FUN_00f115ec(plVar3,param_5,1);
  local_18[0] = *param_1;
  if (local_18[0] != 0) {
    plVar6 = plVar3 + 6;
    FUN_00ef4498(local_18,local_18[0],2);
    if (plVar6 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
      if (plVar3[6] != 0) {
        FUN_00ef1b74(plVar6);
      }
      plVar3[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar6);
      }
    }
  }
  return plVar3;
}

