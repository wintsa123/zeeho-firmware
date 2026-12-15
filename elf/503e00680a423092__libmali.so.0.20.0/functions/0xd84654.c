// 功能：功能未能确认；根据 *(char *)(param_2 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00d84654
// address: 0xd84654
// body: available
// range: 0xd84654-0xd847d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d84654(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  switch(*(char *)(param_2 + 0x10)) {
  case '7':
    FUN_00dc5c54(&local_28);
    break;
  case '8':
    FUN_00dc5fe4(&local_28);
    break;
  default:
    if ((((*(char *)(param_2 + 0x10) != 'O') || (lVar2 = *(long *)(param_2 + -0x18), lVar2 == 0)) ||
        (*(char *)(lVar2 + 0x10) != '\0')) || ((*(byte *)(lVar2 + 0x21) >> 5 & 1) == 0))
    goto LAB_00d84674;
    uVar1 = *(uint *)(lVar2 + 0x24);
    if (uVar1 < 0x60d) {
      if ((uVar1 < 0x5fe) && (uVar1 != 0x541)) {
        if (uVar1 < 0x542) {
          if ((uVar1 != 0x527) && ((uVar1 < 0x527 || (1 < uVar1 - 0x52d)))) {
LAB_00d84674:
            *(undefined1 *)(param_1 + 5) = 0;
            return param_1;
          }
        }
        else {
          if (uVar1 < 0x59b) goto LAB_00d84674;
          if ((0x5a0 < uVar1) && (6 < uVar1 - 0x5a2)) {
            *(undefined1 *)(param_1 + 5) = 0;
            return param_1;
          }
        }
      }
    }
    else if (uVar1 < 0x653) {
      if (uVar1 < 0x650) {
        if (uVar1 < 0x633) goto LAB_00d84674;
        if ((0x637 < uVar1) && (1 < uVar1 - 0x641)) {
          *(undefined1 *)(param_1 + 5) = 0;
          return param_1;
        }
      }
    }
    else if (uVar1 != 0x659) {
      if (uVar1 < 0x659) goto LAB_00d84674;
      if (1 < uVar1 - 0x666) {
        *(undefined1 *)(param_1 + 5) = 0;
        return param_1;
      }
    }
    FUN_00dc6afc(&local_28);
    break;
  case ';':
    FUN_00dc63d4(&local_28);
    break;
  case '<':
    FUN_00dc6768(&local_28);
    break;
  case 'S':
    FUN_00dc6378(&local_28);
  }
  param_1[2] = local_18;
  param_1[3] = uStack_10;
  param_1[4] = local_8;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = local_28;
  param_1[1] = uStack_20;
  return param_1;
}

