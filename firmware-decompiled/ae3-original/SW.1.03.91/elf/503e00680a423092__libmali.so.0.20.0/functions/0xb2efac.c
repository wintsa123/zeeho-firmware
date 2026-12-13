// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_increment 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>::_M_get_insert_hint_unique_pos
// address: 0xb2efac
// body: available
// range: 0xb2efac-0xb2f31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::pair<unsigned int, llvm::MVT::SimpleValueType>, std::pair<std::pair<unsigned
   int, llvm::MVT::SimpleValueType> const, llvm::MVT::SimpleValueType>,
   std::_Select1st<std::pair<std::pair<unsigned int, llvm::MVT::SimpleValueType> const,
   llvm::MVT::SimpleValueType> >, std::less<std::pair<unsigned int, llvm::MVT::SimpleValueType> >,
   std::allocator<std::pair<std::pair<unsigned int, llvm::MVT::SimpleValueType> const,
   llvm::MVT::SimpleValueType> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::pair<unsigned int,
   llvm::MVT::SimpleValueType> const, llvm::MVT::SimpleValueType> >, std::pair<unsigned int,
   llvm::MVT::SimpleValueType> const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
           *this,_Rb_tree_node_base *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
  *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var3 = this + 8;
  if (p_Var3 == (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                 *)param_2) {
    if (*(long *)(this + 0x28) != 0) {
      p_Var6 = *(_Rb_tree_node_base **)(this + 0x20);
      if ((*(uint *)(p_Var6 + 0x20) < *param_3) ||
         ((*(uint *)(p_Var6 + 0x20) <= *param_3 &&
          ((byte)p_Var6[0x24] < (byte)*(_Rb_tree_node_base *)(param_3 + 1))))) goto LAB_00b2f1e8;
    }
    p_Var6 = *(_Rb_tree_node_base **)(this + 0x10);
    if (p_Var6 != (_Rb_tree_node_base *)0x0) {
      uVar5 = *param_3;
      uVar2 = *(uint *)(p_Var6 + 0x20);
      bVar1 = uVar5 <= uVar2;
      p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                *)p_Var6;
      if (uVar5 < uVar2) goto LAB_00b2f1b8;
      do {
        if ((bVar1) &&
           ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <
            (byte)*(_Rb_tree_node_base *)(p_Var3 + 0x24))) goto LAB_00b2f1b8;
        p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
        bVar1 = false;
        while( true ) {
          if (p_Var6 == (_Rb_tree_node_base *)0x0) {
            if (bVar1) goto LAB_00b2f1f8;
            p_Var4 = (_Rb_tree_node_base *)p_Var3;
            param_2 = (_Rb_tree_node_base *)p_Var3;
            goto LAB_00b2f21c;
          }
          uVar2 = *(uint *)(p_Var6 + 0x20);
          bVar1 = uVar5 <= uVar2;
          p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                    *)p_Var6;
          if (!bVar1 || uVar2 == uVar5) break;
LAB_00b2f1b8:
          bVar1 = true;
          p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
        }
      } while( true );
    }
LAB_00b2f1f8:
    p_Var4 = *(_Rb_tree_node_base **)(this + 0x18);
    if (p_Var4 != (_Rb_tree_node_base *)p_Var3) {
      param_2 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var3);
      uVar5 = *param_3;
      uVar2 = *(uint *)(param_2 + 0x20);
      p_Var4 = (_Rb_tree_node_base *)p_Var3;
LAB_00b2f21c:
      bVar1 = uVar2 <= uVar5;
      if (!bVar1 || uVar5 == uVar2) {
LAB_00b2f2ac:
        if (!bVar1) {
LAB_00b2effc:
          auVar7._8_8_ = 0;
          auVar7._0_8_ = param_2;
          return auVar7;
        }
        if ((byte)param_2[0x24] < (byte)*(_Rb_tree_node_base *)(param_3 + 1)) {
          param_2 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var4 = (_Rb_tree_node_base *)0x0;
        }
        p_Var6 = p_Var4;
        goto LAB_00b2f04c;
      }
    }
