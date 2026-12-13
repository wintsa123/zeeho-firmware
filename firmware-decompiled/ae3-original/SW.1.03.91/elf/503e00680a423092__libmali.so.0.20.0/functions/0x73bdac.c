// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0073bdac
// address: 0x73bdac
// body: available
// range: 0x73bdac-0x73e43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0073bdac(long param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  int iVar17;
  int iVar19;
  undefined8 *puVar20;
  long *plVar21;
  long lVar22;
  undefined8 uVar23;
  _Rb_tree_node_base *p_Var24;
  _Rb_tree_node_base **pp_Var25;
  long lVar26;
  long lVar27;
  long lVar28;
  int *piVar29;
  _Rb_tree_node_base *p_Var30;
  _Rb_tree_node_base *p_Var31;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar18;
  _Rb_tree_node_base **pp_Var32;
  _Rb_tree_node_base *p_Var33;
  undefined8 *puVar34;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  void *pvVar38;
  undefined4 uVar39;
  long lVar40;
  ulong uVar41;
  undefined4 *puVar42;
  _Rb_tree_node_base **pp_Var43;
  int *piVar44;
  undefined4 *puVar45;
  long lVar46;
  undefined8 *puVar47;
  undefined8 *puVar48;
  _Rb_tree_node_base **pp_Var49;
  long lVar50;
  long *plVar51;
  ulong *puVar52;
  uint *puVar53;
  ulong uVar54;
  _Rb_tree_node_base *p_Var55;
  _Rb_tree_node_base *p_Var56;
  uint uVar57;
  ulong *puVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined **local_1d8;
  undefined **local_188;
  undefined4 local_170;
  uint local_16c;
  undefined8 local_168;
  long local_160;
  undefined1 local_158;
  undefined1 local_157;
  char *local_150;
  ulong local_148;
  _Rb_tree_node_base *local_140;
  ulong *local_138;
  ulong *local_130;
  long local_128;
  _Rb_tree_node_base **local_120;
  _Rb_tree_node_base **local_118;
  undefined8 local_110;
  undefined8 local_108;
  _Rb_tree_node_base *local_100;
  long local_f8;
  
  puVar20 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar20 == (code *)&LAB_005ce910) {
    puVar47 = (undefined8 *)puVar20[1];
    if (puVar47 == (undefined8 *)puVar20[2]) goto LAB_0073be34;
    if ((undefined *)*puVar47 != &DAT_013eff40) {
      do {
        puVar47 = puVar47 + 2;
        if ((undefined8 *)puVar20[2] == puVar47) goto LAB_0073be34;
      } while ((undefined *)*puVar47 != &DAT_013eff40);
    }
    plVar21 = (long *)puVar47[1];
  }
  else {
    plVar21 = (long *)(**(code **)*puVar20)(puVar20,&DAT_013eff40);
  }
  lVar22 = (**(code **)(*plVar21 + 0x60))(plVar21,&DAT_013eff40);
  uVar23 = 0;
  pcVar7 = *(code **)(**(long **)(lVar22 + 0x78) + 0x60);
  if (pcVar7 != (code *)&LAB_0061a36c) {
    uVar23 = (*pcVar7)(*(long **)(lVar22 + 0x78));
  }
  *(undefined8 *)(param_1 + 0x28) = uVar23;
  puVar20 = param_2 + 3;
  puVar47 = (undefined8 *)param_2[4];
  local_120 = &local_100;
  local_110 = 0x20;
  local_108 = (_Rb_tree_node_base *)((ulong)local_108._4_4_ << 0x20);
  local_118 = local_120;
  for (; puVar47 != puVar20; puVar47 = (undefined8 *)puVar47[1]) {
    if (puVar47 == (undefined8 *)0x0) goto LAB_0073c158;
    iVar17 = *(int *)((long)puVar47 + -0x14);
    if ((iVar17 != 0) &&
       ((((iVar17 == 0x56c || (iVar17 == 0x572)) || (iVar17 == 0x573)) || (iVar17 == 0x57e)))) {
      pp_Var25 = local_118;
      for (lVar22 = puVar47[-6]; lVar22 != 0; lVar22 = *(long *)(lVar22 + 8)) {
        lVar26 = FUN_00f0b6b8(lVar22);
        p_Var24 = *(_Rb_tree_node_base **)
                   (*(long *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff) * -0x18) + 0x18
                   );
        if (local_120 == pp_Var25) {
          uVar57 = local_110._4_4_;
          pp_Var32 = pp_Var25 + local_110._4_4_;
          if (pp_Var25 == pp_Var32) {
LAB_0073c27c:
            if ((uint)local_110 <= local_110._4_4_) goto LAB_0073c170;
            local_110 = CONCAT44(local_110._4_4_ + 1,(uint)local_110);
            *pp_Var32 = p_Var24;
            pp_Var49 = local_120 + uVar57;
            goto LAB_0073c180;
          }
          pp_Var49 = (_Rb_tree_node_base **)0x0;
          p_Var56 = *pp_Var25;
          pp_Var43 = local_120;
          while (p_Var24 != p_Var56) {
            if (p_Var56 == (_Rb_tree_node_base *)0xfffffffffffffffe) {
              pp_Var49 = pp_Var43;
            }
            pp_Var43 = pp_Var43 + 1;
            if (pp_Var32 == pp_Var43) {
              if (pp_Var49 == (_Rb_tree_node_base **)0x0) goto LAB_0073c27c;
              *pp_Var49 = p_Var24;
              local_108 = (_Rb_tree_node_base *)CONCAT44(local_108._4_4_,(int)local_108 + -1);
              if (local_118 != local_120) goto LAB_0073c18c;
              goto LAB_0073c24c;
            }
            p_Var56 = *pp_Var43;
          }
        }
        else {
LAB_0073c170:
          pp_Var49 = (_Rb_tree_node_base **)FUN_00ffdf30(&local_120);
LAB_0073c180:
          if (local_118 == local_120) {
LAB_0073c24c:
            pp_Var32 = local_120 + (local_110 >> 0x20);
            pp_Var43 = pp_Var49;
            pp_Var25 = local_118;
          }
          else {
LAB_0073c18c:
            pp_Var32 = local_118 + (local_110 & 0xffffffff);
            pp_Var43 = pp_Var49;
            pp_Var25 = local_118;
          }
        }
        if (pp_Var32 != pp_Var43) {
          p_Var24 = *pp_Var43;
          while ((p_Var24 + 2 < (_Rb_tree_node_base *)0x2 &&
                 (pp_Var43 = pp_Var43 + 1, pp_Var43 != pp_Var32))) {
            p_Var24 = *pp_Var43;
          }
        }
      }
    }
  }
  local_140._2_6_ = (undefined6)((ulong)local_140 >> 0x10);
  local_140 = (_Rb_tree_node_base *)CONCAT62(local_140._2_6_,0x100);
  local_150 = "symbols";
  local_140 = (_Rb_tree_node_base *)CONCAT71(local_140._1_7_,3);
  uVar23 = FUN_00efdacc(param_2,&local_150);
  local_140 = (_Rb_tree_node_base *)CONCAT62(local_140._2_6_,0x100);
  local_150 = "symbols";
  local_140 = (_Rb_tree_node_base *)CONCAT71(local_140._1_7_,3);
  lVar22 = FUN_00efdacc(param_2,&local_150);
  if ((lVar22 == 0) || (iVar17 = FUN_00ef12d0(), iVar17 == 0)) {
    bVar15 = 0;
  }
  else {
    iVar19 = 0;
    bVar15 = 0;
    do {
      while( true ) {
        p_Var24 = (_Rb_tree_node_base *)FUN_00ef12dc(uVar23,iVar19);
        FUN_007101e8();
        lVar22 = FUN_007101d4(p_Var24);
        if (*(int *)(*(long *)(lVar22 + 0xb0) + 8) - 0x68U < 4) break;
LAB_0073bf68:
        iVar19 = iVar19 + 1;
        if (iVar19 == iVar17) goto LAB_0073c00c;
      }
      if (local_120 == local_118) {
        pp_Var25 = local_120 + (local_110 >> 0x20);
        pp_Var32 = local_120;
        if (local_120 == pp_Var25) {
          pp_Var25 = local_120;
        }
        else {
          p_Var56 = *local_120;
          while (p_Var24 != p_Var56) {
            pp_Var32 = pp_Var32 + 1;
            if (pp_Var25 == pp_Var32) {
              pp_Var32 = pp_Var25;
              goto LAB_0073c2f4;
            }
            p_Var56 = *pp_Var32;
          }
        }
LAB_0073c2f4:
        if (pp_Var25 == pp_Var32) {
LAB_0073c384:
        }
        else {
          pp_Var49 = local_120;
          pp_Var43 = pp_Var25;
          if (*pp_Var32 + 2 < (_Rb_tree_node_base *)0x2) {
LAB_0073c354:
            do {
              pp_Var32 = pp_Var32 + 1;
              if (pp_Var43 == pp_Var32) goto LAB_0073c30c;
            } while (*pp_Var32 + 2 < (_Rb_tree_node_base *)0x2);
            if (local_120 == pp_Var49) goto LAB_0073c37c;
          }
          else {
LAB_0073c30c:
            if (local_120 == pp_Var49) {
LAB_0073c37c:
              pp_Var25 = local_120 + (local_110 >> 0x20);
              goto LAB_0073c384;
            }
          }
LAB_0073c318:
          pp_Var25 = pp_Var49 + (uint)local_110;
        }
      }
      else {
        pp_Var25 = (_Rb_tree_node_base **)FUN_00ffdd34(&local_120,p_Var24);
        if (p_Var24 == *pp_Var25) {
          pp_Var32 = pp_Var25;
          if (local_120 == local_118) {
            pp_Var25 = local_120 + local_110._4_4_;
            goto LAB_0073c2f4;
          }
          pp_Var43 = local_118 + (local_110 & 0xffffffff);
          if (pp_Var25 == pp_Var43) goto LAB_0073bfec;
          pp_Var49 = local_118;
          if (p_Var24 + 2 < (_Rb_tree_node_base *)0x2) goto LAB_0073c354;
          goto LAB_0073c318;
        }
        if (local_120 == local_118) {
          pp_Var32 = local_120 + local_110._4_4_;
          pp_Var25 = local_120 + local_110._4_4_;
          goto LAB_0073c2f4;
        }
        pp_Var25 = local_118 + (local_110 & 0xffffffff);
        pp_Var32 = pp_Var25;
      }
LAB_0073bfec:
      if (pp_Var32 != pp_Var25) goto LAB_0073bf68;
      iVar19 = iVar19 + 1;
      *(undefined4 *)(lVar22 + 0x18) = 0xffffffff;
      bVar15 = 1;
    } while (iVar19 != iVar17);
  }
