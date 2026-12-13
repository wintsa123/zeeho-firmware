// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_009404ac
// address: 0x9404ac
// body: available
// range: 0x9404ac-0x940923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009404ac(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong unaff_x26;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  uint local_98;
  char local_48;
  undefined7 uStack_47;
  long local_40;
  long local_38;
  undefined4 local_30;
  undefined8 local_28;
  long local_20;
  char local_18 [8];
  long local_10;
  long local_8;
  
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_38 = *(long *)(param_2 + 0x40);
  local_48 = (char)local_10;
  local_40 = local_8;
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  lVar10 = local_40;
  cVar3 = local_48;
  plVar11 = *(long **)(param_2 + 0x20);
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  uVar12 = CONCAT71(uStack_47,local_48);
  lVar13 = *plVar11;
  uVar1 = *(uint *)(plVar11 + 1);
  lVar8 = (ulong)uVar1 * 0x10;
  uVar7 = plVar11[1];
  local_18[0] = *(char *)(*(long *)(lVar13 + 0x28) + lVar8);
  local_20 = local_40;
  local_10 = *(long *)(*(long *)(lVar13 + 0x28) + lVar8 + 8);
  local_28 = uVar12;
  if (local_18[0] == local_48) {
    if ((local_48 == '\0') && (local_10 != local_40)) goto LAB_0094057c;
LAB_0094077c:
    auVar15 = FUN_007df47c(param_1[1],0x9c,&local_38,uVar12,lVar10,*plVar11,plVar11[1],0);
    *param_3 = auVar15;
    if (local_48 == '\0') {
      iVar5 = FUN_00b44b5c();
    }
    else {
      iVar5 = FUN_005c814c(&local_48);
    }
    lVar8 = param_1[1];
    uVar12 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
    iVar6 = FUN_00e9f3a8(uVar12,0);
    uVar1 = iVar6 * 8;
    if (uVar1 == 0x10) {
      uVar12 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar12 = 2;
      if ((uVar1 != 1) && (uVar12 = 3, uVar1 != 8)) {
        uVar12 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar12 = 6;
    }
    else {
      uVar12 = 7;
      if ((uVar1 != 0x80) && (uVar12 = 5, uVar1 != 0x20)) {
        uVar12 = 0;
      }
    }
    FUN_007e2ee4(lVar8,iVar5 + -1,&local_38,uVar12,0,0,0);
    auVar15 = FUN_007e3d8c(lVar8,0x87,&local_38,CONCAT71(uStack_47,local_48),local_40,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
    *param_4 = auVar15;
    goto LAB_009406ec;
  }
  if (local_18[0] == '\0') {
LAB_0094057c:
    local_98 = FUN_00b44b5c(local_18);
    if (cVar3 != '\0') goto LAB_00940760;
LAB_009405c0:
    uVar4 = FUN_00b44b5c();
    if (local_98 <= uVar4) goto LAB_0094077c;
  }
  else {
    local_98 = FUN_005c814c(local_18);
    if (cVar3 == '\0') goto LAB_009405c0;
LAB_00940760:
    uVar4 = FUN_005c814c(&local_28);
    if (local_98 <= uVar4) goto LAB_0094077c;
  }
  auVar14 = FUN_0093b584(param_1,lVar13,uVar7 & 0xffffffff00000000 | (ulong)uVar1);
  FUN_008f05cc(param_1,auVar14._0_8_,auVar14._8_8_,param_3,param_4);
  local_18[0] = *(char *)(*(long *)(lVar13 + 0x28) + lVar8);
  local_10 = *(long *)(*(long *)(lVar13 + 0x28) + lVar8 + 8);
  if (local_18[0] == '\0') {
    iVar5 = FUN_00b44b5c(local_18);
    if (local_48 != '\0') goto LAB_0094089c;
LAB_00940634:
    iVar6 = FUN_00b44b5c(&local_48);
  }
  else {
    iVar5 = FUN_005c814c(local_18);
    if (local_48 == '\0') goto LAB_00940634;
LAB_0094089c:
    iVar6 = FUN_005c814c(&local_48);
  }
  uVar1 = iVar5 - iVar6;
  lVar13 = param_1[1];
  lVar8 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
  lVar10 = *(long *)(*(long *)*param_4 + 0x28);
  uVar2 = *(undefined1 *)(lVar10 + lVar8);
  uVar12 = *(undefined8 *)(lVar10 + lVar8 + 8);
  if (uVar1 == 0x10) {
    uVar7 = 4;
    uVar9 = 0;
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 1) {
      uVar7 = 2;
      uVar9 = 0;
    }
    else {
      uVar7 = 3;
      if (uVar1 == 8) {
        uVar9 = 0;
      }
      else {
LAB_00940690:
        auVar14 = FUN_00b44aa4(*(undefined8 *)(lVar13 + 0x30));
        uVar9 = auVar14._8_8_;
        unaff_x26 = auVar14._0_8_;
        uVar7 = unaff_x26 & 0xff;
      }
    }
  }
  else if (uVar1 == 0x40) {
    uVar7 = 6;
    uVar9 = 0;
  }
  else if (uVar1 == 0x80) {
    uVar7 = 7;
    uVar9 = 0;
  }
  else {
    if (uVar1 != 0x20) goto LAB_00940690;
    uVar7 = 5;
    uVar9 = 0;
  }
  FUN_007dcf54(lVar13,unaff_x26 & 0xffffffffffffff00 | uVar7,uVar9);
  auVar15 = FUN_007e3d8c(lVar13,0xa2,&local_38,uVar2,uVar12,*(undefined8 *)*param_4,
                         *(undefined8 *)(*param_4 + 8));
  *param_4 = auVar15;
LAB_009406ec:
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return;
}

