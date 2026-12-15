// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e97d70
// address: 0xe97d70
// body: available
// range: 0xe97d70-0xe98037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e97d70(undefined8 *param_1,long param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar8;
  long lVar7;
  uint uVar9;
  uint uVar10;
  long lVar11;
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
  undefined1 local_40 [64];
  
  local_48 = 0;
  local_50 = local_40;
  local_44 = 8;
  uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  if (8 < uVar8) {
    FUN_00ffe354(&local_50,local_50,uVar8,8);
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  }
  uVar2 = (uint)uVar8;
  if (uVar2 == 0) {
    uVar9 = 0;
    iVar4 = 0;
  }
  else {
    lVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    iVar4 = 0;
    while( true ) {
      lVar5 = lVar11 + uVar8 * -0x18;
      lVar11 = lVar11 + 0x18;
      local_70 = *(long *)((long)param_1 + lVar5);
      if (param_2 == local_70) {
        iVar4 = iVar4 + 1;
        local_70 = param_3;
        uVar9 = uVar10;
      }
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,8);
      }
      uVar10 = uVar10 + 1;
      *(long *)(local_50 + (ulong)local_48 * 8) = local_70;
      local_48 = local_48 + 1;
      if (uVar10 == uVar2) break;
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
  }
  lVar11 = FUN_00e944d4(local_50,local_48);
  if (lVar11 == 0) {
    plVar6 = (long *)FUN_00f0e9b0(param_1);
    lVar11 = *plVar6;
    local_90 = (ulong)local_48;
    lVar5 = lVar11 + 0x5b8;
    local_a0 = *param_1;
    local_98 = local_50;
    uVar3 = FUN_00e9192c(&local_a0);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    local_68 = local_a0;
    puStack_60 = local_98;
    local_58 = local_90;
    cVar1 = FUN_00e927c8(lVar5,&local_70,local_88);
    if ((cVar1 == '\0') ||
       (local_88[0] == (long *)(*(long *)(lVar11 + 0x5b8) + (ulong)*(uint *)(lVar11 + 0x5c8) * 8)))
    {
      FUN_00e96314(lVar5,param_1);
      if (iVar4 == 1) {
        FUN_00780f44(param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                               (ulong)uVar9 * 3,param_3);
      }
      else {
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        iVar4 = (int)uVar8;
        if (iVar4 != 0) {
          lVar11 = 0;
          while( true ) {
            lVar7 = lVar11 + uVar8 * -0x18;
            lVar11 = lVar11 + 0x18;
            if (param_2 == *(long *)((long)param_1 + lVar7)) {
              FUN_00780f44((long)param_1 + lVar7,param_3);
            }
            if (lVar11 == ((ulong)(iVar4 - 1) + 1) * 0x18) break;
            uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
          }
        }
      }
      lVar11 = 0;
      local_b0[0] = param_1;
      FUN_00e97ba8(local_88,lVar5,local_b0,&local_70);
    }
    else {
      lVar11 = *local_88[0];
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return lVar11;
}

