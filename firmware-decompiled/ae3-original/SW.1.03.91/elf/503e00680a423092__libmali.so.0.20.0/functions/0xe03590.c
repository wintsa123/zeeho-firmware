// 功能：功能未能确认；可见对 operator_delete__、memmove 的调用。
// rea decompile_all
// name: FUN_00e03590
// address: 0xe03590
// body: available
// range: 0xe03590-0xe04d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

_Rb_tree_node_base ** FUN_00e03590(long param_1,long *param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  short sVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  _Rb_tree_node_base **pp_Var16;
  undefined8 uVar17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *p_Var19;
  _Rb_tree_node_base *p_Var20;
  long lVar21;
  long *plVar22;
  size_t __n;
  long *plVar23;
  uint *puVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  long lVar28;
  _Rb_tree_node_base *p_Var29;
  long *plVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  _Rb_tree_node_base **pp_Var36;
  long lVar37;
  long lVar38;
  ulong uVar39;
  long lVar40;
  undefined1 auVar41 [16];
  long local_140;
  long local_130;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e0;
  uint *local_d8;
  void *local_d0;
  undefined8 local_c8;
  uint *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  uint local_b0 [4];
  _Rb_tree_node_base **local_a0;
  undefined8 local_98;
  _Rb_tree_node_base *local_90;
  _Rb_tree_node_base *local_88;
  _Rb_tree_node_base *local_80;
  long local_78;
  _Rb_tree_node_base **local_50;
  uint local_48;
  undefined4 local_44;
  _Rb_tree_node_base *local_40 [8];
  
  FUN_00df63ac(param_2,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20));
  uVar7 = FUN_00e015e0(param_1,4,param_2,param_3);
  plVar30 = (long *)*param_2;
  lVar13 = *plVar30;
  if (*(short *)(lVar13 + 0x18) == 0) {
    lVar21 = plVar30[1];
    if (*(short *)(lVar21 + 0x18) == 0) {
      do {
        uVar8 = *(uint *)(*(long *)(lVar13 + 0x20) + 0x20);
        local_98._0_4_ = uVar8;
        if (uVar8 < 0x41) {
          local_a0 = *(_Rb_tree_node_base ***)(*(long *)(lVar13 + 0x20) + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_a0);
        }
        FUN_00fd8f54(&local_a0,*(long *)(lVar21 + 0x20) + 0x18);
        local_48 = (uint)local_98;
        local_50 = local_a0;
        local_98 = (ulong)local_98._4_4_ << 0x20;
        lVar13 = FUN_00de9a6c(param_1,&local_50);
        *plVar30 = lVar13;
        if ((0x40 < local_48) && (local_50 != (_Rb_tree_node_base **)0x0)) {
          operator_delete__(local_50);
        }
        if ((0x40 < (uint)local_98) && (local_a0 != (_Rb_tree_node_base **)0x0)) {
          operator_delete__(local_a0);
        }
        uVar8 = *(uint *)(param_2 + 1);
        if (uVar8 == 2) goto LAB_00e03750;
        plVar30 = (long *)*param_2;
        __n = (long)plVar30 + ((ulong)uVar8 * 8 - (long)(plVar30 + 2));
        if ((long)__n >> 3 != 0) {
          memmove(plVar30 + 1,plVar30 + 2,__n);
          plVar30 = (long *)*param_2;
          uVar8 = *(uint *)(param_2 + 1);
        }
        *(uint *)(param_2 + 1) = uVar8 - 1;
        lVar21 = plVar30[1];
        lVar13 = *plVar30;
      } while (*(short *)(lVar21 + 0x18) == 0);
    }
    lVar13 = *(long *)(lVar13 + 0x20);
    uVar8 = *(uint *)(lVar13 + 0x20);
    if (uVar8 < 0x41) {
      if (*(long *)(lVar13 + 0x18) == 0) goto LAB_00e0378c;
LAB_00e0370c:
      local_130 = 8;
      uVar8 = 1;
    }
    else {
      uVar9 = FUN_00fd9f6c(lVar13 + 0x18);
      if (uVar8 != uVar9) goto LAB_00e0370c;
LAB_00e0378c:
      local_130 = 0;
      uVar8 = 0;
      FUN_00be44b0(param_2,plVar30);
    }
    uVar9 = *(uint *)(param_2 + 1);
    if (uVar9 == 1) {
LAB_00e03750:
      return *(_Rb_tree_node_base ***)*param_2;
    }
    if (param_4 <= DAT_013f5f68) {
      plVar30 = (long *)*param_2;
      uVar14 = FUN_00de26a4(*plVar30);
LAB_00e037d8:
      bVar4 = false;
      uVar35 = 0;
      do {
        uVar34 = uVar35 + 1;
        lVar13 = plVar30[uVar35];
        uVar33 = (ulong)uVar35;
        if (lVar13 == plVar30[uVar34]) {
          if ((uVar35 + 2 == uVar9) || (lVar13 != plVar30[uVar35 + 2])) {
            uVar39 = 2;
            uVar34 = 2;
          }
          else {
            uVar34 = 3;
            while( true ) {
              if ((uVar34 == uVar9 - uVar35) || (lVar13 != plVar30[uVar34 + uVar35])) break;
              uVar34 = uVar34 + 1;
            }
            uVar39 = (ulong)uVar34;
          }
          uVar15 = FUN_00de9ca8(param_1,uVar14,uVar39);
          pp_Var16 = (_Rb_tree_node_base **)
                     FUN_00e03530(param_1,uVar15,*(undefined8 *)(*param_2 + uVar33 * 8),param_4 + 1)
          ;
          if (uVar34 == *(uint *)(param_2 + 1)) {
            return pp_Var16;
          }
          *(_Rb_tree_node_base ***)(*param_2 + uVar33 * 8) = pp_Var16;
          uVar9 = (uVar9 + 1) - uVar34;
          FUN_00de5628(param_2,*param_2 + uVar33 * 8 + 8,*param_2 + (uVar39 + uVar33) * 8);
          bVar4 = true;
          uVar34 = uVar35;
          if (uVar9 - 1 == uVar35) goto LAB_00e038b0;
        }
        else if (uVar9 - 1 == uVar34) goto LAB_00e038b0;
        plVar30 = (long *)*param_2;
        uVar35 = uVar34;
      } while( true );
    }
    goto LAB_00e03a60;
  }
  if (DAT_013f5f68 < param_4) goto LAB_00e03a60;
  uVar14 = FUN_00de26a4();
  uVar9 = *(uint *)(param_2 + 1);
  local_130 = 0;
  uVar8 = 0;
  if (uVar9 != 1) goto LAB_00e037d8;
  uVar9 = 1;
  goto LAB_00e038bc;
