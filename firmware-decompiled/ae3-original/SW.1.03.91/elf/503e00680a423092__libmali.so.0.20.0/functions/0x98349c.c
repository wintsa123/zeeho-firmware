// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0098349c
// address: 0x98349c
// body: available
// range: 0x98349c-0x983723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0098349c(long param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined2 local_10;
  undefined1 uStack_e;
  undefined5 uStack_d;
  uint local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar4 = FUN_00982cdc(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8));
  lVar5 = FUN_0097d5f8(param_1,param_2);
  if (lVar5 != 0) {
    return lVar5;
  }
  lVar5 = FUN_009822e4(param_1,*(undefined2 *)(param_2 + 2),uVar4,param_2);
  lVar6 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
  uVar4 = *(undefined8 *)(lVar6 + 0x18);
  if (*(long *)(lVar6 + 0x10) == 0) {
    auVar9 = ZEXT816(0);
  }
  else {
    auVar9 = FUN_00ef0c6c();
  }
  FUN_009813d8(param_1,lVar5,3,auVar9._0_8_,auVar9._8_8_);
  FUN_00982f3c(param_1,lVar5,uVar4);
  FUN_0097ef5c(param_1,lVar5,param_2);
  FUN_00980090(param_1,lVar5,0x3f);
  FUN_00980090(param_1,lVar5,0x3c);
  uVar1 = *(uint *)(param_2 + 0x1c) & 3;
  if (uVar1 == 2) {
    uVar7 = 2;
LAB_009836cc:
    uStack_e = 1;
    local_10 = 0xb;
    FUN_0097e9e0(param_1,lVar5 + 8,0x32,&local_10,uVar7);
  }
  else if (uVar1 == 1) {
    uStack_e = 1;
    local_10 = 0xb;
    FUN_0097e9e0(param_1,lVar5 + 8,0x32,&local_10,3);
  }
  else if (uVar1 == 3) {
    uVar7 = 1;
    goto LAB_009836cc;
  }
  lVar6 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20);
  if ((lVar6 != 0) && (lVar8 = *(long *)(lVar6 + 0x80), lVar8 != 0)) {
    if (*(char *)(lVar8 + 0x10) == '\r') {
      uVar3 = FUN_0097cfe4(*(undefined8 *)(param_1 + 0xd0),uVar4);
      FUN_0097f73c(param_1,lVar5,lVar8 + 0x18,uVar3);
      lVar6 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20);
      if (lVar6 == 0) goto LAB_009835d4;
    }
    lVar6 = *(long *)(lVar6 + 0x80);
    if ((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\x0e')) {
      lVar8 = FUN_00fcdc28();
      if (*(long *)(lVar6 + 0x20) == lVar8) {
        FUN_00fd4a20(&local_10,lVar6 + 0x20);
      }
      else {
        FUN_00fd1234(&local_10,lVar6 + 0x20);
      }
      FUN_0097f73c(param_1,lVar5,&local_10,1);
      if ((0x40 < local_8) &&
         (pvVar2 = (void *)CONCAT53(uStack_d,CONCAT12(uStack_e,local_10)), pvVar2 != (void *)0x0)) {
        operator_delete__(pvVar2);
      }
    }
  }
LAB_009835d4:
  uVar1 = *(uint *)(param_2 + 0x30) >> 3;
  if (uVar1 != 0) {
    uStack_e = 1;
    local_10 = 0xf;
    FUN_0097e9e0(param_1,lVar5 + 8,0x88,&local_10,uVar1);
  }
  return lVar5;
}

