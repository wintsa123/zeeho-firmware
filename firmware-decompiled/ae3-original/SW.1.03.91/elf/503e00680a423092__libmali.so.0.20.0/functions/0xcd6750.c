// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00cd6750
// address: 0xcd6750
// body: available
// range: 0xcd6750-0xcd6fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_00cd6750(long *param_1,undefined1 param_2,char param_3,long param_4)

{
  _Rb_tree_node_base *p_Var1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  uint uVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  _Rb_tree_node_base *p_Var17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  void *local_58;
  uint local_50;
  long *local_48;
  uint local_40;
  long *local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  p_Var9 = *(_Rb_tree_node_base **)(param_4 + 0x10);
  p_Var1 = (_Rb_tree_node_base *)(param_4 + 8);
  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
LAB_00cd69d4:
    p_Var10 = operator_new(0x68);
    *(long **)(p_Var10 + 0x20) = param_1;
    p_Var10[0x60] = (_Rb_tree_node_base)0x0;
    p_Var9 = p_Var10 + 0x20;
    if ((*(long *)(param_4 + 0x28) == 0) ||
       (param_1 <= *(long **)(*(ulong *)(param_4 + 0x20) + 0x20))) {
LAB_00cd6a10:
      auVar21 = FUN_00ccf3a8(param_4,p_Var9);
      p_Var17 = auVar21._0_8_;
      if (auVar21._8_8_ == 0) {
        if ((p_Var10[0x60] != (_Rb_tree_node_base)0x0) &&
           (*(_Rb_tree_node_base **)(p_Var10 + 0x30) != p_Var10 + 0x40)) {
          free(*(_Rb_tree_node_base **)(p_Var10 + 0x30));
        }
LAB_00cd6a44:
        operator_delete(p_Var10);
        goto LAB_00cd68a0;
      }
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *(ulong *)(param_4 + 0x20);
      auVar21 = auVar5 << 0x40;
    }
LAB_00cd6864:
    p_Var9 = auVar21._8_8_;
    if ((auVar21._0_8_ == 0) && (p_Var1 != p_Var9)) {
      plVar19 = *(long **)(p_Var9 + 0x20);
      plVar14 = *(long **)(p_Var10 + 0x20);
      goto LAB_00cd6878;
    }
    bVar6 = true;
    p_Var17 = p_Var10;
  }
  else {
    p_Var10 = p_Var9;
    p_Var17 = p_Var1;
    do {
      while (p_Var11 = p_Var10, *(long **)(p_Var11 + 0x20) < param_1) {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var11 + 0x18) == (_Rb_tree_node_base *)0x0)
        goto LAB_00cd67a4;
      }
      p_Var10 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
      p_Var17 = p_Var11;
    } while (*(_Rb_tree_node_base **)(p_Var11 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00cd67a4:
    if (p_Var1 != p_Var17) {
      if (*(long **)(p_Var17 + 0x20) <= param_1) {
        return p_Var17 + 0x28;
      }
      p_Var17 = p_Var1;
    }
    do {
      while (p_Var10 = p_Var9, *(long **)(p_Var10 + 0x20) < param_1) {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var10 + 0x18) == (_Rb_tree_node_base *)0x0)
        goto LAB_00cd67f8;
      }
      p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
      p_Var17 = p_Var10;
    } while (*(_Rb_tree_node_base **)(p_Var10 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00cd67f8:
    auVar21._8_8_ = p_Var17;
    auVar21._0_8_ = p_Var17;
    if (p_Var1 == p_Var17) goto LAB_00cd69d4;
    if (*(long **)(p_Var17 + 0x20) <= param_1) goto LAB_00cd68a0;
    p_Var10 = operator_new(0x68);
    *(long **)(p_Var10 + 0x20) = param_1;
    p_Var10[0x60] = (_Rb_tree_node_base)0x0;
    p_Var9 = p_Var10 + 0x20;
    plVar19 = *(long **)(p_Var17 + 0x20);
    if (param_1 < plVar19) {
      if (p_Var17 != *(_Rb_tree_node_base **)(param_4 + 0x18)) {
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var17);
        if (*(long **)(p_Var11 + 0x20) < param_1) {
          p_Var9 = (_Rb_tree_node_base *)0x0;
          if (*(long *)(p_Var11 + 0x18) != 0) {
            p_Var11 = p_Var17;
            p_Var9 = p_Var17;
          }
          auVar21._8_8_ = p_Var11;
          auVar21._0_8_ = p_Var9;
          goto LAB_00cd6864;
        }
        goto LAB_00cd6a10;
      }
      goto LAB_00cd6864;
    }
    if (param_1 <= plVar19) goto LAB_00cd6a44;
    if (p_Var17 != *(_Rb_tree_node_base **)(param_4 + 0x20)) {
      lVar18 = std::_Rb_tree_increment(p_Var17);
      auVar21._8_8_ = lVar18;
      auVar21._0_8_ = lVar18;
      if (*(long **)(lVar18 + 0x20) <= param_1) goto LAB_00cd6a10;
      if (*(long *)(p_Var17 + 0x18) != 0) goto LAB_00cd6864;
    }
    plVar14 = param_1;
    p_Var9 = p_Var17;
LAB_00cd6878:
    bVar6 = plVar14 < plVar19;
    p_Var17 = p_Var10;
  }
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var17,p_Var9,p_Var1);
  *(long *)(param_4 + 0x28) = *(long *)(param_4 + 0x28) + 1;
