// 功能：功能未能确认；可见将 0 写入 puVar19 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005e893c
// address: 0x5e893c
// body: available
// range: 0x5e893c-0x5e8f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e893c(long *param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong local_38 [2];
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  uVar4 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  local_38[0] = param_2;
  if (uVar4 == 0) {
LAB_005e8bbc:
    FUN_005e87a0(param_1,uVar4 * 2);
LAB_005e8bcc:
    FUN_005e3288(param_1,local_38,&local_8);
    iVar6 = (int)param_1[1] + 1;
    puVar19 = local_8;
  }
  else {
    uVar10 = uVar4 - 1;
    uVar3 = (ulong)(uVar10 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
    if (param_2 == uVar12) {
LAB_005e8990:
      local_28 = param_2;
      cVar2 = FUN_005e3288(param_1,&local_28,&local_8);
      if (cVar2 == '\0') {
        puVar19 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x10);
      }
      else {
        puVar19 = local_8;
      }
      if ((uint)puVar19[1] <= param_3) {
        return;
      }
      uVar4 = *(uint *)(param_1 + 2);
      lVar5 = *param_1;
      if (uVar4 == 0) goto LAB_005e8bbc;
      uVar10 = uVar4 - 1;
    }
    else if (uVar12 != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar11 = (int)uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = (ulong)(uVar11 & uVar10);
        uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (param_2 == uVar12) goto LAB_005e8990;
      } while (uVar12 != 0xfffffffffffffff8);
    }
    uVar3 = (ulong)(uVar10 & ((uint)(local_38[0] >> 4) & 0xfffffff ^ (uint)local_38[0] >> 9));
    puVar19 = (ulong *)(lVar5 + uVar3 * 0x10);
    uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
    if (local_38[0] == uVar12) goto LAB_005e89fc;
    if (uVar12 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar15 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar6 & uVar10);
        if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar15 = puVar19;
        }
        iVar6 = iVar6 + 1;
        puVar19 = (ulong *)(lVar5 + uVar3 * 0x10);
        uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (local_38[0] == uVar12) goto LAB_005e89fc;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar19 = puVar15;
      }
    }
    iVar6 = (int)param_1[1] + 1;
    if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_005e8bbc;
    if ((uVar4 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar4 >> 3) {
      FUN_005e87a0(param_1);
      goto LAB_005e8bcc;
    }
  }
  *(int *)(param_1 + 1) = iVar6;
  if (*puVar19 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar19 = local_38[0];
  *(undefined4 *)(puVar19 + 1) = 0;
LAB_005e89fc:
  *(uint *)(puVar19 + 1) = param_3;
  puVar19 = *(ulong **)(local_38[0] + 0x20);
  puVar15 = puVar19 + (ulong)*(uint *)(local_38[0] + 0x28) * 2;
  if (puVar19 != puVar15) {
    do {
      uVar4 = *(uint *)(param_1 + 2);
      local_20 = *puVar19 & 0xfffffffffffffff8;
      lVar5 = *param_1;
      if (uVar4 == 0) {
LAB_005e8db4:
        uVar4 = uVar4 * 2;
LAB_005e8db8:
        FUN_005e87a0(param_1,uVar4);
        FUN_005e3288(param_1,&local_20,&local_8);
        iVar6 = (int)param_1[1] + 1;
        puVar18 = local_8;
LAB_005e8d88:
        *(int *)(param_1 + 1) = iVar6;
        if (*puVar18 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
        }
        *puVar18 = local_20;
        *(undefined4 *)(puVar18 + 1) = 0;
LAB_005e8acc:
        *(uint *)(puVar18 + 1) = param_3;
        puVar18 = *(ulong **)(local_20 + 0x20);
        puVar14 = puVar18 + (ulong)*(uint *)(local_20 + 0x28) * 2;
joined_r0x005e8ae0:
        if (puVar18 != puVar14) {
          uVar3 = *puVar18;
          uVar4 = *(uint *)(param_1 + 2);
          uVar12 = (ulong)uVar4;
          local_10 = uVar3 & 0xfffffffffffffff8;
          lVar5 = *param_1;
          if (uVar4 != 0) {
            uVar13 = (uint)(uVar3 >> 9) & 0x7fffff;
            uVar11 = (uint)(uVar3 >> 4) & 0xfffffff;
            uVar10 = uVar4 - 1;
            uVar3 = (ulong)((uVar13 ^ uVar11) & uVar10);
            lVar16 = lVar5 + uVar3 * 0x10;
            uVar7 = *(ulong *)(lVar5 + uVar3 * 0x10);
            if (local_10 == uVar7) goto LAB_005e8b24;
            if (uVar7 != 0xfffffffffffffff8) {
              iVar6 = 1;
              uVar7 = uVar3;
              do {
                uVar1 = (int)uVar7 + iVar6;
                iVar6 = iVar6 + 1;
                uVar7 = (ulong)(uVar1 & uVar10);
                uVar17 = *(ulong *)(lVar5 + uVar7 * 0x10);
                if (local_10 == uVar17) {
                  iVar6 = 1;
                  goto LAB_005e8c4c;
                }
              } while (uVar17 != 0xfffffffffffffff8);
            }
            goto LAB_005e8b30;
          }
          goto LAB_005e8cec;
        }
        goto LAB_005e8b90;
      }
      uVar10 = uVar4 - 1;
      uVar3 = (ulong)(((uint)(*puVar19 >> 4) & 0xfffffff ^ (uint)local_20 >> 9) & uVar10);
      uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
      if (local_20 != uVar12) {
        if (uVar12 != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar11 = (int)uVar3 + iVar6;
            iVar6 = iVar6 + 1;
            uVar3 = (ulong)(uVar11 & uVar10);
            uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
            if (local_20 == uVar12) goto LAB_005e8a64;
          } while (uVar12 != 0xfffffffffffffff8);
        }
LAB_005e8aa8:
        uVar3 = (ulong)(uVar10 & ((uint)(local_20 >> 4) & 0xfffffff ^ (uint)local_20 >> 9));
        puVar18 = (ulong *)(lVar5 + uVar3 * 0x10);
        uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (local_20 == uVar12) goto LAB_005e8acc;
        if (uVar12 != 0xfffffffffffffff8) {
          iVar6 = 1;
          puVar14 = (ulong *)0x0;
          do {
            uVar3 = (ulong)((int)uVar3 + iVar6 & uVar10);
            if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar14 = puVar18;
            }
            iVar6 = iVar6 + 1;
            puVar18 = (ulong *)(lVar5 + uVar3 * 0x10);
            uVar12 = *(ulong *)(lVar5 + uVar3 * 0x10);
            if (local_20 == uVar12) goto LAB_005e8acc;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar14 != (ulong *)0x0) {
            puVar18 = puVar14;
          }
        }
        iVar6 = (int)param_1[1] + 1;
        if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_005e8db4;
        if ((uVar4 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar4 >> 3) goto LAB_005e8db8;
        goto LAB_005e8d88;
      }
LAB_005e8a64:
      local_18 = local_20;
      cVar2 = FUN_005e3288(param_1,&local_18,&local_8);
      if (cVar2 == '\0') {
        puVar18 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x10);
      }
      else {
        puVar18 = local_8;
      }
      if (param_3 < (uint)puVar18[1]) {
        uVar4 = *(uint *)(param_1 + 2);
        lVar5 = *param_1;
        if (uVar4 == 0) goto LAB_005e8db4;
        uVar10 = uVar4 - 1;
        goto LAB_005e8aa8;
      }
LAB_005e8b90:
      puVar19 = puVar19 + 2;
    } while (puVar15 != puVar19);
  }
  return;
  while (uVar7 != 0xfffffffffffffff8) {
LAB_005e8c4c:
    uVar1 = (int)uVar3 + iVar6;
    iVar6 = iVar6 + 1;
    uVar3 = (ulong)(uVar1 & uVar10);
    lVar16 = lVar5 + uVar3 * 0x10;
    uVar7 = *(ulong *)(lVar5 + uVar3 * 0x10);
    if (local_10 == uVar7) goto LAB_005e8b24;
  }
  lVar16 = lVar5 + uVar12 * 0x10;
