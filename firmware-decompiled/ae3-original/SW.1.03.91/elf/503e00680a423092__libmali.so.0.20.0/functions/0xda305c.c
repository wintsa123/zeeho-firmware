// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da305c
// address: 0xda305c
// body: available
// range: 0xda305c-0xda36bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 *******
FUN_00da305c(undefined8 *******param_1,undefined8 *******param_2,undefined8 *param_3,
            undefined4 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******local_58;
  undefined8 *******local_50;
  undefined8 *local_48;
  undefined8 *******local_40;
  undefined8 *******local_38;
  undefined8 *******local_30;
  undefined8 *******local_28;
  undefined8 *******local_18;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      pppppppuVar4 = (undefined8 *******)FUN_00d78008(0x1c,param_1,param_2,*param_3);
      if (pppppppuVar4 != (undefined8 *******)0x0) {
        return pppppppuVar4;
      }
      goto LAB_00da3090;
    }
    pppppppuVar4 = param_2;
  }
  else {
LAB_00da3090:
    bVar1 = *(byte *)(param_2 + 2);
    pppppppuVar4 = param_1;
    param_1 = param_2;
  }
  if (bVar1 == 9) {
LAB_00da30e8:
    pppppppuVar4 = (undefined8 *******)FUN_00e983f4(*pppppppuVar4);
    return pppppppuVar4;
  }
  cVar3 = FUN_00802a30(&local_18,param_1);
  if (cVar3 != '\0') goto LAB_00da30e8;
  if ((param_1 == pppppppuVar4) || (cVar3 = FUN_00d969d4(param_1), cVar3 != '\0')) {
    return pppppppuVar4;
  }
  local_30 = param_1;
  cVar3 = FUN_00c2ff38(&local_30,pppppppuVar4);
  if ((cVar3 != '\0') ||
     (local_18 = pppppppuVar4, cVar3 = FUN_00c2ff38(&local_18,param_1), cVar3 != '\0'))
  goto LAB_00da30e8;
  if (*(char *)(pppppppuVar4 + 2) == '3') {
    if (((undefined8 *******)pppppppuVar4[-6] != (undefined8 *******)0x0) &&
       ((undefined8 *******)pppppppuVar4[-6] == param_1)) {
      return param_1;
    }
    pppppppuVar5 = (undefined8 *******)pppppppuVar4[-3];
  }
  else {
    if ((*(char *)(pppppppuVar4 + 2) != '\x05') || (*(short *)((long)pppppppuVar4 + 0x12) != 0x1b))
    goto LAB_00da31bc;
    pppppppuVar5 = (undefined8 *******)
                   pppppppuVar4[((ulong)*(uint *)((long)pppppppuVar4 + 0x14) & 0xfffffff) * -3];
    if ((pppppppuVar5 != (undefined8 *******)0x0) && (pppppppuVar5 == param_1)) {
      return param_1;
    }
    pppppppuVar5 = (undefined8 *******)
                   (pppppppuVar4 + ((ulong)*(uint *)((long)pppppppuVar4 + 0x14) & 0xfffffff) * -3)
                   [3];
  }
  if ((pppppppuVar5 != (undefined8 *******)0x0) && (pppppppuVar5 == param_1)) {
    return param_1;
  }
