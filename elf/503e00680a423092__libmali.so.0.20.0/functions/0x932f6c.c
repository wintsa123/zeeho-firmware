// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_00932f6c
// address: 0x932f6c
// body: available
// range: 0x932f6c-0x9331c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00932f6c(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong unaff_x23;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined2 uVar11;
  long local_30;
  undefined4 local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               param_3,param_4);
  lVar7 = *(long *)(*(long *)*param_3 + 0x28);
  lVar4 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  cVar1 = *(char *)(lVar6 + 0x50);
  local_20 = *(char *)(lVar7 + lVar4);
  local_8 = *(undefined8 *)(lVar6 + 0x58);
  local_18 = *(undefined8 *)(lVar7 + lVar4 + 8);
  local_10 = cVar1;
  if (local_20 == '\0') {
    uVar2 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar2 = FUN_005c814c(&local_20);
  }
  if (cVar1 == '\0') {
    uVar3 = FUN_00b44b5c();
  }
  else {
    uVar3 = FUN_005c814c(&local_10);
  }
  if (uVar3 <= uVar2) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    auVar9 = FUN_007dcf54(uVar8,CONCAT71(uStack_f,local_10),local_8);
    uVar11 = 0;
    auVar10 = FUN_007e3d8c(uVar8,4,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
    *param_3 = auVar10;
    auVar10 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_30,CONCAT71(uStack_1f,local_20),
                           local_18,0,0,auVar10._0_8_,auVar9,uVar11);
    *param_4 = auVar10;
    goto LAB_00933130;
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar3 = uVar3 - uVar2;
  if (uVar3 == 0x10) {
    uVar5 = 4;
    uVar8 = 0;
  }
  else if (uVar3 < 0x11) {
    if (uVar3 == 1) {
      uVar5 = 2;
      uVar8 = 0;
    }
    else {
      uVar5 = 3;
      if (uVar3 == 8) {
        uVar8 = 0;
      }
      else {
LAB_0093305c:
        auVar9 = FUN_00b44aa4(*(undefined8 *)(lVar4 + 0x30));
        uVar8 = auVar9._8_8_;
        unaff_x23 = auVar9._0_8_;
        uVar5 = unaff_x23 & 0xff;
      }
    }
  }
  else if (uVar3 == 0x40) {
    uVar5 = 6;
    uVar8 = 0;
  }
  else if (uVar3 == 0x80) {
    uVar5 = 7;
    uVar8 = 0;
  }
  else {
    if (uVar3 != 0x20) goto LAB_0093305c;
    uVar5 = 5;
    uVar8 = 0;
  }
  FUN_007dcf54(lVar4,unaff_x23 & 0xffffffffffffff00 | uVar5,uVar8);
  auVar10 = FUN_007e3d8c(lVar4,4,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                         *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
  *param_4 = auVar10;
LAB_00933130:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

