// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x4880 处的操作。
// rea decompile_all
// name: FUN_0033bea0
// address: 0x33bea0
// body: available
// range: 0x33bea0-0x33bfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33bfcc to 0x360880 FUN_00360880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033bea0(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  *(undefined8 *)(param_1 + 0x4880) = param_3;
  FUN_00360ea0();
  lVar4 = param_1 + 0x42d8;
  FUN_003610c0(param_1,0);
  FUN_00360900(param_1,lVar4);
  puVar2 = (undefined8 *)FUN_00360940(lVar4);
  puVar2[4] = 0;
  puVar2[5] = 0;
  *(undefined1 *)((long)puVar2 + 0x23) = 7;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(uint *)(puVar2 + 5) = *(uint *)(puVar2 + 5) & 0xf0000000 | 0x24fffff;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined2 *)(puVar2 + 4) = 0xffff;
  *(undefined1 *)((long)puVar2 + 0x11) = 2;
  *(undefined1 *)((long)puVar2 + 0x26) = 1;
  *(undefined1 *)((long)puVar2 + 0x24) = 0xff;
  *(undefined1 *)((long)puVar2 + 0x25) = 0xff;
  *(uint *)((long)puVar2 + 0x2c) = *(uint *)((long)puVar2 + 0x2c) & 0xf0000000 | 0x24fffff;
  *(undefined2 *)((long)puVar2 + 0x12) = 0;
  FUN_00360960(lVar4,1);
  lVar4 = param_1 + 0x4320;
  iVar5 = 0;
  do {
    FUN_0038d7e0(lVar4,param_2);
    iVar1 = iVar5 + 1;
    FUN_003609e0(param_1,iVar5,lVar4);
    lVar4 = lVar4 + 0x158;
    iVar5 = iVar1;
  } while (iVar1 != 4);
  lVar4 = param_1 + 0x42b0;
  lVar3 = FUN_003608c0(lVar4);
  *(undefined4 *)(lVar3 + 0x14) = 0x3f800000;
  *(undefined4 *)(lVar3 + 0x10) = 0;
  FUN_003608e0(lVar4,1);
  FUN_00360880(param_1,lVar4);
  return;
}

