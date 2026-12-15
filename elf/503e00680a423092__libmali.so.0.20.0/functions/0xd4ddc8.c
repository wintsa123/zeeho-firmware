// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00d4ddc8
// address: 0xd4ddc8
// body: available
// range: 0xd4ddc8-0xd4e4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d4ddc8(long param_1,long param_2)

{
  _List_node_base *p_Var1;
  uint uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  _List_node_base *p_Var7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  _List_node_base *this;
  long lVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  char cVar17;
  int iVar18;
  _List_node_base *p_Var19;
  long *plVar20;
  long lVar21;
  ulong unaff_x21;
  int iVar22;
  undefined8 uVar23;
  uint local_94;
  uint *local_90;
  ulong local_88;
  char local_80;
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
    lVar21 = *(long *)(param_1 + 0x38);
    lVar10 = (ulong)**(uint **)(param_2 + 0x60) * 0x18;
    puVar13 = (uint *)(lVar21 + lVar10);
    plVar20 = *(long **)(puVar13 + 2);
    if (plVar20 == (long *)0x0) {
LAB_00d4e254:
      puVar13 = puVar13 + 4;
    }
    else {
      if (1 < *(uint *)((long)plVar20 + 0xc)) {
        puVar16 = (uint *)plVar20[0xc];
        uVar6 = (ulong)*(uint *)((long)plVar20 + 0xc);
        lVar9 = (long)(uVar6 * 4) >> 2;
        puVar14 = puVar16;
        do {
          lVar11 = lVar9 >> 1;
          lVar12 = lVar11;
          if (puVar14[lVar11] < *puVar13) {
            lVar12 = lVar9;
          }
          else {
            while( true ) {
              lVar11 = lVar12 >> 1;
              if (lVar12 < 1) goto LAB_00d4e3a4;
              if (puVar14[lVar11] < *puVar13) break;
              lVar12 = lVar11;
            }
          }
          puVar14 = puVar14 + lVar11 + 1;
          lVar9 = (lVar12 - lVar11) + -1;
        } while (0 < lVar9);
LAB_00d4e3a4:
        if (((puVar16 + uVar6 != puVar14) &&
            (uVar15 = *(uint *)(lVar21 + lVar10), *puVar14 <= uVar15)) && ((char)plVar20[1] != '\0')
           ) {
          puVar13 = puVar16 + uVar6;
          lVar10 = (long)(uVar6 * 4) >> 2;
          do {
            lVar9 = lVar10 >> 1;
            lVar21 = lVar9;
            if (puVar16[lVar9] < uVar15) {
              lVar21 = lVar10;
            }
            else {
              while( true ) {
                lVar9 = lVar21 >> 1;
                if (lVar21 < 1) goto LAB_00d4e408;
                if (puVar16[lVar9] < uVar15) break;
                lVar21 = lVar9;
              }
            }
            puVar16 = puVar16 + lVar9 + 1;
            lVar10 = (lVar21 - lVar9) + -1;
          } while (0 < lVar10);
LAB_00d4e408:
          if ((puVar13 != puVar16) && (*puVar16 <= uVar15)) goto LAB_00d4e44c;
          goto LAB_00d4e41c;
        }
        goto LAB_00d4e254;
      }
      uVar15 = *(uint *)(lVar21 + lVar10);
      if ((uVar15 != *(uint *)plVar20[0xc]) || ((char)plVar20[1] == '\0')) goto LAB_00d4e254;
LAB_00d4e44c:
      lVar10 = *plVar20;
      if ((lVar10 == 0) || (uVar2 = *(uint *)(lVar10 + 0xc), uVar2 < 2)) {
LAB_00d4e41c:
        puVar13 = (uint *)(plVar20 + 0x13);
      }
      else {
        lVar21 = (long)((ulong)uVar2 * 4) >> 2;
        puVar13 = *(uint **)(lVar10 + 0x60);
        do {
          while (lVar9 = lVar21 >> 1, puVar13[lVar9] < uVar15) {
            puVar13 = puVar13 + lVar9 + 1;
            lVar21 = (lVar21 - lVar9) + -1;
            if (lVar21 < 1) goto LAB_00d4e4ac;
          }
          lVar21 = lVar9;
        } while (0 < lVar9);
LAB_00d4e4ac:
        if ((puVar13 == *(uint **)(lVar10 + 0x60) + uVar2) || (uVar15 < *puVar13))
        goto LAB_00d4e41c;
        puVar13 = (uint *)(lVar10 + 0x98);
        if (*(char *)(lVar10 + 8) == '\0') {
          puVar13 = (uint *)(plVar20 + 0x13);
        }
      }
    }
    puVar13[0] = 0xffffffff;
    puVar13[1] = 0xffffffff;
    local_60 = (undefined1 *)CONCAT44(local_60._4_4_,**(undefined4 **)(param_2 + 0x60));
    FUN_00d4d42c(param_1,param_2);
    uVar15 = *(uint *)(param_2 + 0x68);
    lVar21 = *(long *)(param_2 + 0x60);
    lVar10 = lVar21 + (ulong)*(uint *)(param_2 + 0xc) * 4;
    while (lVar10 != lVar21 + (ulong)uVar15 * 4) {
      cVar4 = FUN_00d4d42c(param_1,param_2,lVar10);
      lVar10 = lVar10 + 4;
      if (cVar4 == '\0') {
        return 0;
      }
    }
    goto LAB_00d4e070;
  }
  local_60 = auStack_50;
  uVar15 = (*(uint *)(param_2 + 0xc) << 2) / 3 + 1;
  local_58 = 0;
  uVar15 = uVar15 | uVar15 >> 1;
  local_10 = 0;
  local_54 = 4;
  uVar15 = uVar15 | uVar15 >> 2;
  local_8 = 0;
  local_68 = 0;
  uVar15 = uVar15 | uVar15 >> 4;
  local_78 = (uint *)0x0;
  local_70 = 0;
  uVar15 = uVar15 | uVar15 >> 8;
  local_6c = 0;
  FUN_008c2624(&local_78,(uVar15 | uVar15 >> 0x10) + 1);
  local_94 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar22 = 0;
