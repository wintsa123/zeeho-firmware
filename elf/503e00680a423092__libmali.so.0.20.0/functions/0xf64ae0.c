// 功能：功能未能确认；根据 *(undefined1 *)(lVar4 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00f64ae0
// address: 0xf64ae0
// body: available
// range: 0xf64ae0-0xf64d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f64ae0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  long local_8;
  
  lVar5 = 0;
  lVar4 = *(long *)(param_3 + 0x68);
  if (param_3 + 0x60 != lVar4) {
    do {
      switch(*(undefined1 *)(lVar4 + 0x10)) {
      case 4:
        cVar2 = FUN_00f63c60(param_1,lVar4,param_2);
        if (cVar2 != '\0') {
          cVar2 = FUN_00f64858(param_1,lVar4);
          break;
        }
      default:
        goto switchD_00f64b40_caseD_5;
      case 6:
        cVar2 = FUN_00f644fc(param_1,param_2,lVar4);
        break;
      case 7:
        iVar1 = *(int *)(lVar4 + 0x40);
        uVar3 = *(undefined8 *)*param_2;
        FUN_00f81688(*(undefined8 *)(lVar4 + 0x30),&local_38,param_2);
        *(undefined4 *)(lVar4 + 0x40) = 0;
        local_10 = 1;
        local_18 = 0;
        local_30 = &PTR_LAB_013968c0;
        local_8 = lVar4 + 0x38;
        local_20 = 0;
        local_28 = 0;
        FUN_0101efd8(&local_30,0,0,0);
        FUN_00f76c24(uVar3,local_38,&local_30);
        cVar2 = iVar1 != *(int *)(lVar4 + 0x40);
        local_30 = (undefined **)&DAT_013b0710;
        FUN_0101eec8(&local_30);
        break;
      case 8:
        cVar2 = FUN_00f64204(param_1,param_2,lVar4);
        break;
      case 9:
        cVar2 = FUN_00f6411c(param_1,param_2,lVar4);
        break;
      case 0xb:
        iVar1 = *(int *)(lVar4 + 0x58);
        uVar3 = FUN_00f6d34c(*param_1);
        FUN_00f687d4(uVar3,param_2,lVar4);
        cVar2 = iVar1 != *(int *)(lVar4 + 0x58);
        break;
      case 0xc:
        iVar1 = *(int *)(lVar4 + 0x48);
        uVar3 = FUN_00f6d34c(*param_1);
        FUN_00f69110(uVar3,param_2,lVar4);
        cVar2 = iVar1 != *(int *)(lVar4 + 0x48);
      }
      if ((cVar2 != '\0') && (lVar5 == 0)) {
        lVar5 = lVar4;
      }
switchD_00f64b40_caseD_5:
      lVar4 = *(long *)(lVar4 + 8);
    } while (param_3 + 0x60 != lVar4);
    if (lVar5 != 0) {
      FUN_00f82aa8(param_2,lVar5);
      return 1;
    }
  }
  return 0;
}

