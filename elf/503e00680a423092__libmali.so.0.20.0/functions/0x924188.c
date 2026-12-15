// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00924188
// address: 0x924188
// body: available
// range: 0x924188-0x9243ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00924188(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  long local_50;
  undefined4 local_48;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  void *local_30;
  uint local_28;
  undefined1 auStack_20 [8];
  char local_18 [8];
  undefined8 local_10;
  
  if (((*(short *)(param_2 + 0x18) == 0xca) && ((*(byte *)(param_2 + 0x1b) >> 2 & 3) == 0)) &&
     ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
    FUN_00945694();
    return;
  }
  puVar2 = *(undefined8 **)(param_2 + 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  uVar6 = *puVar2;
  uVar5 = puVar2[1];
  uVar7 = puVar2[5];
  uVar1 = puVar2[6];
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(auStack_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_40 = local_18[0];
  local_38 = local_10;
  auVar8 = FUN_007d7d1c(param_1[1],*(byte *)(param_2 + 0x1b) >> 2 & 3,&local_50,
                        CONCAT71(uStack_3f,local_18[0]),local_10,uVar6,uVar5,
                        *(undefined8 *)(param_2 + 0x58),uVar7,uVar1,*(undefined1 *)(param_2 + 0x50),
                        *(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60));
  *param_4 = auVar8;
  uVar7 = param_1[1];
  lVar3 = FUN_007c5d7c(CONCAT71(uStack_3f,local_40),local_38);
  if (local_40 == '\0') {
    local_28 = FUN_00b44b5c(&local_40);
  }
  else {
    local_28 = FUN_005c814c(&local_40);
  }
  if (local_28 < 0x41) {
    local_30 = (void *)0x0;
    lVar4 = FUN_00fcdc28();
  }
  else {
    FUN_00fd8a88(&local_30,0,0);
    lVar4 = FUN_00fcdc28();
  }
  if (lVar3 == lVar4) {
    FUN_00fd3310(local_18,lVar3,&local_30);
  }
  else {
    thunk_FUN_00fd1ba4(local_18,lVar3,&local_30);
  }
  auVar9 = FUN_007e3b60(uVar7,auStack_20,&local_50,CONCAT71(uStack_3f,local_40),local_38,0);
  *param_3 = auVar9;
  FUN_005deeac(local_18);
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  FUN_008f5d78(param_1,param_2,1,auVar8._0_8_,uVar5 & 0xffffffff00000000 | 1);
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return;
}

