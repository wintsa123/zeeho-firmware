// 功能：功能未能确认；根据 (uint)(uVar5 >> 0xc) & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_002c5e20
// address: 0x2c5e20
// body: available
// range: 0x2c5e20-0x2c608b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c5e20(long param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int local_14;
  uint local_10;
  ulong local_8;
  
  local_14 = param_3;
  if (param_2 != 0x9102) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if (param_5 < 1) {
    FUN_002b8d80(param_1,2,0x7d);
    return;
  }
  if (param_6 < 1) {
    FUN_002b8d80(param_1,2,0x7e);
    return;
  }
  if (param_7 < 1) {
    FUN_002b8d80(param_1,2,0x7f);
    return;
  }
  if ((0x2000 < param_6 || 0x100 < param_7) || (0x2000 < param_5)) {
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  uVar5 = 0;
  uVar2 = FUN_002bf700(param_4,*(undefined4 *)(param_1 + 0x10));
  uVar4 = (ulong)uVar2;
  if ((&DAT_013b73a0)[uVar4 * 4] != 0) {
    uVar5 = (ulong)(uint)(&DAT_013b73a0)[uVar4 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar2 != 0) {
    if (uVar2 < 0x8d) {
      uVar2 = *(uint *)(&DAT_013b73ac + uVar4 * 0x10);
      if ((((uVar2 >> 4 & 1) != 0) || ((uVar2 >> 5 & 1) != 0)) || ((uVar2 >> 6 & 1) != 0)) {
switchD_002c5f40_caseD_1b:
        iVar3 = FUN_002602a0();
        if (iVar3 < local_14) {
          FUN_002b8d80(param_1,3,0xa4);
          return;
        }
        cVar1 = FUN_002bb620(param_1,uVar4,uVar5,&local_14);
        if (cVar1 == '\0') {
          return;
        }
        cVar1 = FUN_002bb120(uVar4,param_5,param_6,param_7);
        if (cVar1 == '\0') {
          FUN_002b8d80(param_1,6,0xa3);
          return;
        }
        FUN_002da040(param_1,param_5,param_6,param_7,local_14,1,6);
        return;
      }
    }
    else {
      local_10 = uVar2;
      local_8 = uVar5;
      if ((uVar2 == 0x8e) && (cVar1 = FUN_003947c0(&local_8), cVar1 != '\0')) {
        switch((uint)(uVar5 >> 0xc) & 0xff) {
        case 0x1b:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x2a:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
          goto switchD_002c5f40_caseD_1b;
        }
      }
    }
  }
  FUN_002b8d80(param_1,1,0x8d);
  return;
}

