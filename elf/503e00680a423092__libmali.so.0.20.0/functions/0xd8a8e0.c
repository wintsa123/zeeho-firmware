// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_unhook 的调用。
// rea decompile_all
// name: FUN_00d8a8e0
// address: 0xd8a8e0
// body: available
// range: 0xd8a8e0-0xd8aeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8aba0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8a8e0(long param_1)

{
  uint uVar1;
  byte *pbVar2;
  uint *puVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  ulong *puVar12;
  long lVar13;
  uint *puVar14;
  int iVar15;
  ulong uVar16;
  uint *puVar17;
  long *plVar18;
  uint uVar19;
  ulong uVar20;
  _List_node_base *this;
  long lVar21;
  
  uVar20 = *(ulong *)(param_1 + 0x18);
  bVar4 = *(byte *)(uVar20 + 0x10);
  uVar19 = (uint)uVar20;
  if (bVar4 == 0) {
    lVar21 = *(long *)(param_1 + 0x20);
    lVar13 = *(long *)(lVar21 + 0xf0);
    if (*(int *)(lVar21 + 0x100) != 0) {
      uVar5 = *(int *)(lVar21 + 0x100) - 1;
      uVar7 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ uVar19 >> 9) & uVar5);
      lVar6 = uVar7 * 0x10;
      if (uVar20 == *(ulong *)(lVar13 + lVar6)) {
LAB_00d8a930:
        pbVar2 = (byte *)(((undefined8 *)(lVar13 + lVar6))[1] & 0xfffffffffffffff8);
        if (pbVar2 != (byte *)0x0) {
          if ((*pbVar2 & 1) == 0) {
            operator_delete(*(void **)(pbVar2 + 8));
          }
          operator_delete(pbVar2);
        }
        *(undefined8 *)(lVar13 + lVar6) = 0xfffffffffffffff0;
        *(int *)(lVar21 + 0xf8) = *(int *)(lVar21 + 0xf8) + -1;
        *(int *)(lVar21 + 0xfc) = *(int *)(lVar21 + 0xfc) + 1;
        bVar4 = *(byte *)(uVar20 + 0x10);
        goto LAB_00d8a970;
      }
      if (*(ulong *)(lVar13 + lVar6) != 0xfffffffffffffff8) {
        iVar15 = 1;
        do {
          uVar11 = (int)uVar7 + iVar15;
          iVar15 = iVar15 + 1;
          uVar7 = (ulong)(uVar11 & uVar5);
          lVar6 = uVar7 * 0x10;
          if (uVar20 == *(ulong *)(lVar13 + lVar6)) goto LAB_00d8a930;
        } while (*(ulong *)(lVar13 + lVar6) != 0xfffffffffffffff8);
      }
    }
  }
  else {
LAB_00d8a970:
    if (3 < bVar4) goto LAB_00d8aad0;
    lVar21 = *(long *)(param_1 + 0x20);
  }
  puVar8 = *(ulong **)(lVar21 + 0x18);
  if (puVar8 == *(ulong **)(lVar21 + 0x20)) {
    puVar12 = puVar8 + *(uint *)(lVar21 + 0x2c);
    if (puVar8 == puVar12) {
      puVar12 = puVar8;
    }
    else {
      do {
        if (uVar20 == *puVar8) goto LAB_00d8a9c4;
        puVar8 = puVar8 + 1;
      } while (puVar12 != puVar8);
      puVar8 = puVar12;
    }
  }
  else {
    puVar8 = (ulong *)FUN_00ffdd34(lVar21 + 0x18,uVar20);
    if (uVar20 == *puVar8) {
      if (*(long *)(lVar21 + 0x18) == *(long *)(lVar21 + 0x20)) {
        puVar12 = (ulong *)(*(long *)(lVar21 + 0x18) + (ulong)*(uint *)(lVar21 + 0x2c) * 8);
      }
      else {
        puVar12 = (ulong *)(*(long *)(lVar21 + 0x20) + (ulong)*(uint *)(lVar21 + 0x28) * 8);
      }
    }
    else if (*(long *)(lVar21 + 0x18) == *(long *)(lVar21 + 0x20)) {
      puVar8 = (ulong *)(*(long *)(lVar21 + 0x18) + (ulong)*(uint *)(lVar21 + 0x2c) * 8);
      puVar12 = puVar8;
    }
    else {
      puVar8 = (ulong *)(*(long *)(lVar21 + 0x20) + (ulong)*(uint *)(lVar21 + 0x28) * 8);
      puVar12 = puVar8;
    }
  }
