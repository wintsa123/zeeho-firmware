// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d26584
// address: 0xd26584
// body: available
// range: 0xd26584-0xd2687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d26584(long param_1,long param_2,long param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  long local_48;
  long local_40;
  undefined8 local_38 [2];
  undefined4 local_28;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar5 = *(long *)(param_2 + -0x18);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else if (*(char *)(lVar5 + 0x10) != '\0') {
    lVar5 = 0;
  }
  if ((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + 0x5a) >> 6 == 0) {
LAB_00d265c8:
    uVar9 = 0;
  }
  else {
    auVar13 = FUN_00f0c9c8(lVar5);
    if (((auVar13._8_8_ != 4) || (iVar3 = memcmp(auVar13._0_8_,"sqrt",4), iVar3 != 0)) &&
       (*(int *)(lVar5 + 0x24) != 0xca)) goto LAB_00d265c8;
    uVar9 = FUN_00d25eec(param_2,param_3,0,1);
  }
  cVar1 = FUN_00ecdf84(param_2);
  if (cVar1 == '\0') {
    return uVar9;
  }
  puVar8 = *(undefined8 **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (*(char *)(puVar8 + 2) != ')') {
    return uVar9;
  }
  cVar1 = FUN_00ecdf84(puVar8);
  if (cVar1 == '\0') {
    return uVar9;
  }
  if ((*(byte *)((long)puVar8 + 0x17) >> 6 & 1) == 0) {
    lVar4 = puVar8[((ulong)*(uint *)((long)puVar8 + 0x14) & 0xfffffff) * -3];
    lVar10 = (puVar8 + ((ulong)*(uint *)((long)puVar8 + 0x14) & 0xfffffff) * -3)[3];
    if (lVar4 != lVar10) goto LAB_00d26644;
  }
  else {
    lVar4 = *(long *)puVar8[-1];
    lVar10 = ((long *)puVar8[-1])[3];
    if (lVar4 != lVar10) {
LAB_00d26644:
      local_40 = 0;
      local_48 = 0;
      if (*(char *)(lVar4 + 0x10) == ')') {
        lVar7 = *(long *)(lVar4 + -0x30);
        if (lVar7 == 0) {
          return uVar9;
        }
        lVar4 = *(long *)(lVar4 + -0x18);
      }
      else {
        if (*(char *)(lVar4 + 0x10) != '\x05') {
          return uVar9;
        }
        if (*(short *)(lVar4 + 0x12) != 0x11) {
          return uVar9;
        }
        plVar6 = (long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
        lVar7 = *plVar6;
        if (lVar7 == 0) {
          return uVar9;
        }
        lVar4 = plVar6[3];
      }
      if (lVar4 == 0) {
        return uVar9;
      }
      if (lVar4 != lVar7) {
        return uVar9;
      }
      cVar1 = FUN_00ecdf84();
      if (cVar1 == '\0') {
      }
      else {
        local_48 = lVar4;
        local_40 = lVar10;
      }
      goto LAB_00d266a8;
    }
  }
  local_40 = 0;
  local_48 = lVar4;
LAB_00d266a8:
  if (local_48 == 0) {
    return uVar9;
  }
  local_28 = *(undefined4 *)(param_3 + 0x28);
  uVar11 = *(undefined8 *)(param_3 + 0x20);
  uVar2 = FUN_00ecdfec(puVar8);
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  local_38[0] = *puVar8;
  uVar12 = *(undefined8 *)(lVar5 + 0x28);
  plVar6 = (long *)FUN_00ec6cdc(uVar12,0x67,local_38,1);
  local_7 = 1;
  local_8 = 3;
  local_18[0] = "fabs";
  uVar9 = FUN_00d1eddc(param_3,**(undefined8 **)(*plVar6 + 0x10),plVar6,&local_48,1,local_18);
  if (local_40 != 0) {
    plVar6 = (long *)FUN_00ec6cdc(uVar12,0xca,local_38,1);
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "sqrt";
    uVar12 = FUN_00d1eddc(param_3,**(undefined8 **)(*plVar6 + 0x10),plVar6,&local_40,1,local_18);
    local_8 = 1;
    local_7 = 1;
    uVar9 = FUN_00d22fa0(param_3,uVar9,uVar12,local_18,0);
  }
  *(undefined8 *)(param_3 + 0x20) = uVar11;
  *(undefined4 *)(param_3 + 0x28) = local_28;
  return uVar9;
}

