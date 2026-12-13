// 功能：功能未能确认；检查 local_4 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002ca740
// address: 0x2ca740
// body: available
// range: 0x2ca740-0x2ca917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca740(long param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint local_4;
  
  if (param_4 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((int)param_3 == 0x8b9d) {
      cVar1 = FUN_002cc2c0(param_1,0xbe,param_2 & 0xffffffff,&local_4,0);
      if (cVar1 == '\0') goto LAB_002ca874;
      if ((local_4 & 0xfffffffd) != 0) {
        FUN_002b8d80(param_1,1,0x41);
        return;
      }
      uVar4 = FUN_002ce900(param_1);
      lVar7 = *(long *)(param_1 + ((long)(int)local_4 * 0x61 + (uVar4 & 0xffffffff)) * 8 + 0x5630);
      iVar2 = FUN_002d3ce0(lVar7);
      if (iVar2 == 0) {
        lVar6 = *(long *)(lVar7 + 0x20);
        uVar5 = param_4[1];
        *(undefined8 *)(lVar7 + 0x5d4) = *param_4;
        *(undefined8 *)(lVar7 + 0x5dc) = uVar5;
        uVar5 = param_4[1];
        *(undefined8 *)(lVar6 + 0x9c) = *param_4;
        *(undefined8 *)(lVar6 + 0xa4) = uVar5;
        FUN_002d1460(lVar7,1);
        return;
      }
      goto LAB_002ca908;
    }
  }
  else if ((int)param_3 == 0x1004) {
    cVar1 = FUN_002cc2c0(param_1,0xbe,param_2 & 0xffffffff,&local_4,0);
    if (cVar1 == '\0') {
LAB_002ca874:
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    if (local_4 - 5 < 2) {
      FUN_002b8d80(param_1,1,0xb);
      return;
    }
    uVar4 = FUN_002ce900(param_1);
    lVar7 = *(long *)(param_1 + ((long)(int)local_4 * 0x61 + (uVar4 & 0xffffffff)) * 8 + 0x5630);
    iVar2 = FUN_002d3ce0(lVar7);
    if (iVar2 == 0) {
      lVar6 = *(long *)(lVar7 + 0x20);
      uVar5 = FUN_00360b40(lVar7 + 0x620);
      uVar3 = FUN_002fd6e0(lVar7 + 0x5e4,lVar6 + 0xdc,uVar5,lVar6 + 0x118,param_4);
      FUN_00360b60(lVar7 + 0x620,uVar3);
      FUN_002d1460(lVar7,uVar3);
      return;
    }
LAB_002ca908:
    FUN_002d1420(param_1,iVar2);
    return;
  }
  FUN_002fb0c0(param_1,param_2,param_3,*(undefined4 *)param_4);
  return;
}

