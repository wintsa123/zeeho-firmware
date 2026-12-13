// 功能：功能未能确认；根据 *(undefined4 *)(lVar4 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_0028afe0
// address: 0x28afe0
// body: available
// range: 0x28afe0-0x28b1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0028afe0(undefined8 param_1,long param_2,int param_3,uint *param_4,undefined4 param_5,
                 undefined8 param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int local_8;
  int local_4;
  
  if ((-1 < param_3) && (param_3 < 0x400)) {
    param_2 = param_2 + 0x230;
    cVar1 = FUN_00299700(param_2,param_3);
    if (cVar1 != '\0') {
      uVar2 = FUN_00299740(param_2,param_3);
      if (uVar2 == 4) {
        return '\0';
      }
      if (uVar2 < 2) {
        uVar6 = FUN_00299780(param_2,param_3);
        if ((param_4 == (uint *)0x0) || (3 < *param_4)) {
          FUN_002b5ce0(param_6,param_5,uVar6,1);
          return cVar1;
        }
      }
      else {
        FUN_00299760();
        lVar4 = FUN_00373280();
        lVar5 = FUN_00299780(param_2,param_3);
        switch(*(undefined4 *)(lVar4 + 0x3c)) {
        case 1:
          local_4 = *(int *)(lVar4 + 0x1c);
          uVar6 = 0;
          break;
        case 2:
          local_4 = *(int *)(lVar4 + 0x1c);
          uVar6 = 1;
          break;
        case 3:
          local_4 = *(int *)(lVar4 + 0x1c);
          uVar6 = 5;
          break;
        case 4:
          local_4 = *(int *)(lVar4 + 0x1c);
          uVar6 = 3;
          break;
        default:
          local_4 = 0;
          uVar6 = 0;
          break;
        case 7:
          uVar6 = 0;
          FUN_00384460(lVar4,&local_8,&local_4);
          local_4 = local_4 * local_8;
        }
        if (lVar5 == 0) {
          return '\0';
        }
        if ((param_4 == (uint *)0x0) ||
           (iVar3 = FUN_002b5d20(param_5), (uint)(iVar3 * local_4) <= *param_4)) {
          FUN_002b5ce0(param_6,param_5,lVar5,uVar6,local_4);
          return cVar1;
        }
      }
      FUN_002b8d80(param_1,3,0xab);
      return '\0';
    }
  }
  FUN_002b8d80(param_1,3,0x10);
  return '\0';
}

