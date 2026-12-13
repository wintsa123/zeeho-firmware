// 功能：功能未能确认；根据 *(undefined4 *)(lVar9 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_0038a660
// address: 0x38a660
// body: available
// range: 0x38a660-0x38aaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038a660(long *param_1,long *param_2,undefined1 param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long local_28;
  uint local_1c;
  uint local_18;
  
  lVar9 = *param_2;
  uVar5 = *(uint *)((long)param_2 + 0xc);
  if (((int *)param_1[0x1f] == (int *)0x0) || (*(int *)param_1[0x1f] == 0)) {
    switch(*(undefined4 *)(lVar9 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
switchD_0038a6f0_caseD_1:
      if (uVar5 != 0xffffffff) {
        *(undefined8 *)(*(long *)(*param_1 + 8) + (ulong)uVar5 * 8) = 0x17c39c00;
      }
      if (*(uint *)(param_2 + 2) == 0xffffffff) {
        return;
      }
      *(undefined8 *)(*(long *)(param_1[1] + 8) + (ulong)*(uint *)(param_2 + 2) * 8) = 0x17c39c00;
      if (*(uint *)(param_1 + 0x20) < 2) {
        return;
      }
      uVar5 = 1;
      do {
        uVar1 = uVar5 * *(int *)param_1[1];
        uVar5 = uVar5 + 1;
        *(undefined8 *)
         (*(long *)((int *)param_1[1] + 2) + ((ulong)uVar1 + (ulong)*(uint *)(param_2 + 2)) * 8) =
             0x17c39c00;
      } while (uVar5 < *(uint *)(param_1 + 0x20));
      return;
    default:
      goto switchD_0038a708_caseD_5;
    case 6:
      goto switchD_0038a708_caseD_6;
    case 7:
      bVar2 = false;
      local_28 = lVar9;
      goto LAB_0038a8b4;
    case 8:
      goto switchD_0038a708_caseD_8;
    case 10:
      goto switchD_0038a708_caseD_a;
    }
  }
  cVar3 = FUN_0037c8c0();
  if (cVar3 == '\0') {
    switch(*(undefined4 *)(lVar9 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      uVar5 = *(uint *)((long)param_2 + 0xc);
      goto switchD_0038a6f0_caseD_1;
    default:
      goto switchD_0038a708_caseD_5;
    case 6:
      goto switchD_0038a708_caseD_6;
    case 7:
      bVar2 = false;
      local_28 = *param_2;
      goto LAB_0038a8b4;
    case 8:
      goto switchD_0038a708_caseD_8;
    case 10:
      goto switchD_0038a708_caseD_a;
    }
  }
  switch(*(undefined4 *)(lVar9 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    lVar9 = *param_2;
    uVar4 = FUN_00377840(lVar9);
    FUN_00389600(param_1,param_2,uVar4,
                 *(int *)(lVar9 + 0x1c) << (ulong)(*(uint *)(lVar9 + 0x18) & 0x1f),
                 *(uint *)(lVar9 + 0x18),param_3);
    break;
  case 6:
switchD_0038a708_caseD_6:
    iVar10 = *(int *)(lVar9 + 0x18);
    if (iVar10 != 0) {
      lVar11 = 0;
      iVar6 = 0;
      do {
        local_1c = *(int *)((long)param_2 + 0xc) + iVar6;
        if (*(int *)((long)param_2 + 0xc) == -1) {
          local_1c = -1;
        }
        local_18 = (int)param_2[2] + iVar6;
        lVar12 = *(long *)(*(long *)(lVar9 + 0x20) + lVar11);
        if ((int)param_2[2] == -1) {
          local_18 = -1;
        }
        lVar11 = lVar11 + 8;
        local_28 = lVar12;
        FUN_0038a660(param_1,&local_28,param_3);
        iVar6 = iVar6 + *(int *)(lVar12 + 0x74);
      } while (lVar11 != ((ulong)(iVar10 - 1) + 1) * 8);
      return;
    }
    break;
  case 7:
    bVar2 = true;
    local_28 = *param_2;
LAB_0038a8b4:
    iVar6 = *(int *)(lVar9 + 0x1c);
    iVar10 = 0;
    if (iVar6 == 0) {
      return;
    }
    do {
      local_1c = *(int *)((long)param_2 + 0xc) + iVar10;
      if (*(int *)((long)param_2 + 0xc) == -1) {
        local_1c = 0xffffffff;
      }
      local_18 = (int)param_2[2] + iVar10;
      if ((int)param_2[2] == -1) {
        local_18 = 0xffffffff;
      }
      if (bVar2) {
        uVar4 = FUN_00377bc0(lVar9);
        FUN_00389600(param_1,&local_28,uVar4,
                     *(int *)(lVar9 + 0x20) << (ulong)(*(uint *)(lVar9 + 0x28) & 0x1f),
                     *(uint *)(lVar9 + 0x28),param_3);
      }
      else {
        if (local_1c != 0xffffffff) {
          *(undefined8 *)(*(long *)(*param_1 + 8) + (ulong)local_1c * 8) = 0x17c39c00;
        }
        if ((local_18 != 0xffffffff) &&
           (*(undefined8 *)(*(long *)(param_1[1] + 8) + (ulong)local_18 * 8) = 0x17c39c00,
           1 < *(uint *)(param_1 + 0x20))) {
          uVar5 = 1;
          do {
            uVar1 = uVar5 * *(int *)param_1[1];
            uVar5 = uVar5 + 1;
            *(undefined8 *)(*(long *)((int *)param_1[1] + 2) + ((ulong)uVar1 + (ulong)local_18) * 8)
                 = 0x17c39c00;
          } while (uVar5 < *(uint *)(param_1 + 0x20));
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar6);
    return;
  case 8:
switchD_0038a708_caseD_8:
    local_28 = *(long *)(lVar9 + 0x18);
    iVar10 = *(int *)(lVar9 + 0x20);
    iVar6 = *(int *)(local_28 + 0x74);
    if (iVar10 == 0) {
      return;
    }
    iVar7 = 0;
    iVar8 = 0;
    do {
      local_1c = *(int *)((long)param_2 + 0xc) + iVar7;
      if (*(int *)((long)param_2 + 0xc) == -1) {
        local_1c = -1;
      }
      local_18 = (int)param_2[2] + iVar7;
      if ((int)param_2[2] == -1) {
        local_18 = -1;
      }
      iVar8 = iVar8 + 1;
      FUN_0038a660(param_1,&local_28,param_3);
      iVar7 = iVar7 + iVar6;
    } while (iVar8 != iVar10);
    return;
  case 10:
switchD_0038a708_caseD_a:
    iVar10 = *(int *)(lVar9 + 0x18);
    if (iVar10 != 0) {
      lVar11 = 0;
      iVar6 = 0;
      do {
        local_1c = *(int *)((long)param_2 + 0xc) + iVar6;
        if (*(int *)((long)param_2 + 0xc) == -1) {
          local_1c = -1;
        }
        local_18 = (int)param_2[2] + iVar6;
        lVar12 = *(long *)(*(long *)(lVar9 + 0x20) + lVar11);
        if ((int)param_2[2] == -1) {
          local_18 = -1;
        }
        lVar11 = lVar11 + 8;
        local_28 = lVar12;
        FUN_0038a660(param_1,&local_28,param_3);
        iVar6 = iVar6 + *(int *)(lVar12 + 0x74);
      } while (lVar11 != ((ulong)(iVar10 - 1) + 1) * 8);
      return;
    }
  }
switchD_0038a708_caseD_5:
  return;
}