LAB_0073c00c:
  if (local_120 != local_118) {
    free(local_118);
  }
  FUN_00ed90f4(*param_2);
  local_110 = CONCAT62(local_110._2_6_,0x100);
  local_120 = (_Rb_tree_node_base **)0x11ad788;
  local_110 = CONCAT71(local_110._1_7_,3);
  lVar22 = FUN_00efdacc(param_2,&local_120);
  if (lVar22 != 0) {
    lVar22 = FUN_00ef12dc(lVar22,0);
    lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
    if ((*(char *)(*(long *)(param_1 + 0x28) + 0xb) != '\0') && (lVar22 != 0)) {
      puVar45 = *(undefined4 **)(lVar22 + 0x18);
      if (*(long *)(lVar22 + 0x10) == 0) {
        if (puVar45 == (undefined4 *)0x0) {
          puVar42 = *(undefined4 **)(lVar22 + 0x20);
          if ((((puVar42 == (undefined4 *)0x0) &&
               (puVar42 = *(undefined4 **)(lVar22 + 0x28), puVar42 == (undefined4 *)0x0)) &&
              (puVar42 = *(undefined4 **)(lVar22 + 0x30), puVar42 == (undefined4 *)0x0)) &&
             ((puVar42 = *(undefined4 **)(lVar22 + 0x38), puVar42 == (undefined4 *)0x0 &&
              (puVar42 = *(undefined4 **)(lVar22 + 0x40), puVar42 == (undefined4 *)0x0))))
          goto switchD_0073e284_caseD_3;
          uVar39 = *puVar42;
        }
        else {
          uVar39 = *puVar45;
        }
        switch(uVar39) {
        case 1:
        case 2:
        case 4:
        case 8:
          break;
        default:
          goto switchD_0073e284_caseD_3;
        }
      }
      if (((puVar45 == (undefined4 *)0x0) && (*(long *)(lVar22 + 0x20) != 0)) &&
         (lVar22 = FUN_00710500(param_2), lVar22 == 0)) {
        FUN_00ed90f4(*param_2);
        local_110 = CONCAT62(local_110._2_6_,0x100);
        local_120 = (_Rb_tree_node_base **)0x11ad788;
        local_110 = CONCAT71(local_110._1_7_,3);
        lVar22 = FUN_00efdacc(param_2,&local_120);
        if (lVar22 != 0) {
          lVar22 = FUN_00ef12dc(lVar22,0);
          lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
          if (lVar22 != 0) {
            if (*(long *)(lVar22 + 0x18) == 0) {
              if (*(long *)(lVar22 + 0x20) == 0) {
                if (*(long *)(lVar22 + 0x28) == 0) {
                  if (*(long *)(lVar22 + 0x30) == 0) {
                    if (*(long *)(lVar22 + 0x38) == 0) {
                      if (*(long *)(lVar22 + 0x40) != 0) {
                        local_160 = 0x1c;
                        local_168 = (_Rb_tree_node_base *)0x1095a38;
                      }
                    }
                    else {
                      local_160 = 0x1c;
                      local_168 = (_Rb_tree_node_base *)0x10959b0;
                    }
                  }
                  else {
                    local_160 = 0x1c;
                    local_168 = (_Rb_tree_node_base *)0x1095928;
                  }
                }
                else {
                  local_160 = 0x1a;
                  local_168 = (_Rb_tree_node_base *)0x1095820;
                }
              }
              else {
                local_160 = 0x1c;
                local_168 = (_Rb_tree_node_base *)0x1095868;
              }
            }
            else {
              local_160 = 0x1b;
              local_168 = (_Rb_tree_node_base *)0x1095b28;
            }
          }
        }
        FUN_0070f9d8(&local_150,param_2);
        FUN_0070fb04(&local_150,local_168,local_160);
        FUN_0070fc24(&local_150,100);
        FUN_00ed90f4(*param_2);
        local_110 = CONCAT62(local_110._2_6_,0x100);
        local_120 = (_Rb_tree_node_base **)0x11ad788;
        local_110 = CONCAT71(local_110._1_7_,3);
        lVar22 = FUN_00efdacc(param_2,&local_120);
        if (lVar22 == 0) {
LAB_0073e36c:
          FUN_0070fadc(&local_150,0xffffffff);
        }
        else {
          lVar22 = FUN_00ef12dc(lVar22,0);
          lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
          if (((lVar22 == 0) || (lVar22 = *(long *)(lVar22 + 0x58), lVar22 == 0)) ||
             (*(char *)(lVar22 + 8) == '\0')) goto LAB_0073e36c;
          FUN_0070fadc(&local_150,0x30000);
        }
        FUN_0070fc04(&local_150,0x10);
        bVar15 = 1;
        FUN_0070fc14(&local_150,0x10);
        FUN_0070fbf8(&local_150,4);
        puVar47 = (undefined8 *)FUN_00ed90f4(*param_2);
        lVar22 = FUN_0102a4f4(*puVar47,0x58);
        puVar45 = (undefined4 *)FUN_0102a4f4(*puVar47,0x60);
        *(undefined4 **)(lVar22 + 8) = puVar45;
        *puVar45 = 1;
        lVar26 = *(long *)(lVar22 + 8);
        uVar23 = FUN_0102a4f4(*puVar47,0x1c);
        *(undefined8 *)(lVar26 + 0x18) = uVar23;
        *(undefined4 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 0xc) = 1;
        *(undefined1 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 4) = 4;
        *(undefined1 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 0x18) = 0;
        *(undefined4 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 0x14) = 8;
        **(undefined4 **)(*(long *)(lVar22 + 8) + 0x18) = 1;
        *(undefined4 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 8) = 2;
        *(undefined4 *)(*(long *)(*(long *)(lVar22 + 8) + 0x18) + 0x10) = 0x10;
        FUN_0070fb18(&local_150,lVar22);
      }
    }
  }