LAB_00e040a0:
  if (bVar4) goto LAB_00e040ac;
  goto LAB_00e040d4;
LAB_00e038b0:
  if (bVar4) {
    pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,uVar7,param_4 + 1);
    return pp_Var16;
  }
  uVar9 = *(uint *)(param_2 + 1);
  plVar30 = (long *)*param_2;
LAB_00e038bc:
  lVar13 = *(long *)((long)plVar30 + local_130);
  if (*(short *)(lVar13 + 0x18) == 1) {
    lVar13 = FUN_00de26a4(*(undefined8 *)(lVar13 + 0x20));
LAB_00e03ec0:
    if (lVar13 != 0) {
      local_a0 = &local_90;
      local_98 = 0x800000000;
      if (uVar9 != 0) {
        bVar4 = true;
        lVar21 = 0;
        do {
          lVar37 = *(long *)((long)plVar30 + lVar21);
          sVar2 = *(short *)(lVar37 + 0x18);
          if (sVar2 == 1) {
            pp_Var16 = *(_Rb_tree_node_base ***)(lVar37 + 0x20);
            lVar37 = FUN_00de26a4(pp_Var16);
            if (lVar13 != lVar37) goto LAB_00e040d4;
            local_50 = pp_Var16;
            FUN_00be1d30(&local_a0,&local_50);
          }
          else if (sVar2 == 0) {
            local_50 = (_Rb_tree_node_base **)FUN_00e052dc(param_1,lVar37,lVar13);
            FUN_00be1d30(&local_a0,&local_50);
          }
          else {
            if (sVar2 != 5) goto LAB_00e040d4;
            local_48 = 0;
            local_44 = 8;
            uVar35 = (uint)*(undefined8 *)(lVar37 + 0x28);
            local_50 = local_40;
            if (uVar35 == 0) {
              if (!bVar4) goto LAB_00e04084;
LAB_00e03ff0:
              bVar4 = true;
              local_c0 = (uint *)FUN_00e026cc(param_1,&local_50,0,param_4 + 1);
              FUN_00be1d30(&local_a0,&local_c0);
            }
            else {
              uVar34 = 0;
              if (bVar4) {
                do {
                  while( true ) {
                    lVar27 = *(long *)(*(long *)(lVar37 + 0x20) + (ulong)uVar34 * 8);
                    if (*(short *)(lVar27 + 0x18) != 1) break;
                    puVar24 = *(uint **)(lVar27 + 0x20);
                    lVar27 = FUN_00de26a4(puVar24);
                    if (lVar13 != lVar27) goto LAB_00e04084;
                    uVar34 = uVar34 + 1;
                    local_c0 = puVar24;
                    FUN_00be1d30(&local_50,&local_c0);
                    if (uVar35 == uVar34) goto LAB_00e03ff0;
                  }
                  if (*(short *)(lVar27 + 0x18) != 0) goto LAB_00e04084;
                  local_c0 = (uint *)FUN_00e052dc(param_1,lVar27,lVar13);
                  uVar34 = uVar34 + 1;
                  FUN_00be1d30(&local_50,&local_c0);
                } while (uVar35 != uVar34);
                goto LAB_00e03ff0;
              }
LAB_00e04084:
              bVar4 = false;
            }
            if (local_50 != local_40) {
              free(local_50);
            }
          }
          lVar21 = lVar21 + 8;
          if (lVar21 == ((ulong)(uVar9 - 1) + 1) * 8) goto LAB_00e040a0;
          plVar30 = (long *)*param_2;
        } while( true );
      }
LAB_00e040ac:
      lVar13 = FUN_00e04d54(param_1,&local_a0,0,param_4 + 1);
      if ((*(short *)(lVar13 + 0x18) == 0) || (*(short *)(lVar13 + 0x18) == 10)) {
        pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d70(param_1,lVar13,uVar14);
        if (local_a0 == &local_90) {
          return pp_Var16;
        }
        free(local_a0);
        return pp_Var16;
      }
LAB_00e040d4:
      if (local_a0 != &local_90) {
        free(local_a0);
      }
      uVar9 = *(uint *)(param_2 + 1);
    }
  }
  else if ((*(short *)(lVar13 + 0x18) == 5) &&
          (lVar13 = *(long *)(*(long *)(lVar13 + 0x20) +
                             (ulong)((int)*(undefined8 *)(lVar13 + 0x28) - 1) * 8),
          *(short *)(lVar13 + 0x18) == 1)) {
    lVar13 = FUN_00de26a4(*(undefined8 *)(lVar13 + 0x20));
    goto LAB_00e03ec0;
  }
  if (uVar8 < uVar9) {
    lVar13 = *param_2;
    lVar21 = *(long *)(lVar13 + local_130);
    if (*(ushort *)(lVar21 + 0x18) < 4) {
      do {
        uVar8 = uVar8 + 1;
        uVar33 = (ulong)uVar8;
        local_130 = uVar33 * 8;
        if (uVar8 == uVar9) goto LAB_00e03b08;
        lVar21 = *(long *)(lVar13 + uVar33 * 8);
      } while (*(ushort *)(lVar21 + 0x18) < 4);
      if (*(ushort *)(lVar21 + 0x18) == 4) goto LAB_00e0390c;
      goto LAB_00e03b08;
    }
    uVar33 = (ulong)uVar8;
    if (*(ushort *)(lVar21 + 0x18) == 4) {
LAB_00e0390c:
      if ((uVar9 <= DAT_013f5df8) && (*(ulong *)(lVar21 + 0x28) <= (ulong)DAT_013f5df8)) {
        while( true ) {
          FUN_00be44b0(param_2,lVar13 + local_130);
          FUN_00be3d2c(param_2,*(long *)(lVar21 + 0x20),
                       *(long *)(lVar21 + 0x20) + *(long *)(lVar21 + 0x28) * 8);
          lVar13 = *param_2;
          lVar21 = *(long *)(lVar13 + local_130);
          if (*(short *)(lVar21 + 0x18) != 4) break;
          if ((DAT_013f5df8 < *(uint *)(param_2 + 1)) ||
             ((ulong)DAT_013f5df8 < *(ulong *)(lVar21 + 0x28))) break;
        }
        pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,0,param_4 + 1);
        return pp_Var16;
      }
      goto LAB_00e03b08;
    }
