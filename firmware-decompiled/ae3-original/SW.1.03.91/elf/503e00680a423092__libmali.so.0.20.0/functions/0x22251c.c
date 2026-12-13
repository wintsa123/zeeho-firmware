// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0022251c
// address: 0x22251c
// body: available
// range: 0x22251c-0x2228e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022251c(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long *local_158;
  long local_150;
  char local_148;
  char local_147;
  short local_146;
  undefined1 auStack_138 [24];
  long local_120;
  undefined1 local_118;
  char local_117;
  undefined2 local_116;
  undefined1 auStack_108 [24];
  long local_f0;
  undefined1 local_e8;
  char local_e7;
  undefined2 local_e6;
  undefined1 auStack_d8 [24];
  long local_c0;
  undefined1 local_b8;
  char local_b7;
  undefined2 local_b6;
  undefined1 auStack_a8 [24];
  long local_90;
  undefined1 local_88;
  char local_87;
  undefined2 local_86;
  undefined1 auStack_78 [24];
  long local_60;
  undefined1 local_58;
  char local_57;
  undefined2 local_56;
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (*(char *)(*param_2 + 8) == '\x10') {
    return 0;
  }
  *(long **)(param_1 + 8) = param_2;
  local_150 = 0;
  iVar2 = 0;
  local_148 = '\0';
  local_147 = '\0';
  local_146 = 0;
  local_120 = 0;
  local_118 = 0;
  local_117 = '\0';
  local_116 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e7 = '\0';
  local_e6 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b7 = '\0';
  local_b6 = 0;
  local_90 = 0;
  local_88 = 0;
  local_87 = '\0';
  local_86 = 0;
  local_60 = 0;
  local_58 = 0;
  local_57 = '\0';
  local_56 = 0;
  iVar1 = FUN_00221854(param_2,&local_150,&local_120);
  if (local_150 != 0) {
    iVar2 = FUN_00221ca0(&local_150,&local_f0,&local_c0);
  }
  iVar3 = 0;
  if ((iVar1 == 2) && (local_120 != 0)) {
    iVar3 = FUN_00221ca0(&local_120,&local_90,&local_60);
  }
  if ((iVar3 == 0) || (iVar2 == 0)) {
LAB_00222714:
    if (iVar1 == 2) {
      if (iVar3 != 0) {
        local_30 = auStack_20;
        local_28 = 0;
        local_24 = 4;
        local_158 = &local_150;
        FUN_002216ac(&local_30,&local_158);
        local_158 = &local_90;
        FUN_002216ac(&local_30,&local_158);
        if (iVar3 == 2) {
          local_158 = &local_60;
          FUN_002216ac(&local_30,&local_158);
        }
        lVar4 = FUN_00221ec8(param_1,&local_30,1);
        if (lVar4 != 0) goto LAB_00222844;
        FUN_00221704(&local_30);
      }
      if (iVar2 != 0) {
        local_30 = auStack_20;
        local_28 = 0;
        local_24 = 4;
        local_158 = &local_120;
        FUN_002216ac(&local_30,&local_158);
        local_158 = &local_f0;
        FUN_002216ac(&local_30,&local_158);
        if (iVar2 == 2) {
          local_158 = &local_c0;
          FUN_002216ac(&local_30,&local_158);
        }
        lVar4 = FUN_00221ec8(param_1,&local_30,1);
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        goto LAB_00222844;
      }
    }
    else if ((local_148 == '\0') && (lVar4 = local_150, local_146 == 1)) goto LAB_00222848;
    lVar4 = 0;
  }
  else {
    local_30 = auStack_20;
    local_158 = &local_f0;
    local_24 = 4;
    local_28 = 0;
    FUN_002216ac(&local_30,&local_158);
    local_158 = &local_90;
    FUN_002216ac(&local_30,&local_158);
    if (iVar2 == 2) {
      local_158 = &local_c0;
      FUN_002216ac(&local_30,&local_158);
    }
    if (iVar3 == 2) {
      local_158 = &local_60;
      FUN_002216ac(&local_30,&local_158);
    }
    lVar4 = FUN_0022171c(param_2);
    lVar5 = FUN_007a21f8(param_2,1);
    uVar6 = 1;
    if (((((0x10 < *(byte *)(lVar4 + 0x10)) && (*(long *)(lVar4 + 8) != 0)) &&
         (*(long *)(*(long *)(lVar4 + 8) + 8) == 0)) &&
        ((0x10 < *(byte *)(lVar5 + 0x10) && (*(long *)(lVar5 + 8) != 0)))) &&
       (uVar6 = 2, *(long *)(*(long *)(lVar5 + 8) + 8) != 0)) {
      uVar6 = 1;
    }
    lVar4 = FUN_00221ec8(param_1,&local_30,uVar6);
    if (lVar4 == 0) {
      FUN_00221704(&local_30);
      goto LAB_00222714;
    }
LAB_00222844:
    FUN_00221704(&local_30);
  }
LAB_00222848:
  if (local_57 != '\0') {
    FUN_005deeac(auStack_48);
  }
  if (local_87 != '\0') {
    FUN_005deeac(auStack_78);
  }
  if (local_b7 != '\0') {
    FUN_005deeac(auStack_a8);
  }
  if (local_e7 != '\0') {
    FUN_005deeac(auStack_d8);
  }
  if (local_117 != '\0') {
    FUN_005deeac(auStack_108);
  }
  if (local_147 != '\0') {
    FUN_005deeac(auStack_138);
  }
  return lVar4;
}