switchD_0073e284_caseD_3:
  lVar22 = FUN_00ec6cdc(param_2,0x57e,0,0);
  if (lVar22 == 0) {
    bVar9 = false;
    lVar22 = FUN_00ec6cdc(param_2,0x572,0,0);
    if (lVar22 != 0) goto LAB_0073c0bc;
LAB_0073e0f8:
    bVar10 = false;
    lVar22 = FUN_00ec6cdc(param_2,0x573,0,0);
    if (lVar22 != 0) goto LAB_0073c0e4;
LAB_0073e114:
    bVar11 = false;
  }
  else {
    bVar9 = *(long *)(lVar22 + 8) != 0;
    lVar22 = FUN_00ec6cdc(param_2,0x572,0,0);
    if (lVar22 == 0) goto LAB_0073e0f8;
LAB_0073c0bc:
    bVar10 = *(long *)(lVar22 + 8) != 0;
    lVar22 = FUN_00ec6cdc(param_2,0x573,0,0);
    if (lVar22 == 0) goto LAB_0073e114;
LAB_0073c0e4:
    bVar11 = *(long *)(lVar22 + 8) != 0;
  }
  puVar47 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar47 == (code *)&LAB_005ce910) {
    puVar48 = (undefined8 *)puVar47[1];
    if (puVar48 == (undefined8 *)puVar47[2]) {
LAB_0073be34:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x73be40);
      (*pcVar7)();
    }
    if ((undefined *)*puVar48 != &DAT_013e55f8) {
      do {
        puVar48 = puVar48 + 2;
        if ((undefined8 *)puVar47[2] == puVar48) goto LAB_0073be34;
      } while ((undefined *)*puVar48 != &DAT_013e55f8);
    }
    plVar21 = (long *)puVar48[1];
  }
  else {
    plVar21 = (long *)(**(code **)*puVar47)(puVar47,&DAT_013e55f8);
  }
  local_188 = &PTR_DAT_013ba4e0;
  lVar22 = param_1 + 0x98;
  local_1d8 = &PTR_DAT_013ba4e0;
  lVar26 = (**(code **)(*plVar21 + 0x60))(plVar21,&DAT_013e55f8);
  do {
    puVar53 = (uint *)*local_1d8;
    uVar57 = *puVar53;
    uVar6 = puVar53[1];
    lVar27 = FUN_00ec6cdc(param_2,uVar57,0,0);
    if (lVar27 != 0) {
      for (lVar27 = *(long *)(lVar27 + 8); lVar27 != 0; lVar27 = *(long *)(lVar27 + 8)) {
        while (((lVar28 = FUN_00f0b6b8(lVar27), *(char *)(lVar28 + 0x10) == 'O' &&
                (lVar40 = *(long *)(lVar28 + -0x18), lVar40 != 0)) &&
               ((*(char *)(lVar40 + 0x10) == '\0' && ((*(byte *)(lVar40 + 0x21) >> 5 & 1) != 0)))))
        {
          uVar54 = *(ulong *)(*(long *)(lVar28 + ((ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff) *
                                                 -0x18) + 0x18);
          local_150 = (char *)FUN_007101e8(uVar54);
          local_148 = FUN_007101d4(uVar54);
          iVar17 = FUN_0071022c(&local_150);
          uVar18 = 0;
          if ((char)uVar6 != '\0') {
            uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x48);
            FUN_00ed90f4(*param_2);
            local_120 = (_Rb_tree_node_base **)0x11ad788;
            local_110 = CONCAT62(local_110._2_6_,0x100);
            local_110 = CONCAT71(local_110._1_7_,3);
            lVar28 = FUN_00efdacc(param_2,&local_120);
            if (lVar28 == 0) {
LAB_0073ccd0:
              bVar12 = false;
            }
            else {
              lVar28 = FUN_00ef12dc(lVar28,0);
              lVar28 = *(long *)(*(long *)(lVar28 + (ulong)*(uint *)(lVar28 + 8) * -8) + 0x10);
              if (lVar28 == 0) goto LAB_0073ccd0;
              bVar12 = true;
              if ((*(long *)(lVar28 + 0x18) == 0) && (bVar12 = false, *(long *)(lVar28 + 0x20) == 0)
                 ) {
                bVar12 = *(long *)(lVar28 + 0x28) != 0;
              }
            }
            uVar18 = FUN_00710378(uVar54,uVar1,bVar12);
          }
          local_168 = (_Rb_tree_node_base *)CONCAT44(uVar18,uVar57);
          lVar28 = *(long *)(param_1 + 0xa0);
          lVar40 = lVar22;
          if (*(long *)(param_1 + 0xa0) == 0) {
LAB_0073c4f4:
            local_120 = (_Rb_tree_node_base **)&local_168;
            lVar40 = FUN_00738ac0(param_1 + 0x90,lVar40,&local_120);
          }
          else {
            do {
              while( true ) {
                lVar46 = lVar28;
                if ((uVar57 <= *(uint *)(lVar46 + 0x20)) &&
                   ((uVar57 < *(uint *)(lVar46 + 0x20) || (uVar18 <= *(uint *)(lVar46 + 0x24)))))
                break;
                lVar28 = *(long *)(lVar46 + 0x18);
                if (*(long *)(lVar46 + 0x18) == 0) goto LAB_0073c4d0;
              }
              lVar28 = *(long *)(lVar46 + 0x10);
              lVar40 = lVar46;
            } while (*(long *)(lVar46 + 0x10) != 0);
LAB_0073c4d0:
            if (((lVar22 == lVar40) || (uVar57 < *(uint *)(lVar40 + 0x20))) ||
               ((uVar57 <= *(uint *)(lVar40 + 0x20) && (uVar18 < *(uint *)(lVar40 + 0x24)))))
            goto LAB_0073c4f4;
          }
          p_Var24 = (_Rb_tree_node_base *)(lVar40 + 0x70);
          *(uint **)(lVar40 + 0x28) = puVar53;
          if (*(_Rb_tree_node_base **)(lVar40 + 0x78) != (_Rb_tree_node_base *)0x0) {
            p_Var56 = *(_Rb_tree_node_base **)(lVar40 + 0x78);
            p_Var55 = p_Var24;
            do {
              while (p_Var30 = p_Var56, *(ulong *)(p_Var30 + 0x20) < uVar54) {
                p_Var56 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var30 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_0073c544;
              }
              p_Var56 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
              p_Var55 = p_Var30;
            } while (*(_Rb_tree_node_base **)(p_Var30 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073c544:
            if (((p_Var24 != p_Var55) && (*(ulong *)(p_Var55 + 0x20) <= uVar54)) &&
               (*(long *)(p_Var55 + 0x28) != 0)) break;
          }
          iVar19 = *(int *)(lVar40 + 0x30);
          *(int *)(lVar40 + 0x30) = iVar19 + 1;
          p_Var56 = (_Rb_tree_node_base *)(lVar40 + 0x40);
          piVar29 = operator_new(0x30);
          *piVar29 = iVar19;
          piVar29[4] = iVar17;
          piVar29[5] = 1;
          *(ulong *)(piVar29 + 2) = uVar54;
          piVar29[6] = 0;
          piVar29[8] = 0;
          piVar29[9] = 0;
          piVar29[10] = 0;
          piVar29[0xb] = 0;
          p_Var30 = operator_new(0x28);
          *(int **)(p_Var30 + 0x20) = piVar29;
          p_Var55 = *(_Rb_tree_node_base **)(lVar40 + 0x48);
          if (p_Var55 == (_Rb_tree_node_base *)0x0) {
            p_Var55 = p_Var56;
LAB_0073ce28:
            if (*(_Rb_tree_node_base **)(lVar40 + 0x50) != p_Var55) {
              lVar28 = std::_Rb_tree_decrement(p_Var55);
              piVar44 = *(int **)(lVar28 + 0x20);
              goto joined_r0x0073ce5c;
            }
LAB_0073ce64:
            if (p_Var56 == p_Var55) {
              bVar12 = true;
            }
            else {
              bVar12 = piVar29 < *(int **)(p_Var55 + 0x20);
            }
            std::_Rb_tree_insert_and_rebalance(bVar12,p_Var30,p_Var55,p_Var56);
            p_Var56 = *(_Rb_tree_node_base **)(lVar40 + 0x78);
            *(long *)(lVar40 + 0x60) = *(long *)(lVar40 + 0x60) + 1;
            if (p_Var56 == (_Rb_tree_node_base *)0x0) goto LAB_0073ce9c;
LAB_0073c634:
            p_Var55 = p_Var24;
            do {
              while (*(ulong *)(p_Var56 + 0x20) < uVar54) {
                p_Var56 = *(_Rb_tree_node_base **)(p_Var56 + 0x18);
                if (p_Var56 == (_Rb_tree_node_base *)0x0) goto LAB_0073c650;
              }
              p_Var30 = p_Var56 + 0x10;
              p_Var55 = p_Var56;
              p_Var56 = *(_Rb_tree_node_base **)p_Var30;
            } while (*(_Rb_tree_node_base **)p_Var30 != (_Rb_tree_node_base *)0x0);
LAB_0073c650:
            auVar59._8_8_ = 0;
            auVar59._0_8_ = p_Var55;
            if (p_Var24 == p_Var55) goto LAB_0073ce9c;
            p_Var56 = p_Var55;
            if (uVar54 < *(ulong *)(p_Var55 + 0x20)) {
              p_Var56 = operator_new(0x30);
              *(ulong *)(p_Var56 + 0x20) = uVar54;
              *(undefined8 *)(p_Var56 + 0x28) = 0;
              uVar41 = *(ulong *)(p_Var55 + 0x20);
              if (uVar54 < uVar41) {
                p_Var30 = *(_Rb_tree_node_base **)(lVar40 + 0x80);
                if (p_Var30 != p_Var55) {
                  uVar41 = std::_Rb_tree_decrement(p_Var55);
                  auVar3._8_8_ = 0;
                  auVar3._0_8_ = uVar41;
                  if (*(ulong *)(uVar41 + 0x20) < uVar54) {
                    auVar60 = auVar3 << 0x40;
                    if (*(long *)(uVar41 + 0x18) == 0) goto LAB_0073c6e4;
                    goto LAB_0073c6dc;
                  }
                  p_Var31 = *(_Rb_tree_node_base **)(lVar40 + 0x78);
                  if (p_Var31 != (_Rb_tree_node_base *)0x0) {
                    uVar41 = *(ulong *)(p_Var31 + 0x20);
                    if (uVar41 <= uVar54) goto LAB_0073e1b0;
                    do {
                      p_Var55 = *(_Rb_tree_node_base **)(p_Var31 + 0x10);
                      bVar12 = true;
                      while( true ) {
                        if (p_Var55 == (_Rb_tree_node_base *)0x0) {
                          if (bVar12) goto LAB_0073d30c;
                          p_Var55 = p_Var31;
                          goto LAB_0073d340;
                        }
                        uVar41 = *(ulong *)(p_Var55 + 0x20);
                        p_Var31 = p_Var55;
                        if (uVar54 < uVar41) break;
LAB_0073e1b0:
                        p_Var55 = *(_Rb_tree_node_base **)(p_Var31 + 0x18);
                        bVar12 = false;
                      }
                    } while( true );
                  }
                  p_Var31 = p_Var24;
LAB_0073d30c:
                  auVar4._8_8_ = 0;
                  auVar4._0_8_ = p_Var31;
                  auVar60 = auVar4 << 0x40;
                  if (p_Var30 != p_Var31) {
                    p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var31);
                    uVar41 = *(ulong *)(p_Var55 + 0x20);
LAB_0073d340:
                    auVar5._8_8_ = 0;
                    auVar5._0_8_ = p_Var31;
                    auVar60 = auVar5 << 0x40;
                    if (uVar54 <= uVar41) goto LAB_0073d350;
                  }
                  goto joined_r0x0073d520;
                }
LAB_0073c6dc:
                auVar60 = auVar59 << 0x40;
                goto LAB_0073c6e4;
              }
              if (uVar54 == uVar41) goto LAB_0073d350;
              auVar60 = auVar59 << 0x40;
              if (*(_Rb_tree_node_base **)(lVar40 + 0x88) == p_Var55) goto LAB_0073c6e4;
              lVar28 = std::_Rb_tree_increment(p_Var55);
              auVar60._8_8_ = lVar28;
              auVar60._0_8_ = lVar28;
              if (*(ulong *)(lVar28 + 0x20) <= uVar54) {
                auVar60 = FUN_0073650c(lVar40 + 0x68,p_Var56 + 0x20);
                goto joined_r0x0073d520;
              }
              if (*(long *)(p_Var55 + 0x18) != 0) goto LAB_0073c6e4;
              goto LAB_0073c6f8;
            }
LAB_0073c730:
            *(int **)(p_Var56 + 0x28) = piVar29;
          }
          else {
            piVar44 = *(int **)(p_Var55 + 0x20);
            while( true ) {
              if (piVar44 <= piVar29) {
                p_Var31 = *(_Rb_tree_node_base **)(p_Var55 + 0x18);
              }
              else {
                p_Var31 = *(_Rb_tree_node_base **)(p_Var55 + 0x10);
              }
              if (p_Var31 == (_Rb_tree_node_base *)0x0) break;
              piVar44 = *(int **)(p_Var31 + 0x20);
              p_Var55 = p_Var31;
            }
            if (piVar44 > piVar29) goto LAB_0073ce28;
joined_r0x0073ce5c:
            if ((piVar44 < piVar29) && (p_Var55 != (_Rb_tree_node_base *)0x0)) goto LAB_0073ce64;
            operator_delete(piVar29);
            operator_delete(p_Var30);
            p_Var56 = *(_Rb_tree_node_base **)(lVar40 + 0x78);
            if (p_Var56 != (_Rb_tree_node_base *)0x0) goto LAB_0073c634;
LAB_0073ce9c:
            p_Var56 = operator_new(0x30);
            *(ulong *)(p_Var56 + 0x20) = uVar54;
            *(undefined8 *)(p_Var56 + 0x28) = 0;
            if ((*(long *)(lVar40 + 0x90) != 0) &&
               (*(ulong *)(*(ulong *)(lVar40 + 0x88) + 0x20) < uVar54)) {
              auVar2._8_8_ = 0;
              auVar2._0_8_ = *(ulong *)(lVar40 + 0x88);
              auVar60 = auVar2 << 0x40;
LAB_0073c6e4:
              p_Var55 = auVar60._8_8_;
              if ((auVar60._0_8_ == 0) && (p_Var24 != p_Var55)) {
                uVar54 = *(ulong *)(p_Var56 + 0x20);
                uVar41 = *(ulong *)(p_Var55 + 0x20);
LAB_0073c6f8:
                bVar12 = uVar54 < uVar41;
              }
              else {
                bVar12 = true;
              }
              std::_Rb_tree_insert_and_rebalance(bVar12,p_Var56,p_Var55,p_Var24);
              *(long *)(lVar40 + 0x90) = *(long *)(lVar40 + 0x90) + 1;
              goto LAB_0073c730;
            }
            auVar60 = FUN_0073650c(lVar40 + 0x68,p_Var56 + 0x20);
joined_r0x0073d520:
            p_Var55 = auVar60._0_8_;
            if (auVar60._8_8_ != 0) goto LAB_0073c6e4;
LAB_0073d350:
            operator_delete(p_Var56);
            *(int **)(p_Var55 + 0x28) = piVar29;
          }
          lVar27 = *(long *)(lVar27 + 8);
          if (lVar27 == 0) goto LAB_0073c73c;
        }
      }
    }
LAB_0073c73c:
    local_1d8 = local_1d8 + 1;
  } while (local_1d8 != &PTR_s_load_store_vectorizer_01280838_0x10_013ba500);
  local_148 = local_148 & 0xffffffff00000000;
  local_140 = (_Rb_tree_node_base *)0x0;
  puVar47 = (undefined8 *)param_2[4];
  local_128 = 0;
  local_138 = &local_148;
  local_130 = local_138;
  for (; puVar47 != puVar20; puVar47 = (undefined8 *)puVar47[1]) {
    if (puVar47 == (undefined8 *)0x0) {
      puVar48 = (undefined8 *)0x0;
    }
    else {
      puVar48 = puVar47 + -7;
    }
    cVar13 = FUN_00ec8d54(puVar48);
    if (cVar13 == '\0') {
      FUN_00ec4f80(puVar48);
      FUN_00ed90f4();
      lVar22 = FUN_00efcee8(puVar48,"function_metadata",0x11);
      if ((((lVar22 != 0) &&
           (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
           lVar22 != 0)) && (lVar22 = *(long *)(lVar22 + 0x78), lVar22 != 0)) &&
         (*(char *)(lVar22 + 0x19) != '\0')) {
        bVar12 = puVar20 != puVar47;
        if ((!bVar12) || (puVar47 = (undefined8 *)param_2[4], puVar20 == puVar47))
        goto LAB_0073c7bc;
        goto LAB_0073cc9c;
      }
    }
  }
  bVar12 = false;
  goto LAB_0073c7bc;
  while (puVar47 = (undefined8 *)puVar47[1], puVar20 != puVar47) {
LAB_0073cc9c:
    if (puVar47 == (undefined8 *)0x0) {
LAB_0073c158:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x73c160);
      (*pcVar7)();
    }
    if (((*(uint *)((long)puVar47 + -0x14) != 0) &&
        (*(uint *)((long)puVar47 + -0x14) == DAT_013e4e78)) && (lVar22 = puVar47[-6], lVar22 != 0))
    {
      do {
        p_Var24 = (_Rb_tree_node_base *)&local_148;
        lVar27 = FUN_00f0b6b8(lVar22);
        local_120 = *(_Rb_tree_node_base ***)
                     (*(long *)(lVar27 + ((ulong)*(uint *)(lVar27 + 0x14) & 0xfffffff) * -0x18) +
                     0x18);
        uVar54 = *(ulong *)(*(long *)(lVar27 + 0x28) + 0x38);
        p_Var56 = local_140;
        if (local_140 == (_Rb_tree_node_base *)0x0) {
LAB_0073cd60:
          p_Var56 = operator_new(0x40);
          *(ulong *)(p_Var56 + 0x20) = uVar54;
          *(undefined8 *)(p_Var56 + 0x28) = 0;
          *(undefined8 *)(p_Var56 + 0x30) = 0;
          *(undefined8 *)(p_Var56 + 0x38) = 0;
          auVar59 = FUN_0073bb0c(&local_150,p_Var24,p_Var56 + 0x20);
          p_Var24 = auVar59._8_8_;
          lVar27 = auVar59._0_8_;
          if (p_Var24 != (_Rb_tree_node_base *)0x0) {
            if ((lVar27 == 0) && ((_Rb_tree_node_base *)&local_148 != p_Var24)) {
              bVar8 = *(ulong *)(p_Var56 + 0x20) < *(ulong *)(p_Var24 + 0x20);
            }
            else {
              bVar8 = true;
            }
            std::_Rb_tree_insert_and_rebalance
                      (bVar8,p_Var56,p_Var24,(_Rb_tree_node_base *)&local_148);
            local_128 = local_128 + 1;
            goto LAB_0073cdd8;
          }
          if (*(void **)(p_Var56 + 0x28) != (void *)0x0) {
            operator_delete(*(void **)(p_Var56 + 0x28));
          }
          p_Var24 = (_Rb_tree_node_base *)(lVar27 + 0x28);
          operator_delete(p_Var56);
          plVar21 = *(long **)(lVar27 + 0x30);
          if (plVar21 != *(long **)(lVar27 + 0x38)) goto LAB_0073cde8;
LAB_0073cf10:
          FUN_0073856c(p_Var24,&local_120);
        }
        else {
          do {
            while (p_Var55 = p_Var56, *(ulong *)(p_Var55 + 0x20) < uVar54) {
              p_Var56 = *(_Rb_tree_node_base **)(p_Var55 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var55 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_0073cd44;
            }
            p_Var56 = *(_Rb_tree_node_base **)(p_Var55 + 0x10);
            p_Var24 = p_Var55;
          } while (*(_Rb_tree_node_base **)(p_Var55 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073cd44:
          if ((p_Var24 == (_Rb_tree_node_base *)&local_148) ||
             (p_Var56 = p_Var24, uVar54 < *(ulong *)(p_Var24 + 0x20))) goto LAB_0073cd60;
LAB_0073cdd8:
          p_Var24 = p_Var56 + 0x28;
          plVar21 = *(long **)(p_Var56 + 0x30);
          if (plVar21 == *(long **)(p_Var56 + 0x38)) goto LAB_0073cf10;
LAB_0073cde8:
          lVar27 = 0;
          if (plVar21 != (long *)0x0) {
            *plVar21 = (long)local_120;
            lVar27 = *(long *)(p_Var24 + 8);
          }
          *(long *)(p_Var24 + 8) = lVar27 + 8;
        }
        lVar22 = *(long *)(lVar22 + 8);
      } while (lVar22 != 0);
      puVar47 = (undefined8 *)puVar47[1];
      if (puVar20 == puVar47) break;
      goto LAB_0073cc9c;
    }
  }
LAB_0073c7bc:
  auVar59 = FUN_00ec595c(0x663);
  lVar22 = FUN_00efd80c(param_2,auVar59._0_8_,auVar59._8_8_);
  if ((lVar22 != 0) && (*(long *)(lVar22 + 8) != 0)) {
    lVar22 = FUN_00f0b6b8();
    lVar22 = FUN_0070b4b4(*(undefined8 *)
                           (lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) * -0x18 + 0x30),
                          DAT_013e4e78,&local_120);
    if (lVar22 != 0) {
      lVar27 = *(long *)(lVar22 + -0x18);
      if ((lVar27 == 0) || (*(char *)(lVar27 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x73d018);
        (*pcVar7)();
      }
      if (*(int *)(lVar27 + 0x24) == 0x56c) {
        uVar23 = *(undefined8 *)
                  (*(long *)(lVar22 + ((ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff) * -0x18) + 0x18)
        ;
        FUN_007101e8(uVar23);
        lVar22 = FUN_007101d4(uVar23);
        bVar16 = 1;
        *(int *)(lVar22 + 0x18) = 1 - (int)local_120;
        goto LAB_0073c830;
      }
    }
  }
  bVar16 = 0;
LAB_0073c830:
  bVar14 = FUN_0073a630(param_1,param_2);
  bVar15 = bVar15 | bVar16 | bVar14;
  while ((lVar22 = FUN_00ec6cdc(param_2,*(undefined4 *)*local_188,0,0), lVar22 == 0 ||
         (*(long *)(lVar22 + 8) == 0))) {
    local_188 = local_188 + 1;
    if (local_188 == &PTR_s_load_store_vectorizer_01280838_0x10_013ba500) goto code_r0x0073cf2c;
  }
  bVar14 = FUN_00736878(param_1,param_2);
  bVar14 = bVar14 | bVar15;
  if ((bVar11 == false) && (!bVar9)) goto LAB_0073c8bc;
  p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8);
  p_Var24 = (_Rb_tree_node_base *)(param_1 + 0x98);
  while (p_Var24 != p_Var56) {
    if ((*(int *)(p_Var56 + 0x20) == 0x57e) || (*(int *)(p_Var56 + 0x20) == 0x573)) {
      FUN_00737404(param_1,lVar26 + 0x28,p_Var56 + 0x28);
      p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
    }
    else {
      p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
    }
  }
  if (*(uint *)(param_1 + 200) != 0) {
    puVar20 = *(undefined8 **)(param_1 + 0xc0);
    puVar47 = puVar20 + (ulong)*(uint *)(param_1 + 200) * 8;
    if (puVar20 != puVar47) {
      do {
        plVar21 = (long *)puVar20[1];
        if (plVar21 == (long *)*puVar20) {
          uVar57 = *(uint *)((long)puVar20 + 0x14);
        }
        else {
          uVar57 = *(uint *)(puVar20 + 2);
        }
        plVar36 = plVar21 + uVar57;
        plVar35 = plVar36;
        plVar37 = plVar36;
        if (plVar21 != plVar36) {
          plVar35 = plVar21;
          if (*plVar21 + 2U < 2) {
            do {
              plVar35 = plVar35 + 1;
              if (plVar35 == plVar36) break;
            } while (*plVar35 + 2U < 2);
            if (plVar21 == (long *)*puVar20) {
              uVar57 = *(uint *)((long)puVar20 + 0x14);
            }
            else {
              uVar57 = *(uint *)(puVar20 + 2);
            }
          }
          plVar37 = plVar21 + uVar57;
        }
joined_r0x0073dd04:
        plVar21 = plVar35;
        if (plVar37 != plVar21) {
          *(undefined8 **)(*plVar21 + 0x28) = puVar20;
          do {
            plVar21 = plVar21 + 1;
            plVar35 = plVar36;
            if (plVar21 == plVar36) break;
            plVar35 = plVar21;
          } while (*plVar21 + 2U < 2);
          goto joined_r0x0073dd04;
        }
        puVar20 = puVar20 + 8;
      } while (puVar47 != puVar20);
      puVar20 = *(undefined8 **)(param_1 + 0xc0);
    }
    plVar35 = (long *)puVar20[1];
    plVar21 = plVar35;
    if (plVar35 == (long *)*puVar20) {
      uVar57 = *(uint *)((long)puVar20 + 0x14);
      plVar37 = plVar35 + uVar57;
      plVar51 = plVar37;
      plVar36 = plVar37;
      if (plVar35 != plVar37) {
        if (*plVar35 + 2U < 2) goto LAB_0073e03c;
LAB_0073e2d8:
        plVar37 = plVar21;
        plVar36 = plVar35 + uVar57;
      }
    }
    else {
      uVar57 = *(uint *)(puVar20 + 2);
      plVar36 = plVar35 + uVar57;
      if (plVar35 == plVar36) {
        plVar21 = plVar36;
        plVar51 = plVar36;
      }
      else {
        plVar37 = plVar36;
        if (*plVar35 + 2U < 2) {
LAB_0073e03c:
          do {
            plVar21 = plVar21 + 1;
            if (plVar21 == plVar37) break;
          } while (*plVar21 + 2U < 2);
          if (plVar35 == (long *)*puVar20) {
            uVar57 = *(uint *)((long)puVar20 + 0x14);
            plVar51 = plVar37;
            goto LAB_0073e2d8;
          }
          uVar57 = *(uint *)(puVar20 + 2);
        }
        plVar36 = plVar35 + uVar57;
        plVar51 = plVar37;
      }
      plVar37 = plVar21;
    }
    local_108 = (_Rb_tree_node_base *)&local_118;
    local_118 = (_Rb_tree_node_base **)((ulong)local_118 & 0xffffffff00000000);
    uVar54 = 1;
    local_110 = 0;
    local_f8 = 0;
    local_100 = local_108;
    FUN_00737264(&local_120,plVar37,plVar51,plVar36);
    if (1 < *(uint *)(param_1 + 200)) {
      do {
        lVar22 = *(long *)(param_1 + 0xc0) + uVar54 * 0x40;
        plVar35 = *(long **)(*(long *)(param_1 + 0xc0) + uVar54 * 0x40);
        plVar21 = *(long **)(lVar22 + 8);
        if (plVar21 == plVar35) {
          uVar57 = *(uint *)(lVar22 + 0x14);
          plVar36 = plVar21 + uVar57;
          plVar37 = plVar36;
          if (plVar21 != plVar36) goto LAB_0073ddd8;
LAB_0073e0c8:
          plVar37 = plVar36;
          plVar21 = plVar36;
        }
        else {
          uVar57 = *(uint *)(lVar22 + 0x10);
          plVar36 = plVar21 + uVar57;
          plVar37 = plVar36;
          if (plVar21 == plVar36) goto LAB_0073e0c8;
LAB_0073ddd8:
          plVar36 = plVar21;
          if (*plVar21 + 2U < 2) {
            do {
              plVar36 = plVar36 + 1;
              if (plVar36 == plVar37) break;
            } while (*plVar36 + 2U < 2);
            if (plVar21 == plVar35) {
              uVar57 = *(uint *)(lVar22 + 0x14);
            }
            else {
              uVar57 = *(uint *)(lVar22 + 0x10);
            }
          }
          plVar21 = plVar21 + uVar57;
        }
        uVar57 = (int)uVar54 + 1;
        uVar54 = (ulong)uVar57;
        FUN_00737264(&local_120,plVar36,plVar37,plVar21);
      } while (uVar57 < *(uint *)(param_1 + 200));
    }
    p_Var56 = local_108;
    for (; local_108 = p_Var56, local_f8 != 0; local_f8 = local_f8 + -1) {
      lVar22 = *(long *)(p_Var56 + 0x20);
      for (p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
          p_Var55 != (_Rb_tree_node_base *)&local_118;
          p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var55)) {
        puVar20 = *(undefined8 **)(lVar22 + 0x28);
        lVar27 = *(long *)(p_Var55 + 0x20);
        plVar21 = (long *)*puVar20;
        if (plVar21 == (long *)puVar20[1]) {
          plVar36 = plVar21 + *(uint *)((long)puVar20 + 0x14);
          plVar35 = plVar21;
          if (plVar21 == plVar36) {
            plVar36 = plVar21;
          }
          else {
            lVar28 = *plVar21;
            while (lVar27 != lVar28) {
              plVar35 = plVar35 + 1;
              if (plVar36 == plVar35) {
                plVar35 = plVar36;
                goto LAB_0073dfb8;
              }
              lVar28 = *plVar35;
            }
          }
LAB_0073dfb8:
          plVar51 = plVar21;
          if (plVar35 != plVar36) {
            do {
              plVar37 = plVar35;
              if (1 < *plVar35 + 2U) {
                if (plVar21 == plVar51) goto LAB_0073e020;
                goto LAB_0073dfd8;
              }
LAB_0073e00c:
              plVar35 = plVar37 + 1;
            } while (plVar35 != plVar36);
            if (plVar21 != plVar51) {
LAB_0073dfd8:
              uVar57 = *(uint *)(puVar20 + 2);
              plVar37 = plVar35;
              goto LAB_0073dfdc;
            }
LAB_0073e020:
            plVar36 = plVar21 + *(uint *)((long)puVar20 + 0x14);
          }
        }
        else {
          plVar37 = (long *)FUN_00ffdd34(puVar20,lVar27);
          plVar21 = (long *)*puVar20;
          if (lVar27 == *plVar37) {
            plVar51 = (long *)puVar20[1];
            if (plVar21 == plVar51) {
              plVar35 = plVar37;
              plVar36 = plVar21 + *(uint *)((long)puVar20 + 0x14);
              goto LAB_0073dfb8;
            }
            uVar57 = *(uint *)(puVar20 + 2);
            plVar35 = plVar51 + uVar57;
            plVar36 = plVar35;
            if (plVar35 == plVar37) goto LAB_0073de80;
            if (lVar27 + 2U < 2) goto LAB_0073e00c;
LAB_0073dfdc:
            plVar35 = plVar37;
            plVar36 = plVar51 + uVar57;
          }
          else {
            if (plVar21 == (long *)puVar20[1]) {
              plVar35 = plVar21 + *(uint *)((long)puVar20 + 0x14);
              plVar36 = plVar21 + *(uint *)((long)puVar20 + 0x14);
              goto LAB_0073dfb8;
            }
            plVar35 = (long *)puVar20[1] + *(uint *)(puVar20 + 2);
            plVar36 = plVar35;
          }
        }
LAB_0073de80:
        if (plVar35 != plVar36) {
          lVar27 = *(long *)(p_Var55 + 0x20);
          *(long *)(lVar22 + 0x20) = lVar27;
          *(long *)(lVar27 + 0x20) = lVar22;
          pvVar38 = (void *)std::_Rb_tree_rebalance_for_erase
                                      (p_Var56,(_Rb_tree_node_base *)&local_118);
          operator_delete(pvVar38);
          local_f8 = local_f8 + -1;
          p_Var56 = p_Var55;
          goto LAB_0073deb8;
        }
      }
      *(int *)(lVar22 + 0x14) = *(int *)(lVar22 + 0x14) + -2;
      *(uint *)(lVar22 + 0x18) = *(uint *)(lVar22 + 0x18) & 0xb;
LAB_0073deb8:
      pvVar38 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var56,(_Rb_tree_node_base *)&local_118);
      operator_delete(pvVar38);
      p_Var56 = local_108;
    }
    FUN_00736f2c(&local_120,local_110);
  }
  p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8);
  if (p_Var24 != p_Var56) {
    do {
      while ((*(int *)(p_Var56 + 0x20) != 0x57e && (*(int *)(p_Var56 + 0x20) != 0x573))) {
        p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
        if (p_Var24 == p_Var56) goto LAB_0073c8bc;
      }
      lVar22 = FUN_00ec6cdc(param_2,**(undefined4 **)(p_Var56 + 0x28),0,0);
      if (lVar22 != 0) {
        bVar15 = 0;
        if (*(long *)(lVar22 + 8) != 0) {
          bVar15 = FUN_00739c1c(param_1,p_Var56 + 0x28);
        }
        bVar14 = bVar15 | bVar14;
      }
      p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
    } while (p_Var24 != p_Var56);
  }
