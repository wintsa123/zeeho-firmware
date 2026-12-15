// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_00ec052c
// address: 0xec052c
// body: available
// range: 0xec052c-0xec0833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec052c(long *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long *local_248 [2];
  long local_238;
  long local_230;
  undefined4 local_228 [2];
  undefined4 local_220 [2];
  long *local_218;
  undefined4 *local_208;
  uint local_200;
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [136];
  undefined8 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  long *local_50;
  uint local_48;
  
  plVar7 = (long *)param_4[1];
  local_248[0] = param_4;
  if (*plVar7 == 0) {
    local_208 = (undefined4 *)*param_4;
    lVar9 = FUN_00eb4ca8(param_1,&local_208);
    if (lVar9 != *param_1 + (ulong)*(uint *)(param_1 + 1) * 8) {
      FUN_00ebee8c(param_1,param_2);
      return;
    }
    plVar7 = (long *)local_248[0][1];
  }
  plVar3 = local_248[0];
  if (*param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    if (*local_248[0] != 0) {
      uVar4 = FUN_00eb6254(param_1,*param_3,*local_248[0]);
    }
  }
  plVar5 = (long *)FUN_00eb61c8(param_1,uVar4);
  if ((plVar5 == plVar7) || (plVar5 == plVar3)) {
    return;
  }
  FUN_00eb9fbc(&local_208);
  FUN_00ebf710(local_220,auStack_170,local_248,&local_230);
  local_220[0] = (undefined4)local_248[0][2];
  local_218 = local_248[0];
  FUN_00eb9324(&local_208,local_220);
  if (local_200 != 0) {
    do {
      uVar6 = (ulong)local_200;
      lVar9 = *(long *)(local_208 + 2);
      uVar2 = *(undefined4 *)(lVar9 + 0x10);
      local_238 = lVar9;
      if (0x1f < uVar6 * 0x10) {
        uVar4 = *(undefined8 *)(local_208 + uVar6 * 4 + -4);
        uVar1 = *(undefined8 *)(local_208 + uVar6 * 4 + -2);
        local_208[uVar6 * 4 + -4] = *local_208;
        *(undefined8 *)(local_208 + uVar6 * 4 + -2) = *(undefined8 *)(local_208 + 2);
        FUN_00eb9efc(local_208,0,(long)(uVar6 * 0x10 - 0x10) >> 4,uVar4,uVar1,0);
      }
      local_200 = local_200 - 1;
      local_230 = lVar9;
      local_228[0] = uVar2;
      FUN_00ebfe68(local_220,auStack_128,&local_230,local_228);
      if (local_94 <= local_98) {
        FUN_00ffe354(&local_a0,auStack_90,0,8);
      }
      local_a0[local_98] = local_238;
      local_98 = local_98 + 1;
      FUN_00ec0200(param_1,param_2,lVar9,uVar2,plVar5,&local_208);
    } while (local_200 != 0);
  }
  uVar6 = (ulong)local_98;
  for (puVar8 = local_a0; puVar8 != local_a0 + uVar6; puVar8 = puVar8 + 1) {
    FUN_00eb8a14(*puVar8,plVar5);
  }
  plVar7 = local_50;
  while (plVar7 != local_50 + local_48) {
    lVar9 = *plVar7;
    plVar7 = plVar7 + 1;
    if (*(int *)(lVar9 + 0x10) != *(int *)(*(long *)(lVar9 + 8) + 0x10) + 1) {
      FUN_00eb88fc(lVar9);
    }
  }
  FUN_00ebf018(param_1,param_2);
  FUN_00eb7ebc(&local_208);
  return;
}

