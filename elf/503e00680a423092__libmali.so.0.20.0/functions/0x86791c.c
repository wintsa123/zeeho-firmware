// 功能：功能未能确认；根据 param_12 分派处理分支。
// rea decompile_all
// name: FUN_0086791c
// address: 0x86791c
// body: available
// range: 0x86791c-0x867bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0086791c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 param_5,long param_6,int param_7,long param_8,int param_9,long param_10,
            int param_11,int param_12,long param_13,long param_14)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_18 [8];
  byte local_10;
  
  bVar2 = param_4 == param_8;
  bVar3 = (int)param_5 == param_9;
  if (((param_6 == param_10 && param_7 == param_11) && (bVar2 && bVar3)) ||
     ((param_7 == param_9 && (param_4 == param_10 && (int)param_5 == param_11) &&
      (param_8 == param_6)))) {
    FUN_00b2b05c(auStack_18,param_13,*(undefined8 *)(param_14 + 0x30),param_2,param_3);
    if (0x13 < param_12 - 2U) goto switchD_00867a20_caseD_6;
    uVar6 = (uint)local_10;
    bVar1 = (byte)param_2;
    switch(param_12) {
    case 2:
    case 3:
    case 10:
    case 0xb:
    case 0x12:
    case 0x13:
      uVar4 = 0xc5;
      if (bVar2 && bVar3) {
        uVar4 = 0xc6;
      }
      uVar5 = (ulong)uVar4;
      if (((bVar1 == 1) ||
          ((bVar1 != 0 && (*(long *)(param_13 + ((long)(int)(uint)bVar1 + 0xe) * 8) != 0)))) &&
         ((*(byte *)(param_13 + (ulong)(uint)bVar1 * 0x113 + uVar5 + 0xa20) & 0xfb) == 0))
      goto LAB_00867a9c;
      uVar4 = 0xc3;
      if (bVar2 && bVar3) {
        uVar4 = 0xc4;
      }
      uVar5 = (ulong)uVar4;
      if ((uVar6 != 1) &&
         ((uVar6 == 0 || (*(long *)(param_13 + ((long)(int)uVar6 + 0xe) * 8) == 0))))
      goto switchD_00867a20_caseD_6;
      bVar1 = *(byte *)(param_13 + (ulong)local_10 * 0x113 + uVar5 + 0xa20);
      break;
    case 4:
    case 5:
    case 0xc:
    case 0xd:
    case 0x14:
    case 0x15:
      uVar4 = 0xc5;
      if (!bVar2 || !bVar3) {
        uVar4 = 0xc6;
      }
      uVar5 = (ulong)uVar4;
      if (((bVar1 == 1) ||
          ((bVar1 != 0 && (*(long *)(param_13 + ((long)(int)(uint)bVar1 + 0xe) * 8) != 0)))) &&
         ((*(byte *)(param_13 + (ulong)(uint)bVar1 * 0x113 + uVar5 + 0xa20) & 0xfb) == 0))
      goto LAB_00867a9c;
      uVar4 = 0xc3;
      if (!bVar2 || !bVar3) {
        uVar4 = 0xc4;
      }
      uVar5 = (ulong)uVar4;
      if ((local_10 != 1) &&
         ((local_10 == 0 || (*(long *)(param_13 + ((long)(int)uVar6 + 0xe) * 8) == 0))))
      goto switchD_00867a20_caseD_6;
      bVar1 = *(byte *)(param_13 + (ulong)local_10 * 0x113 + uVar5 + 0xa20);
      break;
    default:
      goto switchD_00867a20_caseD_6;
    }
    if ((bVar1 & 0xfb) == 0) {
LAB_00867a9c:
      auVar7 = FUN_007e3d8c(param_14,uVar5,param_1,param_2,param_3,param_4,param_5);
      return auVar7;
    }
  }
switchD_00867a20_caseD_6:
  return ZEXT816(0);
}

