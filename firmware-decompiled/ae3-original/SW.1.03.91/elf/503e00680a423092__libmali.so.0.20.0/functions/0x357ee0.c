// 功能：功能未能确认；检查 param_2 与掩码 0xfffffffe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00357ee0
// address: 0x357ee0
// body: available
// range: 0x357ee0-0x35806b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00357ee0(long param_1,uint param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  thunk_FUN_004cd4c0(&local_10);
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  if (((iVar1 == 1) && (iVar1 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44)), iVar1 != 4)) &&
     (param_3 = FUN_004d3800(*(undefined8 *)(param_1 + 0x738),param_3,4), param_3 == 0)) {
    return 0;
  }
  if ((param_2 & 0xfffffffe) != 2) {
    if ((param_2 & 0xfffffffe) == 4) goto LAB_00357f94;
    if ((param_2 & 0xfffffffe) != 0) {
      return 0;
    }
  }
  thunk_FUN_004cd4c0(&local_10);
  if ((param_2 & 0xfffffffe) == 0) {
    uStack_e = 2;
    local_10 = 0;
    uStack_f = 1;
    uVar2 = 0x30104;
  }
  else {
    local_10 = 3;
    uStack_f = 0xff;
    uStack_e = 0xff;
    uVar2 = 0x10104;
  }
  uStack_d = 0xff;
  param_3 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x30),
                               uVar2,CONCAT44(uStack_c,CONCAT13(0xff,CONCAT12(uStack_e,CONCAT11(
                                                  uStack_f,local_10)))),uStack_8,param_3);
  if (param_3 == 0) {
    return 0;
  }
LAB_00357f94:
  if ((param_2 & 1) == 0) {
    return param_3;
  }
  uVar2 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  lVar3 = FUN_004ca2c0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x738),
                       *(undefined8 *)(param_1 + 0x30),uVar2,1);
  if ((lVar3 == 0) ||
     (lVar4 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x30),8,
                           *(undefined4 *)(param_3 + 0x44),param_3), lVar4 == 0)) {
    return 0;
  }
  lVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x30),1,
                       *(undefined4 *)(param_3 + 0x44),lVar3,lVar4);
  return lVar3;
}

