// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00336580
// address: 0x336580
// body: available
// range: 0x336580-0x33699b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00336580(long param_1,int param_2,uint param_3,undefined4 param_4,long param_5,long param_6
                 )

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  uint local_508;
  uint local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 local_4f8;
  undefined1 local_4f7;
  undefined4 local_4f4;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 auStack_318 [732];
  int local_3c;
  int local_38;
  
  lVar11 = param_1 + 200;
  local_430 = 0;
  local_4f4 = 0xfffffffe;
  local_42c = 0;
  local_428 = 0;
  local_424 = 0;
  local_420 = 0;
  local_508 = 0;
  local_504 = 0;
  local_518 = 0;
  local_514 = 0;
  local_510 = 0xffff;
  local_50c = 0xffff;
  local_500 = 0;
  local_4fc = 0;
  local_4f8 = 0;
  local_4f7 = 0;
  FUN_003352e0(auStack_318,lVar11,param_4);
  switch(param_2) {
  case 0:
    if (local_3c == *(int *)(param_5 + 0x58)) {
      if ((*(int *)(param_1 + 0x318) != 1) || (local_38 != *(int *)(param_5 + 0x5c)))
      goto LAB_00336974;
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    uVar12 = 0xff0000;
    goto joined_r0x003367e0;
  case 1:
  case 3:
    if ((local_3c != *(int *)(param_5 + 0x58)) ||
       (bVar6 = *(int *)(param_1 + 0x2b8) == 1, bVar7 = local_38 == *(int *)(param_5 + 0x5c),
       bVar4 = bVar6 && bVar7, !bVar6 || !bVar7)) {
      if (param_2 != 2) {
        if (param_2 == 3) goto switchD_00336988_caseD_3;
        goto switchD_00336988_caseD_1;
      }
      goto switchD_00336988_caseD_2;
    }
    if (param_2 == 2) {
LAB_003368e0:
      bVar6 = true;
      goto LAB_00336764;
    }
    if (param_2 == 3) {
      bVar6 = true;
      goto LAB_003367e0;
    }
    uVar12 = 0x1000000;
    uVar14 = 0;
    break;
  case 2:
    if (local_3c != *(int *)(param_5 + 0x58)) {
switchD_00336988_caseD_2:
      bVar4 = false;
      bVar6 = false;
LAB_00336764:
      uVar12 = 0xf << (ulong)((param_3 & 7) << 2);
      if (!bVar4) goto joined_r0x003367e0;
      uVar10 = (uint)(*(ulong *)(param_5 + 0x50) >> 0xc) & 0xff;
      bVar4 = uVar10 != 0x2b && uVar10 != 0x28;
      if (!bVar6) goto LAB_00336678;
      uVar14 = 0;
      if (uVar10 == 0x2b || uVar10 == 0x28) break;
LAB_003367a0:
      uVar2 = *(undefined4 *)(param_1 + 0x43c);
      iVar8 = FUN_00326f20(param_1,0,0);
      if (iVar8 == 0) {
        switch(param_2) {
        case 0:
          lVar11 = param_1 + 0x2c8;
          break;
        case 1:
        case 3:
          lVar11 = param_1 + 0x268;
          break;
        case 2:
          lVar11 = lVar11 + (ulong)param_3 * 0x60 + 0x20;
          break;
        default:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x3368e0);
          (*pcVar5)();
        }
        plVar13 = *(long **)(lVar11 + 0x58);
        puVar9 = (undefined8 *)*plVar13;
        if (puVar9 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar9 + 1);
          do {
            iVar8 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar9)();
          }
        }
        *plVar13 = param_5;
        piVar1 = (int *)(param_5 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(uint *)(param_1 + 0x43c) = *(uint *)(lVar11 + 0xc) | *(uint *)(param_1 + 0x43c);
      }
      *(uint *)(param_1 + 0x434) = uVar12 & *(uint *)(param_1 + 0x430) | *(uint *)(param_1 + 0x434);
      local_508 = uVar12;
      local_504 = uVar12;
      iVar8 = FUN_0032d4a0(param_1,&local_518,0);
      *(uint *)(param_1 + 0x28fcc) = uVar12 | *(uint *)(param_1 + 0x28fcc);
      *(undefined4 *)(param_1 + 0x43c) = uVar2;
      goto LAB_003366c8;
    }
    bVar6 = *(int *)(lVar11 + (ulong)param_3 * 0x60 + 0x70) == 1;
    bVar7 = local_38 == *(int *)(param_5 + 0x5c);
    bVar4 = bVar6 && bVar7;
    if (bVar6 && bVar7) goto LAB_003368e0;
LAB_00336974:
    switch(param_2) {
    case 0:
      uVar12 = 0xff0000;
      bVar4 = false;
      goto LAB_00336678;
    case 1:
switchD_00336988_caseD_1:
      uVar12 = 0x1000000;
      goto LAB_0033666c;
    case 2:
      goto switchD_00336988_caseD_2;
    case 3:
switchD_00336988_caseD_3:
      bVar6 = false;
LAB_003367e0:
      uVar12 = 0x1ff0000;
      break;
    default:
      bVar6 = false;
      uVar12 = 0;
    }
joined_r0x003367e0:
    if (bVar6) {
      uVar14 = 0;
    }
    else {
LAB_0033666c:
      bVar4 = false;
LAB_00336678:
      uVar14 = uVar12;
      if (bVar4) goto LAB_003367a0;
    }
    break;
  default:
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x336644);
    (*pcVar5)();
  }
  iVar8 = FUN_00329240(param_1,auStack_318,param_5,param_3,param_4,param_2,param_6,0,4,&local_518);
  if (iVar8 != 0) {
    return;
  }
  local_508 = uVar12;
  local_504 = uVar14;
  iVar8 = FUN_0032ee20(param_1,&local_518);
LAB_003366c8:
  if ((iVar8 == 0) && (param_6 != 0)) {
    FUN_00324580(param_1,1,0,param_5,param_6,0);
  }
  return;
}

