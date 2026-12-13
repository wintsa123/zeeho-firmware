// 功能：功能未能确认；根据 **(undefined2 **)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00aadb94
// address: 0xaadb94
// body: available
// range: 0xaadb94-0xaae15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aadcc8) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00aadb94(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  int *******pppppppiVar6;
  uint uVar7;
  int *******pppppppiVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int *******pppppppiVar13;
  int iVar14;
  undefined1 uStack0000000000000000;
  int local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  int iStack_f4;
  int *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int ******local_d0;
  uint local_c8;
  undefined4 local_c4;
  int *******local_c0;
  uint local_b8;
  
  if (0 < *(int *)(*(long *)(param_2 + 0x28) + 4)) {
    return 0;
  }
  lVar11 = *(long *)(param_1 + 0x70);
  uVar4 = *(ulong *)(*(undefined2 **)(param_2 + 0x18) + 4);
  if (((uVar4 >> 0xd | uVar4 >> 0x1e | uVar4 >> 0x20 | uVar4 >> 0x1f) & 1) == 0) {
    switch(**(undefined2 **)(param_2 + 0x18)) {
    case 7:
      plVar5 = operator_new(0x20);
      plVar5[1] = param_2;
      *(undefined4 *)(plVar5 + 2) = 0;
      plVar5[3] = lVar11;
      *plVar5 = (long)&PTR_LAB_013858f0;
      break;
    case 8:
      plVar5 = operator_new(0x18);
      plVar5[1] = param_2;
      *(undefined4 *)(plVar5 + 2) = 0;
      *plVar5 = (long)&PTR_LAB_01385990;
      break;
    default:
      return 0;
    case 0xe:
      plVar5 = operator_new(0x18);
      plVar5[1] = param_2;
      *(undefined4 *)(plVar5 + 2) = 0;
      *plVar5 = (long)&PTR_LAB_01385960;
      break;
    case 0xf:
      plVar5 = operator_new(0x18);
      plVar5[1] = param_2;
      *(undefined4 *)(plVar5 + 2) = 0;
      *plVar5 = (long)&PTR_LAB_01385920;
    }
  }
  else {
    plVar5 = operator_new(0x18);
    plVar5[1] = param_2;
    *(undefined4 *)(plVar5 + 2) = 0;
    *plVar5 = (long)&PTR_LAB_013859c0;
    *(uint *)((long)plVar5 + 0x14) = (uint)*(byte *)(*(long *)(param_2 + 0x18) + 4);
  }
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  iStack_f4 = 0;
  local_104 = 0;
LAB_00aadc88:
  cVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,&local_100,&local_f8);
joined_r0x00aadca4:
  if (cVar2 == '\0') {
    if (local_104 != 0) {
      do {
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0x13bb198,0x10);
        if (bVar1) {
          cVar2 = ExclusiveMonitorsStatus();
          DAT_013bb198 = DAT_013bb198 + 1;
        }
      } while (cVar2 != '\0');
      if (DAT_013bb19c == '\0') {
        FUN_01002ae4();
      }
    }
    (**(code **)(*plVar5 + 8))(plVar5);
    return local_104;
  }
  local_c4 = 0;
  local_c8 = (uint)((byte)local_c8 | 1);
  local_c8 = local_c8 & 1;
  for (pppppppiVar13 = (int *******)&local_c0; (int *******)&uStack0000000000000000 != pppppppiVar13
      ; pppppppiVar13 = pppppppiVar13 + 6) {
    if (pppppppiVar13 != (int *******)0x0) {
      *(undefined4 *)pppppppiVar13 = 0xffffffff;
      *(undefined4 *)((long)pppppppiVar13 + 4) = 0xffffffff;
    }
  }
  cVar2 = FUN_00aabe5c(param_1,CONCAT44(iStack_f4,local_f8),&local_c8);
  pppppppiVar13 = (int *******)register0x00000008;
  if (cVar2 != '\0') {
    iVar14 = local_f8;
    iVar12 = iStack_f4;
LAB_00aadd1c:
    local_f0 = (int *)&local_e0;
    if ((local_c8 & 1) == 0) {
      if (local_b8 != 0) {
        uVar7 = local_b8 - 1;
        pppppppiVar8 = local_c0;
        goto LAB_00aade64;
      }
LAB_00aadd30:
      local_d0 = (int ******)0x0;
      local_e8 = 0x200000000;
      local_e0 = 0;
      uStack_d8 = 0;
LAB_00aadd4c:
      if (local_f0 != (int *)&local_e0) {
        free(local_f0);
      }
      if ((local_100 == iVar14) || (iVar14 == 0)) goto LAB_00aadf74;
      cVar2 = (**(code **)(*plVar5 + 0x18))(plVar5,iVar14,iVar12);
      if (cVar2 != '\0') {
        local_104 = 1;
        FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),iVar14);
      }
      if ((local_c8 & 1) != 0) {
        pppppppiVar8 = (int *******)&local_c0;
        goto LAB_00aade40;
      }
      if (local_b8 == 0) goto LAB_00aadd98;
      pppppppiVar13 = local_c0 + (ulong)local_b8 * 6;
      pppppppiVar8 = local_c0;
      if (pppppppiVar13 == local_c0) goto LAB_00aadd9c;
      goto LAB_00aade40;
    }
    uVar7 = 3;
    pppppppiVar8 = (int *******)&local_c0;