LAB_00cd68a0:
  p_Var1 = p_Var17 + 0x28;
  if (p_Var17[0x60] != (_Rb_tree_node_base)0x0) {
    if (*(_Rb_tree_node_base **)(p_Var17 + 0x30) != p_Var17 + 0x40) {
      free(*(_Rb_tree_node_base **)(p_Var17 + 0x30));
    }
    p_Var17[0x60] = (_Rb_tree_node_base)0x0;
  }
  lVar18 = *param_1;
  bVar2 = *(byte *)(param_1 + 2);
  uVar16 = *(uint *)(lVar18 + 8) >> 8;
  if (0x17 < bVar2) {
    if (bVar2 == 0x34) {
      uVar12 = FUN_007a21f8(param_1,0);
      plVar19 = (long *)FUN_00cd6750(uVar12,param_2,param_3,param_4);
      uVar12 = FUN_007a21f8(param_1,1);
      plVar14 = (long *)FUN_00cd6750(uVar12,param_2,param_3,param_4);
      if ((char)plVar19[7] == '\0') {
        return p_Var1;
      }
      if ((char)plVar14[7] == '\0') {
        return p_Var1;
      }
      local_38 = (long *)*plVar19;
      if (local_38 == (long *)0x0) {
        return p_Var1;
      }
      if (local_38 != (long *)*plVar14) {
        return p_Var1;
      }
      local_28 = 0;
      local_30 = auStack_20;
      local_24 = 0x20;
      if (uVar16 != 0) {
        FUN_00cd035c(&local_30);
      }
      FUN_00cd66dc(p_Var1,&local_38);
      if (local_30 != auStack_20) {
        free(local_30);
      }
      if ((int)plVar19[2] == 0) {
        return p_Var1;
      }
      uVar16 = 0;
      do {
        uVar20 = (ulong)uVar16;
        cVar4 = *(char *)(plVar19[1] + uVar20);
        if (cVar4 == -1) {
          *(undefined1 *)(*(long *)(p_Var17 + 0x30) + uVar20) = *(undefined1 *)(plVar14[1] + uVar20)
          ;
        }
        else {
          cVar3 = *(char *)(plVar14[1] + uVar20);
          if ((cVar3 != -1) && (cVar4 != cVar3)) {
            if (p_Var17[0x60] == (_Rb_tree_node_base)0x0) {
              return p_Var1;
            }
            if (*(_Rb_tree_node_base **)(p_Var17 + 0x30) != p_Var17 + 0x40) {
              free(*(_Rb_tree_node_base **)(p_Var17 + 0x30));
            }
            p_Var17[0x60] = (_Rb_tree_node_base)0x0;
            return p_Var1;
          }
          *(char *)(*(long *)(p_Var17 + 0x30) + uVar20) = cVar4;
        }
        uVar16 = uVar16 + 1;
        if (*(uint *)(plVar19 + 2) <= uVar16) {
          return p_Var1;
        }
      } while( true );
    }
    if ((byte)(bVar2 - 0x30) < 2) {
      lVar18 = FUN_007a21f8(param_1,1);
      if (*(char *)(lVar18 + 0x10) == '\r') {
        uVar7 = *(uint *)(lVar18 + 0x20);
        if (uVar7 < 0x41) {
          uVar20 = *(ulong *)(lVar18 + 0x18);
        }
        else {
          iVar8 = FUN_00fd9f6c(lVar18 + 0x18);
          if (0x40 < uVar7 - iVar8) {
            return p_Var1;
          }
          uVar20 = **(ulong **)(lVar18 + 0x18);
        }
        if (0xffffffff < uVar20) {
          return p_Var1;
        }
        if (uVar16 < (uint)uVar20) {
          return p_Var1;
        }
        uVar12 = FUN_007a21f8(param_1,0);
        lVar18 = FUN_00cd6750(uVar12,param_2,param_3,param_4);
        if (*(char *)(lVar18 + 0x38) == '\0') {
          return p_Var1;
        }
        FUN_00cd64f8(p_Var1,lVar18);
        if ((char)param_1[2] == '0') {
          FUN_00cd3038(p_Var17 + 0x30,
                       (*(long *)(p_Var17 + 0x30) + (ulong)*(uint *)(p_Var17 + 0x38)) - uVar20);
          local_38 = (long *)CONCAT71(local_38._1_7_,0xff);
          FUN_00cd309c(p_Var17 + 0x30,*(undefined8 *)(p_Var17 + 0x30),uVar20);
          return p_Var1;
        }
        FUN_00cd3038(p_Var17 + 0x30,*(long *)(p_Var17 + 0x30),*(long *)(p_Var17 + 0x30) + uVar20);
        local_38 = (long *)CONCAT71(local_38._1_7_,0xff);
        FUN_00cd309c(p_Var17 + 0x30,*(long *)(p_Var17 + 0x30) + (ulong)*(uint *)(p_Var17 + 0x38),
                     uVar20);
        return p_Var1;
      }
    }
    else if (bVar2 == 0x33) {
      lVar15 = FUN_007a21f8(param_1,1);
      if (*(char *)(lVar15 + 0x10) == '\r') {
        local_50 = FUN_00f04b50(lVar18);
        if (local_50 < 0x41) {
          local_58 = (void *)(0xffffffffffffffffU >> (-local_50 & 0x3f) & 1);
        }
        else {
          FUN_00fd8a88(&local_58,1,0);
        }
        lVar18 = FUN_007a21f8(param_1,1);
        puVar13 = (undefined8 *)(lVar18 + 0x18);
        if (*(uint *)(lVar18 + 0x20) < 0x41) {
          uVar7 = __popcountdi2(*(undefined8 *)(lVar18 + 0x18));
        }
        else {
          uVar7 = FUN_00fda1f4(puVar13);
        }
        if ((param_3 != '\0') || ((uVar7 & 7) == 0)) {
          uVar12 = FUN_007a21f8(param_1,0);
          lVar15 = FUN_00cd6750(uVar12,param_2,param_3,param_4);
          if ((*(char *)(lVar15 + 0x38) != '\0') && (FUN_00cd64f8(p_Var1,lVar15), uVar16 != 0)) {
            lVar15 = 0;
            do {
              local_40 = *(uint *)(lVar18 + 0x20);
              if (local_40 < 0x41) {
                local_48 = (long *)*puVar13;
LAB_00cd6e40:
                local_30 = (undefined1 *)CONCAT44(local_30._4_4_,local_40);
                local_38 = (long *)((ulong)local_48 & (ulong)local_58);
LAB_00cd6e5c:
                local_40 = 0;
                local_48 = local_38;
                if (local_38 == (long *)0x0) {
LAB_00cd6f3c:
                  *(undefined1 *)(*(long *)(p_Var17 + 0x30) + lVar15) = 0xff;
                }
              }
              else {
                FUN_00fd8bd8(&local_48,puVar13);
                if (local_40 < 0x41) goto LAB_00cd6e40;
                FUN_00fd925c(&local_48,&local_58);
                uVar7 = local_40;
                plVar19 = local_48;
                local_30 = (undefined1 *)CONCAT44(local_30._4_4_,local_40);
                local_38 = local_48;
                local_40 = 0;
                if (uVar7 < 0x41) goto LAB_00cd6e5c;
                iVar8 = FUN_00fd9f6c(&local_38);
                if ((uVar7 - iVar8 < 0x41) && (*plVar19 == 0)) {
                  bVar6 = true;
LAB_00cd6f1c:
                  operator_delete__(plVar19);
                  if ((0x40 < local_40) && (local_48 != (long *)0x0)) {
                    operator_delete__(local_48);
                  }
                  if (!bVar6) goto LAB_00cd6e64;
                  goto LAB_00cd6f3c;
                }
                if (local_38 != (long *)0x0) {
                  bVar6 = false;
                  plVar19 = local_38;
                  goto LAB_00cd6f1c;
                }
              }
LAB_00cd6e64:
              if (local_50 < 0x41) {
                if (local_50 == 1) {
                  local_58 = (void *)0x0;
                }
                else {
                  local_58 = (void *)(0xffffffffffffffffU >> (-local_50 & 0x3f) & (long)local_58 * 2
                                     );
                }
              }
              else {
                FUN_00fde158(&local_58,1);
              }
              lVar15 = lVar15 + 1;
            } while ((uint)lVar15 < uVar16);
          }
        }
        if (local_50 < 0x41) {
          return p_Var1;
        }
        if (local_58 == (void *)0x0) {
          return p_Var1;
        }
        operator_delete__(local_58);
        return p_Var1;
      }
    }
    else if (bVar2 == 0x3e) {
      uVar12 = FUN_007a21f8(param_1,0);
      puVar13 = (undefined8 *)FUN_00cd6750(uVar12,param_2,param_3,param_4);
      if (*(char *)(puVar13 + 7) == '\0') {
        return p_Var1;
      }
      local_38 = (long *)*puVar13;
      local_24 = 0x20;
      local_28 = 0;
      local_30 = auStack_20;
      if (uVar16 != 0) {
        FUN_00cd035c(&local_30);
      }
      FUN_00cd66dc(p_Var1,&local_38);
      if (local_30 != auStack_20) {
        free(local_30);
      }
      uVar7 = *(uint *)(*(long *)param_1[-3] + 8) >> 8;
      if (uVar7 != 0) {
        lVar18 = 0;
        do {
          *(undefined1 *)(*(long *)(p_Var17 + 0x30) + lVar18) = *(undefined1 *)(puVar13[1] + lVar18)
          ;
          lVar18 = lVar18 + 1;
        } while ((uint)lVar18 < uVar7);
      }
      if (uVar16 <= uVar7) {
        return p_Var1;
      }
      do {
        *(undefined1 *)(*(long *)(p_Var17 + 0x30) + (ulong)uVar7) = 0xff;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar16);
      return p_Var1;
    }
  }
  local_24 = 0x20;
  local_28 = 0;
  local_30 = auStack_20;
  local_38 = param_1;
  if (uVar16 != 0) {
    FUN_00cd035c(&local_30);
  }
  FUN_00cd66dc(p_Var1,&local_38);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (uVar16 == 0) {
    return p_Var1;
  }
  lVar18 = 0;
  do {
    *(char *)(*(long *)(p_Var17 + 0x30) + lVar18) = (char)lVar18;
    lVar18 = lVar18 + 1;
  } while ((uint)lVar18 < uVar16);
  return p_Var1;
}