LAB_0073c8bc:
  p_Var24 = (_Rb_tree_node_base *)(param_1 + 0x98);
  local_120 = &local_100;
  bVar15 = bVar11 | bVar10;
  local_110 = 0x10;
  local_108 = (_Rb_tree_node_base *)((ulong)local_108 & 0xffffffff00000000);
  local_118 = local_120;
  if (bVar15 == 0) {
LAB_0073c8ec:
    uVar54 = local_110 >> 0x20;
    pp_Var25 = local_118 + uVar54;
    pp_Var32 = local_118;
    pp_Var43 = local_118;
    if (pp_Var25 != local_118) {
LAB_0073c8fc:
      pp_Var32 = local_118;
      if (*local_118 + 2 < (_Rb_tree_node_base *)0x2) {
        do {
          pp_Var32 = pp_Var32 + 1;
          if (pp_Var32 == pp_Var25) break;
        } while (*pp_Var32 + 2 < (_Rb_tree_node_base *)0x2);
        if (local_118 == local_120) {
          uVar54 = local_110 >> 0x20;
        }
        else {
          uVar54 = local_110 & 0xffffffff;
        }
      }
      pp_Var43 = local_118 + uVar54;
    }
  }
  else {
    bVar16 = FUN_00736878(param_1,param_2);
    bVar14 = bVar16 | bVar14;
    if (*(char *)(*(long *)(param_1 + 0x28) + 0x16) == '\0') {
      p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8);
      if (p_Var56 != p_Var24) {
        do {
          if (*(int *)(p_Var56 + 0x20) == 0x573) {
            puVar52 = *(ulong **)(lVar26 + 0x2f0);
            puVar58 = puVar52 + (ulong)*(uint *)(lVar26 + 0x2f8) * 3;
            for (; puVar52 != puVar58; puVar52 = puVar52 + 3) {
              uVar54 = *puVar52;
              if (uVar54 != 0) {
                uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x48);
                FUN_00ed90f4(*param_2);
                local_157 = 1;
                local_168 = (_Rb_tree_node_base *)0x11ad788;
                local_158 = 3;
                lVar22 = FUN_00efdacc(param_2,&local_168);
                if (lVar22 == 0) {
LAB_0073dac8:
                  bVar16 = 0;
                }
                else {
                  lVar22 = FUN_00ef12dc(lVar22,0);
                  lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
                  if (lVar22 == 0) goto LAB_0073dac8;
                  bVar16 = bVar15;
                  if (((*(long *)(lVar22 + 0x18) == 0) &&
                      (bVar16 = 0, *(long *)(lVar22 + 0x20) == 0)) &&
                     (bVar16 = bVar15, *(long *)(lVar22 + 0x28) == 0)) {
                    bVar16 = 0;
                  }
                }
                local_16c = FUN_00710378(uVar54,uVar1,bVar16);
                local_170 = 0x56c;
                p_Var55 = *(_Rb_tree_node_base **)(param_1 + 0xa0);
                p_Var30 = p_Var24;
                if (*(_Rb_tree_node_base **)(param_1 + 0xa0) == (_Rb_tree_node_base *)0x0) {
LAB_0073d9ec:
                  local_168 = (_Rb_tree_node_base *)&local_170;
                  p_Var30 = (_Rb_tree_node_base *)FUN_00738ac0(param_1 + 0x90,p_Var30,&local_168);
                }
                else {
                  do {
                    while( true ) {
                      p_Var31 = p_Var55;
                      if ((0x56b < *(uint *)(p_Var31 + 0x20)) &&
                         ((*(uint *)(p_Var31 + 0x20) != 0x56c ||
                          (local_16c <= *(uint *)(p_Var31 + 0x24))))) break;
                      p_Var55 = *(_Rb_tree_node_base **)(p_Var31 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var31 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_0073d9c8;
                    }
                    p_Var55 = *(_Rb_tree_node_base **)(p_Var31 + 0x10);
                    p_Var30 = p_Var31;
                  } while (*(_Rb_tree_node_base **)(p_Var31 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073d9c8:
                  if (((p_Var24 == p_Var30) || (0x56c < *(uint *)(p_Var30 + 0x20))) ||
                     ((*(uint *)(p_Var30 + 0x20) == 0x56c && (local_16c < *(uint *)(p_Var30 + 0x24))
                      ))) goto LAB_0073d9ec;
                }
                if (*(_Rb_tree_node_base **)(p_Var30 + 0x78) == (_Rb_tree_node_base *)0x0) {
LAB_0073e1bc:
                  puVar53 = (uint *)0x0;
                }
                else {
                  p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0x78);
                  p_Var31 = p_Var30 + 0x70;
                  do {
                    while (p_Var33 = p_Var55, *(ulong *)(p_Var33 + 0x20) < uVar54) {
                      p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var33 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_0073da30;
                    }
                    p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x10);
                    p_Var31 = p_Var33;
                  } while (*(_Rb_tree_node_base **)(p_Var33 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073da30:
                  if (p_Var30 + 0x70 == p_Var31) goto LAB_0073e1bc;
                  puVar53 = (uint *)0x0;
                  if (*(ulong *)(p_Var31 + 0x20) <= uVar54) {
                    puVar53 = *(uint **)(p_Var31 + 0x28);
                  }
                }
                if (*(_Rb_tree_node_base **)(p_Var30 + 0xd8) != (_Rb_tree_node_base *)0x0) {
                  p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0xd8);
                  p_Var31 = p_Var30 + 0xd0;
                  do {
                    while (p_Var33 = p_Var55, **(uint **)(p_Var33 + 0x20) < *puVar53) {
                      p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var33 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_0073da7c;
                    }
                    p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x10);
                    p_Var31 = p_Var33;
                  } while (*(_Rb_tree_node_base **)(p_Var33 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073da7c:
                  if ((p_Var30 + 0xd0 != p_Var31) && (**(uint **)(p_Var31 + 0x20) <= *puVar53))
                  goto LAB_0073da94;
                }
                uVar57 = puVar53[4];
                for (p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0x110); p_Var55 != p_Var30 + 0x100
                    ; p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var55)) {
                  if (uVar57 <= *(int *)(p_Var55 + 0x24) - *(uint *)(p_Var55 + 0x20)) {
                    if (*(uint *)(p_Var55 + 0x20) < 4) {
                      FUN_00739014(param_1,puVar53,p_Var30 + 0x28,&local_120);
                    }
                    break;
                  }
                }
              }
LAB_0073da94:
            }
          }
          p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
        } while (p_Var56 != p_Var24);
        goto LAB_0073daf8;
      }
    }
    else {
LAB_0073daf8:
      if (bVar11 == false) {
        for (p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8); p_Var56 != p_Var24;
            p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56)) {
          if (*(int *)(p_Var56 + 0x20) == 0x572) {
            FUN_0073a2d8(param_1,lVar26 + 0x28,&local_120,p_Var56 + 0x28);
          }
        }
      }
    }
    if (local_118 == local_120) goto LAB_0073c8ec;
    uVar54 = local_110 & 0xffffffff;
    pp_Var25 = local_118 + uVar54;
    pp_Var32 = local_118;
    pp_Var43 = local_118;
    if (pp_Var25 != local_118) goto LAB_0073c8fc;
  }