LAB_005e8b24:
  if (*(uint *)(lVar16 + 8) <= param_3) goto LAB_005e8b84;
LAB_005e8b30:
  uVar3 = (ulong)((uVar13 ^ uVar11) & uVar10);
  puVar9 = (ulong *)(lVar5 + uVar3 * 0x10);
  uVar7 = *(ulong *)(lVar5 + uVar3 * 0x10);
  puVar8 = puVar9;
  if (uVar7 != local_10) {
    if (uVar7 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar6 & uVar10);
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar9 = puVar8;
        }
        iVar6 = iVar6 + 1;
        puVar8 = (ulong *)(lVar5 + uVar3 * 0x10);
        uVar7 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (local_10 == uVar7) goto LAB_005e8b4c;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar8;
      }
    }
    iVar6 = (int)param_1[1] + 1;
    if ((uint)(iVar6 * 4) < uVar4 * 3) {
      puVar8 = puVar9;
      if ((uVar4 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar4 >> 3) goto LAB_005e8cf0;
    }
    else {
LAB_005e8cec:
      uVar12 = (ulong)(uVar4 * 2);
LAB_005e8cf0:
      FUN_005e87a0(param_1,uVar12);
      FUN_005e3288(param_1,&local_10,&local_8);
      iVar6 = (int)param_1[1] + 1;
      puVar8 = local_8;
    }
    *(int *)(param_1 + 1) = iVar6;
    if (*puVar8 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *puVar8 = local_10;
    *(undefined4 *)(puVar8 + 1) = 0;
  }
LAB_005e8b4c:
  *(uint *)(puVar8 + 1) = param_3;
  uVar4 = *(uint *)(local_10 + 0x28);
  puVar9 = *(ulong **)(local_10 + 0x20);
  if (puVar9 != puVar9 + (ulong)uVar4 * 2) {
    puVar8 = puVar9;
    do {
      puVar20 = puVar8 + 2;
      FUN_005e893c(param_1,*puVar8 & 0xfffffffffffffff8,param_3);
      puVar8 = puVar20;
    } while (puVar9 + (ulong)uVar4 * 2 != puVar20);
  }
LAB_005e8b84:
  puVar18 = puVar18 + 2;
  goto joined_r0x005e8ae0;
}

