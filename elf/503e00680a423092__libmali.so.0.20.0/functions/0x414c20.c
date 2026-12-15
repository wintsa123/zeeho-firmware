// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_00414c20
// address: 0x414c20
// body: available
// range: 0x414c20-0x4151b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00414c20(undefined8 *param_1,ushort *param_2)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ushort *puVar10;
  uint uVar11;
  long *plVar12;
  int *piVar13;
  uint uVar14;
  undefined8 uVar15;
  long local_8;
  
  uVar14 = *(uint *)(param_2 + 10);
  if (uVar14 != 0) {
    uVar11 = 0;
    do {
      if (*(long *)(*(long *)(param_2 + 0xc) + (ulong)uVar11 * 8) != 0) {
        lVar7 = FUN_00414c20(param_1);
        if (lVar7 == 0) {
          return (ushort *)0x0;
        }
        *(long *)(*(long *)(param_2 + 0xc) + (ulong)uVar11 * 8) = lVar7;
        uVar14 = *(uint *)(param_2 + 10);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar14);
  }
  uVar2 = *param_2 & 0x1ff;
  if ((((*param_2 & 0xe0) != 0x20) && (uVar2 != 0x61)) && (uVar2 != 0x44)) {
    return param_2;
  }
  switch(uVar2) {
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x29:
    uVar11 = *(uint *)(param_2 + 0x18);
    if (uVar11 == 0x32) {
      cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
      if (cVar3 == '\0') {
        return param_2;
      }
      uVar6 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
      iVar4 = FUN_00413960(param_1,param_2,1,2,uVar6);
      goto joined_r0x00415140;
    }
    if (uVar11 < 0x33) {
      if (uVar11 < 0x2b) {
        if (0x16 < uVar11) {
LAB_00415028:
          piVar13 = *(int **)(**(long **)(param_2 + 0xc) + 8);
          cVar3 = thunk_FUN_003f9688(piVar13);
          if (cVar3 == '\0') {
            return param_2;
          }
          if (*piVar13 == 0xb) {
            return param_2;
          }
          FUN_0053bac0(*param_1,param_2,&local_8);
          uVar6 = (undefined4)local_8;
          if (local_8 == 0) {
            uVar6 = 0;
          }
          iVar4 = FUN_003f4560(param_1[8],piVar13,uVar6);
          iVar5 = FUN_00413960(param_1,param_2,0,*(undefined4 *)(param_2 + 10),iVar4);
          if (iVar5 == 0) {
            return (ushort *)0x0;
          }
          iVar5 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
          if (iVar4 == iVar5) {
            return param_2;
          }
          lVar7 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),iVar4);
          if (lVar7 == 0) {
            return (ushort *)0x0;
          }
          iVar4 = thunk_FUN_003f9388(*(undefined8 *)(param_2 + 4));
          if ((iVar4 == **(int **)(param_2 + 4)) || (**(int **)(param_2 + 4) != 0xb)) {
            puVar10 = (ushort *)FUN_003f54a0(param_1[4],0x4a,param_2,lVar7);
            if (puVar10 == (ushort *)0x0) {
              return (ushort *)0x0;
            }
          }
          else {
            puVar10 = (ushort *)FUN_003f51a0(param_1[4],1);
            if (puVar10 == (ushort *)0x0) {
              return (ushort *)0x0;
            }
            **(undefined8 **)(puVar10 + 0xc) = param_2;
          }
          FUN_003f5c00(puVar10,param_2);
          *(long *)(param_2 + 4) = lVar7;
          return puVar10;
        }
        if (uVar11 == 3) {
          return param_2;
        }
        goto switchD_00414cf8_caseD_2f;
      }
      if (uVar11 < 0x31) {
        return param_2;
      }
      cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
      if (cVar3 == '\0') {
        return param_2;
      }
      uVar6 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
      uVar14 = 1;
    }
    else {
      if (uVar11 < 0xb7) {
        if (0xa8 < uVar11) {
          return param_2;
        }
        if (0xa6 < uVar11) goto LAB_00415028;
      }
      else if (uVar11 - 0xcd < 10) {
        return param_2;
      }
switchD_00414cf8_caseD_2f:
      cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
      if (cVar3 == '\0') {
        return param_2;
      }
      uVar6 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
    }
    iVar4 = FUN_00413960(param_1,param_2,0,uVar14,uVar6);
