// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f56724
// address: 0xf56724
// body: available
// range: 0xf56724-0xf56abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f56724(undefined4 param_1,char *param_2,ulong param_3,undefined1 *param_4,ulong param_5,
                 long param_6,undefined8 *param_7,byte param_8,long param_9)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *local_120;
  ulong local_118;
  undefined1 **local_108 [2];
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 auStack_f0 [16];
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 auStack_d8 [16];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 **local_c0;
  undefined4 local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  local_84 = 0x80;
  local_120 = param_4;
  local_118 = param_5;
  local_90 = auStack_80;
  if (param_8 < (param_3 != 0)) {
    local_af = 1;
    local_b0 = 5;
    local_c0 = &local_120;
    cVar1 = FUN_00ff75d8(&local_c0,2);
    if (cVar1 == '\0') {
      uVar6 = 0;
      local_88 = 0;
      if (local_84 < param_3) {
        FUN_00ffe354(&local_90,auStack_80,param_3,1);
        uVar6 = (ulong)local_88;
      }
      if (param_3 != 0) {
        memcpy(local_90 + uVar6,param_2,param_3);
        uVar6 = (ulong)local_88;
      }
      local_88 = (int)uVar6 + (int)param_3;
      param_2 = "";
      param_3 = 0;
      local_f8 = 5;
      local_f7 = 1;
      local_e0 = 1;
      local_df = 1;
      local_c8 = 1;
      local_c7 = 1;
      local_b0 = 1;
      local_af = 1;
      local_108[0] = &local_120;
      thunk_FUN_00ff6f0c(&local_90,local_108,auStack_f0,auStack_d8,&local_c0);
      local_118 = (ulong)local_88;
      local_120 = local_90;
    }
    else {
      param_3 = 0;
      param_2 = "";
    }
  }
  if ((ulong)(*(long *)(param_9 + 0x10) - (long)*(char **)(param_9 + 0x18)) < 7) {
    uVar3 = FUN_0101f278(param_9,"\t.file\t",7);
    lVar2 = FUN_0101f034(uVar3,param_1);
    puVar5 = *(undefined1 **)(lVar2 + 0x18);
    if (*(undefined1 **)(lVar2 + 0x10) <= puVar5) goto LAB_00f5699c;
  }
  else {
    builtin_strncpy(*(char **)(param_9 + 0x18),"\t.file\t",7);
    *(long *)(param_9 + 0x18) = *(long *)(param_9 + 0x18) + 7;
    lVar2 = FUN_0101f034(param_9,param_1);
    puVar5 = *(undefined1 **)(lVar2 + 0x18);
    if (*(undefined1 **)(lVar2 + 0x10) <= puVar5) {
LAB_00f5699c:
      FUN_0101f140(lVar2,0x20);
      goto LAB_00f56834;
    }
  }
  *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
  *puVar5 = 0x20;
LAB_00f56834:
  if (param_3 != 0) {
    FUN_00f56320(param_2,param_3,param_9);
    puVar5 = *(undefined1 **)(param_9 + 0x18);
    if (puVar5 < *(undefined1 **)(param_9 + 0x10)) {
      *(undefined1 **)(param_9 + 0x18) = puVar5 + 1;
      *puVar5 = 0x20;
    }
    else {
      FUN_0101f140(param_9,0x20);
    }
  }
  FUN_00f56320(local_120,local_118,param_9);
  if (param_6 != 0) {
    puVar4 = *(undefined4 **)(param_9 + 0x18);
    if ((ulong)(*(long *)(param_9 + 0x10) - (long)puVar4) < 7) {
      lVar2 = FUN_0101f278(param_9,&DAT_013070e8,7);
    }
    else {
      *puVar4 = 0x35646d20;
      *(undefined4 *)((long)puVar4 + 3) = 0x78302035;
      *(long *)(param_9 + 0x18) = *(long *)(param_9 + 0x18) + 7;
      lVar2 = param_9;
    }
    FUN_00ff4298(&local_c0,param_6);
    FUN_0101f278(lVar2,local_c0,local_b8);
    if (local_c0 != (undefined1 **)&local_b0) {
      free(local_c0);
    }
  }
  if (*(char *)(param_7 + 2) != '\0') {
    if ((ulong)(*(long *)(param_9 + 0x10) - (long)*(char **)(param_9 + 0x18)) < 8) {
      FUN_0101f278(param_9," source ",8);
    }
    else {
      builtin_strncpy(*(char **)(param_9 + 0x18)," source ",8);
      *(long *)(param_9 + 0x18) = *(long *)(param_9 + 0x18) + 8;
    }
    FUN_00f56320(*param_7,param_7[1],param_9);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

