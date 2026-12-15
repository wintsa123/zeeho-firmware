// 功能：功能未能确认；检查 puVar7[1] 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f2eddc
// address: 0xf2eddc
// body: available
// range: 0xf2eddc-0xf2f20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f2eddc(char *param_1,long param_2,byte param_3,long *param_4,long *param_5,
                 undefined8 *param_6)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  char *local_60;
  long local_58;
  char *local_48;
  char **local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  char **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_60 = param_1;
  local_58 = param_2;
  FUN_00f50040(param_4);
  uVar3 = FUN_00f4ff4c();
  cVar1 = FUN_00f5010c(param_4,param_6);
  if (cVar1 != '\0') {
    local_18 = (char **)0x13022d8;
    local_7 = 1;
    local_8 = 3;
    cVar1 = FUN_00f50948(param_4,&local_18,0,0);
    return cVar1;
  }
  local_18 = (char **)0x13022f0;
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f50a64(param_4,9,&local_18);
  if (cVar1 != '\0') {
    return cVar1;
  }
  if (*(code **)(*param_4 + 0x30) == (code *)&LAB_00f2bc0c) {
    lVar4 = param_4[0x17];
  }
  else {
    lVar4 = (**(code **)(*param_4 + 0x30))(param_4);
  }
  local_7 = 1;
  local_8 = 5;
  local_18 = &local_60;
  lVar4 = FUN_00f6c7c8(lVar4,&local_18);
  *param_5 = lVar4;
  if (lVar4 == 0) {
    if ((local_58 == 1) && (*local_60 == '.')) {
      if (*(code **)(*param_4 + 0x38) == (code *)&LAB_00f2bc14) {
        plVar5 = (long *)param_4[0x18];
      }
      else {
        plVar5 = (long *)(**(code **)(*param_4 + 0x38))(param_4);
      }
      (**(code **)(*plVar5 + 0x210))(plVar5,*param_6,0,uVar3);
      return '\0';
    }
    if (*(code **)(*param_4 + 0x30) == (code *)&LAB_00f2bc0c) {
      lVar4 = param_4[0x17];
    }
    else {
      lVar4 = (**(code **)(*param_4 + 0x30))(param_4);
    }
    local_8 = 5;
    local_7 = 1;
    local_18 = &local_60;
    puVar7 = (ulong *)FUN_00f70f50(lVar4,&local_18);
    *param_5 = (long)puVar7;
    goto LAB_00f2efe8;
  }
  cVar1 = FUN_00f2c824(lVar4,*param_6);
  if (cVar1 != '\0') {
    local_30 = "Recursive use of \'";
    local_18 = &local_30;
    local_20 = 3;
    local_1f = 5;
    local_10 = "\'";
    local_7 = 3;
    local_8 = 2;
    local_28 = &local_60;
    cVar1 = FUN_00f5035c(param_4,uVar3,&local_18,0,0);
    return cVar1;
  }
  puVar7 = (ulong *)*param_5;
  uVar6 = *puVar7 & 0xfffffffffffffff8;
  if (uVar6 == 0) {
    if ((*(byte *)((long)puVar7 + 9) & 0xc) == 8) {
      uVar6 = FUN_00f7ffc8(puVar7[3]);
      *puVar7 = uVar6 | *puVar7 & 7;
      puVar7 = (ulong *)*param_5;
      goto LAB_00f2eee8;
    }
    if (((byte)puVar7[1] >> 2 & 1) == 0) goto LAB_00f2efe8;
  }
  else {
LAB_00f2eee8:
    if (uVar6 == 0) {
      if ((puVar7[1] & 4) == 0) {
        if ((*(byte *)((long)puVar7 + 9) & 0xc) != 8) goto LAB_00f2efe8;
        bVar2 = 0;
        goto LAB_00f2f12c;
      }
    }
    else if ((*(byte *)((long)puVar7 + 9) & 0xc) == 8) {
      bVar2 = (byte)puVar7[1] & 4;
LAB_00f2f12c:
      if ((bVar2 == 0) && (param_3 != 0)) goto LAB_00f2efe8;
    }
  }
  lVar4 = FUN_0099eb84(puVar7,1);
  if (lVar4 == 0) {
    lVar4 = *param_5;
    if ((*(byte *)(lVar4 + 9) & 0xc) != 8) {
      local_48 = "invalid assignment to \'";
      goto LAB_00f2f0d4;
    }
  }
  else {
    lVar4 = *param_5;
    if (((*(byte *)(lVar4 + 9) & 0xc) != 8) || (param_3 == 0)) {
      local_48 = "redefinition of \'";
      goto LAB_00f2f0d4;
    }
  }
  *(byte *)(lVar4 + 8) = *(byte *)(lVar4 + 8) | 4;
  if (**(int **)(lVar4 + 0x18) == 1) {
    puVar7 = (ulong *)*param_5;
LAB_00f2efe8:
    *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xfc | (byte)puVar7[1] & 1 | (param_3 & 1) << 1;
    return '\0';
  }
  local_48 = "invalid reassignment of non-absolute variable \'";
LAB_00f2f0d4:
  local_38 = 3;
  local_37 = 5;
  local_30 = "\'";
  local_1f = 1;
  local_20 = 3;
  local_40 = &local_60;
  FUN_00711e40(&local_18,&local_48,&local_30);
  cVar1 = FUN_00f5035c(param_4,uVar3,&local_18,0,0);
  return cVar1;
}

