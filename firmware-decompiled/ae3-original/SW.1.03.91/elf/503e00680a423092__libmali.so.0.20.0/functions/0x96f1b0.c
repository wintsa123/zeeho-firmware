// 功能：功能未能确认；根据 **(undefined2 **)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0096f1b0
// address: 0x96f1b0
// body: available
// range: 0x96f1b0-0x96f597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096f1b0(long param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long *local_18;
  long local_10;
  long local_8;
  
  FUN_0099a990();
  puVar10 = (undefined8 *)FUN_00a5a00c(param_2);
  lVar11 = FUN_00efcf20(*puVar10);
  if (lVar11 == 0) {
    return;
  }
  if (*(int *)(*(long *)(lVar11 + (ulong)*(uint *)(lVar11 + 8) * -8 + 0x28) + 0x24) == 0) {
    return;
  }
  switch(**(undefined2 **)(param_2 + 0x18)) {
  case 2:
  case 3:
  case 4:
  case 6:
  case 9:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
    goto switchD_0096f21c_caseD_2;
  }
  uVar2 = *(ushort *)(param_2 + 0x36);
  if ((uVar2 & 1) != 0) {
    return;
  }
  lVar13 = param_2 + 0x48;
  iVar5 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x444);
  if ((*(uint *)(lVar11 + 0x28) >> 0x1d & 1) != 0) {
    if (((uVar2 & 0xc) == 0) || ((uVar2 & 4) != 0)) {
      if ((*(ulong *)(*(undefined2 **)(param_2 + 0x18) + 4) >> 5 & 1) != 0) goto LAB_0096f34c;
    }
    else {
      cVar3 = FUN_00a59d64(param_2,0x20,1);
      if (cVar3 != '\0') {
LAB_0096f34c:
        if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0))
        {
          uVar8 = (uint)(*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0xf) & 1;
        }
        else {
          uVar8 = FUN_00a59d64(param_2,0x8000,1);
          uVar8 = uVar8 & 0xff;
        }
        if (uVar8 == 0) {
          lVar11 = param_1 + 0x1a0;
          local_8 = 0;
          local_10 = param_2;
          cVar3 = FUN_0096d11c(lVar11,&local_10,&local_18);
          if (cVar3 == '\0') {
            uVar8 = *(uint *)(param_1 + 0x1b0);
            iVar4 = *(int *)(param_1 + 0x1a8) + 1;
            if ((uint)(iVar4 * 4) < uVar8 * 3) {
              if ((uVar8 - *(int *)(param_1 + 0x1ac)) - iVar4 <= uVar8 >> 3) goto LAB_0096f568;
            }
            else {
              uVar8 = uVar8 * 2;
LAB_0096f568:
              FUN_0096f014(lVar11,uVar8);
              FUN_0096d11c(lVar11,&local_10,&local_18);
              iVar4 = *(int *)(param_1 + 0x1a8) + 1;
            }
            *(int *)(param_1 + 0x1a8) = iVar4;
            if (*local_18 != -8) {
              *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + -1;
            }
            *local_18 = local_10;
            local_18[1] = local_8;
          }
        }
      }
    }
  }
  lVar11 = *(long *)(param_2 + 0x48);
  if (lVar11 == *(long *)(param_1 + 0x18)) {
    if (((lVar11 != 0) && (iVar5 == 0)) && (iVar5 = FUN_00eb16bc(lVar13), iVar5 != 0)) {
      uVar12 = FUN_00eb16d4(lVar13);
      uVar9 = FUN_00eb16bc(lVar13);
      uVar6 = FUN_00eb16c8(lVar13);
      FUN_00967ed0(param_1,uVar9,uVar6,uVar12,0);
    }
  }
  else if (lVar11 == 0) {
    if (((iVar5 != 0) && (DAT_013e7bc8 != 2)) &&
       (((DAT_013e7bc8 == 1 || (*(long *)(param_1 + 0x20) != 0)) ||
        ((*(long *)(param_1 + 0x28) != 0 && (*(long *)(param_1 + 0x28) != *(long *)(param_2 + 0x20))
         ))))) {
      if (*(long *)(param_1 + 0x18) == 0) {
        uVar9 = 0;
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_00eb16d4(param_1 + 0x18);
        uVar9 = FUN_00eb16c8(param_1 + 0x18);
      }
      FUN_00967ed0(param_1,0,uVar9,uVar12,0);
    }
  }
  else {
    iVar4 = FUN_00eb16bc(lVar13);
    if (iVar4 != 0 || iVar5 != 0) {
      plVar1 = (long *)(param_1 + 0x30);
      if (*(long *)(param_2 + 0x48) == *(long *)(param_1 + 0x30)) {
        local_10 = 0;
        if (plVar1 != &local_10) {
          if (*(long *)(param_2 + 0x48) == 0) {
            *(undefined8 *)(param_1 + 0x30) = 0;
          }
          else {
            FUN_00ef1b74(plVar1);
            *(long *)(param_1 + 0x30) = local_10;
            if (local_10 != 0) {
              FUN_00ef4ba0(&local_10,local_10,plVar1);
            }
          }
        }
        uVar6 = 5;
        uVar9 = 5;
      }
      else {
        uVar6 = 1;
        uVar9 = 0;
      }
      lVar11 = param_1 + 0x18;
      if (*(long *)(param_1 + 0x18) != 0) {
        iVar5 = FUN_00eb16bc(lVar11);
      }
      iVar4 = FUN_00eb16bc(lVar13);
      if (iVar4 != 0) {
        iVar4 = FUN_00eb16bc(lVar13);
        if (iVar5 != iVar4) {
          uVar9 = uVar6;
        }
      }
      uVar12 = FUN_00eb16d4(lVar13);
      uVar6 = FUN_00eb16bc(lVar13);
      uVar7 = FUN_00eb16c8(lVar13);
      FUN_00967ed0(param_1,uVar6,uVar7,uVar12,uVar9);
      iVar5 = FUN_00eb16bc(lVar13);
      if ((iVar5 != 0) && (lVar13 != lVar11)) {
        if (*(long *)(param_1 + 0x18) != 0) {
          FUN_00ef1b74(lVar11);
        }
        lVar13 = *(long *)(param_2 + 0x48);
        *(long *)(param_1 + 0x18) = lVar13;
        if (lVar13 != 0) {
          FUN_00ef4498(lVar11,lVar13,2);
        }
      }
    }
  }
switchD_0096f21c_caseD_2:
  return;
}

