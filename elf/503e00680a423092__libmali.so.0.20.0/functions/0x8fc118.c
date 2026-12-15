// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008fc118
// address: 0x8fc118
// body: available
// range: 0x8fc118-0x8fc5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fc118(long param_1,ulong param_2,int param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  code *pcVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  uint uVar10;
  ulong *puVar11;
  int iVar12;
  ulong *local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  lVar1 = param_1 + 0x18;
  iVar6 = (int)param_5;
  local_10 = param_4;
  local_8 = param_5;
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar5 = (ulong)*(uint *)(param_1 + 0x18);
      uVar7 = 0;
      puVar9 = (ulong *)0x0;
      iVar12 = (*(uint *)(param_1 + 0x18) >> 1) + 1;
LAB_008fc1b4:
      uVar10 = uVar7 * 3;
LAB_008fc1c0:
      if (uVar10 <= (uint)(iVar12 * 4)) {
        FUN_008fbcd4(lVar1,uVar7 * 2);
        if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
          lVar8 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x28) == 0) {
LAB_008fc4e8:
            *(uint *)(param_1 + 0x18) =
                 *(uint *)(param_1 + 0x18) & 1 | ((*(uint *)(param_1 + 0x18) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x8fc508);
            (*pcVar4)();
          }
          uVar7 = *(int *)(param_1 + 0x28) - 1;
        }
        else {
          lVar8 = param_1 + 0x20;
          uVar7 = 0x3f;
        }
        iVar12 = 1;
        uVar10 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
        puVar11 = (ulong *)0x0;
        while( true ) {
          lVar2 = (ulong)(uVar7 & uVar10) * 0x20;
          puVar9 = (ulong *)(lVar8 + lVar2);
          uVar5 = *(ulong *)(lVar8 + lVar2);
          if ((uVar5 == param_2) && (puVar3 = puVar9, param_3 == (int)puVar9[1])) break;
          if (uVar5 == 0) {
            if ((int)puVar9[1] == -1) goto LAB_008fc5d0;
            if (((int)puVar9[1] == -2) && (puVar11 == (ulong *)0x0)) {
              puVar11 = puVar9;
            }
          }
          uVar10 = iVar12 + (uVar7 & uVar10);
          iVar12 = iVar12 + 1;
        }
        goto LAB_008fc414;
      }
      if ((uVar7 - *(int *)(param_1 + 0x1c)) - iVar12 <= uVar7 >> 3) {
        FUN_008fbcd4(lVar1);
        if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
          lVar8 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_008fc4e8;
          uVar7 = *(int *)(param_1 + 0x28) - 1;
        }
        else {
          lVar8 = param_1 + 0x20;
          uVar7 = 0x3f;
        }
        iVar12 = 1;
        uVar10 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
        puVar11 = (ulong *)0x0;
        while( true ) {
          lVar2 = (ulong)(uVar7 & uVar10) * 0x20;
          puVar9 = (ulong *)(lVar8 + lVar2);
          uVar5 = *(ulong *)(lVar8 + lVar2);
          if ((uVar5 == param_2) && (param_3 == (int)puVar9[1])) break;
          if (uVar5 == 0) {
            if ((int)puVar9[1] == -1) goto LAB_008fc5d0;
            if (((int)puVar9[1] == -2) && (puVar11 == (ulong *)0x0)) {
              puVar11 = puVar9;
            }
          }
          uVar10 = iVar12 + (uVar7 & uVar10);
          iVar12 = iVar12 + 1;
        }
        uVar5 = (ulong)*(uint *)(param_1 + 0x18);
      }
      goto LAB_008fc1dc;
    }
    uVar7 = *(int *)(param_1 + 0x28) - 1;
  }
  else {
    lVar8 = param_1 + 0x20;
    uVar7 = 0x3f;
  }
  iVar12 = 1;
  uVar10 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
  puVar9 = (ulong *)0x0;
  while( true ) {
    lVar2 = (ulong)(uVar7 & uVar10) * 0x20;
    puVar11 = (ulong *)(lVar8 + lVar2);
    uVar5 = *(ulong *)(lVar8 + lVar2);
    if ((uVar5 == param_2) && (param_3 == (int)puVar11[1])) break;
    if (uVar5 == 0) {
      if ((int)puVar11[1] == -1) {
        uVar5 = (ulong)*(uint *)(param_1 + 0x18);
        if (puVar9 == (ulong *)0x0) {
          puVar9 = puVar11;
        }
        uVar10 = 0xc0;
        uVar7 = 0x40;
        iVar12 = (*(uint *)(param_1 + 0x18) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x18) & 1) != 0) goto LAB_008fc1c0;
        uVar7 = *(uint *)(param_1 + 0x28);
        goto LAB_008fc1b4;
      }
      if (((int)puVar11[1] == -2) && (puVar9 == (ulong *)0x0)) {
        puVar9 = puVar11;
      }
    }
    uVar10 = iVar12 + (uVar7 & uVar10);
    iVar12 = iVar12 + 1;
  }
  goto LAB_008fc218;
