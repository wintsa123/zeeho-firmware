// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002da040
// address: 0x2da040
// body: available
// range: 0x2da040-0x2da2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002da040(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,int param_6,uint param_7,undefined8 param_8,int param_9,undefined8 param_10,
                 char param_11)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + ((long)(int)param_7 * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 +
                   0x5630);
  if (*(long *)(param_1 + (long)(int)param_7 * 0x308 + 0x5930) == lVar5) {
    FUN_002b8d80(param_1,3,0x8b);
    return;
  }
  if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) != 0) &&
     (cVar2 = FUN_00281a60(*(undefined8 *)(param_1 + 0xcc8),lVar5), cVar2 != '\0')) {
    FUN_002b8d80(param_1,3,0xb4);
    return;
  }
  if ((param_7 & 0xfffffffd) == 4) {
    uVar7 = (ulong)param_4;
    iVar3 = param_4 - 1;
    param_4 = 1;
  }
  else if (param_7 == 7) {
    iVar3 = param_4 - 1;
    uVar7 = (ulong)param_4;
    param_4 = 1;
    uVar7 = uVar7 / 6;
  }
  else {
    iVar3 = 0;
    uVar7 = 1;
  }
  iVar3 = FUN_002d3940(lVar5,param_6 + -1,iVar3);
  if (iVar3 != 0) {
    FUN_002d1420(param_1,iVar3);
    return;
  }
  FUN_002d4840(lVar5);
  *(uint *)(lVar5 + 0x3c) = *(uint *)(lVar5 + 0x3c) | 0x200;
  cVar2 = FUN_002cbb60(lVar5,param_2,param_3,param_4,param_5,param_6,uVar7);
  if (cVar2 == '\0') goto LAB_002da1d0;
  lVar6 = *(long *)(lVar5 + 0x20);
  local_8 = 0;
  *(uint *)(lVar6 + 0x68) = *(uint *)(lVar6 + 0x68) | 0x200;
  if ((uint)*(ushort *)(lVar6 + 0x76) * (uint)*(byte *)(lVar6 + 0x74) *
      (uint)*(byte *)(lVar6 + 0x75) <= *(uint *)(lVar6 + 0x90)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x2da258);
    (*pcVar1)();
  }
  local_8 = FUN_00393820(**(undefined8 **)
                           (*(long *)(lVar6 + 0x78) + (ulong)*(uint *)(lVar6 + 0x90) * 8));
  cVar2 = FUN_00394900(&local_8);
  if ((cVar2 == '\0') && (8 < param_9 - 0x65U)) {
    *(uint *)(lVar5 + 0x3c) = *(uint *)(lVar5 + 0x3c) | 0x40000;
    *(uint *)(lVar6 + 0x68) = *(uint *)(lVar6 + 0x68) | 0x40000;
    if (param_11 != '\0') goto LAB_002da1b0;
LAB_002da238:
    uVar4 = 0;
    *(uint *)(lVar5 + 0x3c) = *(uint *)(lVar5 + 0x3c) & 0xffffdfff;
  }
  else {
    if (param_11 == '\0') goto LAB_002da238;
LAB_002da1b0:
    uVar4 = 0x2000;
    *(uint *)(lVar5 + 0x3c) = *(uint *)(lVar5 + 0x3c) | 0x2000;
  }
  *(uint *)(lVar6 + 0x68) = uVar4 | *(uint *)(lVar6 + 0x68) & 0xffffdfff;
LAB_002da1d0:
  FUN_002d1460(lVar5,0);
  return;
}

