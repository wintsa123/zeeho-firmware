// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e96b88
// address: 0xe96b88
// body: available
// range: 0xe96b88-0xe96ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e96b88(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  undefined8 *local_b0 [2];
  undefined8 local_a0;
  undefined1 *local_98;
  ulong local_90;
  long *local_88 [3];
  long local_70;
  undefined8 local_68;
  undefined1 *puStack_60;
  ulong local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  local_48 = 0;
  uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  local_44 = 8;
  if (8 < uVar8) {
    FUN_00ffe354(&local_50,local_50,uVar8,8);
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  }
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    plVar9 = param_1 + uVar8 * -3;
  }
  else {
    plVar9 = (long *)param_1[-1];
  }
  if (plVar9 + uVar8 * 3 == plVar9) {
    uVar11 = 0;
    iVar5 = 0;
LAB_00e96d24:
    cVar3 = FUN_00e8e9b0(param_3);
    if (cVar3 != '\0') {
      lVar6 = FUN_00e92b1c(*param_1);
      goto LAB_00e96ce8;
    }
    if (*(char *)(param_3 + 0x10) == '\t') {
      lVar6 = FUN_00e939c8(*param_1);
      goto LAB_00e96ce8;
    }
  }
  else {
    uVar11 = 0;
    bVar2 = true;
    iVar5 = 0;
    plVar10 = plVar9;
    do {
      local_70 = *plVar10;
      if (local_70 == param_2) {
        iVar5 = iVar5 + 1;
        uVar11 = (int)((long)plVar10 - (long)plVar9 >> 3) * -0x55555555;
        local_70 = param_3;
      }
      else {
        bVar2 = (bool)(bVar2 & param_3 == local_70);
      }
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,auStack_40,0,8);
      }
      plVar10 = plVar10 + 3;
      *(long *)(local_50 + (ulong)local_48 * 8) = local_70;
      local_48 = local_48 + 1;
    } while (plVar9 + uVar8 * 3 != plVar10);
    if (bVar2) goto LAB_00e96d24;
  }
  lVar6 = FUN_00e93b80(*param_1,local_50,local_48);
  if (lVar6 == 0) {
    plVar9 = (long *)FUN_00f0e9b0(param_1);
    lVar6 = *plVar9;
    local_90 = (ulong)local_48;
    lVar1 = lVar6 + 0x588;
    local_a0 = *param_1;
    local_98 = local_50;
    uVar4 = FUN_00e917bc(&local_a0);
    local_70 = CONCAT44(local_70._4_4_,uVar4);
    local_68 = local_a0;
    puStack_60 = local_98;
    local_58 = local_90;
    cVar3 = FUN_00e925b8(lVar1,&local_70,local_88);
    if ((cVar3 == '\0') ||
       (local_88[0] == (long *)(*(long *)(lVar6 + 0x588) + (ulong)*(uint *)(lVar6 + 0x598) * 8))) {
      FUN_00e95f5c(lVar1,param_1);
      if (iVar5 == 1) {
        FUN_00780f44(param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                               (ulong)uVar11 * 3,param_3);
      }
      else {
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        iVar5 = (int)uVar8;
        if (iVar5 != 0) {
          lVar6 = 0;
          while( true ) {
            lVar7 = lVar6 + uVar8 * -0x18;
            lVar6 = lVar6 + 0x18;
            if (param_2 == *(long *)((long)param_1 + lVar7)) {
              FUN_00780f44((long)param_1 + lVar7,param_3);
            }
            if (lVar6 == ((ulong)(iVar5 - 1) + 1) * 0x18) break;
            uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
          }
        }
      }
      lVar6 = 0;
      local_b0[0] = param_1;
      FUN_00e969c0(local_88,lVar1,local_b0,&local_70);
    }
    else {
      lVar6 = *local_88[0];
    }
  }
LAB_00e96ce8:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return lVar6;
}

