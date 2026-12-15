// 功能：功能未能确认；通过 *param_1 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0066f8bc
// address: 0x66f8bc
// body: available
// range: 0x66f8bc-0x66fabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0066f8bc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  char ****ppppcVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 local_58 [16];
  char ****local_48;
  char ****local_40;
  undefined8 local_38;
  char ****local_30;
  char ****ppppcStack_28;
  char local_20;
  char cStack_1f;
  undefined6 uStack_1e;
  char ****local_18;
  char ****ppppcStack_10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  lVar5 = FUN_00a73c08(param_2,param_3);
  local_58 = FUN_00f0c9c8(param_3);
  cStack_1f = '\x01';
  local_30 = (char ****)local_58;
  local_20 = '\x05';
  ppppcVar6 = (char ****)(**(code **)(*param_1 + 0xb0))(param_1);
  local_8 = 1;
  cVar4 = '\x01';
  uStack_7 = 1;
  if (*(char *)ppppcVar6 != '\0') {
    local_8 = 3;
    cVar4 = '\x03';
    local_18 = ppppcVar6;
  }
  if (local_20 == '\0') {
    local_38 = CONCAT62(local_38._2_6_,0x100);
  }
  else if (local_20 == '\x01') {
    local_38 = CONCAT62(uStack_6,CONCAT11(1,local_8));
    local_48 = local_18;
    local_40 = ppppcStack_10;
  }
  else if (cVar4 == '\x01') {
    local_38 = CONCAT62(uStack_1e,CONCAT11(cStack_1f,local_20));
    local_48 = local_30;
    local_40 = ppppcStack_28;
  }
  else {
    if (cStack_1f == '\x01') {
      local_48 = local_30;
      cVar3 = local_20;
    }
    else {
      local_48 = (char ****)&local_30;
      cVar3 = '\x02';
    }
    local_40 = local_18;
    local_38._0_2_ = CONCAT11(cVar4,cVar3);
  }
  FUN_00f115ec(param_3,&local_48,1);
  lVar8 = *(long *)(lVar5 + 0x148);
  do {
    if (lVar8 == lVar5 + 0x140) {
      return lVar5;
    }
    puVar7 = *(undefined8 **)(lVar8 + 0x20);
joined_r0x0066f9c8:
    puVar2 = puVar7;
    if ((undefined8 *)(lVar8 + 0x18) != puVar2) {
      puVar7 = puVar2;
      if ((puVar2 == (undefined8 *)0x0) || (((uint)*puVar2 >> 2 & 1) == 0)) {
        uVar1 = *(ushort *)((long)puVar2 + 0x36);
        while ((uVar1 >> 3 & 1) != 0) {
          puVar7 = (undefined8 *)puVar7[1];
          uVar1 = *(ushort *)((long)puVar7 + 0x36);
        }
      }
      puVar7 = (undefined8 *)puVar7[1];
      cVar4 = (**(code **)(*param_1 + 0xa0))(param_1,puVar2);
      if (cVar4 == '\0') break;
      goto LAB_0066fa74;
    }
    lVar8 = *(long *)(lVar8 + 8);
  } while( true );
  if (*(code **)(*param_1 + 0xa8) != (code *)&LAB_0066e42c) {
    cVar4 = (**(code **)(*param_1 + 0xa8))(param_1,puVar2,lVar8,puVar7);
    if (cVar4 != '\0') {
LAB_0066fa74:
      FUN_00a5a078(puVar2);
    }
  }
  goto joined_r0x0066f9c8;
}

