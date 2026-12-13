// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_009369f0
// address: 0x9369f0
// body: available
// range: 0x9369f0-0x936ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009369f0(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 in_x7;
  undefined8 uVar11;
  ulong unaff_x25;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  uint local_74;
  long local_40;
  undefined4 local_38;
  char local_30 [8];
  long local_28;
  char local_20 [8];
  long local_18;
  char local_10 [8];
  long local_8;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               param_3,param_4);
  lVar12 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(*(long *)*param_3 + 0x28);
  lVar7 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  cVar1 = *(char *)(*(long *)(lVar12 + 0x28) + 0x50);
  local_28 = *(long *)(*(long *)(lVar12 + 0x28) + 0x58);
  lVar13 = *(long *)(lVar9 + lVar7 + 8);
  cVar2 = *(char *)(lVar9 + lVar7);
  local_30[0] = cVar1;
  local_20[0] = cVar2;
  local_18 = lVar13;
  if (cVar2 == cVar1) {
    if ((cVar2 == '\0') && (lVar13 != local_28)) goto LAB_00936aa0;
LAB_00936bfc:
    auVar15 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0xa2,&local_40,cVar2,lVar13,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),in_x7,
                           *(undefined8 *)(lVar12 + 0x28),*(undefined8 *)(lVar12 + 0x30),0);
    *param_3 = auVar15;
    lVar9 = *(long *)(*(long *)*param_4 + 0x28);
    lVar7 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
    cVar1 = *(char *)(lVar9 + lVar7);
    lVar7 = *(long *)(lVar9 + lVar7 + 8);
    local_10[0] = cVar1;
    local_8 = lVar7;
    if (cVar1 == '\0') {
      iVar5 = FUN_00b44b5c(local_10);
    }
    else {
      iVar5 = FUN_005c814c(local_10);
    }
    lVar9 = *(long *)(param_1 + 8);
    uVar11 = FUN_00a4f330(*(undefined8 *)(lVar9 + 0x20));
    iVar6 = FUN_00e9f3a8(uVar11,0);
    uVar4 = iVar6 * 8;
    if (uVar4 == 0x10) {
      uVar11 = 4;
    }
    else if (uVar4 < 0x11) {
      uVar11 = 2;
      if ((uVar4 != 1) && (uVar11 = 3, uVar4 != 8)) {
        uVar11 = 0;
      }
    }
    else if (uVar4 == 0x40) {
      uVar11 = 6;
    }
    else {
      uVar11 = 7;
      if ((uVar4 != 0x80) && (uVar11 = 5, uVar4 != 0x20)) {
        uVar11 = 0;
      }
    }
    auVar14 = FUN_007e2ee4(lVar9,iVar5 + -1,&local_40,uVar11,0,0,0);
    auVar15 = FUN_007e3d8c(lVar9,0x87,&local_40,cVar1,lVar7,*(undefined8 *)*param_3,
                           *(undefined8 *)(*param_3 + 8),in_x7,auVar14,0);
    *param_4 = auVar15;
    goto LAB_00936ba0;
  }
  if (cVar1 == '\0') {
LAB_00936aa0:
    local_74 = FUN_00b44b5c(local_30);
    if (cVar2 != '\0') goto LAB_00936bec;
LAB_00936abc:
    uVar4 = FUN_00b44b5c();
    if (local_74 <= uVar4) goto LAB_00936bfc;
  }
  else {
    local_74 = FUN_005c814c(local_30);
    if (cVar2 == '\0') goto LAB_00936abc;
LAB_00936bec:
    uVar4 = FUN_005c814c(local_20);
    if (local_74 <= uVar4) goto LAB_00936bfc;
  }
  local_10[0] = cVar2;
  local_8 = lVar13;
  if (cVar1 == '\0') {
    iVar5 = FUN_00b44b5c();
    if (cVar2 != '\0') goto LAB_00936d58;
LAB_00936aec:
    iVar6 = FUN_00b44b5c();
  }
  else {
    iVar5 = FUN_005c814c(local_30);
    if (cVar2 == '\0') goto LAB_00936aec;
LAB_00936d58:
    iVar6 = FUN_005c814c(local_10);
  }
  uVar4 = iVar5 - iVar6;
  lVar12 = *(long *)(param_1 + 8);
  lVar7 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
  lVar9 = *(long *)(*(long *)*param_4 + 0x28);
  uVar3 = *(undefined1 *)(lVar9 + lVar7);
  uVar11 = *(undefined8 *)(lVar9 + lVar7 + 8);
  if (uVar4 == 0x10) {
    uVar8 = 4;
    uVar10 = 0;
  }
  else if (uVar4 < 0x11) {
    if (uVar4 == 1) {
      uVar8 = 2;
      uVar10 = 0;
    }
    else {
      uVar8 = 3;
      if (uVar4 == 8) {
        uVar10 = 0;
      }
      else {
LAB_00936b44:
        auVar14 = FUN_00b44aa4(*(undefined8 *)(lVar12 + 0x30));
        uVar10 = auVar14._8_8_;
        unaff_x25 = auVar14._0_8_;
        uVar8 = unaff_x25 & 0xff;
      }
    }
  }
  else if (uVar4 == 0x40) {
    uVar8 = 6;
    uVar10 = 0;
  }
  else if (uVar4 == 0x80) {
    uVar8 = 7;
    uVar10 = 0;
  }
  else {
    if (uVar4 != 0x20) goto LAB_00936b44;
    uVar8 = 5;
    uVar10 = 0;
  }
  auVar14 = FUN_007dcf54(lVar12,unaff_x25 & 0xffffffffffffff00 | uVar8,uVar10);
  auVar15 = FUN_007e3d8c(lVar12,0xa2,&local_40,uVar3,uVar11,*(undefined8 *)*param_4,
                         *(undefined8 *)(*param_4 + 8),in_x7,auVar14,0);
  *param_4 = auVar15;
LAB_00936ba0:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return;
}