joined_r0x0073c930:
  pp_Var49 = pp_Var32;
  if (pp_Var43 != pp_Var49) {
    FUN_00ecdbac(*pp_Var49);
    do {
      pp_Var49 = pp_Var49 + 1;
      pp_Var32 = pp_Var25;
      if (pp_Var49 == pp_Var25) break;
      pp_Var32 = pp_Var49;
    } while (*pp_Var49 + 2 < (_Rb_tree_node_base *)0x2);
    goto joined_r0x0073c930;
  }
  local_110._4_4_ = (uint)(local_110 >> 0x20);
  p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8);
  bVar14 = bVar14 | local_110._4_4_ != (int)local_108;
  if (p_Var56 != p_Var24) {
    do {
      while( true ) {
        lVar22 = FUN_00ec6cdc(param_2,**(undefined4 **)(p_Var56 + 0x28),0,0);
        if ((lVar22 != 0) && (*(long *)(lVar22 + 8) != 0)) break;
        p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
        if (p_Var56 == p_Var24) goto LAB_0073c9f0;
      }
      bVar15 = FUN_00739c1c(param_1,p_Var56 + 0x28);
      bVar14 = bVar14 | bVar15;
      p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
    } while (p_Var56 != p_Var24);
LAB_0073c9f0:
    for (p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8); p_Var56 != p_Var24;
        p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56)) {
      p_Var55 = *(_Rb_tree_node_base **)(p_Var56 + 0xe0);
      if (p_Var55 != p_Var56 + 0xd0) {
        do {
          uVar39 = *(undefined4 *)(p_Var55 + 0x28);
          uVar23 = *(undefined8 *)(*(long *)(p_Var55 + 0x20) + 8);
          FUN_007101e8(uVar23);
          lVar22 = FUN_007101d4(uVar23);
          *(undefined4 *)(lVar22 + 0x18) = uVar39;
          p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var55);
        } while (p_Var56 + 0xd0 != p_Var55);
        bVar14 = 1;
      }
    }
  }
  if (*(char *)(*(long *)(param_1 + 0x28) + 0x48) == '\0') {
    local_170 = 0x573;
    local_16c = 3;
    p_Var55 = *(_Rb_tree_node_base **)(param_1 + 0xa0);
    p_Var56 = p_Var24;
    if (*(_Rb_tree_node_base **)(param_1 + 0xa0) == (_Rb_tree_node_base *)0x0) {
LAB_0073d7b0:
      local_168 = (_Rb_tree_node_base *)&local_170;
      p_Var56 = (_Rb_tree_node_base *)FUN_00738ac0(param_1 + 0x90,p_Var56,&local_168);
    }
    else {
      do {
        while( true ) {
          p_Var30 = p_Var55;
          if ((*(uint *)(p_Var30 + 0x20) < 0x573) ||
             ((*(uint *)(p_Var30 + 0x20) == 0x573 && (*(uint *)(p_Var30 + 0x24) < 3)))) break;
          p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
          p_Var56 = p_Var30;
          if (*(_Rb_tree_node_base **)(p_Var30 + 0x10) == (_Rb_tree_node_base *)0x0)
          goto LAB_0073d78c;
        }
        p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0x18);
      } while (*(_Rb_tree_node_base **)(p_Var30 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0073d78c:
      if (((p_Var24 == p_Var56) || (0x573 < *(uint *)(p_Var56 + 0x20))) ||
         ((*(uint *)(p_Var56 + 0x20) == 0x573 && (3 < *(uint *)(p_Var56 + 0x24)))))
      goto LAB_0073d7b0;
    }
    lVar22 = FUN_00710500(param_2);
    if (lVar22 != 0) {
      p_Var24 = *(_Rb_tree_node_base **)(p_Var56 + 0xe0);
      p_Var56 = p_Var56 + 0xd0;
      uVar57 = 0;
      if (p_Var24 == p_Var56) {
LAB_0073db48:
        iVar17 = 0x10;
        uVar57 = 1;
      }
      else {
        do {
          while( true ) {
            uVar23 = *(undefined8 *)(*(long *)(p_Var24 + 0x20) + 8);
            local_168 = (_Rb_tree_node_base *)FUN_007101e8(uVar23);
            local_160 = FUN_007101d4(uVar23);
            iVar17 = *(int *)(local_160 + 0x18);
            iVar19 = FUN_0071022c(&local_168);
            if (uVar57 == 0) break;
            uVar6 = iVar19 + iVar17;
            if (uVar57 < uVar6) {
              uVar57 = uVar6;
            }
            p_Var24 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var24);
            if (p_Var56 == p_Var24) goto LAB_0073d864;
          }
          uVar57 = iVar19 + iVar17;
          p_Var24 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var24);
        } while (p_Var56 != p_Var24);
LAB_0073d864:
        if (uVar57 == 0) goto LAB_0073db48;
        iVar17 = uVar57 << 4;
      }
      FUN_007101e8(lVar22);
      lVar26 = FUN_007101d4(lVar22);
      **(int **)(lVar26 + 0xb0) = iVar17;
      **(uint **)(lVar26 + 0x28) = uVar57;
      lVar22 = FUN_00ef5ed8(*param_2,lVar22);
      for (lVar22 = *(long *)(lVar22 + 8); lVar22 != 0; lVar22 = *(long *)(lVar22 + 8)) {
        while ((((lVar27 = FUN_00f0b6b8(lVar22), *(char *)(lVar27 + 0x10) == 'O' &&
                 (lVar28 = *(long *)(lVar27 + -0x18), lVar28 != 0)) &&
                (*(char *)(lVar28 + 0x10) == '\0')) &&
               (((*(byte *)(lVar28 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar28 + 0x24) == 0x57f)))))
        {
          uVar23 = FUN_00f04f3c(*param_2);
          lVar40 = FUN_00e9566c(uVar23,**(undefined4 **)(lVar26 + 0xb0),0);
          lVar46 = ((ulong)*(uint *)(lVar27 + 0x14) & 0xfffffff) * -0x18 + 0x18;
          lVar28 = lVar27 + lVar46;
          if (*(long *)(lVar27 + lVar46) != 0) {
            puVar20 = (undefined8 *)(*(ulong *)(lVar28 + 0x10) & 0xfffffffffffffffc);
            *puVar20 = *(undefined8 *)(lVar28 + 8);
            lVar50 = *(long *)(lVar28 + 8);
            if (lVar50 != 0) {
              *(ulong *)(lVar50 + 0x10) = *(ulong *)(lVar50 + 0x10) & 3 | (ulong)puVar20;
            }
          }
          *(long *)(lVar27 + lVar46) = lVar40;
          if (lVar40 == 0) break;
          lVar27 = *(long *)(lVar40 + 8);
          *(long *)(lVar28 + 8) = lVar27;
          if (lVar27 != 0) {
            *(ulong *)(lVar27 + 0x10) = *(ulong *)(lVar27 + 0x10) & 3 | lVar28 + 8U;
          }
          *(ulong *)(lVar28 + 0x10) = lVar40 + 8U | *(ulong *)(lVar28 + 0x10) & 3;
          *(long *)(lVar40 + 8) = lVar28;
          lVar22 = *(long *)(lVar22 + 8);
          if (lVar22 == 0) goto LAB_0073dc80;
        }
      }
LAB_0073dc80:
      bVar14 = 1;
    }
  }
  bVar16 = FUN_00736878(param_1,param_2);
  bVar16 = bVar16 | bVar14;
  if (local_120 != local_118) {
    free(local_118);
  }
  goto LAB_0073cfc0;
