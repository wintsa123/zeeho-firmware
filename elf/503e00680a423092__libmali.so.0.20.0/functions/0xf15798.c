// 功能：功能未能确认；根据 *(byte *)(param_4 + 4) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00f15798
// address: 0xf15798
// body: available
// range: 0xf15798-0xf159c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f15798(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4)

{
  uint *puVar1;
  byte bVar2;
  ulong uVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *unaff_x23;
  undefined1 auVar8 [12];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar2 = *(byte *)(param_4 + 2);
  if (3 < bVar2) {
LAB_00f157c0:
    if (bVar2 == 5) {
      FUN_00f13640(param_1,param_4);
      bVar2 = *(byte *)((long)param_4 + 0x17);
    }
    else {
      bVar2 = *(byte *)((long)param_4 + 0x17);
    }
    if ((bVar2 >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)((long)param_4 + 0x14) & 0xfffffff;
      param_4 = param_4 + uVar3 * -3;
    }
    else {
      puVar1 = (uint *)((long)param_4 + 0x14);
      param_4 = (long *)param_4[-1];
      uVar3 = (ulong)*puVar1 & 0xfffffff;
    }
    unaff_x23 = param_4 + uVar3 * 3;
    if (param_4 != unaff_x23) {
      do {
        bVar2 = *(byte *)(*param_4 + 0x10);
        if (bVar2 == 1) {
          FUN_00f15798(param_1,param_2,param_3,*(undefined8 *)(*param_4 + -0x18));
        }
        else if (bVar2 < 0x11) {
          FUN_00f15798(param_1,param_2,param_3);
        }
        param_4 = param_4 + 3;
switchD_00f15950_caseD_c:
      } while (unaff_x23 != param_4);
    }
    return;
  }
  if (((*(byte *)(param_4 + 4) & 0xf) == 1) || (cVar4 = FUN_00ec8d54(param_4), cVar4 != '\0')) {
    local_18[0] = "Alias must point to a definition";
  }
  else {
    if ((char)param_4[2] != '\x01') {
      return;
    }
    auVar8 = FUN_005deaf0(param_2,param_4);
    plVar5 = auVar8._0_8_;
    if (*param_2 == param_2[1]) {
      plVar7 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
    }
    else {
      plVar7 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
    }
    if (plVar5 != plVar7) {
      lVar6 = *plVar5;
      while ((lVar6 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar7))) {
        lVar6 = *plVar5;
      }
    }
    if ((auVar8._8_4_ & 0xff) == 0) {
      local_18[0] = "Aliases cannot form a cycle";
    }
    else {
      switch(*(byte *)(param_4 + 4) & 0xf) {
      default:
        bVar2 = *(byte *)(param_4 + 2);
        goto LAB_00f157c0;
      case 2:
      case 4:
      case 9:
      case 10:
        local_18[0] = "Alias cannot point to an interposable alias";
        break;
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        goto switchD_00f15950_caseD_c;
      }
    }
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f15704(param_1,local_18);
  return;
}

