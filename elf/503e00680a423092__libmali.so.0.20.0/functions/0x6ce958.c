// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_006ce958
// address: 0x6ce958
// body: available
// range: 0x6ce958-0x6cf32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ce958(undefined8 param_1,undefined8 param_2,ulong param_3,_Rb_tree_node_base param_4)

{
  _Rb_tree_node_base _Var1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  long lVar10;
  _Rb_tree_node_base *p_Var11;
  undefined8 uVar12;
  _Rb_tree_node_base *p_Var13;
  uint uVar14;
  _Rb_tree_node_base *p_Var15;
  uint uVar16;
  _Rb_tree_node_base *p_Var17;
  uint uVar18;
  uint uVar19;
  _Rb_tree_node_base *p_Var20;
  ulong uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  _Rb_tree_node_base *local_78;
  long local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  local_18 = (_Rb_tree_node_base *)local_28;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node_base *)0x0;
  local_8 = 0;
  local_10 = local_18;
  p_Var11 = DAT_013e20b0;
  if (DAT_013e20b0 != (_Rb_tree_node_base *)&DAT_013e20a0) {
    do {
      while (p_Var11[0x70] != param_4) {
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
        if (p_Var11 == (_Rb_tree_node_base *)&DAT_013e20a0) goto LAB_006cec48;
      }
      _Var1 = p_Var11[0x71];
      uVar14 = (uint)(byte)_Var1;
      uVar18 = (uint)(byte)p_Var11[0x72];
      if (local_20 == (_Rb_tree_node_base *)0x0) {
LAB_006cf1a8:
        p_Var8 = operator_new(0x58);
        *(uint *)(p_Var8 + 0x20) = uVar14;
        p_Var17 = p_Var8 + 0x28;
        local_78 = p_Var8 + 0x30;
        *(uint *)(p_Var8 + 0x24) = uVar18;
        p_Var20 = p_Var8 + 0x20;
        *(undefined4 *)(p_Var8 + 0x30) = 0;
        *(undefined8 *)(p_Var8 + 0x38) = 0;
        *(undefined8 *)(p_Var8 + 0x50) = 0;
        *(_Rb_tree_node_base **)(p_Var8 + 0x40) = local_78;
        *(_Rb_tree_node_base **)(p_Var8 + 0x48) = local_78;
LAB_006cf1e4:
        if ((local_8 == 0) ||
           ((uVar14 <= *(uint *)(local_10 + 0x20) &&
            ((uVar14 < *(uint *)(local_10 + 0x20) || (uVar18 <= *(uint *)(local_10 + 0x24))))))) {
LAB_006cf278:
          auVar24 = FUN_006ca584(auStack_30,p_Var20);
          p_Var15 = auVar24._0_8_;
          if (auVar24._8_8_ != 0) goto LAB_006ceaf0;
          uVar12 = *(undefined8 *)(p_Var8 + 0x38);
LAB_006cf228:
          local_78 = p_Var15 + 0x30;
          FUN_006cb284(p_Var17,uVar12);
          operator_delete(p_Var8);
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = local_10;
          auVar24 = auVar4 << 0x40;
LAB_006ceaf0:
          p_Var15 = auVar24._8_8_;
          if ((auVar24._0_8_ == 0) && (p_Var15 != (_Rb_tree_node_base *)local_28)) {
LAB_006ceb00:
            uVar14 = *(uint *)(p_Var8 + 0x20);
            uVar16 = *(uint *)(p_Var15 + 0x20);
            if (uVar16 <= uVar14) goto LAB_006cf2c0;
            bVar6 = true;
          }
          else {
            bVar6 = true;
          }
LAB_006ceb20:
          std::_Rb_tree_insert_and_rebalance(bVar6,p_Var8,p_Var15,(_Rb_tree_node_base *)local_28);
          local_8 = local_8 + 1;
          p_Var15 = p_Var8;
        }
        p_Var20 = *(_Rb_tree_node_base **)(p_Var15 + 0x38);
        uVar14 = (uint)(byte)p_Var11[0x73];
        p_Var17 = local_78;
        uVar18 = uVar14;
        if (p_Var20 == (_Rb_tree_node_base *)0x0) goto LAB_006ceb48;
LAB_006cef74:
        uVar14 = uVar18;
        p_Var8 = p_Var17;
        do {
          while (p_Var13 = p_Var20, *(uint *)(p_Var13 + 0x20) < uVar14) {
            p_Var20 = *(_Rb_tree_node_base **)(p_Var13 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var13 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_006cef90;
          }
          p_Var20 = *(_Rb_tree_node_base **)(p_Var13 + 0x10);
          p_Var8 = p_Var13;
        } while (*(_Rb_tree_node_base **)(p_Var13 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006cef90:
        auVar23._8_8_ = p_Var8;
        auVar23._0_8_ = p_Var8;
        if (p_Var8 == p_Var17) goto LAB_006ceb48;
        if (*(uint *)(p_Var8 + 0x20) <= uVar14) goto LAB_006cebf0;
        local_78 = p_Var15 + 0x28;
        p_Var9 = operator_new(0x78);
        *(uint *)(p_Var9 + 0x20) = uVar14;
        p_Var20 = p_Var9 + 0x60;
        *(undefined8 *)(p_Var9 + 0x30) = 0;
        p_Var13 = p_Var9 + 0x20;
        *(undefined8 *)(p_Var9 + 0x38) = 0;
        *(undefined8 *)(p_Var9 + 0x40) = 0;
        *(undefined8 *)(p_Var9 + 0x48) = 0;
        *(_Rb_tree_node_base **)(p_Var9 + 0x50) = p_Var20;
        *(undefined4 *)(p_Var9 + 0x58) = 0;
        *(undefined4 *)(p_Var9 + 0x5c) = 4;
        uVar18 = *(uint *)(p_Var8 + 0x20);
        if (uVar14 < uVar18) {
          if (*(_Rb_tree_node_base **)(p_Var15 + 0x40) == p_Var8) goto joined_r0x006cf054;
          uVar21 = std::_Rb_tree_decrement(p_Var8);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar21;
          auVar2 = auVar5 << 0x40;
          if (uVar14 <= *(uint *)(uVar21 + 0x20)) goto LAB_006cf248;
          if (*(long *)(uVar21 + 0x18) != 0) goto joined_r0x006cf054;
          goto LAB_006cebb4;
        }
        if (uVar14 == uVar18) goto LAB_006cf078;
        if (*(_Rb_tree_node_base **)(p_Var15 + 0x48) != p_Var8) {
          lVar22 = std::_Rb_tree_increment(p_Var8);
          auVar2._8_8_ = lVar22;
          auVar2._0_8_ = lVar22;
          if (*(uint *)(lVar22 + 0x20) <= uVar14) goto LAB_006cf248;
          if (*(long *)(p_Var8 + 0x18) != 0) goto LAB_006cebb4;
        }
LAB_006cebcc:
        bVar6 = uVar14 < uVar18;
LAB_006cebd8:
        std::_Rb_tree_insert_and_rebalance(bVar6,p_Var9,p_Var8,p_Var17);
        *(long *)(local_78 + 0x28) = *(long *)(local_78 + 0x28) + 1;
        p_Var8 = p_Var9;
      }
      else {
        p_Var17 = local_20;
        p_Var15 = (_Rb_tree_node_base *)local_28;
        do {
          while( true ) {
            p_Var20 = p_Var17;
            if (((uint)(byte)_Var1 <= *(uint *)(p_Var20 + 0x20)) &&
               (((uint)(byte)_Var1 < *(uint *)(p_Var20 + 0x20) ||
                ((uint)(byte)p_Var11[0x72] <= *(uint *)(p_Var20 + 0x24))))) break;
            p_Var17 = *(_Rb_tree_node_base **)(p_Var20 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var20 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_006cea14;
          }
          p_Var17 = *(_Rb_tree_node_base **)(p_Var20 + 0x10);
          p_Var15 = p_Var20;
        } while (*(_Rb_tree_node_base **)(p_Var20 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006cea14:
        auVar24._8_8_ = p_Var15;
        auVar24._0_8_ = p_Var15;
        if (p_Var15 == (_Rb_tree_node_base *)local_28) goto LAB_006cf1a8;
        uVar19 = (uint)(byte)_Var1;
        if ((uVar19 < *(uint *)(p_Var15 + 0x20)) ||
           ((uVar19 == *(uint *)(p_Var15 + 0x20) && (uVar18 < *(uint *)(p_Var15 + 0x24))))) {
          p_Var8 = operator_new(0x58);
          p_Var17 = p_Var8 + 0x28;
          local_78 = p_Var8 + 0x30;
          *(uint *)(p_Var8 + 0x20) = uVar19;
          *(uint *)(p_Var8 + 0x24) = uVar18;
          p_Var20 = p_Var8 + 0x20;
          *(undefined4 *)(p_Var8 + 0x30) = 0;
          *(undefined8 *)(p_Var8 + 0x38) = 0;
          *(undefined8 *)(p_Var8 + 0x50) = 0;
          *(_Rb_tree_node_base **)(p_Var8 + 0x40) = local_78;
          *(_Rb_tree_node_base **)(p_Var8 + 0x48) = local_78;
          if (p_Var15 == (_Rb_tree_node_base *)local_28) goto LAB_006cf1e4;
          uVar16 = *(uint *)(p_Var15 + 0x20);
          if (uVar19 < uVar16) {
LAB_006cf0dc:
            if (local_18 != p_Var15) {
              p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var15);
              if ((*(uint *)(p_Var13 + 0x20) < uVar14) ||
                 ((*(uint *)(p_Var13 + 0x20) <= uVar14 && (*(uint *)(p_Var13 + 0x24) < uVar18)))) {
                p_Var17 = (_Rb_tree_node_base *)0x0;
                if (*(long *)(p_Var13 + 0x18) != 0) {
                  p_Var13 = p_Var15;
                  p_Var17 = p_Var15;
                }
                auVar24._8_8_ = p_Var13;
                auVar24._0_8_ = p_Var17;
                goto LAB_006ceaf0;
              }
              goto LAB_006cf278;
            }
            goto LAB_006ceaf0;
          }
          if (uVar14 == uVar16) {
            if (uVar18 < *(uint *)(p_Var15 + 0x24)) goto LAB_006cf0dc;
            if (*(uint *)(p_Var15 + 0x24) < uVar18) goto LAB_006cea88;
            uVar12 = 0;
            goto LAB_006cf228;
          }
LAB_006cea88:
          if (local_10 == p_Var15) goto LAB_006ceb00;
          lVar22 = std::_Rb_tree_increment(p_Var15);
          auVar24._8_8_ = lVar22;
          auVar24._0_8_ = lVar22;
          if ((*(uint *)(lVar22 + 0x20) <= uVar14) &&
             ((*(uint *)(lVar22 + 0x20) < uVar14 || (*(uint *)(lVar22 + 0x24) <= uVar18))))
          goto LAB_006cf278;
          if (*(long *)(p_Var15 + 0x18) != 0) goto LAB_006ceaf0;
LAB_006cf2c0:
          if (uVar16 < uVar14) {
            bVar6 = false;
          }
          else {
            bVar6 = *(uint *)(p_Var8 + 0x24) < *(uint *)(p_Var15 + 0x24);
          }
          goto LAB_006ceb20;
        }
        p_Var20 = *(_Rb_tree_node_base **)(p_Var15 + 0x38);
        p_Var17 = p_Var15 + 0x30;
        uVar14 = (uint)(byte)p_Var11[0x73];
        uVar18 = (uint)(byte)p_Var11[0x73];
        if (p_Var20 != (_Rb_tree_node_base *)0x0) goto LAB_006cef74;
LAB_006ceb48:
        local_78 = p_Var15 + 0x28;
        p_Var9 = operator_new(0x78);
        *(uint *)(p_Var9 + 0x20) = uVar14;
        p_Var20 = p_Var9 + 0x60;
        *(undefined8 *)(p_Var9 + 0x30) = 0;
        p_Var13 = p_Var9 + 0x20;
        *(undefined8 *)(p_Var9 + 0x38) = 0;
        *(undefined8 *)(p_Var9 + 0x40) = 0;
        *(undefined8 *)(p_Var9 + 0x48) = 0;
        *(_Rb_tree_node_base **)(p_Var9 + 0x50) = p_Var20;
        *(undefined4 *)(p_Var9 + 0x58) = 0;
        *(undefined4 *)(p_Var9 + 0x5c) = 4;
        if ((*(long *)(p_Var15 + 0x50) != 0) &&
           (*(uint *)(*(ulong *)(p_Var15 + 0x48) + 0x20) < uVar14)) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(p_Var15 + 0x48);
          auVar2 = auVar3 << 0x40;
LAB_006cebb4:
          p_Var8 = auVar2._8_8_;
          if ((auVar2._0_8_ == 0) && (p_Var8 != p_Var17)) {
            uVar14 = *(uint *)(p_Var9 + 0x20);
            uVar18 = *(uint *)(p_Var8 + 0x20);
            goto LAB_006cebcc;
          }
          bVar6 = true;
          goto LAB_006cebd8;
        }
LAB_006cf248:
        auVar23 = FUN_006ca66c(local_78,p_Var13);
joined_r0x006cf054:
        auVar2 = auVar23;
        p_Var8 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) goto LAB_006cebb4;
        if (*(_Rb_tree_node_base **)(p_Var9 + 0x50) != p_Var20) {
          free(*(_Rb_tree_node_base **)(p_Var9 + 0x50));
        }
LAB_006cf078:
        operator_delete(p_Var9);
      }
LAB_006cebf0:
      *(undefined4 *)(p_Var8 + 0x28) = *(undefined4 *)(p_Var11 + 0x28);
      uVar12 = *(undefined8 *)(p_Var11 + 0x38);
      *(undefined8 *)(p_Var8 + 0x30) = *(undefined8 *)(p_Var11 + 0x30);
      *(undefined8 *)(p_Var8 + 0x38) = uVar12;
      uVar12 = *(undefined8 *)(p_Var11 + 0x48);
      *(undefined8 *)(p_Var8 + 0x40) = *(undefined8 *)(p_Var11 + 0x40);
      *(undefined8 *)(p_Var8 + 0x48) = uVar12;
      FUN_006ce884(p_Var8 + 0x50,p_Var11 + 0x50);
      p_Var8[0x70] = p_Var11[0x70];
      p_Var8[0x71] = p_Var11[0x71];
      p_Var8[0x72] = p_Var11[0x72];
      p_Var8[0x73] = p_Var11[0x73];
      p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
    } while (p_Var11 != (_Rb_tree_node_base *)&DAT_013e20a0);
  }
LAB_006cec48:
  std::string::string((string *)&local_40,"",(allocator *)&local_38);
  p_Var11 = local_18;
  if (local_18 != (_Rb_tree_node_base *)local_28) {
    do {
      lVar22 = *(long *)(p_Var11 + 0x40);
      iVar7 = *(int *)(lVar22 + 0x28);
      if (iVar7 != 0x2d) {
        uVar14 = (uint)(0xffffffffffffffff >> ((ulong)(0x40 - *(int *)(p_Var11 + 0x24)) & 0x3f)) &
                 (uint)(param_3 >> ((ulong)*(uint *)(p_Var11 + 0x20) & 0x3f));
        if (iVar7 - 0x27U < 2) {
          if ((uVar14 != 0) ||
             (((iVar7 != 0x28 && (iVar7 = FUN_006caee4(param_3,8), iVar7 != 8)) &&
              (iVar7 = FUN_006caee4(param_3,8), iVar7 != 2)))) {
            lVar10 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
            uVar21 = *(ulong *)(lVar22 + 0x38);
            if ((ulong)(*(long *)(lVar10 + 0x10) - (long)*(void **)(lVar10 + 0x18)) < uVar21) {
              lVar10 = FUN_0101f278(lVar10,*(void **)(lVar22 + 0x30),uVar21);
            }
            else if (uVar21 != 0) {
              memcpy(*(void **)(lVar10 + 0x18),*(void **)(lVar22 + 0x30),uVar21);
              *(ulong *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + uVar21;
            }
            FUN_005debd0(lVar10,"(");
            if (*(int *)(lVar22 + 0x28) == 0x27) {
              FUN_0101f034(param_2,uVar14);
            }
            else {
              lVar22 = 0;
              bVar6 = false;
              do {
                if ((1 << (ulong)((uint)lVar22 & 0x1f) & uVar14) != 0) {
                  if (bVar6) {
                    FUN_005debd0(param_2,&DAT_011cf468);
                  }
                  FUN_0101f034(param_2,lVar22);
                  bVar6 = true;
                }
                lVar22 = lVar22 + 1;
              } while (lVar22 != 8);
            }
            FUN_005debd0(param_2,&DAT_0130d950);
            goto LAB_006cecf4;
          }
        }
        else if (iVar7 - 0x2eU < 8) {
          local_38 = FUN_006ca488(uVar14);
          lVar22 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
          lVar10 = FUN_006ca778((allocator *)&local_38);
          uVar21 = *(ulong *)(lVar10 + 0x38);
          if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(void **)(lVar22 + 0x18)) < uVar21) {
            FUN_0101f278(lVar22,*(void **)(lVar10 + 0x30),uVar21);
          }
          else if (uVar21 != 0) {
            memcpy(*(void **)(lVar22 + 0x18),*(void **)(lVar10 + 0x30),uVar21);
            *(ulong *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + uVar21;
          }
          if (local_38._4_4_ != 0) {
            uVar12 = FUN_005debd0(param_2,":");
            lVar22 = FUN_006ca778((long)&local_38 + 4);
            FUN_0069f48c(uVar12,*(undefined8 *)(lVar22 + 0x30),*(undefined8 *)(lVar22 + 0x38));
          }
LAB_006cecf4:
          std::string::assign((string *)&local_40,":",1);
        }
        else if (*(_Rb_tree_node_base **)(p_Var11 + 0x38) != (_Rb_tree_node_base *)0x0) {
          p_Var17 = *(_Rb_tree_node_base **)(p_Var11 + 0x38);
          p_Var15 = p_Var11 + 0x30;
          do {
            while (p_Var20 = p_Var17, *(uint *)(p_Var20 + 0x20) < uVar14) {
              p_Var17 = *(_Rb_tree_node_base **)(p_Var20 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var20 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_006ced8c;
            }
            p_Var17 = *(_Rb_tree_node_base **)(p_Var20 + 0x10);
            p_Var15 = p_Var20;
          } while (*(_Rb_tree_node_base **)(p_Var20 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006ced8c:
          if (((p_Var11 + 0x30 != p_Var15) && (*(uint *)(p_Var15 + 0x20) <= uVar14)) &&
             (*(long *)(p_Var15 + 0x38) != 0)) {
            uVar12 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
            FUN_0069f48c(uVar12,*(undefined8 *)(p_Var15 + 0x30),*(undefined8 *)(p_Var15 + 0x38));
            goto LAB_006cecf4;
          }
        }
      }
      p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
    } while (p_Var11 != (_Rb_tree_node_base *)local_28);
  }
  if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006ca730((undefined8 *)(local_40 + -0x18),(allocator *)&local_38);
  }
  FUN_006cb4a0(auStack_30,local_20);
  return;
}

