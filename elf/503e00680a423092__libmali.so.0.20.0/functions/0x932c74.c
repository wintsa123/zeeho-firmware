// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_00932c74
// address: 0x932c74
// body: available
// range: 0x932c74-0x932f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00932c74(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 in_x7;
  ulong unaff_x23;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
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
  lVar8 = *(long *)(*(long *)*param_3 + 0x28);
  lVar5 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  lVar7 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  local_20 = *(char *)(lVar8 + lVar5);
  cVar1 = *(char *)(lVar7 + 0x50);
  local_8 = *(undefined8 *)(lVar7 + 0x58);
  local_18 = *(undefined8 *)(lVar8 + lVar5 + 8);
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
    uVar9 = *(undefined8 *)(param_1 + 8);
    auVar10 = FUN_007dcf54(uVar9,CONCAT71(uStack_f,local_10),local_8);
    auVar11 = FUN_007e3d8c(uVar9,3,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),in_x7,auVar10,0);
    *param_3 = auVar11;
    lVar5 = *(long *)(param_1 + 8);
    uVar9 = FUN_00a4f330(*(undefined8 *)(lVar5 + 0x20));
    iVar4 = FUN_00e9f3a8(uVar9,0);
    uVar3 = iVar4 * 8;
    if (uVar3 == 0x10) {
      uVar9 = 4;
    }
    else if (uVar3 < 0x11) {
      uVar9 = 2;
      if ((uVar3 != 1) && (uVar9 = 3, uVar3 != 8)) {
        uVar9 = 0;
      }
    }
    else if (uVar3 == 0x40) {
      uVar9 = 6;
    }
    else {
      uVar9 = 7;
      if ((uVar3 != 0x80) && (uVar9 = 5, uVar3 != 0x20)) {
        uVar9 = 0;
      }
    }
    auVar10 = FUN_007e2ee4(lVar5,uVar2 - 1,&local_30,uVar9,0,0,0);
    auVar11 = FUN_007e3d8c(lVar5,0x87,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),in_x7,auVar10,0);
    *param_4 = auVar11;
    goto LAB_00932dbc;
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar3 = uVar3 - uVar2;
  if (uVar3 == 0x10) {
    uVar6 = 4;
    uVar9 = 0;
  }
  else if (uVar3 < 0x11) {
    if (uVar3 == 1) {
      uVar6 = 2;
      uVar9 = 0;
    }
    else {
      uVar6 = 3;
      if (uVar3 == 8) {
        uVar9 = 0;
      }
      else {
LAB_00932d64:
        auVar10 = FUN_00b44aa4(*(undefined8 *)(lVar5 + 0x30));
        uVar9 = auVar10._8_8_;
        unaff_x23 = auVar10._0_8_;
        uVar6 = unaff_x23 & 0xff;
      }
    }
  }
  else if (uVar3 == 0x40) {
    uVar6 = 6;
    uVar9 = 0;
  }
  else if (uVar3 == 0x80) {
    uVar6 = 7;
    uVar9 = 0;
  }
  else {
    if (uVar3 != 0x20) goto LAB_00932d64;
    uVar6 = 5;
    uVar9 = 0;
  }
  auVar10 = FUN_007dcf54(lVar5,unaff_x23 & 0xffffffffffffff00 | uVar6,uVar9);
  auVar11 = FUN_007e3d8c(lVar5,3,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                         *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),in_x7,auVar10,0);
  *param_4 = auVar11;
LAB_00932dbc:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

