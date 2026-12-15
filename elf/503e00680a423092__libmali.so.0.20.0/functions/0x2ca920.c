// 功能：功能未能确认；检查条件 param_3 == 0x8b9d。
// rea decompile_all
// name: FUN_002ca920
// address: 0x2ca920
// body: available
// range: 0x2ca920-0x2caaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca920(long param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int local_10 [4];
  
  if (param_4 == (undefined4 *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
  }
  else if (param_3 == 0x8b9d) {
    FUN_002b5ce0(local_10,1,param_4,0,4);
    FUN_002ca740(param_1,param_2,0x8b9d,local_10);
  }
  else if ((param_3 == 0x1004) && (*(int *)(param_1 + 0x10) != 0)) {
    cVar1 = FUN_002cc2c0(param_1,0xbe,param_2,local_10,0);
    if (cVar1 == '\0') {
      FUN_002b8d80(param_1,1,0x35);
    }
    else if (local_10[0] - 5U < 2) {
      FUN_002b8d80(param_1,1,0xb);
    }
    else {
      uVar4 = FUN_002ce900(param_1);
      lVar6 = *(long *)(param_1 + ((long)local_10[0] * 0x61 + (uVar4 & 0xffffffff)) * 8 + 0x5630);
      iVar2 = FUN_002d3ce0(lVar6);
      if (iVar2 == 0) {
        lVar7 = *(long *)(lVar6 + 0x20);
        uVar5 = FUN_00360b40(lVar6 + 0x620);
        uVar3 = FUN_002fd600(lVar6 + 0x5e4,lVar7 + 0xdc,uVar5,lVar7 + 0x118,param_4);
        FUN_00360b60(lVar6 + 0x620,uVar3);
        FUN_002d1460(lVar6,uVar3);
      }
      else {
        FUN_002d1420(param_1,iVar2);
      }
    }
  }
  else {
    FUN_002fb7e0(*param_4,param_1,param_2,param_3);
  }
  return;
}

