// 功能：功能未能确认；通过 *local_198[0] + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00eea4bc
// address: 0xeea4bc
// body: available
// range: 0xeea4bc-0xeea80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eea4bc(long *param_1,long *param_2,char param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *local_198 [2];
  long local_188;
  long *local_180;
  uint local_178;
  undefined4 local_174;
  long local_170 [8];
  undefined8 *local_130;
  uint local_128;
  undefined4 local_124;
  undefined8 auStack_120 [8];
  undefined1 *local_e0;
  uint local_d8;
  uint local_d4;
  undefined1 auStack_d0 [96];
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [96];
  
  local_198[0] = param_2;
  puVar2 = operator_new(0x28);
  *puVar2 = &PTR_LAB_013951b0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = param_1;
  FUN_00f014dc(local_198[0],puVar2);
  local_d8 = 0;
  local_d4 = 0xc;
  local_e0 = auStack_d0;
  if (param_3 == '\0') {
    FUN_00ee5824(param_1 + 2,local_198);
    if (local_e0 == auStack_d0) {
      return;
    }
  }
  else {
    local_64 = 0xc;
    local_180 = local_170;
    local_70 = auStack_60;
    local_130 = auStack_120;
    local_68 = 0;
    local_178 = 0;
    local_174 = 8;
    local_128 = 0;
    local_124 = 8;
    lVar3 = param_1[0x30];
    FUN_00ee87d0(param_1,&local_180,&local_130,local_198[0]);
    plVar1 = local_180 + local_178;
    if (local_180 != plVar1) {
      plVar6 = local_180;
      do {
        while (local_188 = *plVar6,
              (int)lVar3 == *(int *)(*(long *)(*(long *)(local_188 + 8) + 0x20) + 0x180)) {
          plVar6 = plVar6 + 1;
          FUN_00ee5824(&local_70,&local_188);
          if (plVar1 == plVar6) goto LAB_00eea684;
        }
        if (local_d4 <= local_d8) {
          FUN_00ffe354(&local_e0,auStack_d0,0,8);
        }
        *(long *)(local_e0 + (ulong)local_d8 * 8) = local_188;
        uVar5 = *(uint *)(param_1 + 0x1f);
        local_d8 = local_d8 + 1;
        if (*(uint *)((long)param_1 + 0xfc) <= uVar5) {
          FUN_00ffe354(param_1 + 0x1e,param_1 + 0x20,0,8);
          uVar5 = *(uint *)(param_1 + 0x1f);
        }
        plVar6 = plVar6 + 1;
        *(long *)(param_1[0x1e] + (ulong)uVar5 * 8) = local_188;
        *(int *)(param_1 + 0x1f) = (int)param_1[0x1f] + 1;
      } while (plVar1 != plVar6);
    }
LAB_00eea684:
    lVar3 = (**(code **)(*local_198[0] + 0x70))(local_198[0]);
    if (lVar3 == 0) {
      FUN_00ee5824(&local_70,local_198);
    }
    FUN_00ee7f68(param_1[1],local_70,local_68,local_198[0]);
    if (local_d8 != 0) {
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
      FUN_00ee7f68(param_1[1],local_e0,local_d8,uVar4);
      local_d8 = 0;
    }
    puVar2 = local_130 + local_128;
    for (puVar7 = local_130; puVar7 != puVar2; puVar7 = puVar7 + 1) {
      lVar3 = FUN_00ee8d54(param_1[1],*puVar7);
      uVar4 = (**(code **)(lVar3 + 0x50))();
      (**(code **)(*param_1 + 0x18))(param_1,local_198[0],uVar4);
    }
    FUN_00ee83d0(param_1,local_198[0]);
    FUN_00eea244(param_1,local_198[0]);
    FUN_00ee5824(param_1 + 2,local_198);
    if (local_130 != auStack_120) {
      free(local_130);
    }
    if (local_180 != local_170) {
      free(local_180);
    }
    if (local_70 != auStack_60) {
      free(local_70);
    }
    if (local_e0 == auStack_d0) {
      return;
    }
  }
  free(local_e0);
  return;
}

