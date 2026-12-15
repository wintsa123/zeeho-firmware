// 功能：功能未能确认；根据 *(undefined4 *)(lVar13 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_003898e0
// address: 0x3898e0
// body: available
// range: 0x3898e0-0x389cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003898e0(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  long local_28;
  uint local_1c;
  uint local_18;
  
  iVar14 = *(int *)((long)param_3 + 0xc);
  if (iVar14 != -1) {
    iVar14 = iVar14 + *(int *)((long)param_2 + 0xc);
  }
  uVar15 = *(uint *)(param_3 + 2);
  if (uVar15 != 0xffffffff) {
    uVar15 = uVar15 + (int)param_2[2];
  }
  lVar13 = *param_2;
  if ((param_1[0x1d] == 0) || (*(int *)(lVar13 + 0x60) == 0)) {
LAB_00389978:
    uVar10 = 0;
  }
  else {
    lVar9 = *(long *)(*param_3 + 0x68);
    if (*(int *)(lVar9 + 8) != (int)param_2[2]) {
      piVar7 = (int *)(lVar9 + 0x18);
      do {
        if (piVar7 == (int *)(lVar9 + (ulong)(*(int *)(lVar13 + 0x60) - 1) * 0x10 + 0x18))
        goto LAB_00389978;
        iVar6 = *piVar7;
        piVar7 = piVar7 + 4;
      } while (iVar6 != (int)param_2[2]);
    }
    uVar10 = 1;
  }
  switch(*(undefined4 *)(lVar13 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    local_28 = lVar13;
    local_1c = iVar14;
    local_18 = uVar15;
    uVar5 = FUN_00377840(lVar13);
    FUN_00389600(param_1,&local_28,uVar5,
                 *(int *)(lVar13 + 0x1c) << (ulong)(*(uint *)(lVar13 + 0x18) & 0x1f),
                 *(uint *)(lVar13 + 0x18),uVar10);
    break;
  case 6:
    iVar14 = *(int *)(lVar13 + 0x18);
    if (iVar14 != 0) {
      lVar9 = 0;
      iVar6 = 0;
      while( true ) {
        local_1c = *(int *)((long)param_2 + 0xc) + iVar6;
        if (*(int *)((long)param_2 + 0xc) == -1) {
          local_1c = -1;
        }
        local_18 = (int)param_2[2] + iVar6;
        lVar13 = *(long *)(*(long *)(lVar13 + 0x20) + lVar9);
        if ((int)param_2[2] == -1) {
          local_18 = -1;
        }
        lVar9 = lVar9 + 8;
        local_28 = lVar13;
        FUN_003898e0(param_1,&local_28,param_3);
        iVar6 = iVar6 + *(int *)(lVar13 + 0x74);
        if (lVar9 == ((ulong)(iVar14 - 1) + 1) * 8) break;
        lVar13 = *param_2;
      }
      return;
    }
    break;
  case 7:
    iVar6 = FUN_00377bc0(lVar13);
    piVar7 = (int *)param_1[0x1f];
    if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = FUN_0037c8c0(piVar7,iVar14);
    }
    if (*(int *)(lVar13 + 0x1c) != 0) {
      uVar1 = *(int *)(lVar13 + 0x1c) + uVar15;
      uVar16 = uVar15;
      do {
        while( true ) {
          local_1c = (iVar14 - uVar15) + uVar16;
          if (iVar14 == -1) {
            local_1c = 0xffffffff;
          }
          local_18 = uVar16;
          if (uVar15 == 0xffffffff) {
            local_18 = 0xffffffff;
          }
          if (cVar4 == '\0') break;
          if (local_1c != 0xffffffff) {
            *(ulong *)(*(long *)(*param_1 + 8) + (ulong)local_1c * 8) =
                 CONCAT44(local_18,iVar6 << 10);
          }
          if (local_18 != 0xffffffff) {
            uVar3 = CONCAT44(local_18,iVar6 << 10);
            *(undefined8 *)(*(long *)(param_1[1] + 8) + (ulong)local_18 * 8) = uVar3;
            if (1 < *(uint *)(param_1 + 0x20)) {
              uVar8 = 1;
              do {
                uVar2 = uVar8 * *(int *)param_1[1];
                uVar8 = uVar8 + 1;
                *(undefined8 *)
                 (*(long *)((int *)param_1[1] + 2) + ((ulong)uVar2 + (ulong)local_18) * 8) = uVar3;
              } while (uVar8 < *(uint *)(param_1 + 0x20));
            }
          }
          uVar16 = uVar16 + 1;
          if (uVar16 == uVar1) {
            return;
          }
        }
        uVar16 = uVar16 + 1;
        local_28 = lVar13;
        FUN_00389600(param_1,&local_28,iVar6,
                     *(int *)(lVar13 + 0x20) << (ulong)(*(uint *)(lVar13 + 0x28) & 0x1f),
                     *(uint *)(lVar13 + 0x28),uVar10);
      } while (uVar16 != uVar1);
    }
    break;
  case 8:
    local_28 = *(long *)(lVar13 + 0x18);
    iVar14 = *(int *)(lVar13 + 0x20);
    iVar6 = *(int *)(local_28 + 0x74);
    if (iVar14 != 0) {
      iVar11 = 0;
      iVar12 = 0;
      do {
        local_1c = *(int *)((long)param_2 + 0xc) + iVar11;
        if (*(int *)((long)param_2 + 0xc) == -1) {
          local_1c = -1;
        }
        local_18 = (int)param_2[2] + iVar11;
        if ((int)param_2[2] == -1) {
          local_18 = -1;
        }
        iVar12 = iVar12 + 1;
        FUN_003898e0(param_1,&local_28,param_3);
        iVar11 = iVar11 + iVar6;
      } while (iVar12 != iVar14);
      return;
    }
    break;
  case 10:
    iVar14 = *(int *)(lVar13 + 0x18);
    if (iVar14 != 0) {
      lVar9 = 0;
      iVar6 = 0;
      while( true ) {
        local_1c = *(int *)((long)param_2 + 0xc) + iVar6;
        if (*(int *)((long)param_2 + 0xc) == -1) {
          local_1c = -1;
        }
        local_18 = (int)param_2[2] + iVar6;
        lVar13 = *(long *)(*(long *)(lVar13 + 0x20) + lVar9);
        if ((int)param_2[2] == -1) {
          local_18 = -1;
        }
        lVar9 = lVar9 + 8;
        local_28 = lVar13;
        FUN_003898e0(param_1,&local_28,param_3);
        iVar6 = iVar6 + *(int *)(lVar13 + 0x74);
        if (lVar9 == ((ulong)(iVar14 - 1) + 1) * 8) break;
        lVar13 = *param_2;
      }
      return;
    }
  }
  return;
}

