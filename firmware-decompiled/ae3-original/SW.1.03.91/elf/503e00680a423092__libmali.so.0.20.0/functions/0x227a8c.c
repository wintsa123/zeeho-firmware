// 功能：功能未能确认；根据 param_4 - 0x20U 分派处理分支。
// rea decompile_all
// name: FUN_00227a8c
// address: 0x227a8c
// body: available
// range: 0x227a8c-0x228033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00227a8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5
            ,undefined1 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined1 *local_c0;
  ulong local_b8;
  undefined8 local_b0;
  ulong local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_d0 = param_8;
  local_c8 = param_7;
  local_c8 = (undefined8 *)FUN_00f0cba0(param_7);
  local_d0 = (undefined8 *)FUN_00f0cba0(local_d0);
  cVar4 = FUN_00e52e40(local_c8,param_1,0,0,0,0,*param_6);
  if (((cVar4 != '\0') && (*(char *)(local_d0 + 2) == '\x0f')) && (param_4 - 0x20U < 2)) {
LAB_00227e80:
    uVar12 = FUN_00c2a96c(*local_c8);
    bVar6 = FUN_00ed6340(param_4);
    uVar12 = FUN_00e985c8(uVar12,bVar6 ^ 1,0);
    return uVar12;
  }
  uVar12 = 0;
  switch(param_4 - 0x20U) {
  case 0:
  case 1:
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    param_4 = FUN_00ed6130(param_4);
    break;
  default:
    goto switchD_00227b40_default;
  }
  lVar7 = FUN_00d9767c(param_1,&local_c8);
  lVar8 = FUN_00d9767c(param_1,&local_d0);
  if (local_c8 == local_d0) {
    uVar12 = FUN_00e9b8cc(param_4,lVar7,lVar8,0);
    return uVar12;
  }
  if (1 < param_4 - 0x20U) {
    return 0;
  }
  if ((*(char *)(local_c8 + 2) == '6') &&
     ((*(char *)(local_d0 + 2) == '6' || (*(char *)(local_d0 + 2) == '\x03')))) {
    lVar2 = lVar7;
    if (*(char *)(lVar7 + 0x10) != '\r') {
      lVar2 = 0;
    }
    lVar3 = lVar8;
    if (*(char *)(lVar8 + 0x10) != '\r') {
      lVar3 = 0;
    }
    local_b0 = (undefined1 *)((ulong)local_b0 & 0xffffffffffff0000);
    uVar12 = FUN_00ecdb68();
    uVar5 = FUN_00ec7e44(uVar12,0);
    local_b0._0_3_ = CONCAT12(uVar5,(undefined2)local_b0);
    if (((lVar3 != 0) && (lVar2 != 0)) &&
       ((cVar4 = FUN_00dbcee0(local_c8,&local_a0,param_1,param_2,local_b0), cVar4 != '\0' &&
        (cVar4 = FUN_00dbcee0(local_d0,&local_50,param_1,param_2,local_b0), cVar4 != '\0')))) {
      cVar4 = FUN_007c4658(lVar2 + 0x18,*(int *)(lVar2 + 0x20) + -1);
      if ((((cVar4 == '\0') &&
           (cVar4 = FUN_007c4658(lVar3 + 0x18,*(int *)(lVar3 + 0x20) + -1), cVar4 == '\0')) &&
          (cVar4 = FUN_007c46f8(lVar2 + 0x18,local_a0), cVar4 != '\0')) &&
         (cVar4 = FUN_007c46f8(lVar3 + 0x18,local_50), cVar4 != '\0')) goto LAB_00227e80;
    }
    cVar4 = FUN_00f04438(*local_c8);
    if (((cVar4 == '\0') && (cVar4 = FUN_00f04438(*local_d0), cVar4 == '\0')) &&
       ((cVar4 = FUN_00e8e9b0(lVar7), cVar4 != '\0' && (cVar4 = FUN_00e8e9b0(lVar8), cVar4 != '\0'))
       )) goto LAB_00227e80;
  }
  uVar12 = FUN_002270c4(param_1,&local_c8,1);
  uVar9 = FUN_002270c4(param_1,&local_d0,1);
  if (local_c8 == local_d0) {
    uVar12 = FUN_00e9b090(lVar7,uVar12,0,0);
    uVar9 = FUN_00e9b090(lVar8,uVar9,0,0);
    uVar12 = FUN_00e9b8cc(param_4,uVar12,uVar9,0);
    return uVar12;
  }
  local_a0 = auStack_90;
  local_50 = auStack_40;
  local_94 = 8;
  local_44 = 8;
  local_98 = 0;
  local_48 = 0;
  FUN_00e439bc(local_c8,&local_a0,param_1,0,6);
  FUN_00e439bc(local_d0,&local_50,param_1,0,6);
  local_a8 = (ulong)local_98;
  local_b0 = local_a0;
  cVar4 = FUN_00d9fb30(&local_b0,FUN_00d3d470);
  if ((cVar4 == '\0') ||
     (puVar1 = local_50 + (ulong)local_48 * 8, puVar10 = (undefined1 *)FUN_00226fbc(local_50,puVar1)
     , puVar1 != puVar10)) {
    local_b8 = (ulong)local_48;
    local_c0 = local_50;
    cVar4 = FUN_00d9fb30(&local_c0,FUN_00d3d470);
    if ((cVar4 != '\0') &&
       (puVar1 = local_a0 + (ulong)local_98 * 8,
       puVar10 = (undefined1 *)FUN_00226fbc(local_a0,puVar1), puVar1 == puVar10)) goto LAB_00227eb4;
    cVar4 = FUN_00dbaf04(local_c8,param_2,0);
    if ((cVar4 == '\0') ||
       (cVar4 = FUN_00e52e40(local_d0,param_1,0,0,param_5,param_3,1), cVar4 == '\0')) {
      cVar4 = FUN_00dbaf04(local_d0,param_2,0);
      if ((cVar4 == '\0') ||
         (cVar4 = FUN_00e52e40(local_c8,param_1,0,0,param_5,param_3,1), cVar4 == '\0'))
      goto LAB_00227fe8;
      puVar11 = local_d0;
    }
    else {
      puVar11 = local_c8;
    }
    if ((puVar11 == (undefined8 *)0x0) || (cVar4 = FUN_00d75920(puVar11,1,1,0x14), cVar4 != '\0')) {
LAB_00227fe8:
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != auStack_90) {
        free(local_a0);
      }
      return 0;
    }
    uVar12 = FUN_00c2a96c(*local_c8);
    uVar5 = FUN_00ed6374(param_4);
    uVar12 = FUN_00e985c8(uVar12,uVar5,0);
  }
  else {
LAB_00227eb4:
    uVar12 = FUN_00c2a96c(*local_c8);
    bVar6 = FUN_00ed6340(param_4);
    uVar12 = FUN_00e985c8(uVar12,bVar6 ^ 1,0);
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
switchD_00227b40_default:
  return uVar12;
}

