// 功能：功能未能确认；函数体调用了 FUN_00f50948、FUN_00711e40。
// rea decompile_all
// name: FUN_00f49a04
// address: 0xf49a04
// body: available
// range: 0xf49a04-0xf49dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f49a04(long param_1,undefined4 *param_2,undefined4 *param_3,char **param_4)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char **local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char **local_48 [3];
  char **local_30;
  char **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char ***local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar2 + 8) == 4) {
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    puVar4 = *(undefined8 **)(*(long *)(lVar2 + 8) + 0x18);
    if (0x40 < *(uint *)(*(long *)(lVar2 + 8) + 0x20)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    if ((long)puVar4 - 1U < 0xffff) {
      *param_2 = (int)puVar4;
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      if (**(int **)(lVar2 + 8) != 0x19) {
        if (*(char *)param_4 == '\0') {
          local_18 = (char ***)0x1305ba8;
          local_7 = 1;
        }
        else {
          local_10 = " minor version number required, comma expected";
          local_7 = 3;
          local_30 = param_4;
          local_18 = (char ***)param_4;
        }
        local_8 = 3;
        uVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
        return uVar1;
      }
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      if (**(int **)(lVar2 + 8) == 4) {
        lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        puVar4 = *(undefined8 **)(*(long *)(lVar2 + 8) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar2 + 8) + 0x20)) {
          puVar4 = (undefined8 *)*puVar4;
        }
        if (puVar4 < (undefined8 *)0x100) {
          *param_3 = (int)puVar4;
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          return 0;
        }
        local_67 = 1;
        local_78[0] = "invalid ";
        local_68 = 3;
        local_50 = 1;
        local_4f = 1;
        if (*(char *)param_4 != '\0') {
          local_50 = 3;
          local_60[0] = param_4;
        }
        FUN_00711e40(local_48,local_78,local_60);
        local_30 = (char **)0x1305c00;
        local_1f = 1;
        local_20 = 3;
        FUN_00711e40(&local_18,local_48,&local_30);
        uVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
        return uVar1;
      }
      if (*(char *)param_4 == '\0') {
        local_18 = (char ***)0x1305530;
        local_8 = 3;
        local_1f = 1;
      }
      else {
        local_18 = &local_30;
        local_8 = 2;
        local_1f = 3;
        local_48[0] = param_4;
        local_28 = param_4;
      }
      uVar3 = *(undefined8 *)(param_1 + 8);
      local_10 = " minor version number, integer expected";
    }
    else {
      if (*(char *)param_4 == '\0') {
        local_18 = (char ***)0x1305530;
        local_8 = 3;
        local_1f = 1;
      }
      else {
        local_18 = &local_30;
        local_8 = 2;
        local_1f = 3;
        local_48[0] = param_4;
        local_28 = param_4;
      }
      uVar3 = *(undefined8 *)(param_1 + 8);
      local_10 = " major version number";
    }
  }
  else {
    if (*(char *)param_4 == '\0') {
      local_18 = (char ***)0x1305530;
      local_8 = 3;
      local_1f = 1;
    }
    else {
      local_18 = &local_30;
      local_8 = 2;
      local_1f = 3;
      local_48[0] = param_4;
      local_28 = param_4;
    }
    uVar3 = *(undefined8 *)(param_1 + 8);
    local_10 = " major version number, integer expected";
  }
  local_20 = 3;
  local_30 = (char **)0x1305530;
  local_7 = 3;
  uVar1 = FUN_00f50948(uVar3,&local_18,0,0);
  return uVar1;
}

