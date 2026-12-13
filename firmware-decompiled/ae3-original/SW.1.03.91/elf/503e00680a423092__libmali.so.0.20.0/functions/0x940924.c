// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00940924
// address: 0x940924
// body: available
// range: 0x940924-0x940c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00940924(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  ulong unaff_x26;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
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
  lVar3 = local_40;
  cVar2 = local_48;
  plVar10 = *(long **)(param_2 + 0x20);
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = CONCAT71(uStack_47,local_48);
  lVar11 = *plVar10;
  uVar1 = *(uint *)(plVar10 + 1);
  lVar9 = (ulong)uVar1 * 0x10;
  uVar7 = plVar10[1];
  local_18[0] = *(char *)(*(long *)(lVar11 + 0x28) + lVar9);
  local_20 = local_40;
  local_10 = *(long *)(*(long *)(lVar11 + 0x28) + lVar9 + 8);
  local_28 = uVar8;
  if (local_18[0] == local_48) {
    if ((local_48 == '\0') && (local_10 != local_40)) goto LAB_009409f0;
LAB_00940b84:
    auVar13 = FUN_007df47c(param_1[1],0x9d,&local_38,uVar8,lVar3,*plVar10,plVar10[1],0);
    *param_3 = auVar13;
    auVar13 = FUN_007e2ee4(param_1[1],0,&local_38,CONCAT71(uStack_47,local_48),local_40,0,0);
    *param_4 = auVar13;
    goto LAB_00940bec;
  }
  if (local_18[0] == '\0') {
LAB_009409f0:
    local_98 = FUN_00b44b5c(local_18);
    if (cVar2 != '\0') goto LAB_00940b68;
LAB_00940a34:
    uVar4 = FUN_00b44b5c();
    if (local_98 <= uVar4) goto LAB_00940b84;
  }
  else {
    local_98 = FUN_005c814c(local_18);
    if (cVar2 == '\0') goto LAB_00940a34;
LAB_00940b68:
    uVar4 = FUN_005c814c(&local_28);
    if (local_98 <= uVar4) goto LAB_00940b84;
  }
  auVar12 = FUN_0093b584(param_1,lVar11,uVar7 & 0xffffffff00000000 | (ulong)uVar1);
  FUN_008f05cc(param_1,auVar12._0_8_,auVar12._8_8_,param_3,param_4);
  local_18[0] = *(char *)(*(long *)(lVar11 + 0x28) + lVar9);
  local_10 = *(long *)(*(long *)(lVar11 + 0x28) + lVar9 + 8);
  if (local_18[0] == '\0') {
    iVar5 = FUN_00b44b5c(local_18);
    if (local_48 != '\0') goto LAB_00940c48;
LAB_00940aa8:
    iVar6 = FUN_00b44b5c(&local_48);
  }
  else {
    iVar5 = FUN_005c814c(local_18);
    if (local_48 == '\0') goto LAB_00940aa8;
LAB_00940c48:
    iVar6 = FUN_005c814c(&local_48);
  }
  uVar1 = iVar5 - iVar6;
  lVar9 = param_1[1];
  if (uVar1 == 0x10) {
    uVar7 = 4;
    uVar8 = 0;
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 1) {
      uVar7 = 2;
      uVar8 = 0;
    }
    else {
      uVar7 = 3;
      if (uVar1 == 8) {
        uVar8 = 0;
      }
      else {
LAB_00940ae0:
        auVar12 = FUN_00b44aa4(*(undefined8 *)(lVar9 + 0x30));
        uVar8 = auVar12._8_8_;
        unaff_x26 = auVar12._0_8_;
        uVar7 = unaff_x26 & 0xff;
      }
    }
  }
  else if (uVar1 == 0x40) {
    uVar7 = 6;
    uVar8 = 0;
  }
  else if (uVar1 == 0x80) {
    uVar7 = 7;
    uVar8 = 0;
  }
  else {
    if (uVar1 != 0x20) goto LAB_00940ae0;
    uVar7 = 5;
    uVar8 = 0;
  }
  auVar13 = FUN_007e51ac(lVar9,*(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),&local_38,
                         unaff_x26 & 0xffffffffffffff00 | uVar7,uVar8);
  *param_4 = auVar13;
LAB_00940bec:
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return;
}

