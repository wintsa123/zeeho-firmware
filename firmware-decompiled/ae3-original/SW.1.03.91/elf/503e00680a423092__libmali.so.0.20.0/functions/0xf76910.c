// 功能：功能未能确认；检查条件 param_3 != 0x7fffffffffffffff。
// rea decompile_all
// name: FUN_00f76910
// address: 0xf76910
// body: available
// range: 0xf76910-0xf76c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f76910(long param_1,undefined8 param_2,long param_3,ulong param_4,long *param_5,int *param_6,
            uint *param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  void *__s;
  ulong uVar7;
  undefined8 uVar8;
  
  if (param_3 != 0x7fffffffffffffff) {
    puVar5 = (undefined1 *)param_5[3];
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 3;
    }
    else {
      FUN_0101f140(param_5,3);
    }
    FUN_00f75554(param_3,param_5,0);
  }
  puVar5 = (undefined1 *)param_5[3];
  if (param_4 < 0xea61) {
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 9;
    }
    else {
      FUN_0101f140(param_5,9);
    }
    iVar4 = (**(code **)(*param_5 + 0x40))(param_5);
    *param_6 = iVar4 + ((int)param_5[3] - (int)param_5[1]);
    *param_7 = 2;
    puVar5 = (undefined1 *)param_5[3];
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 0;
    }
    else {
      FUN_0101f140(param_5,0);
    }
    puVar5 = (undefined1 *)param_5[3];
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 0;
    }
    else {
      FUN_0101f140(param_5,0);
    }
    uVar8 = 1;
  }
  else {
    uVar3 = *(uint *)(*(long *)(param_1 + 0x10) + 8);
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 0;
    }
    else {
      FUN_0101f140(param_5,0);
    }
    uVar7 = (ulong)(uVar3 + 1);
    do {
      while( true ) {
        bVar1 = (byte)uVar7 & 0x7f;
        pbVar6 = (byte *)param_5[3];
        uVar7 = uVar7 >> 7;
        bVar2 = bVar1 | 0x80;
        if (uVar7 == 0) {
          bVar2 = bVar1;
        }
        if ((byte *)param_5[2] <= pbVar6) break;
        param_5[3] = (long)(pbVar6 + 1);
        *pbVar6 = bVar2;
        if (uVar7 == 0) goto LAB_00f769e0;
      }
      FUN_0101f140(param_5);
    } while (uVar7 != 0);
LAB_00f769e0:
    puVar5 = (undefined1 *)param_5[3];
    if (puVar5 < (undefined1 *)param_5[2]) {
      param_5[3] = (long)(puVar5 + 1);
      *puVar5 = 2;
    }
    else {
      FUN_0101f140(param_5,2);
    }
    uVar7 = (ulong)uVar3;
    iVar4 = (**(code **)(*param_5 + 0x40))(param_5);
    *param_6 = iVar4 + ((int)param_5[3] - (int)param_5[1]);
    *param_7 = uVar3;
    if (uVar7 == 0) {
      FUN_0101f278(param_5,0,0);
    }
    else {
      __s = operator_new(uVar7);
      memset(__s,0,uVar7);
      FUN_0101f278(param_5,__s,uVar7);
      operator_delete(__s);
    }
    uVar8 = 0;
  }
  if (param_3 == 0x7fffffffffffffff) {
    FUN_007c4df8(param_5,0);
    FUN_007c4df8(param_5,1);
    FUN_007c4df8(param_5,1);
    return uVar8;
  }
  puVar5 = (undefined1 *)param_5[3];
  if (puVar5 < (undefined1 *)param_5[2]) {
    param_5[3] = (long)(puVar5 + 1);
    *puVar5 = 1;
    return uVar8;
  }
  FUN_0101f140(param_5,1);
  return uVar8;
}