code_r0x0073cf2c:
  p_Var24 = (_Rb_tree_node_base *)(param_1 + 0x98);
  bVar16 = FUN_00736878(param_1,param_2);
  p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa8);
  bVar16 = bVar16 | bVar15;
  if (p_Var56 != p_Var24) {
    do {
      p_Var55 = *(_Rb_tree_node_base **)(p_Var56 + 0xe0);
      if (p_Var55 != p_Var56 + 0xd0) {
        do {
          uVar39 = *(undefined4 *)(p_Var55 + 0x28);
          uVar23 = *(undefined8 *)(*(long *)(p_Var55 + 0x20) + 8);
          FUN_007101e8(uVar23);
          lVar22 = FUN_007101d4(uVar23);
          *(undefined4 *)(lVar22 + 0x18) = uVar39;
          p_Var55 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var55);
        } while (p_Var56 + 0xd0 != p_Var55);
        bVar16 = 1;
      }
      p_Var56 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var56);
    } while (p_Var24 != p_Var56);
  }
  if (bVar12 == false) goto LAB_0073cfc0;
  uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x48);
  if (*(_Rb_tree_node_base **)(param_1 + 0xa0) == (_Rb_tree_node_base *)0x0) {
LAB_0073d3ac:
    p_Var30 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var56 = *(_Rb_tree_node_base **)(param_1 + 0xa0);
    p_Var55 = p_Var24;
    do {
      while (p_Var30 = p_Var56, DAT_013e4e78 <= *(uint *)(p_Var30 + 0x20)) {
        p_Var56 = *(_Rb_tree_node_base **)(p_Var30 + 0x10);
        p_Var55 = p_Var30;
        if (*(_Rb_tree_node_base **)(p_Var30 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_0073d398;
      }
      p_Var31 = p_Var30 + 0x18;
      p_Var56 = *(_Rb_tree_node_base **)p_Var31;
      p_Var30 = p_Var55;
    } while (*(_Rb_tree_node_base **)p_Var31 != (_Rb_tree_node_base *)0x0);
LAB_0073d398:
    if (((p_Var24 == p_Var30) || (DAT_013e4e78 < *(uint *)(p_Var30 + 0x20))) ||
       ((DAT_013e4e78 <= *(uint *)(p_Var30 + 0x20) && (*(int *)(p_Var30 + 0x24) != 0))))
    goto LAB_0073d3ac;
    p_Var30 = p_Var30 + 0x28;
  }
  FUN_00ed90f4(*param_2);
  local_110 = CONCAT62(local_110._2_6_,0x100);
  local_120 = (_Rb_tree_node_base **)0x11ad788;
  local_110 = CONCAT71(local_110._1_7_,3);
  lVar22 = FUN_00efdacc(param_2,&local_120);
  if (lVar22 == 0) {
LAB_0073e164:
    bVar12 = false;
  }
  else {
    lVar22 = FUN_00ef12dc(lVar22,0);
    lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
    if (lVar22 == 0) goto LAB_0073e164;
    if (*(long *)(lVar22 + 0x18) == 0) {
      if (*(long *)(lVar22 + 0x20) != 0) goto LAB_0073e164;
      if (*(long *)(lVar22 + 0x28) == 0) {
        bVar12 = false;
      }
    }
  }
  puVar47 = (undefined8 *)param_2[4];
  if (puVar20 == puVar47) {
    bVar15 = 0;
  }
  else {
    bVar15 = 0;
    do {
      if (puVar47 == (undefined8 *)0x0) {
        puVar48 = (undefined8 *)0x0;
      }
      else {
        puVar48 = puVar47 + -7;
      }
      cVar13 = FUN_00ec8d54(puVar48);
      if (cVar13 == '\0') {
        p_Var24 = local_140;
        p_Var56 = (_Rb_tree_node_base *)&local_148;
        if (local_140 == (_Rb_tree_node_base *)0x0) {
LAB_0073d564:
          p_Var24 = operator_new(0x40);
          *(undefined8 **)(p_Var24 + 0x20) = puVar48;
          *(undefined8 *)(p_Var24 + 0x28) = 0;
          *(undefined8 *)(p_Var24 + 0x30) = 0;
          *(undefined8 *)(p_Var24 + 0x38) = 0;
          auVar59 = FUN_0073bb0c(&local_150,p_Var56,p_Var24 + 0x20);
          p_Var55 = auVar59._8_8_;
          p_Var56 = auVar59._0_8_;
          if (p_Var55 == (_Rb_tree_node_base *)0x0) {
            if (*(void **)(p_Var24 + 0x28) != (void *)0x0) {
              operator_delete(*(void **)(p_Var24 + 0x28));
            }
            operator_delete(p_Var24);
          }
          else {
            if ((p_Var56 == (_Rb_tree_node_base *)0x0) &&
               ((_Rb_tree_node_base *)&local_148 != p_Var55)) {
              bVar9 = *(ulong *)(p_Var24 + 0x20) < *(ulong *)(p_Var55 + 0x20);
            }
            else {
              bVar9 = true;
            }
            std::_Rb_tree_insert_and_rebalance
                      (bVar9,p_Var24,p_Var55,(_Rb_tree_node_base *)&local_148);
            local_128 = local_128 + 1;
            p_Var56 = p_Var24;
          }
        }
        else {
          do {
            while (p_Var55 = p_Var24, *(undefined8 **)(p_Var55 + 0x20) < puVar48) {
              p_Var24 = *(_Rb_tree_node_base **)(p_Var55 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var55 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_0073d54c;
            }
            p_Var24 = *(_Rb_tree_node_base **)(p_Var55 + 0x10);
            p_Var56 = p_Var55;
          } while (*(_Rb_tree_node_base **)(p_Var55 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073d54c:
          if ((p_Var56 == (_Rb_tree_node_base *)&local_148) ||
             (puVar48 < *(undefined8 **)(p_Var56 + 0x20))) goto LAB_0073d564;
        }
        puVar52 = *(ulong **)(p_Var56 + 0x28);
        puVar58 = *(ulong **)(p_Var56 + 0x30);
        if (puVar52 == puVar58) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          p_Var24 = p_Var30 + 0xa8;
          do {
            uVar54 = *puVar52;
            iVar17 = FUN_00710378(uVar54,uVar1,bVar12);
            if (iVar17 != 1) {
              if (*(_Rb_tree_node_base **)(p_Var30 + 0x50) == (_Rb_tree_node_base *)0x0) {
LAB_0073d734:
                puVar53 = (uint *)0x0;
              }
              else {
                p_Var56 = *(_Rb_tree_node_base **)(p_Var30 + 0x50);
                p_Var55 = p_Var30 + 0x48;
                do {
                  while (p_Var31 = p_Var56, *(ulong *)(p_Var31 + 0x20) < uVar54) {
                    p_Var56 = *(_Rb_tree_node_base **)(p_Var31 + 0x18);
                    if (*(_Rb_tree_node_base **)(p_Var31 + 0x18) == (_Rb_tree_node_base *)0x0)
                    goto LAB_0073d63c;
                  }
                  p_Var56 = *(_Rb_tree_node_base **)(p_Var31 + 0x10);
                  p_Var55 = p_Var31;
                } while (*(_Rb_tree_node_base **)(p_Var31 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073d63c:
                if (p_Var30 + 0x48 == p_Var55) goto LAB_0073d734;
                puVar53 = (uint *)0x0;
                if (*(ulong *)(p_Var55 + 0x20) <= uVar54) {
                  puVar53 = *(uint **)(p_Var55 + 0x28);
                }
              }
              p_Var56 = p_Var24;
              if (*(_Rb_tree_node_base **)(p_Var30 + 0xb0) != (_Rb_tree_node_base *)0x0) {
                p_Var55 = *(_Rb_tree_node_base **)(p_Var30 + 0xb0);
                p_Var31 = p_Var24;
                do {
                  while (p_Var33 = p_Var55, **(uint **)(p_Var33 + 0x20) < *puVar53) {
                    p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x18);
                    if (*(_Rb_tree_node_base **)(p_Var33 + 0x18) == (_Rb_tree_node_base *)0x0)
                    goto LAB_0073d68c;
                  }
                  p_Var55 = *(_Rb_tree_node_base **)(p_Var33 + 0x10);
                  p_Var31 = p_Var33;
                } while (*(_Rb_tree_node_base **)(p_Var33 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0073d68c:
                if ((p_Var24 != p_Var31) && (**(uint **)(p_Var31 + 0x20) <= *puVar53)) {
                  p_Var56 = p_Var31;
                }
              }
              uVar57 = uVar57 | 1 << (ulong)(*(uint *)(p_Var56 + 0x28) & 0x1f);
            }
            puVar52 = puVar52 + 1;
          } while (puVar58 != puVar52);
        }
        FUN_00ec4f80(puVar48);
        puVar34 = (undefined8 *)FUN_00ed90f4();
        lVar22 = FUN_00efcee8(puVar48,"function_metadata",0x11);
        if (lVar22 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x73d734);
          (*pcVar7)();
        }
        lVar26 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
        lVar22 = *(long *)(lVar26 + 0x78);
        if (lVar22 == 0) {
          lVar22 = FUN_0102a4f4(*puVar34,0x50);
          *(long *)(lVar26 + 0x78) = lVar22;
        }
        *(uint *)(lVar22 + 0x40) = uVar57;
        bVar15 = 1;
      }
      puVar47 = (undefined8 *)puVar47[1];
    } while (puVar20 != puVar47);
  }
  bVar16 = bVar15 | bVar16;
LAB_0073cfc0:
  FUN_00738648(&local_150,local_140);
  return bVar16;
}

