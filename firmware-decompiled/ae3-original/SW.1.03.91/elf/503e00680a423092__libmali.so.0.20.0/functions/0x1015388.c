// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_01015388
// address: 0x1015388
// body: available
// range: 0x1015388-0x10155d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01015388(long param_1,char param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  byte bVar8;
  undefined4 uVar9;
  byte *pbVar10;
  long *local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint uStack_24;
  char *local_20;
  byte *local_18;
  long local_10;
  undefined1 *local_8;
  
  pbVar10 = *(byte **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x3c);
  pbVar4 = pbVar10 + 1;
  *(byte **)(param_1 + 0x28) = pbVar4;
  *(int *)(param_1 + 0x3c) = iVar2 + 1;
  bVar8 = pbVar10[1];
  if (bVar8 != 0x3a && bVar8 != 0x2c) {
    do {
      if ((((((bVar8 & 0xdf) + 0xa5 & 0xfd) == 0) || (pbVar4 == *(byte **)(param_1 + 0x30))) ||
          (bVar8 == 9)) || (bVar8 == 0x20)) break;
      pbVar4 = (byte *)FUN_0101361c(param_1,pbVar4);
      if (*(byte **)(param_1 + 0x28) == pbVar4) break;
      *(byte **)(param_1 + 0x28) = pbVar4;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      bVar8 = *pbVar4;
    } while (bVar8 != 0x3a && bVar8 != 0x2c);
  }
  if (pbVar10 == pbVar4) {
    local_20 = "Got empty alias or anchor";
    local_10 = CONCAT62(local_10._2_6_,0x100);
    local_10 = CONCAT71(local_10._1_7_,3);
    FUN_01013774(param_1,&local_20);
    uVar6 = 0;
  }
  else {
    uVar9 = 0x14;
    if (param_2 == '\0') {
      uVar9 = 0x15;
    }
    local_10 = (long)pbVar4 - (long)pbVar10;
    local_20 = (char *)CONCAT44(local_20._4_4_,uVar9);
    local_8 = &DAT_0140e830;
    local_18 = pbVar10;
    plVar5 = (long *)FUN_005c90c4(param_1 + 0x50,0x30,0x10);
    *(undefined4 *)(plVar5 + 2) = local_20._0_4_;
    *plVar5 = 0;
    plVar5[1] = 0;
    plVar5[3] = (long)local_18;
    plVar5[4] = local_10;
    std::string::string((string *)(plVar5 + 5),(string *)&local_8);
    lVar7 = *(long *)(param_1 + 0xb8);
    plVar5[1] = param_1 + 0xb8;
    *plVar5 = lVar7;
    *(long **)(lVar7 + 8) = plVar5;
    *(long **)(param_1 + 0xb8) = plVar5;
    if (*(char *)(param_1 + 0x49) != '\0') {
      uVar3 = *(uint *)(param_1 + 0xf0);
      local_2c = *(undefined4 *)(param_1 + 0x40);
      local_28 = *(undefined4 *)(param_1 + 0x44);
      uStack_24 = uStack_24 & 0xffffff00;
      local_38 = plVar5;
      local_30 = iVar2;
      if (*(uint *)(param_1 + 0xf4) <= uVar3) {
        FUN_00ffe354(param_1 + 0xe8,param_1 + 0xf8,0,0x18);
        uVar3 = *(uint *)(param_1 + 0xf0);
      }
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0xe8) + (ulong)uVar3 * 0x18);
      *puVar1 = local_38;
      puVar1[1] = CONCAT44(local_2c,local_30);
      puVar1[2] = CONCAT44(uStack_24,local_28);
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    }
    *(undefined1 *)(param_1 + 0x49) = 0;
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0101372c(local_8 + -0x18,&local_38);
    }
    uVar6 = 1;
  }
  return uVar6;
}

