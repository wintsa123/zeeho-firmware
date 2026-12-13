// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0038c500
// address: 0x38c500
// body: available
// range: 0x38c500-0x38c66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038c500(undefined8 *param_1,undefined4 param_2,long param_3,long param_4,long param_5,
                 ulong param_6)

{
  long lVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ulong uVar9;
  uint uVar10;
  
  if (param_6 == 0) {
    if (param_3 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar10 = 0;
      uVar7 = (undefined2)*(undefined4 *)(param_3 + 0x98);
      uVar6 = (undefined2)*(undefined4 *)(param_3 + 0x9c);
      uVar5 = (undefined1)*(undefined4 *)(param_3 + 0x78);
LAB_0038c5fc:
      uVar8 = *(undefined2 *)(param_3 + 0x38);
      uVar3 = *(undefined2 *)(param_3 + 0x50);
      goto LAB_0038c55c;
    }
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      goto switchD_0038c58c_caseD_1;
    case 5:
      uVar10 = 0;
      bVar2 = *(byte *)((long)param_1 + 0x11);
      uVar4 = *(ushort *)((long)param_1 + 0x12) & 0xefff;
      *(ushort *)((long)param_1 + 0x12) = uVar4;
      goto LAB_0038c640;
    default:
      goto switchD_0038c58c_default;
    }
  }
  uVar9 = 0;
  uVar10 = 0;
  do {
    lVar1 = uVar9 * 4;
    uVar9 = (ulong)((int)uVar9 + 1);
    uVar10 = uVar10 | *(uint *)(param_4 + (ulong)*(uint *)(param_5 + lVar1) * 0x80 + 0x34);
  } while (uVar9 < param_6);
  if (param_3 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    uVar7 = (undefined2)*(undefined4 *)(param_3 + 0x98);
    uVar6 = (undefined2)*(undefined4 *)(param_3 + 0x9c);
    uVar5 = (undefined1)*(undefined4 *)(param_3 + 0x78);
    if ((uVar10 >> 0x1d & 1) == 0) goto LAB_0038c5fc;
    uVar3 = 0;
    uVar8 = 0;
LAB_0038c55c:
    *(undefined2 *)(param_1 + 1) = uVar7;
    *(undefined2 *)((long)param_1 + 10) = uVar6;
    *(undefined2 *)((long)param_1 + 0xc) = uVar8;
    *(undefined2 *)((long)param_1 + 0xe) = uVar3;
    *(undefined1 *)(param_1 + 2) = uVar5;
  }
  switch(param_2) {
  case 0:
  case 2:
  case 3:
  case 4:
    if ((uVar10 >> 0x10 & 1) != 0) {
      bVar2 = *(byte *)((long)param_1 + 0x11) & 0xf7 | 8;
      goto LAB_0038c610;
    }
switchD_0038c58c_caseD_1:
    bVar2 = *(byte *)((long)param_1 + 0x11);
LAB_0038c610:
    *(byte *)((long)param_1 + 0x11) = bVar2 & 0xfc;
    return;
  case 1:
    goto switchD_0038c58c_caseD_1;
  case 5:
    bVar2 = *(byte *)((long)param_1 + 0x11);
    uVar4 = *(ushort *)((long)param_1 + 0x12) & 0xefff;
    *(ushort *)((long)param_1 + 0x12) = uVar4;
    if ((uVar10 >> 0x10 & 1) == 0) {
LAB_0038c640:
      bVar2 = bVar2 & 0xfc | 2;
      *(byte *)((long)param_1 + 0x11) = bVar2;
    }
    else {
      bVar2 = bVar2 & 0xf4 | 10;
      *(byte *)((long)param_1 + 0x11) = bVar2;
    }
    if ((uVar10 >> 5 & 1) != 0) {
      *(ushort *)((long)param_1 + 0x12) = uVar4 | 0x1000;
    }
    if ((uVar10 >> 3 & 1) != 0) {
      *(byte *)((long)param_1 + 0x11) = bVar2 & 0xfc | 3;
    }
switchD_0038c58c_default:
    return;
  default:
    goto switchD_0038c58c_default;
  }
}

