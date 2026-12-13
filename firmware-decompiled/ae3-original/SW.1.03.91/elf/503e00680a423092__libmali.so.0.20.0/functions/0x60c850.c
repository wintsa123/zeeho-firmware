// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0060c850
// address: 0x60c850
// body: available
// range: 0x60c850-0x60cdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060c850(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_28;
  code *local_20;
  uint *local_18;
  
  uVar11 = param_2;
  if (param_3 < param_2) {
    uVar11 = param_3;
    param_3 = param_2;
  }
  uVar3 = *(uint *)(param_1 + 0x2b8);
  uVar8 = (ulong)uVar3;
  lVar4 = *(long *)(param_1 + 0x2a8);
  local_38 = uVar11;
  local_34 = param_3;
  if (uVar3 == 0) {
LAB_0060cafc:
    uVar13 = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x14) <= uVar13) {
      FUN_00ffe354(param_1 + 8,param_1 + 0x18,0);
      uVar13 = *(uint *)(param_1 + 0x10);
    }
    lVar4 = *(long *)(param_1 + 8) + (ulong)uVar13 * 8;
    if (lVar4 != 0) {
      *(uint *)(*(long *)(param_1 + 8) + (ulong)uVar13 * 8) = uVar11;
      *(undefined4 *)(lVar4 + 4) = 0;
      uVar13 = *(uint *)(param_1 + 0x10);
    }
    uVar11 = *(uint *)(param_1 + 0x2b8);
    *(uint *)(param_1 + 0x10) = uVar13 + 1;
    lVar4 = *(long *)(param_1 + 0x2a8);
    if (uVar11 == 0) {
LAB_0060cc9c:
      uVar11 = uVar11 * 2;
LAB_0060cca0:
      FUN_0060c61c(param_1 + 0x2a8,uVar11);
      FUN_0060c0bc(param_1 + 0x2a8,&local_38,&local_30);
      iVar12 = *(int *)(param_1 + 0x2b0) + 1;
      puVar10 = local_30;
LAB_0060cc70:
      *(int *)(param_1 + 0x2b0) = iVar12;
      if (*puVar10 != 0xffffffff) {
        *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + -1;
      }
      *puVar10 = local_38;
      puVar10[1] = 0xffffffff;
    }
    else {
      uVar8 = (ulong)(uVar11 - 1 & local_38 * 0x25);
      puVar10 = (uint *)(lVar4 + uVar8 * 8);
      uVar3 = *(uint *)(lVar4 + uVar8 * 8);
      if (local_38 != uVar3) {
        if (uVar3 != 0xffffffff) {
          iVar12 = 1;
          puVar9 = (uint *)0x0;
          do {
            uVar8 = (ulong)((int)uVar8 + iVar12 & uVar11 - 1);
            if ((puVar9 == (uint *)0x0) && (uVar3 == 0xfffffffe)) {
              puVar9 = puVar10;
            }
            iVar12 = iVar12 + 1;
            puVar10 = (uint *)(lVar4 + uVar8 * 8);
            uVar3 = *(uint *)(lVar4 + uVar8 * 8);
            if (local_38 == uVar3) goto LAB_0060cb70;
          } while (uVar3 != 0xffffffff);
          if (puVar9 != (uint *)0x0) {
            puVar10 = puVar9;
          }
        }
        iVar12 = *(int *)(param_1 + 0x2b0) + 1;
        if (uVar11 * 3 <= (uint)(iVar12 * 4)) goto LAB_0060cc9c;
        if ((uVar11 - *(int *)(param_1 + 0x2b4)) - iVar12 <= uVar11 >> 3) goto LAB_0060cca0;
        goto LAB_0060cc70;
      }
    }