LAB_00d8a9c4:
  if (puVar12 != puVar8) {
    *puVar8 = 0xfffffffffffffffe;
    *(int *)(lVar21 + 0x30) = *(int *)(lVar21 + 0x30) + 1;
    lVar13 = *(long *)(param_1 + 0x20);
    puVar8 = *(ulong **)(lVar13 + 0x78);
    if (puVar8 == *(ulong **)(lVar13 + 0x80)) {
      puVar12 = puVar8 + *(uint *)(lVar13 + 0x8c);
      if (puVar8 == puVar12) {
        puVar12 = puVar8;
      }
      else {
        do {
          if (uVar20 == *puVar8) goto LAB_00d8aa2c;
          puVar8 = puVar8 + 1;
        } while (puVar12 != puVar8);
        puVar8 = puVar12;
      }
    }
    else {
      puVar8 = (ulong *)FUN_00ffdd34(lVar13 + 0x78,uVar20);
      if (uVar20 == *puVar8) {
        if (*(long *)(lVar13 + 0x78) == *(long *)(lVar13 + 0x80)) {
          puVar12 = (ulong *)(*(long *)(lVar13 + 0x78) + (ulong)*(uint *)(lVar13 + 0x8c) * 8);
        }
        else {
          puVar12 = (ulong *)(*(long *)(lVar13 + 0x80) + (ulong)*(uint *)(lVar13 + 0x88) * 8);
        }
      }
      else if (*(long *)(lVar13 + 0x78) == *(long *)(lVar13 + 0x80)) {
        puVar8 = (ulong *)(*(long *)(lVar13 + 0x78) + (ulong)*(uint *)(lVar13 + 0x8c) * 8);
        puVar12 = puVar8;
      }
      else {
        puVar8 = (ulong *)(*(long *)(lVar13 + 0x80) + (ulong)*(uint *)(lVar13 + 0x88) * 8);
        puVar12 = puVar8;
      }
    }
LAB_00d8aa2c:
    if (puVar12 == puVar8) {
      lVar13 = *(long *)(param_1 + 0x20);
    }
    else {
      *puVar8 = 0xfffffffffffffffe;
      *(int *)(lVar13 + 0x90) = *(int *)(lVar13 + 0x90) + 1;
      lVar13 = *(long *)(param_1 + 0x20);
      if (*(int *)(lVar13 + 0xe0) == 0) {
        plVar9 = (long *)(*(long *)(lVar13 + 0xd8) + (ulong)*(uint *)(lVar13 + 0xe8) * 0x10);
        plVar18 = plVar9;
      }
      else {
        plVar9 = *(long **)(lVar13 + 0xd8);
        plVar18 = plVar9 + (ulong)*(uint *)(lVar13 + 0xe8) * 2;
        if (plVar9 == plVar18) {
          plVar9 = plVar18;
        }
        else if ((*plVar9 == -8) || (*plVar9 == -0x10)) {
          plVar10 = plVar9 + 2;
          do {
            plVar9 = plVar10;
            if (plVar18 == plVar9) break;
            plVar10 = plVar9 + 2;
          } while ((*plVar9 == -8) || (*plVar9 == -0x10));
        }
      }
LAB_00d8aa84:
      if (plVar9 != plVar18) {
        if (uVar20 == plVar9[1]) {
          *plVar9 = -0x10;
          *(int *)(lVar13 + 0xe0) = *(int *)(lVar13 + 0xe0) + -1;
          *(int *)(lVar13 + 0xe4) = *(int *)(lVar13 + 0xe4) + 1;
          lVar13 = *(long *)(param_1 + 0x20);
        }
        plVar10 = plVar9 + 2;
        while (plVar9 = plVar10, plVar10 != plVar18) {
          while( true ) {
            plVar10 = plVar9 + 2;
            if (*plVar9 == -8) break;
            if (*plVar9 != -0x10) goto LAB_00d8aa84;
            plVar9 = plVar10;
            if (plVar10 == plVar18) goto LAB_00d8aac8;
          }
        }
LAB_00d8aac8:
        plVar9 = plVar18;
        goto LAB_00d8aa84;
      }
    }
    if (*(int *)(lVar13 + 0xf8) == 0) {
      plVar9 = (long *)(*(long *)(lVar13 + 0xf0) + (ulong)*(uint *)(lVar13 + 0x100) * 0x10);
      plVar18 = plVar9;
    }
    else {
      plVar9 = *(long **)(lVar13 + 0xf0);
      plVar18 = plVar9 + (ulong)*(uint *)(lVar13 + 0x100) * 2;
      if (plVar9 == plVar18) {
        plVar9 = plVar18;
      }
      else if ((*plVar9 == -8) || (*plVar9 == -0x10)) {
        plVar10 = plVar9 + 2;
        do {
          plVar9 = plVar10;
          if (plVar18 == plVar9) break;
          plVar10 = plVar9 + 2;
        } while ((*plVar9 == -8) || (*plVar9 == -0x10));
      }
    }
    uVar5 = uVar19 >> 4 ^ uVar19 >> 9;
LAB_00d8ac88:
    if (plVar9 != plVar18) {
      puVar3 = (uint *)(plVar9[1] & 0xfffffffffffffff8);
      if (puVar3 != (uint *)0x0) {
        if ((*puVar3 & 1) == 0) {
          puVar14 = *(uint **)(puVar3 + 2);
          if (puVar3[4] == 0) goto LAB_00d8ace8;
          uVar11 = puVar3[4] - 1;
          uVar7 = (ulong)(uVar11 & uVar5);
          puVar17 = puVar14 + uVar7 * 4;
          uVar16 = *(ulong *)(puVar14 + uVar7 * 4);
        }
        else {
          uVar11 = 0xf;
          puVar14 = puVar3 + 2;
          uVar7 = (ulong)(uVar5 & 0xf);
          puVar17 = puVar14 + uVar7 * 4;
          uVar16 = *(ulong *)(puVar14 + uVar7 * 4);
        }
        if (uVar20 == uVar16) {
LAB_00d8acc4:
          puVar17[0] = 0xfffffff0;
          puVar17[1] = 0xffffffff;
          puVar3[1] = puVar3[1] + 1;
          *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) - 1) * 2;
        }
        else if (uVar16 != 0xfffffffffffffff8) {
          iVar15 = 1;
          do {
            uVar1 = (int)uVar7 + iVar15;
            iVar15 = iVar15 + 1;
            uVar7 = (ulong)(uVar1 & uVar11);
            puVar17 = puVar14 + uVar7 * 4;
            if (uVar20 == *(ulong *)(puVar14 + uVar7 * 4)) goto LAB_00d8acc4;
          } while (*(ulong *)(puVar14 + uVar7 * 4) != 0xfffffffffffffff8);
        }
      }
