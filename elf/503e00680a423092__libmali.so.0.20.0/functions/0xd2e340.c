// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d2e340
// address: 0xd2e340
// body: available
// range: 0xd2e340-0xd2e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d2e340(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *__s1;
  long lVar6;
  undefined1 auVar7 [16];
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_30 = auStack_20;
  local_28 = 0;
  local_24 = 0x20;
  lVar3 = FUN_0101a454(param_3);
  if (*(int *)(lVar3 + 0x20) == 1) {
    lVar5 = FUN_0101a7c8(param_3);
    if (*(int *)(lVar5 + 0x20) != 4) {
      uVar1 = 0;
      uVar4 = FUN_0101a7c8(param_3);
      local_37 = 1;
      local_48[0] = "rewrite descriptor must be a map";
      local_38 = 3;
      FUN_01013f84(param_2,uVar4,local_48);
      goto LAB_00d2e3cc;
    }
    auVar7 = FUN_01014e94(lVar3,&local_30);
    lVar6 = auVar7._8_8_;
    __s1 = auVar7._0_8_;
    if (lVar6 == 8) {
      iVar2 = memcmp(__s1,"function",8);
      if (iVar2 == 0) {
        uVar1 = FUN_00d2c74c(param_1,param_2,lVar3,lVar5,param_4);
        goto LAB_00d2e3cc;
      }
    }
    else if (lVar6 == 0xf) {
      iVar2 = memcmp(__s1,"global variable",0xf);
      if (iVar2 == 0) {
        uVar1 = FUN_00d2d2a8(param_1,param_2,lVar3,lVar5,param_4);
        goto LAB_00d2e3cc;
      }
    }
    else if ((lVar6 == 0xc) && (iVar2 = memcmp(__s1,"global alias",0xc), iVar2 == 0)) {
      uVar1 = FUN_00d2daf4(param_1,param_2,lVar3,lVar5,param_4);
      goto LAB_00d2e3cc;
    }
    uVar4 = FUN_0101a454(param_3);
    local_48[0] = "unknown rewrite type";
  }
  else {
    uVar4 = FUN_0101a454(param_3);
    local_48[0] = "rewrite type must be a scalar";
  }
  uVar1 = 0;
  local_37 = 1;
  local_38 = 3;
  FUN_01013f84(param_2,uVar4,local_48);
LAB_00d2e3cc:
  if (local_30 != auStack_20) {
    free(local_30);
  }
  return uVar1;
}

