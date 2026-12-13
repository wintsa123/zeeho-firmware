// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00f8ea24
// address: 0xf8ea24
// body: available
// range: 0xf8ea24-0xf8ecdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8ea24(long *param_1,char **param_2,uint param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  ulong local_38;
  char *local_30;
  ulong *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00f96968();
  lVar6 = FUN_00f8b838(param_1);
  uVar9 = *(undefined4 *)(lVar6 + 0x48);
  if ((int)param_1[0x24] != 0) goto switchD_00f8ebe0_caseD_3;
  do {
    uVar8 = 0;
    if (*(uint *)(param_1 + 0xe) != 0) {
      uVar8 = *(undefined8 *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
    }
    FUN_00f7b164(param_1,uVar8);
    if (*(code **)(*param_1 + 0x40) == (code *)&LAB_00f8b148) {
      if (*(char *)((long)param_1 + 0xfc) == '\0') {
        lVar10 = 0;
      }
      else {
        lVar10 = param_1[0x20];
      }
    }
    else {
      lVar10 = (**(code **)(*param_1 + 0x40))(param_1);
    }
    cVar3 = FUN_00f81578(param_2,&local_38,lVar10);
    if (cVar3 != '\0') {
      if (((param_3 * 8 < 0x40) &&
          (0xffffffffffffffffU >> ((ulong)(param_3 * -8 + 0x40) & 0x3f) < local_38)) &&
         ((lVar6 = 1L << ((ulong)(param_3 * 8 - 1) & 0x3f), (long)local_38 < -lVar6 ||
          (lVar6 + -1 < (long)local_38)))) {
        local_18 = &local_30;
        local_30 = "value evaluated as ";
        local_20 = 3;
        local_1f = 0xc;
        local_10 = " is out of range.";
        local_8 = CONCAT62(local_8._2_6_,0x302);
        local_28 = &local_38;
        FUN_00f6d3ac(param_1[1],param_4,&local_18);
        return;
      }
      (**(code **)(*param_1 + 0x1a8))(param_1,local_38,param_3);
      return;
    }
    uVar9 = *(undefined4 *)(lVar6 + 0x48);
    switch(param_3) {
    case 1:
      uVar5 = 0;
LAB_00f8ebe8:
      local_10 = (char *)CONCAT44(uVar5,uVar9);
      uVar4 = *(uint *)(lVar6 + 0x78);
      local_18 = param_2;
      local_8 = param_4;
      if (*(uint *)(lVar6 + 0x7c) <= uVar4) {
        FUN_00ffe354(lVar6 + 0x70,lVar6 + 0x80,0,0x18);
        uVar4 = *(uint *)(lVar6 + 0x78);
      }
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x70) + (ulong)uVar4 * 0x18);
      *puVar2 = local_18;
      puVar2[1] = local_10;
      puVar2[2] = local_8;
      uVar7 = (ulong)*(uint *)(lVar6 + 0x48);
      uVar1 = uVar7 + param_3;
      *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
      if (uVar7 <= uVar1) {
        if (uVar1 <= uVar7) {
          return;
        }
        if (*(uint *)(lVar6 + 0x4c) < uVar1) {
          FUN_00ffe354(lVar6 + 0x40,lVar6 + 0x50,uVar1,1);
          uVar7 = (ulong)*(uint *)(lVar6 + 0x48);
        }
        memset((void *)(*(long *)(lVar6 + 0x40) + uVar7),0,uVar1 - uVar7);
      }
      *(int *)(lVar6 + 0x48) = (int)uVar1;
      return;
    case 2:
      uVar5 = 1;
      goto LAB_00f8ebe8;
    default:
switchD_00f8ebe0_caseD_3:
      FUN_00f8b350(param_1,lVar6,uVar9);
      break;
    case 4:
      uVar5 = 2;
      goto LAB_00f8ebe8;
    case 8:
      uVar5 = 3;
      goto LAB_00f8ebe8;
    }
  } while( true );
}