LAB_00e03b14:
    uVar6 = *(ushort *)(*(long *)(lVar13 + uVar33 * 8) + 0x18);
    if (uVar6 < 5) {
      iVar11 = (int)uVar33;
      uVar8 = iVar11 + 1;
      uVar33 = (ulong)uVar8;
      uVar35 = iVar11 + 2;
      if (uVar8 == uVar9) goto LAB_00e03b6c;
      uVar6 = *(ushort *)(*(long *)(lVar13 + uVar33 * 8) + 0x18);
      while (uVar6 < 5) {
        uVar33 = (ulong)uVar35;
        bVar4 = uVar35 == uVar9;
        uVar35 = uVar35 + 1;
        if (bVar4) goto LAB_00e03b6c;
        uVar6 = *(ushort *)(*(long *)(lVar13 + uVar33 * 8) + 0x18);
      }
    }
    uVar8 = (uint)uVar33;
    if (uVar6 != 5) goto LAB_00e03b6c;
    uVar10 = FUN_00de34b0(param_1,uVar14);
    local_50 = local_40;
    local_44 = 8;
    local_b0[0] = 0;
    local_c0 = (uint *)0x0;
    local_b8 = 0;
    local_b4 = 0;
    local_48 = 0;
    FUN_00de0e38(&local_d0,uVar10);
    lVar13 = param_2[1];
    lVar21 = *param_2;
    FUN_007c3ee8(&local_a0,uVar10,1,0);
    cVar5 = FUN_00df74c0(&local_c0,&local_50,&local_d0,lVar21,(int)lVar13,&local_a0,param_1);
    if ((0x40 < (uint)local_98) && (local_a0 != (_Rb_tree_node_base **)0x0)) {
      operator_delete__(local_a0);
    }
    if (cVar5 != '\0') {
      local_98 = local_98 & 0xffffffff00000000;
      pp_Var16 = local_50 + local_48;
      local_90 = (_Rb_tree_node_base *)0x0;
      local_78 = 0;
      local_88 = (_Rb_tree_node_base *)&local_98;
      local_80 = (_Rb_tree_node_base *)&local_98;
      if (local_50 != pp_Var16) {
        pp_Var36 = local_50;
        do {
          local_e8 = *pp_Var36;
          local_e0 = local_e8;
          cVar5 = FUN_00de71c4(&local_c0,&local_e0,&local_d8);
          puVar24 = local_d8;
          if (cVar5 == '\0') {
            puVar24 = local_c0 + (ulong)local_b0[0] * 6;
          }
          puVar1 = puVar24 + 2;
          if (local_90 == (_Rb_tree_node_base *)0x0) {
LAB_00e04458:
            p_Var20 = (_Rb_tree_node_base *)&local_98;
LAB_00e0445c:
            p_Var18 = operator_new(0x60);
            p_Var29 = p_Var18 + 0x20;
            uVar7 = puVar24[4];
            *(uint *)(p_Var18 + 0x28) = uVar7;
            if (uVar7 < 0x41) {
              *(undefined8 *)(p_Var18 + 0x20) = *(undefined8 *)puVar1;
            }
            else {
              FUN_00fd8bd8(p_Var29,puVar1);
            }
            p_Var19 = local_80;
            *(undefined4 *)(p_Var18 + 0x38) = 0;
            *(_Rb_tree_node_base **)(p_Var18 + 0x30) = p_Var18 + 0x40;
            *(undefined4 *)(p_Var18 + 0x3c) = 4;
            if (p_Var20 == (_Rb_tree_node_base *)&local_98) {
              if ((local_78 == 0) || (iVar11 = FUN_00fd9598(local_80 + 0x20,p_Var29), -1 < iVar11))
              {
LAB_00e0466c:
                auVar41 = FUN_00ddf9f4(&local_a0,p_Var29);
              }
              else {
                auVar3._8_8_ = 0;
                auVar3._0_8_ = p_Var19;
                auVar41 = auVar3 << 0x40;
              }
LAB_00e04680:
              p_Var20 = auVar41._0_8_;
              if (auVar41._8_8_ == 0) {
                if (p_Var18 + 0x40 != *(_Rb_tree_node_base **)(p_Var18 + 0x30)) {
                  free(*(_Rb_tree_node_base **)(p_Var18 + 0x30));
                }
LAB_00e044d8:
                if ((0x40 < *(uint *)(p_Var18 + 0x28)) &&
                   (*(void **)(p_Var18 + 0x20) != (void *)0x0)) {
                  operator_delete__(*(void **)(p_Var18 + 0x20));
                }
                operator_delete(p_Var18);
                p_Var18 = p_Var20;
                goto LAB_00e04370;
              }
LAB_00e04624:
              p_Var20 = auVar41._8_8_;
              if ((auVar41._0_8_ == 0) && (p_Var20 != (_Rb_tree_node_base *)&local_98)) {
                iVar11 = FUN_00fd9598(p_Var29,p_Var20 + 0x20);
                goto LAB_00e04648;
              }
              bVar4 = true;
            }
            else {
              iVar11 = FUN_00fd9598(p_Var29,p_Var20 + 0x20);
              auVar41._8_8_ = local_88;
              auVar41._0_8_ = p_Var20;
              if (iVar11 < 0) {
                if (p_Var20 != local_88) {
                  p_Var19 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var20);
                  iVar11 = FUN_00fd9598(p_Var19 + 0x20,p_Var29);
                  if (-1 < iVar11) goto LAB_00e0466c;
                  if (*(long *)(p_Var19 + 0x18) == 0) {
                    p_Var20 = (_Rb_tree_node_base *)0x0;
                  }
                  else {
                    p_Var19 = p_Var20;
                  }
                  auVar41._8_8_ = p_Var19;
                  auVar41._0_8_ = p_Var20;
                }
                goto LAB_00e04624;
              }
              iVar12 = FUN_00fd9598(p_Var20 + 0x20,p_Var29);
              if (-1 < iVar12) goto LAB_00e044d8;
              if (p_Var20 != local_80) {
                lVar13 = std::_Rb_tree_increment(p_Var20);
                auVar41._8_8_ = lVar13;
                auVar41._0_8_ = lVar13;
                iVar12 = FUN_00fd9598(p_Var29,lVar13 + 0x20);
                if (-1 < iVar12) goto LAB_00e0466c;
                if (*(long *)(p_Var20 + 0x18) != 0) goto LAB_00e04680;
              }
LAB_00e04648:
              bVar4 = SUB41((uint)iVar11 >> 0x1f,0);
            }
            std::_Rb_tree_insert_and_rebalance
                      (bVar4,p_Var18,p_Var20,(_Rb_tree_node_base *)&local_98);
            local_78 = local_78 + 1;
          }
          else {
            p_Var20 = (_Rb_tree_node_base *)&local_98;
            p_Var18 = local_90;
            do {
              iVar11 = FUN_00fd9598(p_Var18 + 0x20,puVar1);
              if (iVar11 < 0) {
                p_Var29 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
              }
              else {
                p_Var29 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
                p_Var20 = p_Var18;
              }
              p_Var18 = p_Var29;
            } while (p_Var29 != (_Rb_tree_node_base *)0x0);
            if (p_Var20 == (_Rb_tree_node_base *)&local_98) goto LAB_00e04458;
            iVar11 = FUN_00fd9598(puVar1,p_Var20 + 0x20);
            p_Var18 = p_Var20;
            if (iVar11 < 0) goto LAB_00e0445c;
          }
LAB_00e04370:
          pp_Var36 = pp_Var36 + 1;
          FUN_00be1d30(p_Var18 + 0x30,&local_e8);
        } while (pp_Var16 != pp_Var36);
      }
      *(undefined4 *)(param_2 + 1) = 0;
      cVar5 = FUN_007c4698(&local_d0,0);
      if (cVar5 == '\0') {
        local_d8 = (uint *)FUN_00de9a6c(param_1,&local_d0);
        FUN_00be1d30(param_2);
      }
      if (local_88 != (_Rb_tree_node_base *)&local_98) {
        p_Var20 = local_88;
        do {
          cVar5 = FUN_007c4698(p_Var20 + 0x20,0);
          if (cVar5 == '\0') {
            uVar15 = FUN_00de9a6c(param_1,p_Var20 + 0x20);
            uVar17 = FUN_00e04d54(param_1,p_Var20 + 0x30,0,param_4 + 1);
            local_d8 = (uint *)FUN_00e03530(param_1,uVar15,uVar17,param_4 + 1);
            FUN_00be1d30(param_2,&local_d8);
          }
          p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
        } while (p_Var20 != (_Rb_tree_node_base *)&local_98);
      }
      if ((int)param_2[1] == 0) {
        pp_Var16 = (_Rb_tree_node_base **)FUN_00de9b74(param_1,uVar14);
      }
      else if ((int)param_2[1] == 1) {
        pp_Var16 = *(_Rb_tree_node_base ***)*param_2;
      }
      else {
        pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,0,param_4 + 1);
      }
      FUN_00de087c(&local_a0,local_90);
      if ((0x40 < (uint)local_c8) && (local_d0 != (void *)0x0)) {
        operator_delete__(local_d0);
      }
      if (local_50 != local_40) {
        free(local_50);
      }
      FUN_00de6860(&local_c0);
      operator_delete(local_c0);
      return pp_Var16;
    }
    if ((0x40 < (uint)local_c8) && (local_d0 != (void *)0x0)) {
      operator_delete__(local_d0);
    }
    if (local_50 != local_40) {
      free(local_50);
    }
    FUN_00de6860(&local_c0);
    operator_delete(local_c0);
    uVar9 = *(uint *)(param_2 + 1);
  }
  else {
    uVar33 = (ulong)uVar8;
LAB_00e03b08:
    if ((uint)uVar33 < uVar9) {
      lVar13 = *param_2;
      goto LAB_00e03b14;
    }
LAB_00e03b6c:
    uVar8 = (uint)uVar33;
  }
  if (uVar8 < uVar9) {
    plVar30 = (long *)*param_2;
    lVar13 = plVar30[uVar8];
    uVar6 = *(ushort *)(lVar13 + 0x18);
    if (uVar6 == 5) {
      uVar8 = uVar8 + 1;
      do {
        uVar33 = (ulong)uVar8;
        lVar37 = *(long *)(lVar13 + 0x28);
        lVar21 = (ulong)(uVar8 - 1) * 8;
        if ((int)lVar37 != 0) {
          plVar22 = *(long **)(lVar13 + 0x20);
          lVar27 = 0;
          plVar23 = plVar22;
          do {
            lVar31 = *plVar23;
            if ((*(short *)(lVar31 + 0x18) != 0) && (uVar9 != 0)) {
              lVar25 = *plVar30;
              if (lVar31 == lVar25) {
                lVar28 = 0;
                uVar35 = 0;
LAB_00e03da0:
                lVar31 = plVar22[(int)lVar27 == 0];
                if (lVar37 != 2) {
                  local_44 = 4;
                  local_48 = 0;
                  local_50 = local_40;
                  FUN_00be3d2c(&local_50);
                  FUN_00be3d2c(&local_50,*(long *)(lVar13 + 0x20) + (lVar27 + 1) * 8,
                               *(long *)(lVar13 + 0x20) + *(long *)(lVar13 + 0x28) * 8);
                  lVar31 = FUN_00e026cc(param_1,&local_50,0,param_4 + 1);
                  if (local_50 != local_40) {
                    free(local_50);
                  }
                }
                local_a0 = (_Rb_tree_node_base **)FUN_00de9ca8(param_1,uVar14,1);
                local_50 = local_40;
                local_44 = 2;
                local_48 = 0;
                local_98 = lVar31;
                FUN_00be3d2c(&local_50,&local_a0,&local_90);
                uVar14 = FUN_00e04d54(param_1,&local_50,0,param_4 + 1);
                pp_Var16 = (_Rb_tree_node_base **)FUN_00e03530(param_1,uVar14,lVar25,param_4 + 1);
                local_a0 = pp_Var16;
                if ((int)param_2[1] != 2) {
                  if (uVar35 < uVar8 - 1) {
                    FUN_00be44b0(param_2,*param_2 + lVar28);
                    FUN_00be44b0(param_2,*param_2 + lVar21 + -8);
                  }
                  else {
                    FUN_00be44b0(param_2,*param_2 + lVar21);
                    FUN_00be44b0(param_2,*param_2 + lVar28 + -8);
                  }
                  FUN_00be1d30(param_2,&local_a0);
LAB_00e03e88:
                  pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,0,param_4 + 1);
                }
                goto LAB_00e03e9c;
              }
              uVar35 = 0;
              lVar28 = 8;
              while( true ) {
                uVar35 = uVar35 + 1;
                if (uVar35 == uVar9) break;
                lVar25 = *(long *)((long)plVar30 + lVar28);
                if (lVar31 == lVar25) goto LAB_00e03da0;
                lVar28 = lVar28 + 8;
              }
              if ((uVar8 < uVar9) && (lVar25 = plVar30[uVar33], *(short *)(lVar25 + 0x18) == 5)) {
                uVar39 = uVar33;
                do {
                  lVar28 = *(long *)(lVar25 + 0x28);
                  if ((int)lVar28 != 0) {
                    plVar26 = *(long **)(lVar25 + 0x20);
                    if (lVar31 == *plVar26) {
                      lVar32 = 8;
                      lVar40 = 0;
                      lVar38 = 0;
LAB_00e04770:
                      pp_Var16 = (_Rb_tree_node_base **)plVar22[(int)lVar27 == 0];
                      if (lVar37 != 2) {
                        local_44 = 4;
                        local_48 = 0;
                        local_50 = local_40;
                        FUN_00be3d2c(&local_50);
                        FUN_00be3d2c(&local_50,*(long *)(lVar13 + 0x20) + (lVar27 + 1) * 8,
                                     *(long *)(lVar13 + 0x20) + *(long *)(lVar13 + 0x28) * 8);
                        pp_Var16 = (_Rb_tree_node_base **)
                                   FUN_00e026cc(param_1,&local_50,0,param_4 + 1);
                        if (local_50 != local_40) {
                          free(local_50);
                        }
                        plVar26 = *(long **)(lVar25 + 0x20);
                        lVar28 = *(long *)(lVar25 + 0x28);
                      }
                      iVar11 = param_4 + 1;
                      lVar13 = *(long *)((long)plVar26 + lVar32);
                      if (lVar28 != 2) {
                        local_44 = 4;
                        local_48 = 0;
                        local_50 = local_40;
                        FUN_00be3d2c(&local_50,plVar26,(long)plVar26 + lVar40);
                        FUN_00be3d2c(&local_50,*(long *)(lVar25 + 0x20) + (lVar38 + 1) * 8,
                                     *(long *)(lVar25 + 0x20) + *(long *)(lVar25 + 0x28) * 8);
                        lVar13 = FUN_00e026cc(param_1,&local_50,0,iVar11);
                        if (local_50 != local_40) {
                          free(local_50);
                        }
                      }
                      local_50 = local_40;
                      local_44 = 2;
                      local_48 = 0;
                      local_a0 = pp_Var16;
                      local_98 = lVar13;
                      FUN_00be3d2c(&local_50,&local_a0,&local_90);
                      uVar14 = FUN_00e04d54(param_1,&local_50,0,iVar11);
                      pp_Var16 = (_Rb_tree_node_base **)FUN_00e03530(param_1,lVar31,uVar14,iVar11);
                      local_a0 = pp_Var16;
                      if ((int)param_2[1] == 2) goto LAB_00e03e9c;
                      FUN_00be44b0(param_2,*param_2 + lVar21);
                      FUN_00be44b0(param_2,*param_2 + uVar39 * 8 + -8);
                      FUN_00be1d30(param_2,&local_a0);
                      goto LAB_00e03e88;
                    }
                    lVar38 = 1;
                    lVar40 = 8;
                    while( true ) {
                      if ((int)lVar28 == (int)lVar38) break;
                      if (lVar31 == *(long *)((long)plVar26 + lVar40)) {
                        lVar32 = 0;
                        goto LAB_00e04770;
                      }
                      lVar38 = lVar38 + 1;
                      lVar40 = lVar40 + 8;
                    }
                  }
                  uVar35 = (int)uVar39 + 1;
                  uVar39 = (ulong)uVar35;
                } while ((uVar35 < uVar9) &&
                        (lVar25 = plVar30[uVar35], *(short *)(lVar25 + 0x18) == 5));
              }
            }
            lVar27 = lVar27 + 1;
            plVar23 = plVar23 + 1;
          } while ((int)lVar37 != (int)lVar27);
        }
        if (uVar8 == uVar9) goto LAB_00e03a60;
        lVar13 = plVar30[uVar33];
        uVar8 = uVar8 + 1;
      } while (*(ushort *)(lVar13 + 0x18) == 5);
      if (*(ushort *)(lVar13 + 0x18) < 7) goto joined_r0x00e03d68;
      goto LAB_00e03b7c;
    }
    while (uVar8 = uVar8 + 1, uVar6 < 7) {
joined_r0x00e03d68:
      if (uVar9 <= uVar8) goto LAB_00e03a60;
      uVar33 = (ulong)uVar8;
      uVar6 = *(ushort *)(plVar30[uVar33] + 0x18);
    }
  }
  else {
LAB_00e03b7c:
    if (uVar9 <= (uint)uVar33) goto LAB_00e03a60;
    plVar30 = (long *)*param_2;
  }
  if (*(short *)(plVar30[uVar33] + 0x18) == 7) {
    do {
      local_48 = 0;
      local_44 = 8;
      lVar21 = plVar30[uVar33];
      lVar13 = *(long *)(lVar21 + 0x30);
      local_50 = local_40;
      if (uVar9 != 0) {
        uVar39 = 0;
        while( true ) {
          lVar37 = uVar39 * 8;
          cVar5 = FUN_00df3834(param_1,plVar30[uVar39],lVar13);
          if (cVar5 != '\0') {
            uVar39 = (ulong)((int)uVar39 - 1);
            uVar9 = uVar9 - 1;
            FUN_00be1d30(&local_50,*param_2 + lVar37);
            FUN_00be44b0(param_2,*param_2 + lVar37);
          }
          uVar8 = (int)uVar39 + 1;
          uVar39 = (ulong)uVar8;
          if (uVar8 == uVar9) break;
          plVar30 = (long *)*param_2;
        }
      }
      if (local_48 != 0) {
        local_a0 = (_Rb_tree_node_base **)**(undefined8 **)(lVar21 + 0x20);
        FUN_00be1d30(&local_50,&local_a0);
        local_a0 = &local_90;
        local_98 = 0x400000000;
        FUN_00be3d2c(&local_a0,*(long *)(lVar21 + 0x20),
                     *(long *)(lVar21 + 0x20) + *(long *)(lVar21 + 0x28) * 8);
        pp_Var16 = local_a0;
        p_Var20 = (_Rb_tree_node_base *)FUN_00e04d54(param_1,&local_50,uVar7,param_4 + 1);
        *pp_Var16 = p_Var20;
        pp_Var16 = (_Rb_tree_node_base **)
                   FUN_00e01984(param_1,&local_a0,lVar13,
                                (uint)*(ushort *)(lVar21 + 0x1c) & (uVar7 | 1));
        if ((int)param_2[1] != 1) {
          plVar30 = (long *)*param_2;
          uVar7 = 0;
          if (*plVar30 == lVar21) {
            plVar23 = plVar30;
          }
          else {
            do {
              uVar7 = uVar7 + 1;
              plVar23 = plVar30 + uVar7;
            } while (plVar30[uVar7] != lVar21);
          }
          *plVar23 = (long)pp_Var16;
          pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,0,param_4 + 1);
        }
        goto LAB_00e04ad0;
      }
      uVar9 = *(uint *)(param_2 + 1);
      uVar8 = (int)uVar33 + 1;
      if (uVar8 < uVar9) {
        plVar30 = (long *)*param_2;
        uVar39 = (ulong)uVar8;
        if (*(short *)(plVar30[uVar8] + 0x18) == 7) {
          local_140 = *(long *)(plVar30[uVar8] + 0x30);
          if (lVar13 == local_140) {
LAB_00e04a3c:
            local_a0 = &local_90;
            local_98 = 0x400000000;
            FUN_00be3d2c(&local_a0,*(long *)(lVar21 + 0x20),
                         *(long *)(lVar21 + 0x20) + *(long *)(lVar21 + 0x28) * 8);
            lVar21 = *param_2;
            uVar7 = *(uint *)(param_2 + 1);
            lVar13 = lVar21;
            if ((uVar8 != uVar7) &&
               (lVar37 = *(long *)(lVar21 + uVar39 * 8), *(short *)(lVar37 + 0x18) == 7)) {
              do {
                uVar39 = (ulong)uVar8;
                if (local_140 == *(long *)(lVar37 + 0x30)) {
                  lVar13 = *(long *)(lVar37 + 0x28);
                  if ((uint)lVar13 != 0) {
                    if ((uint)local_98 == 0) {
                      uVar7 = 0;
                    }
                    else {
                      lVar21 = 0;
                      uVar7 = 0;
                      do {
                        uVar7 = uVar7 + 1;
                        local_d0 = *(void **)((long)local_a0 + lVar21);
                        local_c8 = *(undefined8 *)(*(long *)(lVar37 + 0x20) + lVar21);
                        local_b4 = 2;
                        local_b8 = 0;
                        local_c0 = local_b0;
                        FUN_00be3d2c(&local_c0,&local_d0,&local_c0);
                        pp_Var16 = local_a0;
                        uVar14 = FUN_00e04d54(param_1,&local_c0,0,param_4 + 1);
                        *(undefined8 *)((long)pp_Var16 + lVar21) = uVar14;
                        lVar21 = lVar21 + 8;
                        if (local_c0 != local_b0) {
                          free(local_c0);
                        }
                        if ((uint)lVar13 == uVar7) {
                          lVar21 = *param_2;
                          goto LAB_00e04cf8;
                        }
                      } while (uVar7 < (uint)local_98);
                      lVar13 = *(long *)(lVar37 + 0x28);
                    }
                    FUN_00be3d2c(&local_a0,*(long *)(lVar37 + 0x20) + (ulong)uVar7 * 8,
                                 *(long *)(lVar37 + 0x20) + lVar13 * 8);
                    lVar21 = *param_2;
                  }
LAB_00e04cf8:
                  uVar8 = uVar8 - 1;
                  FUN_00be44b0(param_2,lVar21 + uVar39 * 8);
                  lVar21 = *param_2;
                  uVar7 = *(uint *)(param_2 + 1);
                  lVar13 = lVar21;
                }
                uVar8 = uVar8 + 1;
              } while ((uVar8 != uVar7) &&
                      (lVar37 = *(long *)(lVar21 + (ulong)uVar8 * 8), *(short *)(lVar37 + 0x18) == 7
                      ));
            }
            uVar14 = FUN_00e01984(param_1,&local_a0,local_140,0);
            *(undefined8 *)(lVar13 + uVar33 * 8) = uVar14;
            pp_Var16 = (_Rb_tree_node_base **)FUN_00e04d54(param_1,param_2,0,param_4 + 1);
LAB_00e04ad0:
            if (local_a0 != &local_90) {
              free(local_a0);
            }
LAB_00e03e9c:
            if (local_50 == local_40) {
              return pp_Var16;
            }
            free(local_50);
            return pp_Var16;
          }
          uVar39 = (ulong)uVar8;
          while( true ) {
            uVar35 = (int)uVar39 + 1;
            uVar39 = (ulong)uVar35;
            if ((uVar9 <= uVar35) || (*(short *)(plVar30[uVar35] + 0x18) != 7)) break;
            local_140 = *(long *)(plVar30[uVar35] + 0x30);
            if (lVar13 == local_140) {
              uVar8 = uVar35;
              goto LAB_00e04a3c;
            }
          }
        }
        if (local_50 != local_40) goto LAB_00e03a30;
      }
      else {
        if (local_50 == local_40) break;
LAB_00e03a30:
        free(local_50);
        uVar9 = *(uint *)(param_2 + 1);
        if (uVar9 <= uVar8) break;
        plVar30 = (long *)*param_2;
      }
      uVar33 = (ulong)uVar8;
    } while (*(short *)(plVar30[uVar8] + 0x18) == 7);
  }
LAB_00e03a60:
  pp_Var16 = (_Rb_tree_node_base **)FUN_00df3d24(param_1,param_2,uVar7);
  return pp_Var16;
}