LAB_00b2f224:
    param_2 = (_Rb_tree_node_base *)0x0;
    p_Var6 = p_Var4;
  }
  else {
    uVar5 = *param_3;
    p_Var6 = param_2;
    if (uVar5 < *(uint *)(param_2 + 0x20)) {
LAB_00b2f018:
      p_Var6 = *(_Rb_tree_node_base **)(this + 0x18);
      if (p_Var6 != param_2) {
        p_Var4 = (_Rb_tree_node_base *)_Rb_tree_decrement(param_2);
        if ((uVar5 <= *(uint *)(p_Var4 + 0x20)) &&
           ((uVar5 < *(uint *)(p_Var4 + 0x20) ||
            ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <= (byte)p_Var4[0x24])))) {
          p_Var4 = *(_Rb_tree_node_base **)(this + 0x10);
          if (p_Var4 != (_Rb_tree_node_base *)0x0) {
            uVar2 = *(uint *)(p_Var4 + 0x20);
            bVar1 = uVar2 <= uVar5;
            p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                      *)p_Var4;
            if (!bVar1) goto LAB_00b2f100;
            do {
              if ((!bVar1 || uVar5 == uVar2) &&
                 ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <
                  (byte)*(_Rb_tree_node_base *)(p_Var3 + 0x24))) goto LAB_00b2f100;
              p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
              bVar1 = false;
              while( true ) {
                if (p_Var4 == (_Rb_tree_node_base *)0x0) {
                  if (bVar1) goto LAB_00b2f278;
                  param_2 = (_Rb_tree_node_base *)p_Var3;
                  goto LAB_00b2f238;
                }
                uVar2 = *(uint *)(p_Var4 + 0x20);
                bVar1 = true;
                p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                          *)p_Var4;
                if (uVar2 <= uVar5) break;
LAB_00b2f100:
                bVar1 = true;
                p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
              }
            } while( true );
          }
LAB_00b2f278:
          if (p_Var6 != (_Rb_tree_node_base *)p_Var3) {
            param_2 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var3);
            uVar2 = *(uint *)(param_2 + 0x20);
LAB_00b2f238:
            p_Var6 = (_Rb_tree_node_base *)p_Var3;
            if (uVar5 <= uVar2) {
              if (uVar5 < uVar2) {
                p_Var6 = (_Rb_tree_node_base *)0x0;
              }
              else if ((byte)param_2[0x24] < (byte)*(_Rb_tree_node_base *)(param_3 + 1)) {
                param_2 = (_Rb_tree_node_base *)0x0;
              }
              else {
                p_Var6 = (_Rb_tree_node_base *)0x0;
              }
              goto LAB_00b2f04c;
            }
          }
          param_2 = (_Rb_tree_node_base *)0x0;
          goto LAB_00b2f04c;
        }
        if (*(long *)(p_Var4 + 0x18) == 0) goto LAB_00b2f224;
      }
      p_Var6 = param_2;
      goto LAB_00b2f04c;
    }
    if (uVar5 <= *(uint *)(param_2 + 0x20)) {
      if ((byte)*(_Rb_tree_node_base *)(param_3 + 1) < (byte)param_2[0x24]) goto LAB_00b2f018;
      if ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <= (byte)param_2[0x24]) goto LAB_00b2effc;
    }
    if (*(_Rb_tree_node_base **)(this + 0x20) != param_2) {
      auVar9._0_8_ = _Rb_tree_increment(param_2);
      if ((*(uint *)(auVar9._0_8_ + 0x20) <= uVar5) &&
         ((uVar5 != *(uint *)(auVar9._0_8_ + 0x20) ||
          (*(byte *)(auVar9._0_8_ + 0x24) <= (byte)param_3[1])))) {
        p_Var6 = *(_Rb_tree_node_base **)(this + 0x10);
        if (p_Var6 != (_Rb_tree_node_base *)0x0) {
          uVar2 = *(uint *)(p_Var6 + 0x20);
          bVar1 = uVar2 <= uVar5;
          p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                    *)p_Var6;
          if (!bVar1) goto LAB_00b2f158;
          do {
            if ((!bVar1 || uVar5 == uVar2) &&
               ((byte)*(_Rb_tree_node_base *)(param_3 + 1) <
                (byte)*(_Rb_tree_node_base *)(p_Var3 + 0x24))) goto LAB_00b2f158;
            p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x18);
            bVar1 = false;
            while( true ) {
              if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                if (bVar1) goto LAB_00b2f2ec;
                param_2 = (_Rb_tree_node_base *)p_Var3;
                goto LAB_00b2f2a4;
              }
              uVar2 = *(uint *)(p_Var6 + 0x20);
              bVar1 = true;
              p_Var3 = (_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                        *)p_Var6;
              if (uVar2 <= uVar5) break;
LAB_00b2f158:
              bVar1 = true;
              p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
            }
          } while( true );
        }
LAB_00b2f2ec:
        p_Var4 = *(_Rb_tree_node_base **)(this + 0x18);
        if (p_Var4 != (_Rb_tree_node_base *)p_Var3) {
          param_2 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var3);
          uVar2 = *(uint *)(param_2 + 0x20);
LAB_00b2f2a4:
          bVar1 = uVar2 <= uVar5;
          p_Var4 = (_Rb_tree_node_base *)p_Var3;
          if (uVar5 <= uVar2) goto LAB_00b2f2ac;
        }
        goto LAB_00b2f224;
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        auVar9._8_8_ = auVar9._0_8_;
        return auVar9;
      }
    }
LAB_00b2f1e8:
    param_2 = (_Rb_tree_node_base *)0x0;
  }
LAB_00b2f04c:
  auVar8._8_8_ = p_Var6;
  auVar8._0_8_ = param_2;
  return auVar8;
}

