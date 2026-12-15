// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00c4d10c
// address: 0xc4d10c
// body: available
// range: 0xc4d10c-0xc4d3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c4d10c(long *param_1,uint param_2,long *param_3,long param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  do {
    bVar1 = *(byte *)(param_1 + 2);
    while( true ) {
      if (bVar1 == 9) {
        return 1;
      }
      lVar10 = *param_1;
      if (lVar10 == param_4) {
        if ((bVar1 < 0x11) && (cVar2 = FUN_00e8e9b0(param_1), cVar2 != '\0')) {
          return 1;
        }
        uVar3 = FUN_00f04b50(param_4);
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = param_2 / uVar3;
        }
        if (param_5 != '\0') {
          uVar6 = ((int)param_3[1] + -1) - uVar6;
        }
        if (*(long *)(*param_3 + (ulong)uVar6 * 8) == 0) {
          *(long **)(*param_3 + (ulong)uVar6 * 8) = param_1;
          return 1;
        }
        return 0;
      }
      if (0x10 < bVar1) break;
      uVar3 = FUN_00f04b50(lVar10);
      uVar4 = FUN_00f04b50(param_4);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar3 / uVar4;
      }
      if (uVar6 != 1) {
        if (*(char *)(lVar10 + 8) != '\v') {
          uVar8 = FUN_00f0e9b0(param_1);
          uVar7 = FUN_00f04b50(*param_1);
          uVar8 = FUN_00f06fbc(uVar8,uVar7);
          param_1 = (long *)FUN_00e9aa2c(param_1,uVar8,0);
          uVar4 = FUN_00f04b50(param_4);
        }
        uVar8 = FUN_00f0e9b0(param_1);
        uVar8 = FUN_00f06fbc(uVar8,uVar4);
        if (uVar6 == 0) {
          return 1;
        }
        uVar3 = 0;
        do {
          uVar9 = FUN_00e985c8(*param_1,param_2,0);
          uVar9 = FUN_00e9b170(param_1,uVar9,0);
          uVar9 = FUN_00e9a8b0(uVar9,uVar8,0);
          cVar2 = FUN_00c4d10c(uVar9,param_2,param_3,param_4,param_5);
          if (cVar2 == '\0') {
            return 0;
          }
          uVar3 = uVar3 + 1;
          param_2 = param_2 + uVar4;
        } while (uVar3 != uVar6);
        return 1;
      }
      param_1 = (long *)FUN_00e9aa2c(param_1,param_4,0);
      bVar1 = *(byte *)(param_1 + 2);
    }
    if (param_1[1] == 0) {
      return 0;
    }
    if (*(long *)(param_1[1] + 8) != 0) {
      return 0;
    }
    if (bVar1 < 0x18) {
      return 0;
    }
    switch(bVar1) {
    case 0x30:
      lVar10 = FUN_007a21f8(param_1,1);
      if (*(char *)(lVar10 + 0x10) != '\r') {
        return 0;
      }
      if (*(uint *)(lVar10 + 0x20) < 0x41) {
        iVar5 = (int)*(undefined8 *)(lVar10 + 0x18);
      }
      else {
        iVar5 = (int)**(undefined8 **)(lVar10 + 0x18);
      }
      param_2 = param_2 + iVar5;
      uVar3 = FUN_00f04b50(param_4);
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = param_2 / uVar3;
      }
      if (param_2 != uVar6 * uVar3) {
        return 0;
      }
    case 0x48:
      param_1 = (long *)FUN_00c4d07c(param_1);
      break;
    default:
      goto LAB_00c4d288;
    case 0x34:
      uVar8 = FUN_00c4d07c(param_1);
      cVar2 = FUN_00c4d10c(uVar8,param_2,param_3,param_4,param_5);
      if (cVar2 == '\0') {
        return 0;
      }
      param_1 = (long *)FUN_007a21f8(param_1,1);
      break;
    case 0x3e:
      param_1 = (long *)FUN_00c4d07c(param_1);
      uVar3 = FUN_00f04b50(*param_1);
      uVar4 = FUN_00f04b50(param_4);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar3 / uVar4;
      }
      if (uVar3 != uVar6 * uVar4) {
LAB_00c4d288:
        return 0;
      }
    }
  } while( true );
}

