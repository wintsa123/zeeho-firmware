// 功能：功能未能确认；可见对 std::__detail::_List_node_base::swap、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00ae7664
// address: 0xae7664
// body: available
// range: 0xae7664-0xae7f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae7664(long *param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  _List_node_base *p_Var11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  ulong *puVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  _List_node_base *p_Var22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  _List_node_base *local_28;
  _List_node_base *local_20;
  ulong local_18;
  _List_node_base *local_10;
  _List_node_base *local_8;
  
  uVar15 = *(uint *)(param_1 + 2);
  puVar24 = (ulong *)*param_1;
  if (uVar15 == 0) {
LAB_00ae7820:
    uVar9 = uVar15 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar9;
    puVar12 = operator_new((ulong)uVar9 << 4);
    *param_1 = (long)puVar12;
    if (puVar24 == (ulong *)0x0) {
      uVar15 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar12 + (ulong)uVar15 * 2;
      if (puVar12 == puVar2) {
        iVar20 = 1;
      }
      else {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        puVar12 = (undefined8 *)*param_1;
        uVar15 = *(uint *)(param_1 + 2);
        iVar20 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar12 != puVar2; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      if (puVar24 != puVar24 + (ulong)uVar15 * 2) {
        puVar21 = puVar24;
        do {
          uVar25 = *puVar21;
          uVar10 = uVar25 >> 2 & 1;
          uVar23 = uVar10 ^ 1;
          if (uVar23 == 0) {
LAB_00ae78cc:
            lVar13 = param_1[2];
            lVar17 = *param_1;
            if ((int)lVar13 == 0) {
LAB_00ae7bf0:
              uRam0000000000000000 = *puVar21;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xae7c00);
              (*pcVar6)();
            }
            uVar9 = (int)uVar25 * 0x25;
            local_18 = 0xfffffffffffffff0;
            iVar20 = 1;
            puVar19 = (ulong *)0x0;
            while( true ) {
              uVar9 = uVar9 & (int)lVar13 - 1U;
              lVar5 = (ulong)uVar9 * 0x10;
              puVar18 = (ulong *)(lVar17 + lVar5);
              uVar10 = *(ulong *)(lVar17 + lVar5);
              uVar14 = uVar10 >> 2 & 1 ^ 1;
              if (((int)uVar23 == (int)uVar14) &&
                 ((uVar25 & 0xfffffffffffffff8) == (uVar10 & 0xfffffffffffffff8)))
              goto LAB_00ae7984;
              if ((uVar14 != 0) && ((uVar10 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
              cVar8 = FUN_00ae6544(puVar18,&local_18);
              if ((cVar8 != '\0') && (puVar19 == (ulong *)0x0)) {
                puVar19 = puVar18;
              }
              uVar9 = uVar9 + iVar20;
              iVar20 = iVar20 + 1;
            }
LAB_00ae7ee0:
            if (puVar19 != (ulong *)0x0) {
              puVar18 = puVar19;
            }
LAB_00ae7984:
            *puVar18 = *puVar21;
            *(int *)(puVar18 + 1) = (int)puVar21[1];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
          else {
            bVar7 = (uVar25 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
            if (uVar10 == 0) {
              if (bVar7) {
                lVar13 = param_1[2];
                lVar17 = *param_1;
                if ((int)lVar13 == 0) goto LAB_00ae7bf0;
                uVar9 = (int)uVar25 * 0x25;
                local_18 = 0xfffffffffffffff0;
                iVar20 = 1;
                puVar19 = (ulong *)0x0;
                while( true ) {
                  uVar9 = uVar9 & (int)lVar13 - 1U;
                  lVar5 = (ulong)uVar9 * 0x10;
                  puVar18 = (ulong *)(lVar17 + lVar5);
                  uVar23 = *(ulong *)(lVar17 + lVar5);
                  uVar10 = uVar23 >> 2 & 1 ^ 1;
                  if (((int)uVar10 == 1) &&
                     ((uVar25 & 0xfffffffffffffff8) == (uVar23 & 0xfffffffffffffff8)))
                  goto LAB_00ae7984;
                  if ((uVar10 != 0) && ((uVar23 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
                  cVar8 = FUN_00ae6544(puVar18,&local_18);
                  if ((cVar8 != '\0') && (puVar19 == (ulong *)0x0)) {
                    puVar19 = puVar18;
                  }
                  uVar9 = iVar20 + uVar9;
                  iVar20 = iVar20 + 1;
                }
                goto LAB_00ae7ee0;
              }
            }
            else if (bVar7) goto LAB_00ae78cc;
          }
          puVar21 = puVar21 + 2;
        } while (puVar24 + (ulong)uVar15 * 2 != puVar21);
      }
      operator_delete(puVar24);
      puVar12 = (undefined8 *)*param_1;
      uVar15 = *(uint *)(param_1 + 2);
      iVar20 = (int)param_1[1] + 1;
    }
    if (uVar15 == 0) {
      puVar21 = (ulong *)0x0;
    }
    else {
      uVar23 = param_3 >> 2 & 1;
      local_18 = 0xfffffffffffffff0;
      uVar15 = uVar15 - 1;
      uVar25 = (ulong)(uVar15 & (int)param_3 * 0x25);
      iVar16 = 1;
      puVar24 = (ulong *)0x0;
      if (uVar23 == 0) {
        while( true ) {
          puVar21 = puVar12 + uVar25 * 2;
          uVar23 = puVar12[uVar25 * 2];
          uVar10 = uVar23 >> 2 & 1 ^ 1;
          if (((int)uVar10 == 1) &&
             ((param_3 & 0xfffffffffffffff8) == (uVar23 & 0xfffffffffffffff8))) goto LAB_00ae7a74;
          if ((uVar10 != 0) && ((uVar23 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
          cVar8 = FUN_00ae6544(puVar21,&local_18);
          if ((cVar8 != '\0') && (puVar24 == (ulong *)0x0)) {
            puVar24 = puVar21;
          }
          uVar9 = iVar16 + (int)uVar25;
          iVar16 = iVar16 + 1;
          uVar25 = (ulong)(uVar9 & uVar15);
        }
      }
      else {
        while( true ) {
          puVar21 = puVar12 + uVar25 * 2;
          uVar10 = puVar12[uVar25 * 2];
          uVar14 = uVar10 >> 2 & 1 ^ 1;
          if ((((uint)uVar23 ^ 1) == (uint)uVar14) &&
             ((param_3 & 0xfffffffffffffff8) == (uVar10 & 0xfffffffffffffff8))) goto LAB_00ae7a74;
          if ((uVar14 != 0) && ((uVar10 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
          cVar8 = FUN_00ae6544(puVar21,&local_18);
          if ((cVar8 != '\0') && (puVar24 == (ulong *)0x0)) {
            puVar24 = puVar21;
          }
          uVar9 = (int)uVar25 + iVar16;
          iVar16 = iVar16 + 1;
          uVar25 = (ulong)(uVar9 & uVar15);
        }
      }
      if (puVar24 != (ulong *)0x0) {
        puVar21 = puVar24;
      }
    }
  }
  else {
    uVar25 = param_3 >> 2 & 1;
    local_18 = 0xfffffffffffffff0;
    uVar3 = (int)param_3 * 0x25;
    uVar4 = uVar15 - 1;
    uVar9 = (uint)uVar25 ^ 1;
    uVar23 = (ulong)(uVar4 & uVar3);
    iVar20 = 1;
    puVar21 = (ulong *)0x0;
    if (uVar25 == 0) {
      while( true ) {
        puVar19 = puVar24 + uVar23 * 2;
        uVar14 = puVar24[uVar23 * 2];
        uVar10 = uVar14 >> 2 & 1 ^ 1;
        if (((int)uVar10 == 1) && ((param_3 & 0xfffffffffffffff8) == (uVar14 & 0xfffffffffffffff8)))
        goto LAB_00ae77c4;
        if ((uVar10 != 0) && ((uVar14 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar8 = FUN_00ae6544(puVar19,&local_18);
        if ((cVar8 != '\0') && (puVar21 == (ulong *)0x0)) {
          puVar21 = puVar19;
        }
        uVar1 = iVar20 + (int)uVar23;
        iVar20 = iVar20 + 1;
        uVar23 = (ulong)(uVar1 & uVar4);
      }
    }
    else {
      while( true ) {
        puVar19 = puVar24 + uVar23 * 2;
        uVar14 = puVar24[uVar23 * 2];
        uVar10 = uVar14 >> 2 & 1 ^ 1;
        if ((uVar9 == (uint)uVar10) &&
           ((param_3 & 0xfffffffffffffff8) == (uVar14 & 0xfffffffffffffff8))) goto LAB_00ae77c4;
        if ((uVar10 != 0) && ((uVar14 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar8 = FUN_00ae6544(puVar19,&local_18);
        if ((cVar8 != '\0') && (puVar21 == (ulong *)0x0)) {
          puVar21 = puVar19;
        }
        uVar1 = (int)uVar23 + iVar20;
        iVar20 = iVar20 + 1;
        uVar23 = (ulong)(uVar1 & uVar4);
      }
    }
    iVar20 = (int)param_1[1] + 1;
    if (puVar21 == (ulong *)0x0) {
      puVar21 = puVar19;
    }
    if (uVar15 * 3 <= (uint)(iVar20 * 4)) goto LAB_00ae7820;
    if ((uVar15 - *(int *)((long)param_1 + 0xc)) - iVar20 <= uVar15 >> 3) {
      FUN_00ae6d60(param_1,uVar15);
      lVar13 = *param_1;
      if ((int)param_1[2] == 0) {
        puVar21 = (ulong *)0x0;
      }
      else {
        local_18 = 0xfffffffffffffff0;
        uVar15 = (int)param_1[2] - 1;
        iVar20 = 1;
        uVar23 = (ulong)(uVar15 & uVar3);
        if (uVar25 == 0) {
          puVar24 = (ulong *)0x0;
          while( true ) {
            puVar21 = (ulong *)(lVar13 + uVar23 * 0x10);
            uVar25 = *(ulong *)(lVar13 + uVar23 * 0x10);
            uVar10 = uVar25 >> 2 & 1 ^ 1;
            if (((int)uVar10 == 1) &&
               ((param_3 & 0xfffffffffffffff8) == (uVar25 & 0xfffffffffffffff8))) goto LAB_00ae7e28;
            if ((uVar10 != 0) && ((uVar25 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar8 = FUN_00ae6544(puVar21,&local_18);
            if ((cVar8 != '\0') && (puVar24 == (ulong *)0x0)) {
              puVar24 = puVar21;
            }
            uVar9 = iVar20 + (int)uVar23;
            iVar20 = iVar20 + 1;
            uVar23 = (ulong)(uVar9 & uVar15);
          }
        }
        else {
          puVar24 = (ulong *)0x0;
          while( true ) {
            puVar21 = (ulong *)(lVar13 + uVar23 * 0x10);
            uVar25 = *(ulong *)(lVar13 + uVar23 * 0x10);
            uVar10 = uVar25 >> 2 & 1 ^ 1;
            if ((uVar9 == (uint)uVar10) &&
               ((param_3 & 0xfffffffffffffff8) == (uVar25 & 0xfffffffffffffff8))) goto LAB_00ae7e28;
            if ((uVar10 != 0) && ((uVar25 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar8 = FUN_00ae6544(puVar21,&local_18);
            if ((cVar8 != '\0') && (puVar24 == (ulong *)0x0)) {
              puVar24 = puVar21;
            }
            uVar3 = (int)uVar23 + iVar20;
            iVar20 = iVar20 + 1;
            uVar23 = (ulong)(uVar3 & uVar15);
          }
        }
        if (puVar24 != (ulong *)0x0) {
          puVar21 = puVar24;
        }
      }
LAB_00ae7e28:
      iVar20 = (int)param_1[1] + 1;
    }
  }
LAB_00ae7a74:
  *(int *)(param_1 + 1) = iVar20;
  if (((*puVar21 >> 2 & 1) != 0) || ((*puVar21 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar21 = param_3;
  *(undefined4 *)(puVar21 + 1) = 0;
  local_28 = (_List_node_base *)&local_28;
  local_20 = (_List_node_base *)&local_28;
  local_18 = param_3;
  local_10 = (_List_node_base *)&local_10;
  local_8 = (_List_node_base *)&local_10;
  std::__detail::_List_node_base::swap((_List_node_base *)&local_10,(_List_node_base *)&local_28);
  puVar24 = (ulong *)param_1[4];
  if (puVar24 == (ulong *)param_1[5]) {
    FUN_00ae6a5c(param_1 + 3,&local_18);
  }
  else {
    lVar13 = 0;
    if (puVar24 != (ulong *)0x0) {
      p_Var11 = (_List_node_base *)(puVar24 + 1);
      *puVar24 = local_18;
      puVar24[1] = (ulong)p_Var11;
      puVar24[2] = (ulong)p_Var11;
      std::__detail::_List_node_base::swap(p_Var11,(_List_node_base *)&local_10);
      lVar13 = param_1[4];
    }
    param_1[4] = lVar13 + 0x18;
  }
  p_Var11 = local_10;
  while (p_Var11 != (_List_node_base *)&local_10) {
    p_Var22 = *(_List_node_base **)p_Var11;
    operator_delete(p_Var11);
    p_Var11 = p_Var22;
  }
  p_Var11 = local_28;
  while (p_Var11 != (_List_node_base *)&local_28) {
    p_Var22 = *(_List_node_base **)p_Var11;
    operator_delete(p_Var11);
    p_Var11 = p_Var22;
  }
  uVar15 = (int)(param_1[4] - param_1[3] >> 3) * -0x55555555 - 1;
  *(uint *)(puVar21 + 1) = uVar15;
LAB_00ae77c8:
  lVar13 = param_1[3];
  p_Var11 = operator_new(0x18);
  *(undefined8 *)(p_Var11 + 0x10) = param_2;
  *(undefined8 *)p_Var11 = 0;
  *(undefined8 *)(p_Var11 + 8) = 0;
  std::__detail::_List_node_base::_M_hook
            (p_Var11,(_List_node_base *)(lVar13 + (ulong)uVar15 * 0x18 + 8));
  *(int *)(param_1 + 6) = (int)param_1[6] + 1;
  return;
LAB_00ae77c4:
  uVar15 = (uint)puVar19[1];
  goto LAB_00ae77c8;
}

