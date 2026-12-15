// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00369160
// address: 0x369160
// body: available
// range: 0x369160-0x369493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00369160(long param_1,long param_2,long param_3,undefined4 param_4,long param_5)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  
  if (param_1 == param_2) {
    return 0;
  }
  if (((*(char *)(param_3 + 6) == '\0') ||
      (((pcVar3 = *(char **)(param_2 + 0x50), *pcVar3 == 'g' && (pcVar3[1] == 'l')) &&
       (pcVar3[2] == '_')))) || (cVar2 = FUN_00367e40(param_1,param_2,param_3,0), cVar2 != '\0')) {
    uVar4 = 0;
    goto LAB_00369280;
  }
  if (*(byte *)(param_1 + 0x84) == 0) {
    if (*(byte *)(param_1 + 0x85) != 0) {
      uVar1 = *(byte *)(param_1 + 0x85) | 0x40;
      iVar6 = -1;
      uVar1 = -uVar1 & uVar1;
      if (uVar1 != 0) {
        iVar6 = 0x1f - (int)LZCOUNT(uVar1);
      }
      goto LAB_003691f0;
    }
    if (param_5 != 0) {
LAB_00369434:
      switch(param_4) {
      case 0:
        pcVar3 = "compute";
        break;
      case 1:
        pcVar3 = "vertex";
        break;
      case 2:
        pcVar3 = "tessellation control";
        break;
      case 3:
        pcVar3 = "tessellation evaluation";
        break;
      case 4:
        pcVar3 = "geometry";
        break;
      case 5:
        pcVar3 = "fragment";
        break;
      default:
        pcVar3 = "";
      }
      uVar4 = FUN_00385480(param_2);
      FUN_00377340(param_5,param_3,
                   "The %s %s variable %s does not match the %s variable declared in earlier shader stages."
                   ,pcVar3,uVar4,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_1 + 0x50));
    }
  }
  else {
    uVar1 = *(byte *)(param_1 + 0x84) | 0x40;
    iVar6 = -1;
    uVar1 = -uVar1 & uVar1;
    if (uVar1 != 0) {
      iVar6 = 0x1f - (int)LZCOUNT(uVar1);
    }
LAB_003691f0:
    if (param_5 != 0) {
      if (iVar6 == 6) goto LAB_00369434;
      switch(param_4) {
      case 0:
        pcVar3 = "compute";
        break;
      case 1:
        pcVar3 = "vertex";
        break;
      case 2:
        pcVar3 = "tessellation control";
        break;
      case 3:
        pcVar3 = "tessellation evaluation";
        break;
      case 4:
        pcVar3 = "geometry";
        break;
      case 5:
        pcVar3 = "fragment";
        break;
      default:
        pcVar3 = "";
      }
      uVar4 = FUN_00385480(param_2);
      switch(iVar6) {
      case 0:
        pcVar5 = "compute";
        break;
      case 1:
        pcVar5 = "vertex";
        break;
      case 2:
        pcVar5 = "tessellation control";
        break;
      case 3:
        pcVar5 = "tessellation evaluation";
        break;
      case 4:
        pcVar5 = "geometry";
        break;
      case 5:
        pcVar5 = "fragment";
        break;
      default:
        pcVar5 = "";
      }
      FUN_00377340(param_5,param_3,"The %s %s variable %s does not match the %s variable %s.",pcVar3
                   ,uVar4,*(undefined8 *)(param_2 + 0x50),pcVar5,*(undefined8 *)(param_1 + 0x50));
    }
  }
  FUN_00367e40(param_1,param_2,param_3,param_5);
  uVar4 = 3;
LAB_00369280:
  if ((*(char *)(param_3 + 8) != '\0') && (*(char *)(param_1 + 0x58) != *(char *)(param_2 + 0x58)))
  {
    if (param_5 == 0) {
      return 3;
    }
    uVar4 = FUN_00385480(param_2);
    FUN_00377340(param_5,"L0008",
                 "The variable %s %s is declared with inconsistent invariant qualifiers.\n",uVar4,
                 *(undefined8 *)(param_2 + 0x50));
    uVar4 = 3;
  }
  return uVar4;
}