LAB_00d4e2e8:
    unaff_x21 = 1;
    if (local_70 != 0) goto LAB_00d4dfa8;
LAB_00d4e200:
    puVar13 = local_78 + local_68;
    puVar14 = puVar13;
  }
  else {
    p_Var1 = (_List_node_base *)(param_1 + 0x20);
    uVar6 = 0;
    iVar22 = 0;
    cVar4 = '\0';
    do {
      cVar17 = cVar4;
      lVar10 = *(long *)(param_2 + 0x60);
      p_Var19 = *(_List_node_base **)p_Var1;
      uVar15 = *(uint *)(lVar10 + uVar6 * 4);
      uVar2 = uVar15 >> 7;
      uVar23 = *(undefined8 *)(*(long *)(param_1 + 0x78) + (ulong)uVar15 * 8);
      if (p_Var19 == p_Var1) {
        this = operator_new(0x28);
        p_Var19 = p_Var1;
LAB_00d4df20:
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        *(uint *)(this + 0x10) = uVar2;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        std::__detail::_List_node_base::_M_hook(this,p_Var19);
      }
      else {
        this = *(_List_node_base **)(param_1 + 0x30);
        if (p_Var1 == this) {
          this = *(_List_node_base **)(param_1 + 0x28);
          *(_List_node_base **)(param_1 + 0x30) = this;
          uVar5 = *(uint *)(this + 0x10);
          if (uVar2 != uVar5) goto LAB_00d4ded8;
          if (p_Var1 != this) goto LAB_00d4df34;
          this = p_Var1;
LAB_00d4df08:
          p_Var7 = operator_new(0x28);
          p_Var19 = this;
          this = p_Var7;
          goto LAB_00d4df20;
        }
        uVar5 = *(uint *)(this + 0x10);
        if (uVar2 != uVar5) {
LAB_00d4ded8:
          if (uVar2 < uVar5) {
            if (p_Var19 == this) goto LAB_00d4def0;
            do {
              this = *(_List_node_base **)(this + 8);
              if (p_Var19 == this) goto LAB_00d4def0;
            } while (uVar2 < *(uint *)(this + 0x10));
            *(_List_node_base **)(param_1 + 0x30) = this;
            if (p_Var1 == this) goto LAB_00d4df08;
          }
          else {
            if (p_Var1 == this) {
LAB_00d4e0bc:
              *(_List_node_base **)(param_1 + 0x30) = this;
              goto LAB_00d4df08;
            }
            while (uVar5 < uVar2) {
              this = *(_List_node_base **)this;
              if (p_Var1 == this) goto LAB_00d4e0bc;
              uVar5 = *(uint *)(this + 0x10);
            }
LAB_00d4def0:
            *(_List_node_base **)(param_1 + 0x30) = this;
          }
          if (uVar2 != *(uint *)(this + 0x10)) {
            if (*(uint *)(this + 0x10) < uVar2) {
              this = *(_List_node_base **)this;
            }
            goto LAB_00d4df08;
          }
        }
      }
LAB_00d4df34:
      uVar8 = (ulong)(uVar15 >> 6) & 1;
      *(_List_node_base **)(param_1 + 0x30) = this;
      *(ulong *)(this + uVar8 * 8 + 0x18) =
           *(ulong *)(this + uVar8 * 8 + 0x18) | 1L << (uVar15 & 0x3f);
      FUN_00e7dfb0(&local_88,uVar23);
      cVar4 = cVar17;
      if (local_80 == '\0') {
        cVar3 = FUN_008c11a4(&local_78,&local_94,&local_90);
        if (cVar3 == '\0') {
          iVar18 = local_70 + 1;
          if ((uint)(iVar18 * 4) < local_68 * 3) {
            uVar15 = local_68;
            if ((local_68 - local_6c) - iVar18 <= local_68 >> 3) goto LAB_00d4e2fc;
          }
          else {
            uVar15 = local_68 * 2;
LAB_00d4e2fc:
            FUN_008c2624(&local_78,uVar15);
            FUN_008c11a4(&local_78,&local_94,&local_90);
            iVar18 = local_70 + 1;
          }
          if (*local_90 != 0xffffffff) {
            local_6c = local_6c + -1;
          }
          *local_90 = local_94;
          local_70 = iVar18;
        }
        else {
        }
      }
      else {
        iVar22 = iVar22 + 1;
        if (cVar17 == '\0') {
          unaff_x21 = local_88;
          cVar4 = '\x01';
        }
        else if (local_88 < unaff_x21) {
          unaff_x21 = local_88;
        }
        cVar17 = local_80;
        if (local_88 != 0) {
          FUN_00d5171c(&local_60,lVar10 + uVar6 * 4,local_88,0);
        }
      }
      local_94 = local_94 + 1;
      uVar6 = (ulong)local_94;
    } while (local_94 < *(uint *)(param_2 + 0xc));
    if (cVar17 == '\0') goto LAB_00d4e2e8;
    if (local_70 == 0) goto LAB_00d4e200;
LAB_00d4dfa8:
    puVar13 = local_78 + local_68;
    puVar14 = puVar13;
    if (local_78 != puVar13) {
      uVar15 = *local_78;
      puVar14 = local_78;
      while (uVar15 + 2 < 2) {
        puVar14 = puVar14 + 1;
        if (puVar13 == puVar14) break;
        uVar15 = *puVar14;
      }
    }
  }
joined_r0x00d4dfd4:
  if (puVar13 != puVar14) {
    if (unaff_x21 != 0) {
      FUN_00d5171c(&local_60,*(long *)(param_2 + 0x60) + (ulong)*puVar14 * 4,unaff_x21,0);
    }
    do {
      puVar14 = puVar14 + 1;
      if (puVar13 == puVar14) break;
    } while (*puVar14 + 2 < 2);
    goto joined_r0x00d4dfd4;
  }
  FUN_00d54368(param_1,&local_60);
  lVar10 = *(long *)(param_2 + 0x60);
  lVar21 = lVar10 + (ulong)*(uint *)(param_2 + 0x68) * 4;
  for (; lVar10 != lVar21; lVar10 = lVar10 + 4) {
    FUN_00d4d42c(param_1,param_2,lVar10);
  }
  if (iVar22 == 0) {
    FUN_00d53f50(param_1,param_2);
  }
  operator_delete(local_78);
  if (local_60 != auStack_50) {
    free(local_60);
  }
LAB_00d4e070:
  FUN_00d54a90(param_1,param_2);
  FUN_00d52910(param_1,param_2);
  return 1;
}