LAB_00d8ace8:
      plVar10 = plVar9 + 2;
      while (plVar9 = plVar10, plVar10 != plVar18) {
        while( true ) {
          plVar10 = plVar9 + 2;
          if (*plVar9 == -8) break;
          if (*plVar9 != -0x10) goto LAB_00d8ac88;
          plVar9 = plVar10;
          if (plVar10 == plVar18) goto LAB_00d8ad18;
        }
      }
LAB_00d8ad18:
      plVar9 = plVar18;
      goto LAB_00d8ac88;
    }
  }
LAB_00d8aad0:
  lVar13 = *(long *)(param_1 + 0x20);
  lVar21 = *(long *)(lVar13 + 0xd8);
  if (*(int *)(lVar13 + 0xe8) != 0) {
    uVar5 = *(int *)(lVar13 + 0xe8) - 1;
    uVar7 = (ulong)((uVar19 >> 4 ^ uVar19 >> 9) & uVar5);
    lVar6 = uVar7 * 0x10;
    if (uVar20 == *(ulong *)(lVar21 + lVar6)) {
LAB_00d8ab04:
      *(undefined8 *)(lVar21 + lVar6) = 0xfffffffffffffff0;
      *(int *)(lVar13 + 0xe0) = *(int *)(lVar13 + 0xe0) + -1;
      *(int *)(lVar13 + 0xe4) = *(int *)(lVar13 + 0xe4) + 1;
    }
    else if (*(ulong *)(lVar21 + lVar6) != 0xfffffffffffffff8) {
      iVar15 = 1;
      do {
        uVar19 = (int)uVar7 + iVar15;
        iVar15 = iVar15 + 1;
        uVar7 = (ulong)(uVar19 & uVar5);
        lVar6 = uVar7 * 0x10;
        if (uVar20 == *(ulong *)(lVar21 + lVar6)) goto LAB_00d8ab04;
      } while (*(ulong *)(lVar21 + lVar6) != 0xfffffffffffffff8);
    }
  }
  lVar13 = *(long *)(param_1 + 0x18);
  if (lVar13 != 0) {
    if ((lVar13 != -8) && (lVar13 != -0x10)) {
      FUN_00f0f6e0(param_1 + 8);
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  this = *(_List_node_base **)(param_1 + 0x28);
  std::__detail::_List_node_base::_M_unhook(this);
  lVar13 = *(long *)(this + 0x28);
  *(undefined ***)(this + 0x10) = &PTR_LAB_01395280;
  if ((lVar13 != 0 && lVar13 != -8) && (lVar13 != -0x10)) {
    FUN_00f0f6e0(this + 0x18);
  }
  operator_delete(this);
  return;
}

