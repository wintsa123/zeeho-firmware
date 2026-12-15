// 功能：功能未能确认；可见将 0 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00bfe2a0
// address: 0xbfe2a0
// body: available
// range: 0xbfe2a0-0xbfe697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfe2a0(ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  ulong *puVar9;
  long *plVar10;
  long *plVar11;
  ulong *puVar12;
  ulong *puVar13;
  
  uVar1 = (uint)param_1[5];
  iVar4 = 0;
  if (uVar1 != 0) {
    uVar3 = param_1[1];
    if (uVar3 < param_1[0xb]) {
      plVar11 = (long *)param_1[4];
      lVar7 = (long)((ulong)uVar1 * 8) >> 5;
      plVar8 = plVar11 + uVar1;
      plVar5 = plVar11;
      if (lVar7 == 0) {
LAB_00bfe370:
        lVar7 = (long)plVar8 - (long)plVar5 >> 3;
        if (lVar7 == 2) {
LAB_00bfe618:
          if (uVar3 < *(ulong *)(*plVar5 + 8)) {
            plVar5 = plVar5 + 1;
LAB_00bfe62c:
            if (uVar3 < *(ulong *)(*plVar5 + 8)) goto LAB_00bfe3a4;
          }
          goto LAB_00bfe5a4;
        }
        if (lVar7 == 3) {
          if (*(ulong *)(*plVar5 + 8) <= uVar3) goto LAB_00bfe5a4;
          plVar5 = plVar5 + 1;
          goto LAB_00bfe618;
        }
        if (lVar7 == 1) goto LAB_00bfe62c;
      }
      else {
        if (uVar3 < *(ulong *)(*plVar11 + 8)) {
          if (uVar3 < *(ulong *)(plVar11[1] + 8)) {
            if (uVar3 < *(ulong *)(plVar11[2] + 8)) {
              plVar10 = plVar11;
              if (uVar3 < *(ulong *)(plVar11[3] + 8)) {
                while( true ) {
                  lVar7 = lVar7 + -1;
                  plVar5 = plVar10 + 4;
                  if (lVar7 == 0) break;
                  if (*(ulong *)(plVar10[4] + 8) <= uVar3) goto LAB_00bfe5a4;
                  if (*(ulong *)(plVar10[5] + 8) <= uVar3) {
                    plVar5 = plVar10 + 5;
                    goto LAB_00bfe5a4;
                  }
                  if (*(ulong *)(plVar10[6] + 8) <= uVar3) {
                    plVar5 = plVar10 + 6;
                    goto LAB_00bfe5a4;
                  }
                  if (*(ulong *)(plVar10[7] + 8) <= uVar3) {
                    plVar5 = plVar10 + 7;
                    goto LAB_00bfe5a4;
                  }
                  plVar10 = plVar5;
                }
                goto LAB_00bfe370;
              }
              plVar5 = plVar11 + 3;
            }
            else {
              plVar5 = plVar11 + 2;
            }
          }
          else {
            plVar5 = plVar11 + 1;
          }
        }
LAB_00bfe5a4:
        if (plVar8 != plVar5) {
          plVar10 = plVar5 + 1;
          plVar6 = plVar5;
          if (plVar8 != plVar10) {
            while( true ) {
              lVar7 = *plVar10;
              plVar10 = plVar10 + 1;
              plVar5 = plVar6;
              if (uVar3 < *(ulong *)(lVar7 + 8)) {
                plVar5 = plVar6 + 1;
                *plVar6 = lVar7;
              }
              if (plVar8 == plVar10) break;
              uVar3 = param_1[1];
              plVar6 = plVar5;
            }
            plVar11 = (long *)param_1[4];
          }
          plVar8 = plVar5;
        }
      }
LAB_00bfe3a4:
      iVar4 = (int)((long)plVar8 - (long)plVar11 >> 3);
      *(int *)(param_1 + 5) = iVar4;
    }
    else {
      *(undefined4 *)(param_1 + 5) = 0;
      iVar4 = 0;
      param_1[0xb] = 0;
    }
  }
  puVar12 = (ulong *)param_1[2];
  puVar9 = (ulong *)param_1[10];
  if (puVar12 == puVar9) {
    return;
  }
  puVar13 = (ulong *)param_1[3];
  if (puVar12 == puVar13) {
    if (iVar4 != 0) {
      uVar3 = param_1[1];
      goto LAB_00bfe45c;
    }
  }
  else {
    do {
      if ((((uint)puVar12[2] >> 2 & 1) != 0) && (param_1[1] < puVar12[1])) {
        uVar1 = (uint)param_1[5];
        if (*(uint *)((long)param_1 + 0x2c) <= uVar1) {
          FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
          uVar1 = (uint)param_1[5];
        }
        *(ulong **)(param_1[4] + (ulong)uVar1 * 8) = puVar12;
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        uVar3 = puVar12[1];
        if (puVar12[1] < param_1[0xb]) {
          uVar3 = param_1[0xb];
        }
        param_1[0xb] = uVar3;
      }
      puVar12 = puVar12 + 3;
    } while (puVar13 != puVar12);
    puVar12 = (ulong *)param_1[3];
    puVar9 = (ulong *)param_1[10];
    param_1[2] = (ulong)puVar12;
    if (puVar12 == puVar9) {
      *param_1 = param_1[1];
      param_1[1] = param_1[0xb];
      return;
    }
    if ((int)param_1[5] != 0) {
      uVar3 = param_1[1];
      if ((*puVar12 != uVar3) && (((uint)puVar12[2] >> 2 & 1) == 0)) {
        *param_1 = uVar3;
        param_1[1] = *puVar12;
        return;
      }
      goto LAB_00bfe45c;
    }
  }
  uVar3 = *puVar12;
LAB_00bfe45c:
  *param_1 = uVar3;
  puVar13 = puVar12 + 3;
  uVar3 = puVar12[1];
  param_1[1] = uVar3;
  param_1[3] = (ulong)puVar13;
  if (((uint)puVar12[2] >> 2 & 1) == 0) {
    if ((puVar13 != puVar9) && (puVar12[3] < uVar3)) {
      while( true ) {
        uVar2 = uVar3;
        if (((uint)puVar13[2] >> 2 & 1) == 0) {
          uVar2 = puVar13[1];
          if (puVar13[1] < uVar3) {
            uVar2 = uVar3;
          }
          param_1[1] = uVar2;
        }
        puVar13 = puVar13 + 3;
        param_1[3] = (ulong)puVar13;
        if (puVar13 == puVar9) break;
        uVar3 = uVar2;
        if (uVar2 <= *puVar13) {
          return;
        }
      }
    }
  }
  else if ((puVar13 != puVar9) && (uVar2 = puVar12[3], uVar2 < uVar3)) {
    if (((uint)puVar12[5] >> 2 & 1) != 0) {
      puVar12 = puVar12 + 6;
      do {
        uVar2 = puVar12[-2];
        param_1[3] = (ulong)puVar12;
        if (uVar3 < uVar2) {
          uVar3 = uVar2;
        }
        param_1[1] = uVar3;
        if (puVar12 == puVar9) {
          return;
        }
        uVar2 = *puVar12;
        if (uVar3 <= uVar2) {
          return;
        }
        puVar13 = puVar12 + 2;
        puVar12 = puVar12 + 3;
      } while (((uint)*puVar13 >> 2 & 1) != 0);
    }
    param_1[1] = uVar2;
  }
  return;
}

