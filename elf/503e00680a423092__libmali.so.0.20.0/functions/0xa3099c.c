// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00a3099c
// address: 0xa3099c
// body: available
// range: 0xa3099c-0xa3114f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a3099c(long param_1,long param_2)

{
  _List_node_base *p_Var1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  _List_node_base *p_Var17;
  uint uVar18;
  long *plVar19;
  ulong unaff_x19;
  long lVar20;
  _List_node_base *this;
  _List_node_base *p_Var21;
  int local_b8;
  uint local_84;
  uint *local_80;
  uint *local_78;
  int local_70;
  int local_6c;
  uint local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [64];
  undefined8 local_10;
  undefined1 local_8;
  
  if (*(uint *)(param_2 + 0xc) < 2) {
    lVar20 = *(long *)(param_1 + 0x38);
    lVar9 = (ulong)**(uint **)(param_2 + 0x60) * 0x18;
    puVar12 = (uint *)(lVar20 + lVar9);
    plVar19 = *(long **)(puVar12 + 2);
    if (plVar19 == (long *)0x0) {
LAB_00a30dd8:
      puVar12 = puVar12 + 4;
    }
    else {
      if (1 < *(uint *)((long)plVar19 + 0xc)) {
        puVar16 = (uint *)plVar19[0xc];
        uVar6 = (ulong)*(uint *)((long)plVar19 + 0xc);
        lVar15 = (long)(uVar6 * 4) >> 2;
        puVar8 = puVar16;
        do {
          lVar10 = lVar15 >> 1;
          lVar11 = lVar10;
          if (puVar8[lVar10] < *puVar12) {
            lVar11 = lVar15;
          }
          else {
            while( true ) {
              lVar10 = lVar11 >> 1;
              if (lVar11 < 1) goto LAB_00a30f90;
              if (puVar8[lVar10] < *puVar12) break;
              lVar11 = lVar10;
            }
          }
          puVar8 = puVar8 + lVar10 + 1;
          lVar15 = (lVar11 - lVar10) + -1;
        } while (0 < lVar15);
LAB_00a30f90:
        if (((puVar16 + uVar6 != puVar8) && (uVar14 = *(uint *)(lVar20 + lVar9), *puVar8 <= uVar14))
           && ((char)plVar19[1] != '\0')) {
          puVar12 = puVar16 + uVar6;
          lVar9 = (long)(uVar6 * 4) >> 2;
          do {
            lVar15 = lVar9 >> 1;
            lVar20 = lVar15;
            if (puVar16[lVar15] < uVar14) {
              lVar20 = lVar9;
            }
            else {
              while( true ) {
                lVar15 = lVar20 >> 1;
                if (lVar20 < 1) goto LAB_00a30ff4;
                if (puVar16[lVar15] < uVar14) break;
                lVar20 = lVar15;
              }
            }
            puVar16 = puVar16 + lVar15 + 1;
            lVar9 = (lVar20 - lVar15) + -1;
          } while (0 < lVar9);
LAB_00a30ff4:
          if ((puVar12 != puVar16) && (*puVar16 <= uVar14)) goto LAB_00a31038;
          goto LAB_00a31008;
        }
        goto LAB_00a30dd8;
      }
      uVar14 = *(uint *)(lVar20 + lVar9);
      if ((uVar14 != *(uint *)plVar19[0xc]) || ((char)plVar19[1] == '\0')) goto LAB_00a30dd8;
LAB_00a31038:
      lVar9 = *plVar19;
      if ((lVar9 == 0) || (uVar18 = *(uint *)(lVar9 + 0xc), uVar18 < 2)) {
LAB_00a31008:
        puVar12 = (uint *)(plVar19 + 0x13);
      }
      else {
        lVar20 = (long)((ulong)uVar18 * 4) >> 2;
        puVar12 = *(uint **)(lVar9 + 0x60);
        do {
          uVar5 = puVar12[lVar20 >> 1];
          lVar15 = lVar20 >> 1;
          while (lVar11 = lVar15, uVar14 <= uVar5) {
            if (lVar11 < 1) goto LAB_00a31094;
            lVar15 = lVar11 >> 1;
            lVar20 = lVar11;
            uVar5 = puVar12[lVar11 >> 1];
          }
          puVar12 = puVar12 + lVar11 + 1;
          lVar20 = (lVar20 - lVar11) + -1;
        } while (0 < lVar20);
LAB_00a31094:
        if ((puVar12 == *(uint **)(lVar9 + 0x60) + uVar18) || (uVar14 < *puVar12))
        goto LAB_00a31008;
        puVar12 = (uint *)(lVar9 + 0x98);
        if (*(char *)(lVar9 + 8) == '\0') {
          puVar12 = (uint *)(plVar19 + 0x13);
        }
      }
    }
    puVar12[0] = 0xffffffff;
    puVar12[1] = 0xffffffff;
    local_60 = (undefined1 *)CONCAT44(local_60._4_4_,**(undefined4 **)(param_2 + 0x60));
    FUN_00a2e318(param_1,param_2);
    uVar14 = *(uint *)(param_2 + 0x68);
    lVar20 = *(long *)(param_2 + 0x60);
    lVar9 = lVar20 + (ulong)*(uint *)(param_2 + 0xc) * 4;
    while (lVar9 != lVar20 + (ulong)uVar14 * 4) {
      cVar4 = FUN_00a2e318(param_1,param_2,lVar9);
      lVar9 = lVar9 + 4;
      if (cVar4 == '\0') {
        return 0;
      }
    }
    goto LAB_00a30c3c;
  }
  local_60 = auStack_50;
  uVar14 = (*(uint *)(param_2 + 0xc) << 2) / 3 + 1;
  local_58 = 0;
  uVar14 = uVar14 | uVar14 >> 1;
  local_10 = 0;
  local_54 = 4;
  uVar14 = uVar14 | uVar14 >> 2;
  local_8 = 0;
  local_68 = 0;
  uVar14 = uVar14 | uVar14 >> 4;
  local_78 = (uint *)0x0;
  local_70 = 0;
  uVar14 = uVar14 | uVar14 >> 8;
  local_6c = 0;
  FUN_008c2624(&local_78,(uVar14 | uVar14 >> 0x10) + 1);
  local_84 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    local_b8 = 0;
LAB_00a30e6c:
    unaff_x19 = 1;
    if (local_70 != 0) goto LAB_00a30b70;
LAB_00a30d84:
    puVar12 = local_78 + local_68;
    puVar8 = puVar12;
  }
  else {
    p_Var1 = (_List_node_base *)(param_1 + 0x20);
    uVar6 = 0;
    bVar2 = false;
    local_b8 = 0;
    do {
      lVar9 = *(long *)(param_2 + 0x60);
      p_Var17 = *(_List_node_base **)p_Var1;
      uVar14 = *(uint *)(lVar9 + uVar6 * 4);
      uVar18 = uVar14 >> 7;
      lVar20 = *(long *)(*(long *)(param_1 + 0x78) + (ulong)uVar14 * 8);
      if (p_Var17 == p_Var1) {
        this = operator_new(0x28);
        p_Var21 = p_Var1;
LAB_00a30ae4:
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        *(uint *)(this + 0x10) = uVar18;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        std::__detail::_List_node_base::_M_hook(this,p_Var21);
      }
      else {
        this = *(_List_node_base **)(param_1 + 0x30);
        if (this == p_Var1) {
          this = *(_List_node_base **)(param_1 + 0x28);
          *(_List_node_base **)(param_1 + 0x30) = this;
          uVar5 = *(uint *)(this + 0x10);
          p_Var21 = this;
          if (uVar18 != uVar5) goto LAB_00a30aa0;
          if (this != p_Var1) goto LAB_00a30af8;
          p_Var21 = p_Var1;
LAB_00a30ad0:
          this = operator_new(0x28);
          goto LAB_00a30ae4;
        }
        uVar5 = *(uint *)(this + 0x10);
        p_Var21 = this;
        if (uVar18 != uVar5) {
LAB_00a30aa0:
          if (uVar18 < uVar5) {
            if (p_Var17 == p_Var21) goto LAB_00a30ab8;
            do {
              p_Var21 = *(_List_node_base **)(p_Var21 + 8);
              if (p_Var17 == p_Var21) goto LAB_00a30ab8;
            } while (uVar18 < *(uint *)(p_Var21 + 0x10));
            *(_List_node_base **)(param_1 + 0x30) = p_Var21;
            if (p_Var21 == p_Var1) goto LAB_00a30ad0;
          }
          else {
            if (p_Var1 == p_Var21) {
LAB_00a30c88:
              *(_List_node_base **)(param_1 + 0x30) = p_Var21;
              p_Var21 = p_Var1;
              goto LAB_00a30ad0;
            }
            while (uVar5 < uVar18) {
              p_Var21 = *(_List_node_base **)p_Var21;
              if (p_Var21 == p_Var1) goto LAB_00a30c88;
              uVar5 = *(uint *)(p_Var21 + 0x10);
            }
LAB_00a30ab8:
            *(_List_node_base **)(param_1 + 0x30) = p_Var21;
          }
          this = p_Var21;
          if (uVar18 != *(uint *)(p_Var21 + 0x10)) {
            if (*(uint *)(p_Var21 + 0x10) < uVar18) {
              p_Var21 = *(_List_node_base **)p_Var21;
            }
            goto LAB_00a30ad0;
          }
        }
      }
LAB_00a30af8:
      uVar7 = (ulong)(uVar14 >> 6) & 1;
      *(_List_node_base **)(param_1 + 0x30) = this;
      *(ulong *)(this + uVar7 * 8 + 0x18) =
           *(ulong *)(this + uVar7 * 8 + 0x18) | 1L << (uVar14 & 0x3f);
      if (*(char *)(lVar20 + 0x90) == '\0') {
        bVar3 = bVar2;
        if (local_68 == 0) {
LAB_00a30ee0:
          uVar14 = local_68 * 2;
LAB_00a30ee4:
          FUN_008c2624(&local_78,uVar14);
          FUN_008c11a4(&local_78,&local_84,&local_80);
          iVar13 = local_70 + 1;
          puVar12 = local_80;
        }
        else {
          uVar14 = local_68 - 1 & local_84 * 0x25;
          puVar12 = local_78 + uVar14;
          uVar18 = local_78[uVar14];
          if (local_84 == uVar18) {
            goto LAB_00a30b50;
          }
          if (uVar18 != 0xffffffff) {
            iVar13 = 1;
            puVar8 = (uint *)0x0;
            do {
              uVar14 = uVar14 + iVar13 & local_68 - 1;
              if ((puVar8 == (uint *)0x0) && (uVar18 == 0xfffffffe)) {
                puVar8 = puVar12;
              }
              uVar18 = local_78[uVar14];
              iVar13 = iVar13 + 1;
              puVar12 = local_78 + uVar14;
              if (local_84 == uVar18) goto LAB_00a30b50;
            } while (uVar18 != 0xffffffff);
            if (puVar8 != (uint *)0x0) {
              puVar12 = puVar8;
            }
          }
          iVar13 = local_70 + 1;
          if (local_68 * 3 <= (uint)(iVar13 * 4)) goto LAB_00a30ee0;
          uVar14 = local_68;
          if ((local_68 - local_6c) - iVar13 <= local_68 >> 3) goto LAB_00a30ee4;
        }
        if (*puVar12 != 0xffffffff) {
          local_6c = local_6c + -1;
        }
        *puVar12 = local_84;
        local_70 = iVar13;
      }
      else {
        uVar7 = *(ulong *)(lVar20 + 0x88);
        local_b8 = local_b8 + 1;
        if (bVar2) {
          if (uVar7 < unaff_x19) {
            unaff_x19 = uVar7;
          }
        }
        else {
          bVar2 = true;
          unaff_x19 = uVar7;
        }
        if (uVar7 != 0) {
          FUN_00d5171c(&local_60,lVar9 + uVar6 * 4,uVar7,0);
        }
        bVar3 = true;
      }
LAB_00a30b50:
      local_84 = local_84 + 1;
      uVar6 = (ulong)local_84;
    } while (local_84 < *(uint *)(param_2 + 0xc));
    if (!bVar3) goto LAB_00a30e6c;
    if (local_70 == 0) goto LAB_00a30d84;
LAB_00a30b70:
    puVar12 = local_78 + local_68;
    puVar8 = puVar12;
    if (local_78 != puVar12) {
      uVar14 = *local_78;
      puVar8 = local_78;
      while (uVar14 + 2 < 2) {
        puVar8 = puVar8 + 1;
        if (puVar12 == puVar8) break;
        uVar14 = *puVar8;
      }
    }
  }
joined_r0x00a30b9c:
  if (puVar12 != puVar8) {
    if (unaff_x19 != 0) {
      FUN_00d5171c(&local_60,*(long *)(param_2 + 0x60) + (ulong)*puVar8 * 4,unaff_x19,0);
    }
    do {
      puVar8 = puVar8 + 1;
      if (puVar12 == puVar8) break;
    } while (*puVar8 + 2 < 2);
    goto joined_r0x00a30b9c;
  }
  FUN_00d54368(param_1,&local_60);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar20 = lVar9 + (ulong)*(uint *)(param_2 + 0x68) * 4;
  for (; lVar9 != lVar20; lVar9 = lVar9 + 4) {
    FUN_00a2e318(param_1,param_2,lVar9);
  }
  if (local_b8 == 0) {
    FUN_00d53f50(param_1,param_2);
  }
  operator_delete(local_78);
  if (local_60 != auStack_50) {
    free(local_60);
  }
LAB_00a30c3c:
  FUN_00d54a90(param_1,param_2);
  FUN_00d52910(param_1,param_2);
  return 1;
}

