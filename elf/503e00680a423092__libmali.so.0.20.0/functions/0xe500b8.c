// 功能：功能未能确认；检查条件 param_1 != 0x25。
// rea decompile_all
// name: FUN_00e500b8
// address: 0xe500b8
// body: available
// range: 0xe500b8-0xe5047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e500b8(int param_1,long *param_2,long *param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lStack_50;
  long local_48;
  long local_40;
  long *local_38;
  long local_30;
  long **local_28;
  long *local_20;
  long *local_18 [3];
  
  bVar2 = FUN_00ed6340();
  bVar1 = (bool)(bVar2 & param_2 == param_3);
  if (bVar1 != false) {
    return bVar1;
  }
  local_20 = param_2;
  if (param_1 != 0x25) {
    if (param_1 != 0x29) {
      return false;
    }
    local_18[0] = &local_30;
    cVar3 = FUN_00e41b48(param_3);
    if (cVar3 == '\0') {
      return false;
    }
    if (param_3 == (long *)0x0) {
      return false;
    }
    if (*(byte *)(param_3 + 2) < 0x18) {
      uVar4 = (uint)*(ushort *)((long)param_3 + 0x12);
    }
    else {
      uVar4 = *(byte *)(param_3 + 2) - 0x18;
    }
    if (uVar4 != 0xc) {
      return false;
    }
    if ((*(byte *)((long)param_3 + 0x11) >> 2 & 1) == 0) {
      return false;
    }
    plVar6 = (long *)FUN_00e40e70(param_3);
    if (param_2 != plVar6) {
      return false;
    }
    uVar7 = FUN_00e40e40(param_3);
    cVar3 = FUN_00c15e98(local_18,uVar7);
    if (cVar3 == '\0') {
      return false;
    }
    bVar2 = FUN_007c4658(local_30,*(int *)(local_30 + 8) + -1);
    return (bool)(bVar2 ^ 1);
  }
  local_18[0] = &lStack_50;
  uVar4 = (uint)*(byte *)(param_3 + 2);
  if (*(byte *)(param_3 + 2) < 0x18) {
    if ((uVar4 == 5) &&
       ((uVar4 = (uint)*(ushort *)((long)param_3 + 0x12), (uVar4 & 0xfffffff7) == 0x10 ||
        ((uVar4 & 0xfffffffd) == 0xc)))) goto LAB_00e501dc;
  }
  else if (((uVar4 - 0x28 & 0xf7) == 0) || ((uVar4 & 0xfffffffd) == 0x24)) {
    uVar4 = uVar4 - 0x18;
LAB_00e501dc:
    if (((uVar4 == 0xc) && ((*(byte *)((long)param_3 + 0x11) >> 1 & 1) != 0)) &&
       (plVar6 = (long *)FUN_00e40e70(param_3), param_2 == plVar6)) {
      uVar7 = FUN_00e40e40(param_3);
      cVar3 = FUN_00c15e98(local_18,uVar7);
      if (cVar3 != '\0') {
        return (bool)cVar3;
      }
    }
  }
  local_20 = &local_48;
  local_18[0] = &local_40;
  cVar3 = FUN_00e41b48(param_2);
  if ((cVar3 != '\0') && (param_2 != (long *)0x0)) {
    if (*(byte *)(param_2 + 2) < 0x18) {
      uVar4 = (uint)*(ushort *)((long)param_2 + 0x12);
    }
    else {
      uVar4 = *(byte *)(param_2 + 2) - 0x18;
    }
    if (((uVar4 == 0xc) && ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0)) &&
       (lVar8 = FUN_00e40e70(param_2), lVar8 != 0)) {
      local_48 = lVar8;
      uVar7 = FUN_00e40e40(param_2);
      cVar3 = FUN_00c15e98(local_18,uVar7);
      if (cVar3 != '\0') {
        local_28 = &local_38;
        local_30 = local_48;
        cVar3 = FUN_00e46524(&local_30,param_3);
        if (cVar3 != '\0') goto LAB_00e50428;
      }
    }
  }
  local_20 = &local_48;
  local_18[0] = &local_40;
  cVar3 = FUN_00e46600(&local_20,param_2);
  if (cVar3 == '\0') {
    return false;
  }
  local_28 = &local_38;
  local_30 = local_48;
  if ((char)param_3[2] == '4') {
    if (local_48 != param_3[-6]) {
      return false;
    }
    cVar3 = FUN_00c15e98(&local_28,param_3[-3]);
  }
  else {
    if ((char)param_3[2] != '\x05') {
      return false;
    }
    if (*(short *)((long)param_3 + 0x12) != 0x1c) {
      return false;
    }
    if (local_48 != param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3]) {
      return false;
    }
    plVar6 = (long *)(param_3 + ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3)[3];
    if ((char)plVar6[2] == '\r') {
      local_38 = plVar6 + 3;
    }
    else {
      if (*(char *)(*plVar6 + 8) != '\x10') {
        return false;
      }
      lVar8 = FUN_00e99134();
      if (lVar8 == 0) {
        return false;
      }
      if (*(char *)(lVar8 + 0x10) != '\r') {
        return false;
      }
      *local_28 = (long *)(lVar8 + 0x18);
    }
  }
  if (cVar3 == '\0') {
    return false;
  }
  FUN_007a22a4(&local_20,*(undefined4 *)(local_40 + 8));
  FUN_00e4f9f8(local_48,&local_20,param_4,param_5 + 1,0,0,0,0,1);
  cVar3 = FUN_0084707c(local_40,&local_20);
  if ((cVar3 == '\0') || (cVar3 = FUN_0084707c(local_38,&local_20), cVar3 == '\0')) {
    FUN_007a2304(&local_20);
    return false;
  }
  FUN_007a2304(&local_20);
LAB_00e50428:
  iVar5 = FUN_00fd9598(local_40,local_38);
  return iVar5 < 1;
}

