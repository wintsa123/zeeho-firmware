// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00eb2a00
// address: 0xeb2a00
// body: available
// range: 0xeb2a00-0xeb2d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb2d24) */
/* WARNING: Removing unreachable block (ram,0x00eb2d78) */

void FUN_00eb2a00(string *param_1,char *param_2,ulong param_3,long *param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  char *pcVar4;
  char cVar5;
  int *piVar6;
  long local_a8;
  undefined1 local_a0 [16];
  undefined8 ****local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 ****local_78;
  char *local_70;
  char local_68;
  char local_67;
  undefined8 ****local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 ****local_48;
  char *local_40;
  char local_38;
  char local_37;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 local_20;
  char cStack_1f;
  undefined6 uStack_1e;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  if (param_2 == (char *)0x0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
    lVar3 = *param_4;
  }
  else {
    std::string::string(param_1,param_2,param_3,(allocator *)&local_18);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
    lVar3 = *param_4;
  }
  if (lVar3 == 0) {
LAB_00eb2c84:
    std::string::assign(param_1 + 8,"<UNKNOWN LOCATION>",0x12);
    return;
  }
  lVar3 = FUN_00eb16b4(param_4);
  pcVar4 = *(char **)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
  if (*pcVar4 != '\x0f') {
    pcVar4 = *(char **)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8);
  }
  *(char **)(param_1 + 0x10) = pcVar4;
  lVar3 = FUN_00eb16b4(param_4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar3 + 4);
  lVar3 = FUN_00eb16b4(param_4);
  *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(lVar3 + 2);
  if (*param_4 == 0) goto LAB_00eb2c84;
  lVar3 = FUN_00eb16b4(param_4);
  pcVar4 = *(char **)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
  if ((*pcVar4 == '\x0f') ||
     (pcVar4 = *(char **)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8), pcVar4 != (char *)0x0)) {
    if (*(long *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8) == 0) {
      local_a0 = ZEXT816(0);
    }
    else {
      local_a0 = FUN_00ef0c6c();
    }
  }
  else {
    local_a0 = ZEXT816(0x1295138);
  }
  local_38 = '\x05';
  local_37 = '\x03';
  local_48 = (undefined8 ****)local_a0;
  local_40 = ":";
  local_30 = FUN_00eb16bc(param_4);
  if (local_38 == '\0') {
    local_50 = CONCAT62(local_50._2_6_,0x100);
    local_68 = '\0';
  }
  else {
    if (local_38 == '\x01') {
      cStack_1f = local_38;
      local_20 = 9;
      local_60 = (undefined8 ****)CONCAT44(uStack_2c,local_30);
      local_58 = uStack_28;
      local_50 = CONCAT62(uStack_1e,0x109);
      local_68 = '\t';
    }
    else {
      if (local_37 == '\x01') {
        local_60 = local_48;
        local_68 = local_38;
      }
      else {
        local_60 = &local_48;
        local_68 = '\x02';
      }
      local_58 = CONCAT44(uStack_2c,local_30);
      local_50._0_2_ = CONCAT11(9,local_68);
    }
    if (local_68 != '\x01') {
      if (local_50._1_1_ == '\x01') {
        local_78 = local_60;
      }
      else {
        local_68 = '\x02';
        local_78 = &local_60;
      }
      local_67 = '\x03';
      local_70 = ":";
      local_18 = FUN_00eb16c8(param_4);
      goto joined_r0x00eb2c04;
    }
    local_78 = (undefined8 ****)0x1220ca0;
    local_68 = '\x03';
  }
  local_67 = '\x01';
  local_18 = FUN_00eb16c8(param_4);
joined_r0x00eb2c04:
  local_80._2_6_ = (undefined6)((ulong)local_80 >> 0x10);
  if (local_68 == '\0') {
    local_80 = CONCAT62(local_80._2_6_,0x100);
  }
  else if (local_68 == '\x01') {
    local_90 = (undefined8 ****)CONCAT44(uStack_14,local_18);
    local_8 = 9;
    local_80 = CONCAT62(uStack_6,0x109);
    uStack_7 = 1;
    local_88 = uStack_10;
  }
  else {
    if (local_67 == '\x01') {
      local_90 = local_78;
      cVar5 = local_68;
    }
    else {
      local_90 = &local_78;
      cVar5 = '\x02';
    }
    local_80._0_2_ = CONCAT11(9,cVar5);
    local_88 = CONCAT44(uStack_14,local_18);
  }
  FUN_01010fb4((string *)&local_a8,&local_90);
  std::string::swap(param_1 + 8,(string *)&local_a8);
  if ((allocator *)(local_a8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_a8 + -8);
    do {
      iVar1 = *piVar6;
      cVar5 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0x18));
    }
  }
  return;
}

