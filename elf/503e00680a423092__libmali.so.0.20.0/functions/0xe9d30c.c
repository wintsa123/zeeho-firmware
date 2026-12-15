// 功能：功能未能确认；检查 param_12 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e9d30c
// address: 0xe9d30c
// body: available
// range: 0xe9d30c-0xe9d603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e9d30c(long param_1,char *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined4 param_8,undefined8 param_9,
                 undefined4 param_10,undefined4 param_11,uint param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else if (*param_2 == '\x10') {
    param_2 = (char *)0x0;
  }
  uVar8 = *(undefined8 *)(param_1 + 8);
  if ((param_12 & 8) == 0) {
    uVar3 = 0;
    uVar7 = FUN_00ef5c94(uVar8,0,0,2,1);
    if (param_4 != 0) {
      uVar3 = FUN_00eef37c(uVar8,param_3,param_4);
    }
    uVar6 = 0;
    if (param_6 != 0) {
      uVar6 = FUN_00eef37c(uVar8,param_5,param_6,0);
    }
    lVar4 = FUN_00ead044(uVar8,param_2,uVar3,uVar6,param_7,param_8,param_9,param_10,0,0,0,param_11,
                         param_12,0,param_13,param_14,uVar7,param_15,0,1);
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    uVar7 = 0;
    uVar3 = FUN_00ef5c94(uVar8,0,0,2,1);
    if (param_4 != 0) {
      uVar7 = FUN_00eef37c(uVar8,param_3,param_4);
    }
    uVar5 = 0;
    if (param_6 != 0) {
      uVar5 = FUN_00eef37c(uVar8,param_5,param_6,0);
    }
    lVar4 = FUN_00ead044(uVar8,param_2,uVar7,uVar5,param_7,param_8,param_9,param_10,0,0,0,param_11,
                         param_12,uVar6,param_13,param_14,uVar3,param_15,1,1);
    uVar2 = *(uint *)(param_1 + 0x98);
    if (*(uint *)(param_1 + 0x9c) <= uVar2) {
      FUN_00ffe354(param_1 + 0x90,param_1 + 0xa0,0,8);
      uVar2 = *(uint *)(param_1 + 0x98);
    }
    *(long *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 8) = lVar4;
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  if ((lVar4 != 0) && (((*(byte *)(lVar4 + 1) & 0x7f) == 2 || (*(int *)(lVar4 + 0xc) != 0)))) {
    uVar2 = *(uint *)(param_1 + 0x158);
    if (*(uint *)(param_1 + 0x15c) <= uVar2) {
      FUN_00e9d194(param_1 + 0x150,0);
      uVar2 = *(uint *)(param_1 + 0x158);
    }
    lVar1 = *(long *)(param_1 + 0x150) + (ulong)uVar2 * 8;
    if (lVar1 != 0) {
      *(long *)(*(long *)(param_1 + 0x150) + (ulong)uVar2 * 8) = lVar4;
      FUN_00ef4498(lVar1,lVar4,2);
      uVar2 = *(uint *)(param_1 + 0x158);
    }
    *(uint *)(param_1 + 0x158) = uVar2 + 1;
  }
  return lVar4;
}

