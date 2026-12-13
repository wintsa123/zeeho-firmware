// 功能：功能未能确认；可见将 0xffff 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_002b1ca0
// address: 0x2b1ca0
// body: available
// range: 0x2b1ca0-0x2b1e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b1ca0(long *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  
  plVar2 = param_1 + 0xccfa;
  lVar5 = *(long *)(*param_1 + 0x88248);
  FUN_00360ea0(plVar2);
  param_1[0xd54f] = lVar5;
  FUN_00360ea0(param_1 + 0xd550);
  plVar3 = param_1 + 8;
  iVar4 = 0;
  do {
    FUN_0038d7e0(plVar3,*param_1);
    iVar1 = iVar4 + 1;
    FUN_003609e0(plVar2,iVar4,plVar3);
    plVar3 = plVar3 + 0x2b;
    iVar4 = iVar1;
  } while (iVar1 != 4);
  FUN_003610c0(plVar2,1);
  plVar3 = param_1 + 0x2768;
  lVar5 = FUN_00360940(plVar3);
  *(ushort *)(lVar5 + 0x12) = *(ushort *)(lVar5 + 0x12) | 0x800;
  *(undefined2 *)(lVar5 + 0x20) = 0xffff;
  *(byte *)(lVar5 + 0x22) = *(byte *)(lVar5 + 0x22) | 0x10;
  *(byte *)(lVar5 + 0x23) = *(byte *)(lVar5 + 0x23) & 200 | 0x37;
  *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x7ff00;
  *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) | 0x7ff00;
  *(byte *)(lVar5 + 0x27) = *(byte *)(lVar5 + 0x27) | 0x44;
  FUN_00360960(plVar3,1);
  FUN_00360900(plVar2,plVar3);
  *(byte *)(param_1 + 0x2774) = *(byte *)(param_1 + 0x2774) & 7;
  FUN_00360fc0(plVar2,param_1 + 0x2774);
  *(ushort *)((long)param_1 + 0x13b8a) = *(ushort *)((long)param_1 + 0x13b8a) & 0xfffc | 3;
  FUN_00360fe0(plVar2,param_1 + 0x2771);
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)((long)param_1 + 0xc44) = 0;
  FUN_0027e9c0(param_1 + 0x197);
  FUN_002c18c0(param_1 + 0x1b42);
  FUN_002b1f00(param_1);
  FUN_002b6b60(param_1);
  FUN_002b87c0(param_1);
  FUN_002b9ea0(param_1);
  FUN_002ba0c0(param_1);
  FUN_002ba600(param_1);
  if ((int)param_1[2] == 0) {
    FUN_002ab8c0(param_1);
    return 0;
  }
  if ((int)param_1[2] == 1) {
    FUN_002ae280(param_1);
  }
  return 0;
}

