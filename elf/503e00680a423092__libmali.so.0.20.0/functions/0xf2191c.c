// 功能：功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f2191c
// address: 0xf2191c
// body: available
// range: 0xf2191c-0xf21b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2191c(long *param_1,long param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  long *plVar3;
  char extraout_w1;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_138 [2];
  undefined1 local_128;
  undefined1 local_127;
  undefined1 *local_120;
  undefined1 *local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  bVar1 = *(byte *)(param_2 + 0x17);
  if ((bVar1 >> 6 & 1) == 0) {
    uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    puVar2 = (undefined8 *)(param_2 + uVar6 * -0x18);
  }
  else {
    puVar2 = *(undefined8 **)(param_2 + -8);
    uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  local_120 = auStack_100;
  uVar6 = (ulong)((int)(uVar6 >> 1) - 1);
  lVar7 = *(long *)*puVar2;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  local_118 = local_120;
  if (uVar6 == 0) {
LAB_00f21b5c:
    FUN_00f217b4(param_1,param_2);
    if (local_120 != local_118) {
LAB_00f21a78:
      free(local_118);
    }
    return;
  }
  uVar8 = 0;
  do {
    uVar8 = uVar8 + 1;
    uVar9 = (ulong)(uint)((int)uVar8 * 2);
    if ((bVar1 & 0x40) == 0) {
      if (lVar7 == **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                              uVar9 * 0x18)) goto LAB_00f219a8;
LAB_00f21a28:
      local_138[0] = "Switch constants must all be same type as switch value!";
      local_127 = 1;
      local_128 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_138);
      if (*param_1 != 0) {
        FUN_00f1304c(param_1,param_2);
      }
LAB_00f21a68:
      if (local_120 == local_118) {
        return;
      }
      goto LAB_00f21a78;
    }
    if (lVar7 != **(long **)(*(long *)(param_2 + -8) + uVar9 * 0x18)) goto LAB_00f21a28;
LAB_00f219a8:
    plVar3 = (long *)FUN_005deaf0(&local_120);
    if (local_120 == local_118) {
      plVar5 = (long *)(local_120 + (ulong)local_10c * 8);
    }
    else {
      plVar5 = (long *)(local_118 + (ulong)local_110 * 8);
    }
    if (plVar3 != plVar5) {
      lVar4 = *plVar3;
      while ((lVar4 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar5))) {
        lVar4 = *plVar3;
      }
    }
    if (extraout_w1 == '\0') {
      local_127 = 1;
      local_138[0] = "Duplicate integer as switch case";
      local_128 = 3;
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        lVar7 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar7 = *(long *)(param_2 + -8);
      }
      lVar7 = *(long *)(lVar7 + uVar9 * 0x18);
      FUN_00f12934(*param_1,param_1 + 9,local_138);
      if ((*param_1 != 0) && (FUN_00f1304c(param_1,param_2), lVar7 != 0)) {
        FUN_00f1304c(param_1,lVar7);
      }
      goto LAB_00f21a68;
    }
    if (uVar6 == uVar8) goto LAB_00f21b5c;
    bVar1 = *(byte *)(param_2 + 0x17);
  } while( true );
}