joined_r0x00415140:
    if (iVar4 == 0) {
      return (ushort *)0x0;
    }
    return param_2;
  case 0x24:
    cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
    if (cVar3 != '\0') {
      lVar7 = 8;
      iVar4 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
      do {
        lVar8 = *(long *)(*(long *)(param_2 + 0xc) + lVar7);
        if (((lVar8 != 0) && (cVar3 = thunk_FUN_003f9688(*(undefined8 *)(lVar8 + 8)), cVar3 != '\0')
            ) && (iVar5 = thunk_FUN_003f8808(*(undefined8 *)(lVar8 + 8)), iVar4 != iVar5)) {
          uVar15 = *(undefined8 *)(lVar8 + 8);
          iVar5 = thunk_FUN_003f9388(uVar15);
          if ((iVar5 == **(int **)(lVar8 + 8)) || (**(int **)(lVar8 + 8) != 0xb)) {
            lVar9 = FUN_003f54a0(param_1[4],0x4a,lVar8,uVar15);
            if (lVar9 == 0) {
              return (ushort *)0x0;
            }
          }
          else {
            lVar9 = FUN_003f51a0(param_1[4],1);
            if (lVar9 == 0) {
              return (ushort *)0x0;
            }
            **(long **)(lVar9 + 0x18) = lVar8;
          }
          FUN_003f5c00(lVar9,param_2);
          lVar8 = FUN_003f8920(param_1[6],*(undefined8 *)(lVar8 + 8),iVar4);
          *(long *)(lVar9 + 8) = lVar8;
          if (lVar8 == 0) {
            return (ushort *)0x0;
          }
          *(long *)(*(long *)(param_2 + 0xc) + lVar7) = lVar9;
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x18);
    }
    break;
  case 0x28:
    plVar12 = *(long **)(*(long *)(param_2 + 0x1c) + 0x88);
    if ((uVar14 != 0) && (plVar12 != (long *)0x0)) {
      uVar14 = 1;
      do {
        cVar3 = thunk_FUN_003f9688(plVar12[1]);
        if (cVar3 != '\0') {
          uVar6 = thunk_FUN_003f8808(plVar12[1]);
          iVar4 = FUN_00413960(param_1,param_2,uVar14 - 1,uVar14,uVar6);
          if (iVar4 == 0) {
            return (ushort *)0x0;
          }
        }
        plVar12 = (long *)*plVar12;
        bVar1 = uVar14 < *(uint *)(param_2 + 10);
        uVar14 = uVar14 + 1;
      } while (bVar1 && plVar12 != (long *)0x0);
    }
    break;
  case 0x2b:
    plVar12 = *(long **)(*(long *)(param_2 + 4) + 0x20);
    if ((uVar14 != 0) && (uVar14 = 1, plVar12 != (long *)0x0)) {
      do {
        cVar3 = thunk_FUN_003f9688(plVar12[1]);
        if (cVar3 != '\0') {
          uVar6 = thunk_FUN_003f8808(plVar12[1]);
          iVar4 = FUN_00413960(param_1,param_2,uVar14 - 1,uVar14,uVar6);
          if (iVar4 == 0) {
            return (ushort *)0x0;
          }
        }
        plVar12 = (long *)*plVar12;
        bVar1 = uVar14 < *(uint *)(param_2 + 10);
        uVar14 = uVar14 + 1;
      } while (bVar1 && plVar12 != (long *)0x0);
    }
    break;
  case 0x2f:
    goto switchD_00414cf8_caseD_2f;
  case 0x44:
  case 0x61:
    if (**(long **)(param_2 + 0xc) == 0) {
      return param_2;
    }
    cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
    if (cVar3 == '\0') {
      return param_2;
    }
    iVar4 = thunk_FUN_003f8808(*(undefined8 *)(param_2 + 4));
    lVar7 = **(long **)(param_2 + 0xc);
    if (lVar7 == 0) {
      return param_2;
    }
    cVar3 = thunk_FUN_003f9688(*(undefined8 *)(lVar7 + 8));
    if (cVar3 == '\0') {
      return param_2;
    }
    iVar5 = thunk_FUN_003f8808(*(undefined8 *)(lVar7 + 8));
    if (iVar4 == iVar5) {
      return param_2;
    }
    uVar15 = *(undefined8 *)(lVar7 + 8);
    iVar5 = thunk_FUN_003f9388(uVar15);
    if ((iVar5 == **(int **)(lVar7 + 8)) || (**(int **)(lVar7 + 8) != 0xb)) {
      lVar8 = FUN_003f54a0(param_1[4],0x4a,lVar7,uVar15);
      if (lVar8 == 0) {
        return (ushort *)0x0;
      }
    }
    else {
      lVar8 = FUN_003f51a0(param_1[4],1);
      if (lVar8 == 0) {
        return (ushort *)0x0;
      }
      **(long **)(lVar8 + 0x18) = lVar7;
    }
    FUN_003f5c00(lVar8,param_2);
    lVar7 = FUN_003f8920(param_1[6],*(undefined8 *)(lVar7 + 8),iVar4);
    *(long *)(lVar8 + 8) = lVar7;
    if (lVar7 == 0) {
      return (ushort *)0x0;
    }
    **(long **)(param_2 + 0xc) = lVar8;
    return param_2;
  }
  return param_2;
}