LAB_00aade64:
    iVar9 = 1;
    lVar11 = CONCAT44(iVar14 * 0x25,iVar12 * 0x25);
    uVar4 = (lVar11 - (lVar11 << 0x20)) - 1;
    uVar4 = (uVar4 ^ uVar4 >> 0x16) * -0x1fff - 1;
    uVar4 = (uVar4 ^ uVar4 >> 8) * 9;
    uVar4 = (uVar4 ^ uVar4 >> 0xf) * -0x7ffffff - 1;
    uVar3 = uVar7 & ((uint)uVar4 ^ (uint)(uVar4 >> 0x1f));
    pppppppiVar6 = pppppppiVar8 + (ulong)uVar3 * 6;
    iVar10 = *(int *)(pppppppiVar8 + (ulong)uVar3 * 6);
    if (iVar14 == iVar10) goto LAB_00aadeec;
    do {
      do {
        if ((iVar10 == -1) && (*(int *)((long)pppppppiVar6 + 4) == -1)) goto LAB_00aadd30;
        uVar3 = iVar9 + uVar3;
        iVar9 = iVar9 + 1;
        uVar3 = uVar3 & uVar7;
        pppppppiVar6 = pppppppiVar8 + (ulong)uVar3 * 6;
        iVar10 = *(int *)(pppppppiVar8 + (ulong)uVar3 * 6);
      } while (iVar14 != iVar10);
LAB_00aadeec:
    } while (iVar12 != *(int *)((long)pppppppiVar6 + 4));
    local_e8 = 0x200000000;
    if (*(int *)(pppppppiVar6 + 2) == 0) {
      local_d0 = pppppppiVar6[5];
      goto LAB_00aadd4c;
    }
    FUN_00aabd70(&local_f0,pppppppiVar6 + 1);
    local_d0 = pppppppiVar6[5];
    if ((int)local_e8 < 1) goto LAB_00aadd4c;
    if ((int)local_e8 == 1) {
      iVar14 = *local_f0;
      iVar12 = local_f0[1];
      if (local_f0 != (int *)&local_e0) {
        free(local_f0);
      }
      goto LAB_00aadd1c;
    }
    if (local_f0 != (int *)&local_e0) {
      free(local_f0);
    }
  }
LAB_00aadf74:
  if ((local_c8 & 1) != 0) {
    pppppppiVar8 = (int *******)&local_c0;
LAB_00aadfc4:
    do {
      if (*(int *)pppppppiVar8 == -1) {
        if (*(int *)((long)pppppppiVar8 + 4) == -1) {
          pppppppiVar8 = pppppppiVar8 + 6;
          if (pppppppiVar13 == pppppppiVar8) break;
          goto LAB_00aadfc4;
        }
LAB_00aadfa4:
        if ((int *******)pppppppiVar8[1] != pppppppiVar8 + 3) {
          free(pppppppiVar8[1]);
        }
      }
      else if ((*(int *)pppppppiVar8 != -2) || (*(int *)((long)pppppppiVar8 + 4) != -2))
      goto LAB_00aadfa4;
      pppppppiVar8 = pppppppiVar8 + 6;
    } while (pppppppiVar13 != pppppppiVar8);
    goto LAB_00aadfe8;
  }
  if (local_b8 == 0) goto LAB_00aadd98;
  pppppppiVar13 = local_c0 + (ulong)local_b8 * 6;
  pppppppiVar8 = local_c0;
  if (pppppppiVar13 != local_c0) goto LAB_00aadfc4;
  goto LAB_00aadd9c;
LAB_00aade40:
  do {
    if (*(int *)pppppppiVar8 == -1) {
      if (*(int *)((long)pppppppiVar8 + 4) != -1) {
LAB_00aade20:
        if ((int *******)pppppppiVar8[1] != pppppppiVar8 + 3) {
          free(pppppppiVar8[1]);
        }
      }
    }
    else if ((*(int *)pppppppiVar8 != -2) || (*(int *)((long)pppppppiVar8 + 4) != -2))
    goto LAB_00aade20;
    pppppppiVar8 = pppppppiVar8 + 6;
  } while (pppppppiVar13 != pppppppiVar8);
LAB_00aadfe8:
  if ((local_c8 & 1) != 0) goto LAB_00aadc88;
LAB_00aadd98:
  pppppppiVar13 = local_c0;
LAB_00aadd9c:
  operator_delete(pppppppiVar13);
  cVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,&local_100,&local_f8);
  goto joined_r0x00aadca4;
}

