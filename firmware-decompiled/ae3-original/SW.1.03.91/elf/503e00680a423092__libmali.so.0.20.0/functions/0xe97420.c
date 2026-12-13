// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e97420
// address: 0xe97420
// body: available
// range: 0xe97420-0xe97777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e97420(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  undefined8 *local_b0 [2];
  undefined8 local_a0;
  undefined1 *local_98;
  ulong local_90;
  undefined1 auStack_88 [24];
  long local_70;
  undefined8 local_68;
  undefined1 *puStack_60;
  ulong local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    plVar10 = param_1 + uVar9 * -3;
  }
  else {
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    plVar10 = (long *)param_1[-1];
  }
  local_44 = 8;
  local_48 = 0;
  local_50 = auStack_40;
  if (8 < uVar9) {
    local_44 = 8;
    local_48 = 0;
    local_50 = auStack_40;
    FUN_00ffe354(&local_50,local_50,uVar9,8);
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  }
  plVar2 = plVar10 + uVar9 * 3;
  if (plVar2 == plVar10) {
    uVar14 = 0;
    iVar7 = 0;
LAB_00e97624:
    cVar4 = FUN_00e8e9b0(param_3);
    if (cVar4 != '\0') {
      uVar12 = FUN_00e92b1c(*param_1);
      goto LAB_00e975e8;
    }
    if (*(char *)(param_3 + 0x10) == '\t') {
      uVar12 = FUN_00e939c8(*param_1);
      goto LAB_00e975e8;
    }
  }
  else {
    uVar14 = 0;
    bVar3 = true;
    iVar7 = 0;
    plVar11 = plVar10;
    do {
      while (local_70 = *plVar11, local_70 == param_2) {
        iVar7 = iVar7 + 1;
        uVar14 = (int)((long)plVar11 - (long)plVar10 >> 3) * -0x55555555;
        local_70 = param_3;
        if (local_44 <= local_48) goto LAB_00e97530;
LAB_00e974d4:
        plVar11 = plVar11 + 3;
        *(long *)(local_50 + (ulong)local_48 * 8) = local_70;
        local_48 = local_48 + 1;
        if (plVar2 == plVar11) goto LAB_00e97578;
      }
      bVar3 = (bool)(bVar3 & param_3 == local_70);
      if (local_48 < local_44) goto LAB_00e974d4;
LAB_00e97530:
      plVar11 = plVar11 + 3;
      FUN_00ffe354(&local_50,auStack_40,0,8);
      *(long *)(local_50 + (ulong)local_48 * 8) = local_70;
      local_48 = local_48 + 1;
    } while (plVar2 != plVar11);
LAB_00e97578:
    if (bVar3) goto LAB_00e97624;
  }
  plVar10 = (long *)FUN_00f0e9b0(param_1);
  lVar13 = *plVar10;
  local_90 = (ulong)local_48;
  lVar1 = lVar13 + 0x5a0;
  local_a0 = *param_1;
  local_98 = local_50;
  uVar5 = FUN_00e91874(&local_a0);
  local_70 = CONCAT44(local_70._4_4_,uVar5);
  local_58 = local_90;
  local_68 = local_a0;
  puStack_60 = local_98;
  puVar6 = (undefined8 *)FUN_00e91cb0(lVar1,&local_70);
  if (puVar6 == (undefined8 *)(*(long *)(lVar13 + 0x5a0) + (ulong)*(uint *)(lVar13 + 0x5b0) * 8)) {
    FUN_00e96138(lVar1,param_1);
    if (iVar7 == 1) {
      FUN_00780f44(param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                             (ulong)uVar14 * 3,param_3);
    }
    else {
      uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      iVar7 = (int)uVar9;
      if (iVar7 != 0) {
        lVar13 = 0;
        while( true ) {
          lVar8 = lVar13 + uVar9 * -0x18;
          lVar13 = lVar13 + 0x18;
          if (param_2 == *(long *)((long)param_1 + lVar8)) {
            FUN_00780f44((long)param_1 + lVar8,param_3);
          }
          if (lVar13 == ((ulong)(iVar7 - 1) + 1) * 0x18) break;
          uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        }
      }
    }
    uVar12 = 0;
    local_b0[0] = param_1;
    FUN_00e97258(auStack_88,lVar1,local_b0,&local_70);
  }
  else {
    uVar12 = *puVar6;
  }
LAB_00e975e8:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return uVar12;
}

