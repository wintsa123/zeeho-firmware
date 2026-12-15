// 功能：功能未能确认；可见将 0 写入 plVar12 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009c1734
// address: 0x9c1734
// body: available
// range: 0x9c1734-0x9c1b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c1734(undefined8 *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  int *piVar11;
  long *plVar12;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  long local_20;
  int *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  plVar12 = (long *)*param_1;
  local_18 = (int *)0x0;
  plVar1 = plVar12 + *(uint *)(param_1 + 1);
  local_10 = 0;
  local_c = 0;
  if (plVar12 == plVar1) {
    piVar11 = (int *)0x0;
    piVar10 = (int *)0x0;
  }
  else {
LAB_009c17e0:
    do {
      local_20 = *plVar12;
      uVar2 = (ulong)*(uint *)(local_20 + 0x14) & 0xfffffff;
      lVar7 = *(long *)(local_20 + uVar2 * -0x18 + 0x18);
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        local_28 = (int)*(undefined8 *)(lVar7 + 0x18);
        lVar6 = *(long *)(local_20 + uVar2 * -0x18 + 0x30);
        if (*(uint *)(lVar6 + 0x20) < 0x41) goto LAB_009c17a8;
LAB_009c1820:
        iStack_24 = (int)**(undefined8 **)(lVar6 + 0x18);
      }
      else {
        lVar6 = *(long *)(local_20 + uVar2 * -0x18 + 0x30);
        local_28 = (int)**(undefined8 **)(lVar7 + 0x18);
        if (0x40 < *(uint *)(lVar6 + 0x20)) goto LAB_009c1820;
LAB_009c17a8:
        iStack_24 = (int)*(undefined8 *)(lVar6 + 0x18);
      }
      cVar4 = FUN_009bed20(&local_18,&local_28,&local_30);
      piVar10 = (int *)CONCAT44(iStack_2c,local_30);
      if (cVar4 != '\0') {
        plVar12 = plVar12 + 1;
        if (plVar1 == plVar12) break;
        goto LAB_009c17e0;
      }
      iVar8 = local_10 + 1;
      if ((uint)(iVar8 * 4) < local_8 * 3) {
        uVar5 = local_8;
        if ((local_8 - local_c) - iVar8 <= local_8 >> 3) goto LAB_009c1aa4;
      }
      else {
        uVar5 = local_8 * 2;
LAB_009c1aa4:
        FUN_009c131c(&local_18,uVar5);
        FUN_009bed20(&local_18,&local_28,&local_30);
        piVar10 = (int *)CONCAT44(iStack_2c,local_30);
        iVar8 = local_10 + 1;
      }
      if ((*piVar10 != -1) || (piVar10[1] != -1)) {
        local_c = local_c + -1;
      }
      plVar12 = plVar12 + 1;
      *piVar10 = local_28;
      piVar10[1] = iStack_24;
      *(long *)(piVar10 + 2) = local_20;
      local_10 = iVar8;
    } while (plVar1 != plVar12);
    piVar11 = local_18 + (ulong)local_8 * 4;
    piVar10 = local_18;
    if (local_10 != 0) {
      while (piVar11 != piVar10) {
        if (*piVar10 == -1) {
          if (piVar10[1] != -1) goto LAB_009c18f8;
          piVar10 = piVar10 + 4;
        }
        else {
          if ((*piVar10 != -2) || (piVar10[1] != -2)) goto LAB_009c18f8;
          piVar10 = piVar10 + 4;
        }
      }
    }
    piVar10 = piVar11;
  }
LAB_009c18f8:
LAB_009c1908:
  if (piVar11 != piVar10) {
    iVar8 = *piVar10;
    if (piVar10[1] != iVar8) {
      uVar9 = *(undefined8 *)(piVar10 + 2);
      local_30 = iVar8;
      iStack_2c = iVar8;
      cVar4 = FUN_009bed20(&local_18,&local_30,&local_28);
      piVar3 = (int *)CONCAT44(iStack_24,local_28);
      if ((cVar4 != '\0') && (piVar3 != local_18 + (ulong)local_8 * 4)) {
        cVar4 = FUN_009c0174(param_2,piVar3 + 2,&local_28);
        plVar12 = (long *)CONCAT44(iStack_24,local_28);
        if (cVar4 == '\0') {
          uVar5 = *(uint *)(param_2 + 0x10);
          iVar8 = *(int *)(param_2 + 8) + 1;
          if ((uint)(iVar8 * 4) < uVar5 * 3) {
            if ((uVar5 - *(int *)(param_2 + 0xc)) - iVar8 <= uVar5 >> 3) goto LAB_009c1aec;
          }
          else {
            uVar5 = uVar5 * 2;
LAB_009c1aec:
            FUN_009c1490(param_2,uVar5);
            FUN_009c0174(param_2,piVar3 + 2,&local_28);
            plVar12 = (long *)CONCAT44(iStack_24,local_28);
            iVar8 = *(int *)(param_2 + 8) + 1;
          }
          *(int *)(param_2 + 8) = iVar8;
          if (*plVar12 != -8) {
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
          }
          *plVar12 = *(long *)(piVar3 + 2);
          *(undefined4 *)(plVar12 + 2) = 0;
          plVar12[1] = (long)(plVar12 + 3);
          uVar5 = 0;
          *(undefined4 *)((long)plVar12 + 0x14) = 2;
        }
        else {
          uVar5 = *(uint *)(plVar12 + 2);
          if (*(uint *)((long)plVar12 + 0x14) <= uVar5) {
            FUN_00ffe354(plVar12 + 1,plVar12 + 3,0);
            uVar5 = *(uint *)(plVar12 + 2);
          }
        }
        *(undefined8 *)(plVar12[1] + (ulong)uVar5 * 8) = uVar9;
        *(int *)(plVar12 + 2) = (int)plVar12[2] + 1;
      }
    }
    piVar10 = piVar10 + 4;
    if (piVar10 != piVar11) {
      do {
        if (*piVar10 == -1) {
          if (piVar10[1] != -1) goto LAB_009c1908;
        }
        else if ((*piVar10 != -2) || (piVar10[1] != -2)) goto LAB_009c1908;
        piVar10 = piVar10 + 4;
        if (piVar10 == piVar11) break;
      } while( true );
    }
  }
  operator_delete(local_18);
  return;
}

