// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00401a40
// address: 0x401a40
// body: available
// range: 0x401a40-0x401d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00401a40(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  undefined *local_10;
  undefined8 local_8;
  
  local_10 = &DAT_011b14d0;
  local_8 = CONCAT44(local_8._4_4_,2);
  cVar2 = FUN_004018a0();
  if (cVar2 == '\0') {
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,&local_10);
      }
      else {
        local_10 = *(undefined **)(param_1 + 0x30);
        local_8 = *(undefined8 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      local_10 = *(undefined **)(param_1 + 0x48);
      local_8 = *(undefined8 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    lVar4 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_10,local_8);
    if (lVar4 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
    }
    else {
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xc,*(undefined4 *)(param_1 + 0xd4),
                   "Typename expected, found \'%s\'\n");
    }
    return param_2;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0xf7) {
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 == 0xf7) {
      iVar3 = FUN_00400840(param_1,&local_10);
    }
    else {
      local_10 = *(undefined **)(param_1 + 0x30);
      local_8 = *(undefined8 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x28) = 0xf7;
    }
  }
  else {
    local_10 = *(undefined **)(param_1 + 0x48);
    local_8 = *(undefined8 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x40) = 0xf7;
  }
  if (iVar3 != 0x35) {
    uVar9 = *(undefined8 *)(param_1 + 0x18);
    uVar1 = *(undefined4 *)(param_1 + 0xd4);
    uVar6 = FUN_00423c00(0x35);
    uVar7 = FUN_00423c00(iVar3);
    FUN_00512fc0(uVar9,0xc,uVar1,"Expected token \'%s\', found \'%s\'\n",uVar6,uVar7);
    return (undefined4 *)0x0;
  }
  lVar4 = FUN_00514060(*(undefined8 *)(param_1 + 0x60),local_10,local_8);
  *(byte *)(lVar4 + 0x138) = *(byte *)(lVar4 + 0x138) | 0x20;
  *param_2 = 10;
  uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x18);
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x10);
  *(undefined8 *)(param_2 + 6) = uVar6;
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x30);
  plVar8 = *(long **)(*(long *)(lVar4 + 0x20) + 0x20);
  if (plVar8 != (long *)0x0) {
    local_60 = plVar8[3];
    lStack_58 = plVar8[4];
    local_50 = plVar8[5];
    lStack_48 = plVar8[6];
    local_40 = plVar8[7];
    lStack_38 = plVar8[8];
    local_30 = plVar8[9];
    lStack_28 = plVar8[10];
    local_20 = plVar8[0xb];
    plVar5 = (long *)FUN_003f7580(*(undefined8 *)(param_1 + 8),plVar8[1],&local_60,plVar8 + 0xc,
                                  param_2,*(undefined4 *)((long)plVar8 + 0x74));
    if (plVar5 == (long *)0x0) {
LAB_00401c18:
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
      return (undefined4 *)0x0;
    }
    *(int *)((long)plVar5 + 0x70) = (int)plVar8[0xe];
    *(long **)(param_2 + 8) = plVar5;
    for (plVar8 = (long *)*plVar8; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      local_60 = plVar8[3];
      lStack_58 = plVar8[4];
      local_50 = plVar8[5];
      lStack_48 = plVar8[6];
      local_40 = plVar8[7];
      lStack_38 = plVar8[8];
      local_30 = plVar8[9];
      lStack_28 = plVar8[10];
      local_20 = plVar8[0xb];
      lVar4 = FUN_003f7580(*(undefined8 *)(param_1 + 8),plVar8[1],&local_60,plVar8 + 0xc,param_2,
                           *(undefined4 *)((long)plVar8 + 0x74));
      *plVar5 = lVar4;
      if (lVar4 == 0) goto LAB_00401c18;
      *(undefined4 *)(lVar4 + 0x70) = *(undefined4 *)(plVar8 + 0xe);
      plVar5 = (long *)*plVar5;
    }
  }
  return param_2;
}

