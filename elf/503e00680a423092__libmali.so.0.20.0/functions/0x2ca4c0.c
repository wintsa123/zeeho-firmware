// 功能：功能未能确认；检查条件 param_8 < 0。
// rea decompile_all
// name: FUN_002ca4c0
// address: 0x2ca4c0
// body: available
// range: 0x2ca4c0-0x2ca733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca4c0(long param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int local_8;
  uint local_4;
  
  cVar2 = FUN_002cc2c0(param_1,0x13,param_2,&local_8,&local_4);
  if (cVar2 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if ((int)param_3 < 0) {
LAB_002ca584:
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  if (local_8 == 0) {
    if (0xd < (int)param_3) goto LAB_002ca584;
  }
  else {
    if (local_8 != 1) {
      return;
    }
    if (0xc < (int)param_3) goto LAB_002ca584;
  }
  if (param_8 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_9 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if ((param_4 < 0) || (param_5 < 0)) {
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  if (1 < *(uint *)(*(long *)(param_1 + 0xcd0) + 0x1ec)) {
    FUN_002b8d80(param_1,7,0x132);
    return;
  }
  uVar5 = FUN_002ce900(param_1);
  lVar7 = *(long *)(param_1 + ((long)local_8 * 0x61 + (uVar5 & 0xffffffff)) * 8 + 0x5630);
  iVar4 = FUN_002d3ce0(lVar7);
  if (iVar4 != 0) {
    FUN_002d1420(param_1,iVar4);
    return;
  }
  if (*(ushort *)(lVar7 + 0x5a2) != 0) {
    bVar1 = *(byte *)(lVar7 + 0x5a1);
    if ((((local_4 < bVar1) && (param_3 < *(byte *)(lVar7 + 0x5a0))) &&
        (local_4 = local_4 + param_3 * bVar1,
        local_4 < (uint)*(ushort *)(lVar7 + 0x5a2) * (uint)*(byte *)(lVar7 + 0x5a0) * (uint)bVar1))
       && ((plVar6 = *(long **)(*(long *)(lVar7 + 0x5b0) + (ulong)local_4 * 8),
           plVar6 != (long *)0x0 && (*plVar6 != 0)))) {
      if ((*(uint *)(plVar6 + 4) < (uint)(param_8 + param_4)) ||
         ((uint)*(ushort *)((long)plVar6 + 0x24) < (uint)(param_9 + param_5))) {
        FUN_002b8d80(param_1,2,0x50);
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_002da2c0(param_1,lVar7,local_4,param_4,param_5,0,param_6,param_7,param_8,param_9
                            );
      }
      goto LAB_002ca6a4;
    }
  }
  FUN_002b8d80(param_1,3,0x8a);
  uVar3 = 0;
LAB_002ca6a4:
  FUN_002d1460(lVar7,uVar3);
  return;
}

