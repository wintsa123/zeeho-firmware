// 功能：功能未能确认；根据 *(byte *)(param_2 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00bcf064
// address: 0xbcf064
// body: available
// range: 0xbcf064-0xbcf4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bcf064(long *param_1,ulong param_2)

{
  long *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  undefined8 uVar10;
  long **pplVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *local_b8;
  ulong local_a8 [2];
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80 [8];
  long *aplStack_40 [7];
  long local_8;
  
  uVar4 = *(uint *)(param_1 + 2);
  lVar13 = *param_1;
  if (uVar4 != 0) {
    uVar12 = (ulong)(uVar4 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar5 = uVar12 * 0x10;
    if (param_2 == *(ulong *)(lVar13 + lVar5)) {
LAB_00bcf0b8:
      if (lVar13 + lVar5 != lVar13 + (ulong)uVar4 * 0x10) {
        return *(int *)(lVar13 + lVar5 + 8);
      }
    }
    else if (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar2 = (int)uVar12 + iVar8;
        iVar8 = iVar8 + 1;
        uVar12 = (ulong)(uVar2 & uVar4 - 1);
        lVar5 = uVar12 * 0x10;
        if (param_2 == *(ulong *)(lVar13 + lVar5)) goto LAB_00bcf0b8;
      } while (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8);
    }
  }
  local_a8[0] = param_2;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
switchD_00bcf174_caseD_1e:
    lVar13 = FUN_00bc0f20(param_1,local_a8);
    *(int *)(lVar13 + 8) = (int)param_1[0x20];
    lVar13 = param_1[0x20];
    *(int *)(param_1 + 0x20) = (int)lVar13 + 1;
    return (int)lVar13;
  }
  switch(*(byte *)(param_2 + 0x10)) {
  case 0x1d:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x39:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x58:
    local_b8 = (long *)FUN_00bcf4cc(param_1,param_2);
    if (local_b8 == (long *)0x0) goto switchD_00bcf174_caseD_1e;
    break;
  default:
    goto switchD_00bcf174_caseD_1e;
  case 0x37:
  case 0x38:
    if (((&DAT_012a4551)[((ulong)(*(ushort *)(param_2 + 0x12) >> 7) & 7) * 8] != '\0') ||
       (cVar6 = FUN_00eced74(param_2), cVar6 != '\0')) goto switchD_00bcf174_caseD_1e;
    local_b8 = (long *)FUN_00bcf4cc(param_1,param_2);
    *(byte *)((long)local_b8 + 0x34) = *(byte *)(param_2 + 0x12) & 1;
  }
  plVar1 = param_1 + 3;
  local_88 = local_b8;
  cVar6 = FUN_00bce730(plVar1,&local_88,local_80);
  if (cVar6 == '\0') {
    uVar4 = *(uint *)(param_1 + 5);
    iVar8 = (int)param_1[4] + 1;
    if ((uint)(iVar8 * 4) < uVar4 * 3) {
      if ((uVar4 - *(int *)((long)param_1 + 0x24)) - iVar8 <= uVar4 >> 3) goto LAB_00bcf494;
    }
    else {
      uVar4 = uVar4 * 2;
LAB_00bcf494:
      FUN_00bcead0(plVar1,uVar4);
      FUN_00bce730(plVar1,&local_88,local_80);
      iVar8 = (int)param_1[4] + 1;
    }
    *(int *)(param_1 + 4) = iVar8;
    if (*local_80[0] == -8) {
      *local_80[0] = (long)local_88;
    }
    else {
      *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
      *local_80[0] = (long)local_88;
    }
    *(undefined4 *)(local_80[0] + 1) = 0;
  }
  else {
    iVar8 = (int)local_80[0][1];
    if (iVar8 != 0) goto LAB_00bcf1fc;
  }
  local_88 = (long *)CONCAT44(local_88._4_4_,*(undefined4 *)((long)local_b8 + 0xc));
  local_80[0] = (long *)local_b8[5];
  plVar9 = (long *)FUN_00bcca98(&local_88,local_80,local_b8 + 6,(long)local_b8 + 0x34);
  puVar14 = (undefined8 *)local_b8[3];
  puVar3 = puVar14 + *(uint *)((long)local_b8 + 0x24);
  if (puVar14 != puVar3) {
    do {
      uVar7 = FUN_00bcf064(param_1,*puVar14);
      if (((DAT_013e4788 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_013e4788), iVar8 != 0)) {
        DAT_013e4780 = DAT_013faef0;
        if (DAT_013faef0 == 0) {
          DAT_013e4780 = -0xae502812aa7333;
        }
        __cxa_guard_release(&DAT_013e4788);
      }
      local_8 = DAT_013e4780;
      local_90 = (long *)0x0;
      uVar10 = FUN_00bccd58(local_80,&local_90,local_80,aplStack_40,plVar9);
      local_88 = local_90;
      pplVar11 = (long **)FUN_00a7b278(local_80,&local_88,uVar10,aplStack_40,uVar7);
      plVar9 = local_88;
      if (local_88 == (long *)0x0) {
        plVar9 = (long *)FUN_00bbcdf0(local_80,(long)pplVar11 - (long)local_80,local_8);
      }
      else {
        if ((pplVar11 != aplStack_40) && (pplVar11 != local_80)) {
          FUN_00bca124(local_80,pplVar11,aplStack_40);
        }
        FUN_00722028(aplStack_40,local_80);
        plVar9 = (long *)FUN_00bcb464(aplStack_40,((long)pplVar11 - (long)local_80) + (long)plVar9);
      }
      puVar14 = puVar14 + 1;
    } while (puVar3 != puVar14);
  }
  local_98 = plVar9;
  cVar6 = FUN_00bcd278(param_1 + 6,&local_98,local_80);
  if ((cVar6 == '\0') ||
     ((long *)(param_1[6] + (ulong)*(uint *)(param_1 + 8) * 0x10) == local_80[0])) {
    iVar8 = (int)param_1[0x20];
    *(int *)(param_1 + 0x20) = iVar8 + 1;
    local_80[0] = plVar9;
    lVar13 = FUN_00bcef34(param_1 + 6,local_80);
    *(int *)(lVar13 + 8) = iVar8;
    local_80[0] = local_b8;
    lVar13 = FUN_00bcec6c(plVar1,local_80);
    *(int *)(lVar13 + 8) = iVar8;
  }
  else {
    iVar8 = (int)local_80[0][1];
  }
LAB_00bcf1fc:
  lVar13 = FUN_00bc0f20(param_1,local_a8);
  *(int *)(lVar13 + 8) = iVar8;
  return iVar8;
}

