// 功能：功能未能确认；根据 *(undefined1 *)(param_5 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00c62440
// address: 0xc62440
// body: available
// range: 0xc62440-0xc628bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c62440(long param_1,int param_2,long param_3,long param_4,long param_5,long *param_6,
                  undefined8 *param_7)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *local_30;
  undefined8 *local_28;
  long local_20;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = param_4;
  switch(*(undefined1 *)(param_5 + 0x10)) {
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x33:
  case 0x34:
  case 0x35:
    if ((*(byte *)(param_3 + 0x10) < 0x11) && (0x10 < *(byte *)(param_4 + 0x10))) {
      lVar3 = param_3;
      param_3 = param_4;
    }
  }
  plVar8 = *(long **)(param_1 + 0x10);
  plVar8[1] = *(long *)(param_5 + 0x28);
  plVar8[2] = param_5 + 0x18;
  local_18[0] = *(long *)(param_5 + 0x30);
  local_30 = param_6;
  local_28 = param_7;
  local_20 = param_5;
  if (local_18[0] == 0) {
    if (plVar8 != local_18) goto LAB_00c624f4;
  }
  else {
    FUN_00ef4498(local_18,local_18[0],2);
    if (plVar8 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
LAB_00c624f4:
      if (*plVar8 != 0) {
        FUN_00ef1b74(plVar8);
      }
      *plVar8 = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar8);
      }
    }
  }
  switch(param_2) {
  case 0:
    iVar2 = FUN_00e50b2c(param_3,lVar3,*(undefined8 *)(param_1 + 0x40),
                         *(undefined8 *)(param_1 + 0x28),param_5,*(undefined8 *)(param_1 + 0x38),1);
    if (iVar2 == 2) {
      local_8 = 1;
      local_7 = 1;
      lVar3 = FUN_00c21dac(*(undefined8 *)(param_1 + 0x10),param_3,lVar3,local_18,1,0);
      goto LAB_00c62610;
    }
    if (iVar2 == 0) {
      local_8 = 1;
      local_7 = 1;
      lVar3 = FUN_00c21dac(*(undefined8 *)(param_1 + 0x10),param_3,lVar3,local_18,0,0);
LAB_00c6281c:
      uVar5 = FUN_00e956f8(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
      goto LAB_00c626c0;
    }
  case 1:
    bVar1 = FUN_00c623fc(lVar3);
    plVar8 = (long *)(ulong)bVar1;
    if (bVar1 != 0) {
switchD_00c62558_caseD_6:
      uVar5 = FUN_00e95738(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
      *local_30 = param_3;
      *local_28 = uVar5;
      return (ulong)plVar8 & 0xffffffff;
    }
    if ((param_2 != 1) ||
       (iVar2 = FUN_00e54e90(param_3,lVar3,*(undefined8 *)(param_1 + 0x40),
                             *(undefined8 *)(param_1 + 0x28),param_5,*(undefined8 *)(param_1 + 0x38)
                            ), iVar2 != 2)) {
LAB_00c6252c:
      return 0;
    }
    local_8 = 1;
    local_7 = 1;
    lVar3 = FUN_00c21dac(*(undefined8 *)(param_1 + 0x10),param_3,lVar3,local_18,0,1);
    lVar4 = *(long *)(param_1 + 0x10);
    break;
  case 2:
  case 3:
    bVar1 = FUN_00c623fc(lVar3);
    plVar8 = (long *)(ulong)bVar1;
    if (bVar1 != 0) goto switchD_00c62558_caseD_6;
    if (param_2 == 3) {
      iVar2 = FUN_00e54fbc(param_3,lVar3,*(undefined8 *)(param_1 + 0x40),
                           *(undefined8 *)(param_1 + 0x28),param_5,*(undefined8 *)(param_1 + 0x38));
      if (iVar2 != 2) {
        return 0;
      }
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      uVar7 = 1;
      uVar6 = 0;
    }
    else {
      iVar2 = FUN_00e50c9c();
      if (iVar2 != 2) {
        return 0;
      }
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      uVar7 = 0;
      uVar6 = 1;
    }
    local_8 = 1;
    local_7 = 1;
    lVar3 = FUN_00c2174c(uVar5,param_3,lVar3,local_18,uVar6,uVar7);
    goto LAB_00c62610;
  case 4:
    iVar2 = FUN_00e4fdd8(param_3,lVar3,*(undefined8 *)(param_1 + 0x40),
                         *(undefined8 *)(param_1 + 0x28),param_5,*(undefined8 *)(param_1 + 0x38),1);
    if (iVar2 != 2) {
      if (iVar2 == 0) {
        local_8 = 1;
        local_7 = 1;
        lVar3 = FUN_00c220f8(*(undefined8 *)(param_1 + 0x10),param_3,lVar3,local_18,0,0);
        goto LAB_00c6281c;
      }
      goto switchD_00c62558_caseD_5;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar7 = 0;
    uVar6 = 1;
    goto LAB_00c625f8;
  case 5:
switchD_00c62558_caseD_5:
    if (*(char *)(lVar3 + 0x10) == '\t') {
      FUN_00f04f18(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
      uVar5 = FUN_00e939c8();
      *local_30 = lVar3;
      *local_28 = uVar5;
      return 1;
    }
    bVar1 = FUN_00c623fc(lVar3);
    if (bVar1 != 0) {
      uVar5 = FUN_00e95738(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
      *local_30 = lVar3;
      *local_28 = uVar5;
      return (ulong)bVar1;
    }
    bVar1 = FUN_009be04c(local_18,lVar3);
    plVar8 = (long *)(ulong)bVar1;
    if (bVar1 != 0) goto switchD_00c62558_caseD_6;
    if (param_2 != 5) {
      return 0;
    }
    iVar2 = FUN_00e55190(param_3,lVar3,*(undefined8 *)(param_1 + 0x40),
                         *(undefined8 *)(param_1 + 0x28),param_5,*(undefined8 *)(param_1 + 0x38),1);
    if (iVar2 != 2) {
      return 0;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar7 = 1;
    uVar6 = 0;
LAB_00c625f8:
    local_8 = 1;
    local_7 = 1;
    lVar3 = FUN_00c220f8(uVar5,param_3,lVar3,local_18,uVar6,uVar7);
LAB_00c62610:
    lVar4 = *(long *)(param_1 + 0x10);
    break;
  case 6:
    goto switchD_00c62558_caseD_6;
  default:
    goto LAB_00c6252c;
  }
  uVar5 = FUN_00e95738(*(undefined8 *)(lVar4 + 0x18));
LAB_00c626c0:
  *local_30 = lVar3;
  *local_28 = uVar5;
  FUN_00c572d4(&local_30);
  return 1;
}

