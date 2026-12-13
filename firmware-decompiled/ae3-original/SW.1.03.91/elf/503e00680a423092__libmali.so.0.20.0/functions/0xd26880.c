// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d26880
// address: 0xd26880
// body: available
// range: 0xd26880-0xd26bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d26880(undefined8 param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *__s1;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = param_2[-3];
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (*(char *)(lVar4 + 0x10) != '\0') {
    lVar4 = 0;
  }
  auVar14 = FUN_00f0c9c8(lVar4);
  __s1 = auVar14._0_8_;
  if ((auVar14._8_8_ == 4) &&
     ((((iVar3 = memcmp(__s1,&LAB_012c2fe0,4), iVar3 == 0 ||
        (iVar3 = memcmp(__s1,"fmax",4), iVar3 == 0)) &&
       (cVar2 = FUN_00d21308(param_1,__s1,4), cVar2 != '\0')) &&
      ((*(char *)(*param_2 + 8) == '\x03' && (lVar11 = FUN_00d25cb4(param_2,param_3,1), lVar11 != 0)
       ))))) {
    return lVar11;
  }
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  uVar10 = *(undefined8 *)(param_3 + 0x20);
  cVar2 = FUN_00ecdf84(param_2);
  uVar6 = 0xffffffff;
  if (cVar2 == '\0') {
    cVar2 = FUN_00ecdfb0(param_2);
    lVar11 = 0;
    if (cVar2 == '\0') goto LAB_00d26b3c;
    uVar6 = 10;
  }
  *(undefined4 *)(param_3 + 0x28) = uVar6;
  puVar9 = (undefined8 *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar11 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  auVar14 = FUN_00f0c9c8(lVar4);
  if ((auVar14._8_8_ < 4) || (iVar3 = memcmp(auVar14._0_8_,&LAB_012c2fe0,4), iVar3 != 0)) {
    local_20 = 1;
    local_1f = 1;
    if ((0x10 < *(byte *)(puVar9 + 2)) || (0x10 < *(byte *)(lVar11 + 0x10))) {
      local_8 = 1;
      local_7 = 1;
      lVar4 = FUN_00f0bbf8(0x38,2);
      puVar12 = (undefined8 *)*puVar9;
      if (*(char *)(puVar12 + 1) == '\x10') {
        uVar5 = FUN_00f04f18(*puVar12);
        uVar5 = FUN_00f08c08(uVar5,*(undefined4 *)(puVar12 + 4));
      }
      else {
        uVar5 = FUN_00f04f18(*puVar12);
      }
      uVar8 = 2;
      goto LAB_00d26a04;
    }
    lVar4 = FUN_00e9ba8c(2,puVar9,lVar11,0);
  }
  else {
    local_20 = 1;
    local_1f = 1;
    if ((*(byte *)(puVar9 + 2) < 0x11) && (*(byte *)(lVar11 + 0x10) < 0x11)) {
      lVar4 = FUN_00e9ba8c(4,puVar9,lVar11,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar4 = FUN_00f0bbf8(0x38,2);
      puVar12 = (undefined8 *)*puVar9;
      if (*(char *)(puVar12 + 1) == '\x10') {
        uVar5 = FUN_00f04f18(*puVar12);
        uVar5 = FUN_00f08c08(uVar5,*(undefined4 *)(puVar12 + 4));
      }
      else {
        uVar5 = FUN_00f04f18(*puVar12);
      }
      uVar8 = 4;
LAB_00d26a04:
      FUN_00ed5bb0(lVar4,uVar5,0x35,uVar8,puVar9,lVar11,auStack_18,0,0);
      uVar6 = *(undefined4 *)(param_3 + 0x28);
      if (*(long *)(param_3 + 0x20) != 0) {
        FUN_00efbf54(lVar4,3);
      }
      FUN_00ecdf6c(lVar4,uVar6);
      plVar13 = *(long **)(param_3 + 0x10);
      if (*(long *)(param_3 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar4);
        lVar7 = *plVar13;
        *(long *)(lVar4 + 0x18) = lVar7;
        *(long **)(lVar4 + 0x20) = plVar13;
        *(long *)(lVar7 + 8) = lVar4 + 0x18;
        *plVar13 = lVar4 + 0x18;
      }
      FUN_00f115ec(lVar4,auStack_30,1);
      FUN_003b8320(param_3,lVar4);
    }
  }
  local_8 = 1;
  local_7 = 1;
  lVar11 = FUN_00d1eb70(param_3,lVar4,puVar9,lVar11,auStack_18);
LAB_00d26b3c:
  *(undefined8 *)(param_3 + 0x20) = uVar10;
  *(undefined4 *)(param_3 + 0x28) = uVar1;
  return lVar11;
}