LAB_0060cb70:
    puVar10[1] = uVar13;
    uVar3 = *(uint *)(param_1 + 0x2b8);
    uVar8 = (ulong)uVar3;
    lVar4 = *(long *)(param_1 + 0x2a8);
    if (uVar3 != 0) {
      bVar6 = true;
      uVar3 = uVar3 - 1;
      goto LAB_0060c8cc;
    }
  }
  else {
    uVar3 = uVar3 - 1;
    uVar5 = (ulong)(uVar11 * 0x25 & uVar3);
    lVar1 = uVar5 * 8;
    if (uVar11 != *(uint *)(lVar4 + lVar1)) {
      if (*(uint *)(lVar4 + lVar1) != 0xffffffff) {
        iVar12 = 1;
        do {
          uVar13 = (int)uVar5 + iVar12;
          iVar12 = iVar12 + 1;
          uVar5 = (ulong)(uVar13 & uVar3);
          lVar1 = uVar5 * 8;
          if (uVar11 == *(uint *)(lVar4 + lVar1)) goto LAB_0060c8b4;
        } while (*(uint *)(lVar4 + lVar1) != 0xffffffff);
      }
      goto LAB_0060cafc;
    }
LAB_0060c8b4:
    if (lVar4 + lVar1 == lVar4 + uVar8 * 8) goto LAB_0060cafc;
    uVar13 = *(uint *)(lVar4 + lVar1 + 4);
    bVar6 = false;
LAB_0060c8cc:
    uVar5 = (ulong)(uVar3 & param_3 * 0x25);
    lVar1 = uVar5 * 8;
    if (param_3 == *(uint *)(lVar4 + lVar1)) {
LAB_0060c8ec:
      if (lVar4 + lVar1 != lVar4 + uVar8 * 8) {
        uVar11 = *(uint *)(lVar4 + lVar1 + 4);
        if (!bVar6) {
          FUN_0060c4a4(&local_30,param_1);
          FUN_0060c4a4(&local_30,param_1);
joined_r0x0060c9ac:
          if (local_30 != local_18) {
            if (((local_30[1] == uVar13) || (local_30[2] == uVar13)) &&
               ((uVar11 == local_30[1] || (uVar11 == local_30[2])))) {
              iVar12 = (int)((ulong)((long)local_30 - *(long *)(param_1 + 0x98)) >> 4);
              goto LAB_0060ca34;
            }
            puVar10 = local_30 + 8;
            local_30 = local_30 + 4;
            while (local_30 != local_28) {
              cVar2 = (*local_20)(local_30);
              if (cVar2 != '\0') goto joined_r0x0060c9ac;
              local_30 = puVar10;
              puVar10 = puVar10 + 4;
            }
            local_30 = local_28;
            goto joined_r0x0060c9ac;
          }
          iVar12 = *(int *)(param_1 + 4);
LAB_0060ca34:
          if (iVar12 != -1) {
            return;
          }
        }
        goto LAB_0060c900;
      }
    }
    else if (*(uint *)(lVar4 + lVar1) != 0xffffffff) {
      iVar12 = 1;
      do {
        uVar11 = (int)uVar5 + iVar12;
        iVar12 = iVar12 + 1;
        uVar5 = (ulong)(uVar11 & uVar3);
        lVar1 = uVar5 * 8;
        if (param_3 == *(uint *)(lVar4 + lVar1)) goto LAB_0060c8ec;
      } while (*(uint *)(lVar4 + lVar1) != 0xffffffff);
    }
  }
  uVar11 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x14) <= uVar11) {
    FUN_00ffe354(param_1 + 8,param_1 + 0x18,0);
    uVar11 = *(uint *)(param_1 + 0x10);
  }
  lVar4 = *(long *)(param_1 + 8) + (ulong)uVar11 * 8;
  if (lVar4 != 0) {
    *(uint *)(*(long *)(param_1 + 8) + (ulong)uVar11 * 8) = param_3;
    *(undefined4 *)(lVar4 + 4) = 0;
    uVar11 = *(uint *)(param_1 + 0x10);
  }
  uVar3 = *(uint *)(param_1 + 0x2b8);
  *(uint *)(param_1 + 0x10) = uVar11 + 1;
  lVar4 = *(long *)(param_1 + 0x2a8);
  if (uVar3 == 0) {
LAB_0060cd4c:
    uVar3 = uVar3 * 2;
LAB_0060cd50:
    FUN_0060c61c(param_1 + 0x2a8,uVar3);
    FUN_0060c0bc(param_1 + 0x2a8,&local_34,&local_30);
    iVar12 = *(int *)(param_1 + 0x2b0) + 1;
    puVar10 = local_30;
  }
  else {
    uVar8 = (ulong)(uVar3 - 1 & local_34 * 0x25);
    puVar10 = (uint *)(lVar4 + uVar8 * 8);
    uVar7 = *(uint *)(lVar4 + uVar8 * 8);
    puVar9 = puVar10;
    if (local_34 == uVar7) {
LAB_0060caec:
      puVar9[1] = uVar11;
      goto LAB_0060c900;
    }
    if (uVar7 != 0xffffffff) {
      iVar12 = 1;
      puVar10 = (uint *)0x0;
      do {
        uVar8 = (ulong)((int)uVar8 + iVar12 & uVar3 - 1);
        if ((puVar10 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar10 = puVar9;
        }
        iVar12 = iVar12 + 1;
        puVar9 = (uint *)(lVar4 + uVar8 * 8);
        uVar7 = *(uint *)(lVar4 + uVar8 * 8);
        if (local_34 == uVar7) goto LAB_0060caec;
      } while (uVar7 != 0xffffffff);
      if (puVar10 == (uint *)0x0) {
        puVar10 = puVar9;
      }
    }
    iVar12 = *(int *)(param_1 + 0x2b0) + 1;
    if (uVar3 * 3 <= (uint)(iVar12 * 4)) goto LAB_0060cd4c;
    if ((uVar3 - *(int *)(param_1 + 0x2b4)) - iVar12 <= uVar3 >> 3) goto LAB_0060cd50;
  }
  *(int *)(param_1 + 0x2b0) = iVar12;
  if (*puVar10 != 0xffffffff) {
    *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + -1;
  }
  puVar10[1] = 0xffffffff;
  *puVar10 = local_34;
  puVar10[1] = uVar11;
LAB_0060c900:
  lVar4 = *(long *)(param_1 + 8) + (long)(int)uVar13 * 8;
  *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  lVar4 = *(long *)(param_1 + 8) + (long)(int)uVar11 * 8;
  *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  uVar3 = *(uint *)(param_1 + 0xa0);
  if (*(uint *)(param_1 + 0xa4) <= uVar3) {
    FUN_00ffe354(param_1 + 0x98,param_1 + 0xa8,0,0x10);
    uVar3 = *(uint *)(param_1 + 0xa0);
  }
  lVar4 = *(long *)(param_1 + 0x98) + (ulong)uVar3 * 0x10;
  if (lVar4 != 0) {
    *(uint *)(lVar4 + 4) = uVar13;
    *(uint *)(lVar4 + 8) = uVar11;
    *(undefined1 *)(lVar4 + 0xc) = 1;
    uVar3 = *(uint *)(param_1 + 0xa0);
  }
  *(uint *)(param_1 + 0xa0) = uVar3 + 1;
  return;
}

