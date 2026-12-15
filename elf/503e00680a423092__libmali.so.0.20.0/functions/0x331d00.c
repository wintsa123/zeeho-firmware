// 功能：功能未能确认；可见将 0xff 写入 lVar2 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00331d00
// address: 0x331d00
// body: available
// range: 0x331d00-0x331fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00331d00(void *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  memset(param_1,0,0x4a90);
  FUN_00360ea0(param_1);
  lVar2 = FUN_00360940((long)param_1 + 0x4488);
  FUN_0034c3c0();
  *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) & 0xf00000ff | 0x24fff00;
  *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) & 0xf00000ff | 0x24fff00;
  *(byte *)(lVar2 + 0x26) = *(byte *)(lVar2 + 0x26) & 0xfe | 1;
  *(ushort *)(lVar2 + 0x12) = *(ushort *)(lVar2 + 0x12) | 0x1000;
  *(byte *)(lVar2 + 0x23) = *(byte *)(lVar2 + 0x23) & 0xf7;
  *(undefined1 *)(lVar2 + 0x24) = 0xff;
  *(undefined1 *)(lVar2 + 0x25) = 0xff;
  FUN_00360960((long)param_1 + 0x4488,1);
  lVar2 = FUN_00360940((long)param_1 + 0x4440);
  FUN_0034c3c0();
  *(ushort *)(lVar2 + 0x12) = *(ushort *)(lVar2 + 0x12) & 0xefff;
  *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) & 0xffc00000 | 0x4ffff;
  *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) & 0xffc00000 | 0x4ffff;
  *(byte *)(lVar2 + 0x23) = *(byte *)(lVar2 + 0x23) | 8;
  *(byte *)(lVar2 + 0x26) = *(byte *)(lVar2 + 0x26) & 0xfe;
  FUN_00360960((long)param_1 + 0x4440,1);
  lVar2 = FUN_00360940((long)param_1 + 0x44d0);
  FUN_0034c3c0();
  *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) & 0xf00000ff | 0x24fff00;
  *(byte *)(lVar2 + 0x26) = *(byte *)(lVar2 + 0x26) & 0xfe | 1;
  *(ushort *)(lVar2 + 0x12) = *(ushort *)(lVar2 + 0x12) | 0x1000;
  *(byte *)(lVar2 + 0x23) = *(byte *)(lVar2 + 0x23) | 8;
  *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) & 0xf00000ff | 0x24fff00;
  *(undefined1 *)(lVar2 + 0x24) = 0xff;
  *(undefined1 *)(lVar2 + 0x25) = 0xff;
  FUN_00360960((long)param_1 + 0x44d0,1);
  lVar2 = FUN_00360940((long)param_1 + 0x43f8);
  FUN_0034c3c0();
  *(ushort *)(lVar2 + 0x12) = *(ushort *)(lVar2 + 0x12) & 0xefff;
  *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) & 0xffc00000 | 0x4ffff;
  *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) & 0xffc00000 | 0x4ffff;
  *(byte *)(lVar2 + 0x23) = *(byte *)(lVar2 + 0x23) & 0xf7;
  *(byte *)(lVar2 + 0x26) = *(byte *)(lVar2 + 0x26) & 0xfe;
  FUN_00360960((long)param_1 + 0x43f8,1);
  FUN_003405a0(param_1);
  *(undefined8 *)((long)param_1 + 0x4a80) = param_3;
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    FUN_0034c3e0(param_1,iVar3);
    iVar3 = iVar1;
  } while (iVar1 != 6);
  lVar2 = (long)param_1 + 0x4518;
  iVar3 = 0;
  do {
    FUN_0038d7e0(lVar2,param_2);
    FUN_0038e060(lVar2,1);
    iVar1 = iVar3 + 1;
    FUN_003609e0(param_1,iVar3,lVar2);
    lVar2 = lVar2 + 0x158;
    iVar3 = iVar1;
  } while (iVar1 != 4);
  *(undefined8 *)((long)param_1 + 0x4a78) = param_2;
  *(undefined1 *)((long)param_1 + 0x4a8c) = 1;
  *(undefined4 *)((long)param_1 + 0x4a88) = 0x73463298;
  return;
}

