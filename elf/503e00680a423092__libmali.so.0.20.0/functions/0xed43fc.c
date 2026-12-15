// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00ed43fc
// address: 0xed43fc
// body: available
// range: 0xed43fc-0xed46ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ed43fc(int param_1,int param_2,long param_3,long param_4,long param_5,long param_6,
                long param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  
  uVar6 = (ulong)(param_1 == 0x30);
  pbVar7 = (byte *)(ulong)(param_2 == 0x30);
  iVar5 = param_2;
  if (param_1 != 0x30) goto switchD_00ed44d4_caseD_a;
  if ((*(char *)(param_3 + 8) == '\x10') == (*(char *)(param_4 + 8) == '\x10'))
  goto switchD_00ed44d4_caseD_a;
  while (iVar1 = param_1, (int)pbVar7 != 0) {
    do {
      pbVar7 = (byte *)((long)(iVar1 + -0x25) * 8);
      uVar6 = (ulong)(byte)(&DAT_012f8cf0)[(long)(iVar1 + -0x25) * 0xd + (long)(param_2 + -0x25)];
      param_1 = iVar1;
      iVar5 = param_2;
      if ((byte)(&DAT_012f8cf0)[(long)(iVar1 + -0x25) * 0xd + (long)(param_2 + -0x25)] < 100) {
        pbVar7 = &switchD_00ed44d4::switchdataD_012f8acc;
        param_1 = (char)(&switchD_00ed44d4::switchdataD_012f8acc)[uVar6] * 4 + 0xed44d8;
        iVar5 = 0xed44d8;
        switch(uVar6) {
        case 0:
          goto switchD_00ed44d4_caseD_0;
        case 1:
        case 0xd:
        case 0xf:
          goto switchD_00ed44d4_caseD_1;
        case 2:
        case 0x10:
          return param_2;
        case 3:
          if (*(char *)(param_3 + 8) != '\x10') {
            if (*(char *)(param_5 + 8) != '\v') {
              iVar1 = 0;
            }
            return iVar1;
          }
          goto switchD_00ed44d4_caseD_0;
        case 4:
          if (5 < (byte)(*(char *)(param_5 + 8) - 1U)) {
            iVar1 = 0;
          }
          return iVar1;
        case 5:
          if (*(char *)(param_3 + 8) != '\v') {
            param_2 = 0;
          }
          return param_2;
        case 6:
          if (5 < (byte)(*(char *)(param_3 + 8) - 1U)) {
            param_2 = 0;
          }
          return param_2;
        case 7:
          if (*(char *)(param_3 + 8) == '\x10') {
            param_3 = **(long **)(param_3 + 0x10);
          }
          if (*(char *)(param_5 + 8) == '\x10') {
            param_5 = **(long **)(param_5 + 0x10);
          }
          if (*(uint *)(param_3 + 8) >> 8 != *(uint *)(param_5 + 8) >> 8) {
            return 0;
          }
          uVar2 = FUN_00f04d88(param_4);
          if (uVar2 == 0x40) {
            return 0x30;
          }
          if ((param_8 == param_6) && (param_6 != 0)) {
            uVar3 = FUN_00f04d88(param_6);
            iVar5 = 0;
            if (uVar3 <= uVar2) {
              iVar5 = 0x30;
            }
            return iVar5;
          }
          goto switchD_00ed44d4_caseD_0;
        case 8:
          uVar2 = FUN_00f04d88(param_3);
          uVar3 = FUN_00f04d88(param_5);
          if (uVar2 < uVar3) {
            param_2 = iVar1;
          }
          if (uVar2 == uVar3) {
            param_2 = 0x30;
          }
          return param_2;
        case 9:
          return 0x26;
        case 0xb:
          if (param_7 != 0) {
            uVar2 = FUN_00f04d88(param_7);
            uVar3 = FUN_00f04d88(param_3);
            uVar4 = FUN_00f04d88(param_5);
            if ((uVar3 == uVar4) && (uVar3 <= uVar2)) {
              return 0x30;
            }
          }
          goto switchD_00ed44d4_caseD_0;
        case 0xc:
          if (*(char *)(param_3 + 8) == '\x10') {
            param_3 = **(long **)(param_3 + 0x10);
          }
          if (*(char *)(param_5 + 8) == '\x10') {
            param_5 = **(long **)(param_5 + 0x10);
          }
          iVar5 = 0x31;
          if (*(uint *)(param_3 + 8) >> 8 == *(uint *)(param_5 + 8) >> 8) {
            iVar5 = 0x30;
          }
          return iVar5;
        case 0xe:
        case 99:
          if (*(char *)(param_3 + 8) == '\x10') {
            param_3 = **(long **)(param_3 + 0x10);
          }
          if (*(char *)(param_5 + 8) == '\x10') {
            param_5 = **(long **)(param_5 + 0x10);
          }
          iVar5 = 0;
          if (**(long **)(param_3 + 0x10) == **(long **)(param_5 + 0x10)) {
            iVar5 = 0x31;
          }
          return iVar5;
        case 0x11:
          return 0x2a;
        }
      }
switchD_00ed44d4_caseD_a:
      param_2 = iVar5;
      iVar1 = param_1;
    } while (((int)pbVar7 == 0) ||
            ((*(char *)(param_4 + 8) == '\x10') == (*(char *)(param_5 + 8) == '\x10')));
    if ((int)uVar6 == 0) break;
  }
switchD_00ed44d4_caseD_0:
  iVar1 = 0;
switchD_00ed44d4_caseD_1:
  return iVar1;
}

