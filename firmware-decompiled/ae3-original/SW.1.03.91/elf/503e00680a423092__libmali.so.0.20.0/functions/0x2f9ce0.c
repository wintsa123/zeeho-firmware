// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_002f9ce0
// address: 0x2f9ce0
// body: available
// range: 0x2f9ce0-0x2f9f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002f9ce0(uint param_1,undefined8 param_2,undefined8 param_3,ulong param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined1 auVar8 [12];
  
  uVar3 = 0;
  uVar1 = (&DAT_013b73a0)[(ulong)param_1 * 4];
  uVar5 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar3 = uVar5 & 0x3fffff;
  }
  if (0x8c < param_1) {
    if (param_5 != '\0') {
      uVar3 = 0;
    }
    goto LAB_002f9d48;
  }
  uVar3 = 0x8000000;
  uVar7 = *(uint *)(&DAT_013b73ac + (ulong)param_1 * 0x10);
  if ((((uVar7 >> 5 & 1) == 0) && ((uVar7 >> 6 & 1) == 0)) && ((uVar7 >> 0xd & 1) == 0)) {
    uVar3 = ((ulong)(uVar7 >> 0xe) & 1) << 0x1b;
    if (param_5 == '\0') {
LAB_002f9d2c:
      if (uVar1 != 0) {
        uVar3 = uVar5 & 0x3fffff | uVar3;
      }
      goto LAB_002f9d48;
    }
  }
  else if (param_5 == '\0') goto LAB_002f9d2c;
  switch(param_1) {
  case 0xb:
  case 0xf:
    uVar3 = uVar3 | 0x10a4010;
    break;
  default:
    if (uVar1 == 0) goto LAB_002f9d48;
    puVar6 = (undefined *)(uVar5 & 0x3fffff);
    goto LAB_002f9ec4;
  case 0xd:
  case 0x11:
    puVar6 = &DAT_010a5010;
LAB_002f9ec4:
    uVar3 = (ulong)puVar6 | uVar3;
    break;
  case 0xe:
  case 0x12:
    uVar3 = uVar3 | 0x104e000;
    break;
  case 0x13:
    uVar3 = uVar3 | 0x10830e3;
    break;
  case 0x15:
    uVar3 = uVar3 | 0x104f000;
  }
  uVar3 = uVar3 & 0xfffffffff87fffff;
LAB_002f9d48:
  uVar3 = uVar3 | (param_4 & 0xf) << 0x17;
  if (param_1 - 0x22 < 0x30) {
    auVar8 = FUN_002be4a0();
    iVar2 = auVar8._8_4_;
    iVar4 = auVar8._4_4_;
    if (iVar2 == 1) {
      uVar7 = auVar8._0_4_ - 5;
      uVar1 = 0;
      if (uVar7 < 8) {
        uVar1 = *(uint *)(&DAT_01095e50 + (ulong)uVar7 * 4) & 7;
      }
      uVar7 = 0;
      if (iVar4 - 5U < 8) {
        uVar7 = (*(uint *)(&DAT_01095e50 + (ulong)(iVar4 - 5) * 4) & 7) << 3;
      }
      uVar7 = uVar7 | uVar1;
    }
    else {
      uVar1 = auVar8._0_4_ - 3;
      uVar7 = 0;
      if (uVar1 < 4) {
        uVar7 = *(uint *)(&DAT_01095e70 + (ulong)uVar1 * 4) & 3;
      }
      if (iVar4 - 3U < 4) {
        uVar7 = (*(uint *)(&DAT_01095e70 + (ulong)(iVar4 - 3) * 4) & 3) << 2 | uVar7;
      }
      uVar1 = 0;
      if (iVar2 - 3U < 4) {
        uVar1 = (*(uint *)(&DAT_01095e70 + (ulong)(iVar2 - 3) * 4) & 3) << 4;
      }
      uVar7 = uVar7 | uVar1;
    }
    uVar3 = uVar3 | (ulong)uVar7 << 0x1c;
  }
  return uVar3;
}