LAB_00da31bc:
  local_18 = pppppppuVar4;
  cVar3 = FUN_00d9a570(&local_18,param_1);
  if (cVar3 != '\0') {
    return pppppppuVar4;
  }
  local_18 = param_1;
  cVar3 = FUN_00d9b178(&local_18,pppppppuVar4);
  if (cVar3 != '\0') {
    pppppppuVar4 = (undefined8 *******)FUN_00e983f4(*param_1);
    return pppppppuVar4;
  }
  local_18 = param_1;
  cVar3 = FUN_00d9b178(&local_18,param_1);
  if (cVar3 != '\0') {
    pppppppuVar4 = (undefined8 *******)FUN_00e983f4(*pppppppuVar4);
    return pppppppuVar4;
  }
  local_40 = &local_58;
  local_38 = &local_50;
  cVar3 = FUN_00c23588(&local_40,param_1);
  if (cVar3 != '\0') {
    local_30 = local_58;
    local_28 = local_50;
    cVar3 = FUN_00d9f540(&local_30,pppppppuVar4);
    if (cVar3 != '\0') {
      return param_1;
    }
    local_18 = local_58;
    local_8 = local_50;
    cVar3 = FUN_00d9f648(&local_18,pppppppuVar4);
    if (cVar3 != '\0') {
      return param_1;
    }
  }
  local_40 = &local_58;
  local_38 = &local_50;
  cVar3 = FUN_00c23588(&local_40,pppppppuVar4);
  if (cVar3 != '\0') {
    local_30 = local_58;
    local_28 = local_50;
    cVar3 = FUN_00d9f540(&local_30,param_1);
    if (cVar3 != '\0') {
      return pppppppuVar4;
    }
    local_18 = local_58;
    local_8 = local_50;
    cVar3 = FUN_00d9f648(&local_18,param_1);
    if (cVar3 != '\0') {
      return pppppppuVar4;
    }
  }
  local_40 = &local_58;
  local_38 = &local_50;
  cVar3 = FUN_00c2c174(&local_40,pppppppuVar4);
  if (cVar3 != '\0') {
    local_30 = local_58;
    local_28 = local_50;
    cVar3 = FUN_00d9f76c(&local_30,param_1);
    if (cVar3 != '\0') {
      return param_1;
    }
    local_18 = local_58;
    local_8 = local_50;
    cVar3 = FUN_00d9f874(&local_18,param_1);
    if (cVar3 != '\0') {
      return param_1;
    }
  }
  local_40 = &local_58;
  local_38 = &local_50;
  cVar3 = FUN_00c2c174(&local_40,param_1);
  if (cVar3 != '\0') {
    local_30 = local_58;
    local_28 = local_50;
    cVar3 = FUN_00d9f76c(&local_30,pppppppuVar4);
    if (cVar3 != '\0') {
      return pppppppuVar4;
    }
    local_18 = local_58;
    local_8 = local_50;
    cVar3 = FUN_00d9f874(&local_18,pppppppuVar4);
    if (cVar3 != '\0') {
      return pppppppuVar4;
    }
  }
  pppppppuVar5 = (undefined8 *******)FUN_00d9a8e0(param_3,pppppppuVar4,param_1,0);
  if (pppppppuVar5 != (undefined8 *******)0x0) {
    return pppppppuVar5;
  }
  pppppppuVar5 = (undefined8 *******)FUN_00da1ca8(0x1c,pppppppuVar4,param_1,param_3,param_4);
  if (pppppppuVar5 != (undefined8 *******)0x0) {
    return pppppppuVar5;
  }
  pppppppuVar5 = (undefined8 *******)FUN_00da2978(0x1c,pppppppuVar4,param_1,0x1b,param_3,param_4);
  if (pppppppuVar5 != (undefined8 *******)0x0) {
    return pppppppuVar5;
  }
  if (((*(char *)(pppppppuVar4 + 2) == 'P') || (*(char *)(param_1 + 2) == 'P')) &&
     (pppppppuVar5 = (undefined8 *******)FUN_00da2c30(0x1c,pppppppuVar4,param_1,param_3,param_4),
     pppppppuVar5 != (undefined8 *******)0x0)) {
    return pppppppuVar5;
  }
  local_28 = (undefined8 *******)&local_48;
  local_30 = &local_58;
  cVar3 = FUN_00c25200(&local_30,pppppppuVar4);
  if ((cVar3 != '\0') &&
     (local_18 = &local_50, local_10 = &local_40, cVar3 = FUN_00c25200(&local_18,param_1),
     puVar2 = local_48, cVar3 != '\0')) {
    local_28 = (undefined8 *******)CONCAT44(local_28._4_4_,*(uint *)(local_40 + 1));
    if (*(uint *)(local_40 + 1) < 0x41) {
      local_30 = (undefined8 *******)*local_40;
    }
    else {
      FUN_00fd8bd8(&local_30);
    }
    FUN_007c4ae8(&local_18,&local_30);
    if (*(uint *)(puVar2 + 1) < 0x41) {
      cVar3 = local_18 == (undefined8 *******)*puVar2;
    }
    else {
      cVar3 = FUN_00fd9568(puVar2,&local_18);
    }
    if ((0x40 < (uint)local_10) && (local_18 != (undefined8 *******)0x0)) {
      operator_delete__(local_18);
    }
    if ((0x40 < (uint)local_28) && (local_30 != (undefined8 *******)0x0)) {
      operator_delete__(local_30);
    }
    if (cVar3 != '\0') {
      cVar3 = FUN_008688e0(local_40);
      if (cVar3 != '\0') {
        local_18 = local_50;
        local_10 = &local_30;
        cVar3 = FUN_00c23438(&local_18,local_58);
        if ((cVar3 != '\0') &&
           (cVar3 = FUN_00e5534c(local_30,local_40,*param_3,0,param_3[3],param_3[4],param_3[2],1),
           cVar3 != '\0')) {
          return local_58;
        }
      }
      cVar3 = FUN_008688e0(local_48);
      if (cVar3 != '\0') {
        local_18 = local_58;
        local_10 = &local_30;
        cVar3 = FUN_00c23438(&local_18,local_50);
        if ((cVar3 != '\0') &&
           (cVar3 = FUN_00e5534c(local_30,local_48,*param_3,0,param_3[3],param_3[4],param_3[2],1),
           cVar3 != '\0')) {
          return local_50;
        }
      }
    }
  }
  if ((*(char *)(pppppppuVar4 + 2) == 'N') || (*(char *)(param_1 + 2) == 'N')) {
    pppppppuVar4 = (undefined8 *******)FUN_00da2ee0(0x1c,pppppppuVar4,param_1,param_3,param_4);
    return pppppppuVar4;
  }
  return (undefined8 *******)0x0;
}

