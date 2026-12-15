// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00a510d4。
// rea decompile_all
// name: FUN_008d4260
// address: 0x8d4260
// body: available
// range: 0x8d4260-0x8d488f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008d4260(undefined8 *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  undefined1 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong local_38;
  undefined8 local_30;
  long local_28;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_38 = param_2[4];
  uVar14 = param_2[2];
  uVar13 = param_2[3];
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  *(undefined1 *)((long)param_2 + 0x32) = 1;
  if (*(char *)((long)param_2 + 0x31) != '\0') {
    uVar15 = *param_1;
    lVar6 = FUN_00a510d4(uVar15,*(long *)(param_1[2] + 8) + 0x300,&local_38,0);
    local_18 = 0;
    local_1c = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    local_18 = 0;
    local_1c = 0;
    local_10 = 0;
    local_20 = 0x80000000;
    local_8 = 0;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    local_20 = CONCAT31(local_20._1_3_,0xe);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = uVar14;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    local_20 = CONCAT31(local_20._1_3_,0xe);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = uVar13;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    goto LAB_008d44d8;
  }
  if (*(int *)((long)param_2 + 0x2c) == 2) {
    uVar15 = *param_1;
    lVar6 = FUN_00a510d4(uVar15,*(long *)(param_1[2] + 8) + 0x300,&local_38,0);
    local_18 = 0;
    local_20 = CONCAT31(local_20._1_3_,5);
    local_10 = CONCAT44(local_10._4_4_,(int)*param_2);
    local_20 = local_20 & 0xfff000ff;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    if ((char)param_2[6] == '\0') {
      local_18 = 0;
      local_1c = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0;
      FUN_00a5f49c(lVar6,uVar15,&local_20);
    }
    else {
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(lVar6,uVar15,&local_20);
    }
    local_20 = CONCAT31(local_20._1_3_,0xe);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = uVar14;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    local_20 = CONCAT31(local_20._1_3_,0xe);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = uVar13;
    FUN_00a5f49c(lVar6,uVar15,&local_20);
    goto LAB_008d44d8;
  }
  uVar15 = *param_1;
  lVar6 = *(long *)(param_1[2] + 8) + 0x300;
  local_28 = FUN_00a510d4(uVar15,lVar6,&local_38,0);
  iVar2 = *(int *)((long)param_2 + 0x2c);
  local_30 = uVar15;
  if (iVar2 == 0) {
    uVar3 = *(uint *)(param_3 + 2);
    iVar2 = (int)param_2[1];
    uVar10 = *param_2;
    lVar11 = *param_3;
    if (uVar3 != 0) {
      uVar5 = ((uint)(uVar10 >> 9) ^ (uint)(uVar10 >> 4)) + iVar2;
      iVar12 = 1;
      while( true ) {
        uVar5 = uVar5 & uVar3 - 1;
        lVar8 = (ulong)uVar5 * 0x18;
        lVar1 = lVar11 + lVar8;
        uVar9 = *(ulong *)(lVar11 + lVar8);
        if ((uVar10 == uVar9) && (iVar2 == *(int *)(lVar1 + 8))) break;
        if ((uVar9 == 0) && (*(int *)(lVar1 + 8) == -1)) goto LAB_008d4840;
        uVar5 = iVar12 + uVar5;
        iVar12 = iVar12 + 1;
      }
      if (lVar1 != lVar11 + (ulong)uVar3 * 0x18) {
        FUN_008d1744(param_1,&local_30,uVar10,iVar2,*(undefined4 *)(local_28 + 0x30),lVar6,param_3,1
                     ,0,0);
        goto LAB_008d434c;
      }
    }
LAB_008d4840:
    local_18 = 0;
    local_1c = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(local_28,uVar15,&local_20);
  }
  else if (iVar2 == 3) {
    local_1c = (undefined4)*param_2;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x80000000;
    FUN_00a5f49c(local_28,uVar15,&local_20);
  }
  else if (iVar2 == 1) {
    local_10 = *param_2;
    cVar4 = *(char *)(local_10 + 0x10);
    if (cVar4 == '\r') {
      if (0x40 < *(uint *)(local_10 + 0x20)) {
        uVar7 = 2;
        goto LAB_008d4808;
      }
      local_20 = CONCAT31(local_20._1_3_,1);
      uVar10 = (ulong)(0x40 - *(uint *)(local_10 + 0x20));
      local_10 = (*(long *)(local_10 + 0x18) << (uVar10 & 0x3f)) >> (uVar10 & 0x3f);
      local_20 = local_20 & 0xfff000ff;
      local_18 = 0;
      FUN_00a5f49c(local_28,uVar15,&local_20);
    }
    else if (cVar4 == '\x0e') {
      uVar7 = 3;
LAB_008d4808:
      local_20 = CONCAT31(local_20._1_3_,uVar7);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      FUN_00a5f49c(local_28,uVar15,&local_20);
    }
    else {
      if (cVar4 != '\x0f') goto LAB_008d430c;
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(local_28,uVar15,&local_20);
    }
  }
  else {
LAB_008d430c:
    local_18 = 0;
    local_1c = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(local_28,uVar15,&local_20);
  }
LAB_008d434c:
  if ((char)param_2[6] == '\0') {
    local_18 = 0;
    local_1c = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x80000000;
    FUN_00a5f49c(local_28,local_30,&local_20);
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,1);
    local_20 = local_20 & 0xfff000ff;
    local_18 = 0;
    local_10 = 0;
    FUN_00a5f49c(local_28,local_30,&local_20);
  }
  local_20 = CONCAT31(local_20._1_3_,0xe);
  local_20 = local_20 & 0xfff000ff;
  local_18 = 0;
  local_10 = uVar14;
  FUN_00a5f49c(local_28,local_30,&local_20);
  local_20 = CONCAT31(local_20._1_3_,0xe);
  local_20 = local_20 & 0xfff000ff;
  local_18 = 0;
  local_10 = uVar13;
  FUN_00a5f49c(local_28,local_30,&local_20);
  lVar6 = local_28;
LAB_008d44d8:
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return lVar6;
}