LAB_008fc5d0:
  puVar3 = puVar11;
  if (puVar11 == (ulong *)0x0) {
    uVar5 = (ulong)*(uint *)(param_1 + 0x18);
  }
  else {
LAB_008fc414:
    puVar9 = puVar3;
    uVar5 = (ulong)*(uint *)(param_1 + 0x18);
  }
LAB_008fc1dc:
  *(uint *)(param_1 + 0x18) = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
  if ((*puVar9 != 0) || ((int)puVar9[1] != -1)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar9 = param_2;
  *(int *)(puVar9 + 1) = param_3;
  local_8 = CONCAT44(local_8._4_4_,iVar6);
  puVar9[2] = param_4;
  puVar9[3] = local_8;
LAB_008fc218:
  if ((param_2 == param_4) && (param_3 == iVar6)) {
    return;
  }
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    lVar8 = param_1 + 0x20;
    uVar7 = 0x3f;
LAB_008fc244:
    iVar12 = 1;
    puVar9 = (ulong *)0x0;
    uVar10 = ((uint)(param_4 >> 9) ^ (uint)(param_4 >> 4)) + iVar6;
    do {
      lVar2 = (ulong)(uVar7 & uVar10) * 0x20;
      puVar11 = (ulong *)(lVar8 + lVar2);
      uVar5 = *(ulong *)(lVar8 + lVar2);
      if ((param_4 == uVar5) && (iVar6 == (int)puVar11[1])) {
        return;
      }
      if (uVar5 == 0) {
        if ((int)puVar11[1] == -1) {
          uVar5 = (ulong)*(uint *)(param_1 + 0x18);
          if (puVar9 == (ulong *)0x0) {
            puVar9 = puVar11;
          }
          iVar6 = (*(uint *)(param_1 + 0x18) >> 1) + 1;
          if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
            uVar10 = 0xc0;
            uVar7 = 0x40;
            goto LAB_008fc2d4;
          }
          uVar7 = *(uint *)(param_1 + 0x28);
          goto LAB_008fc2c8;
        }
        if (((int)puVar11[1] == -2) && (puVar9 == (ulong *)0x0)) {
          puVar9 = puVar11;
        }
      }
      uVar10 = iVar12 + (uVar7 & uVar10);
      iVar12 = iVar12 + 1;
    } while( true );
  }
  lVar8 = *(long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar7 = *(int *)(param_1 + 0x28) - 1;
    goto LAB_008fc244;
  }
  uVar5 = (ulong)*(uint *)(param_1 + 0x18);
  uVar7 = 0;
  puVar9 = (ulong *)0x0;
  iVar6 = (*(uint *)(param_1 + 0x18) >> 1) + 1;
LAB_008fc2c8:
  uVar10 = uVar7 * 3;
LAB_008fc2d4:
  local_20 = param_4;
  local_18 = param_5;
  if ((uint)(iVar6 * 4) < uVar10) {
    local_10 = param_4;
    local_8 = param_5;
    if (uVar7 >> 3 < (uVar7 - *(int *)(param_1 + 0x1c)) - iVar6) goto LAB_008fc2f0;
  }
  else {
    uVar7 = uVar7 * 2;
  }
  local_10 = param_4;
  local_8 = param_5;
  FUN_008fbcd4(lVar1,uVar7);
  FUN_008fbc0c(lVar1,&local_20,&local_28);
  uVar5 = (ulong)*(uint *)(param_1 + 0x18);
  puVar9 = local_28;
LAB_008fc2f0:
  *(uint *)(param_1 + 0x18) = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
  if ((*puVar9 != 0) || ((int)puVar9[1] != -1)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar9 = local_20;
  *(undefined4 *)(puVar9 + 1) = (undefined4)local_18;
  puVar9[2] = local_10;
  puVar9[3] = local_8;
  return;
}

