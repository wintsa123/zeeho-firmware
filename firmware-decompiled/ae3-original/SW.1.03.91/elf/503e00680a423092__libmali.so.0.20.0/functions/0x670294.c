// 功能：功能未能确认；可见对 _M_copy 的调用。
// rea decompile_all
// name: std::_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>::_M_copy
// address: 0x670294
// body: available
// range: 0x670294-0x670a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<llvm::Bifrost::SpecialPurposeRegs, llvm::Bifrost::SpecialPurposeRegs,
   std::_Identity<llvm::Bifrost::SpecialPurposeRegs>, std::less<llvm::Bifrost::SpecialPurposeRegs>,
   std::allocator<llvm::Bifrost::SpecialPurposeRegs>
   >::_M_copy(std::_Rb_tree_node<llvm::Bifrost::SpecialPurposeRegs> const*,
   std::_Rb_tree_node<llvm::Bifrost::SpecialPurposeRegs>*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
::_M_copy(_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
          *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  undefined8 uVar3;
  undefined4 *puVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  undefined4 *puVar10;
  _Rb_tree_node *p_Var11;
  _Rb_tree_node *p_Var12;
  _Rb_tree_node *p_Var13;
  _Rb_tree_node *p_Var14;
  _Rb_tree_node *p_Var15;
  _Rb_tree_node *p_Var16;
  _Rb_tree_node *p_Var17;
  _Rb_tree_node *p_Var18;
  _Rb_tree_node *p_Var19;
  _Rb_tree_node *p_Var20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  
  p_Var2 = operator_new(0x28);
  *(undefined4 *)(p_Var2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)p_Var2 = *(undefined4 *)param_1;
  *(undefined8 *)(p_Var2 + 0x10) = 0;
  *(undefined8 *)(p_Var2 + 0x18) = 0;
  *(_Rb_tree_node **)(p_Var2 + 8) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0x18) != (_Rb_tree_node *)0x0) {
    uVar3 = _M_copy(this,*(_Rb_tree_node **)(param_1 + 0x18),p_Var2);
    *(undefined8 *)(p_Var2 + 0x18) = uVar3;
  }
  p_Var6 = p_Var2;
  for (puVar4 = *(undefined4 **)(param_1 + 0x10); puVar4 != (undefined4 *)0x0;
      puVar4 = *(undefined4 **)(puVar4 + 4)) {
    p_Var5 = operator_new(0x28);
    *(undefined4 *)(p_Var5 + 0x20) = puVar4[8];
    *(undefined4 *)p_Var5 = *puVar4;
    *(undefined8 *)(p_Var5 + 0x10) = 0;
    *(undefined8 *)(p_Var5 + 0x18) = 0;
    *(_Rb_tree_node **)(p_Var6 + 0x10) = p_Var5;
    *(_Rb_tree_node **)(p_Var5 + 8) = p_Var6;
    puVar21 = *(undefined4 **)(puVar4 + 6);
    if (puVar21 != (undefined4 *)0x0) {
      p_Var6 = operator_new(0x28);
      *(undefined4 *)(p_Var6 + 0x20) = puVar21[8];
      *(undefined4 *)p_Var6 = *puVar21;
      *(undefined8 *)(p_Var6 + 0x10) = 0;
      *(undefined8 *)(p_Var6 + 0x18) = 0;
      *(_Rb_tree_node **)(p_Var6 + 8) = p_Var5;
      if (*(_Rb_tree_node **)(puVar21 + 6) != (_Rb_tree_node *)0x0) {
        uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar21 + 6),p_Var6);
        *(undefined8 *)(p_Var6 + 0x18) = uVar3;
      }
      p_Var8 = p_Var6;
      for (puVar21 = *(undefined4 **)(puVar21 + 4); puVar21 != (undefined4 *)0x0;
          puVar21 = *(undefined4 **)(puVar21 + 4)) {
        p_Var7 = operator_new(0x28);
        *(undefined4 *)(p_Var7 + 0x20) = puVar21[8];
        *(undefined4 *)p_Var7 = *puVar21;
        *(undefined8 *)(p_Var7 + 0x10) = 0;
        *(undefined8 *)(p_Var7 + 0x18) = 0;
        *(_Rb_tree_node **)(p_Var8 + 0x10) = p_Var7;
        *(_Rb_tree_node **)(p_Var7 + 8) = p_Var8;
        puVar22 = *(undefined4 **)(puVar21 + 6);
        if (puVar22 != (undefined4 *)0x0) {
          p_Var8 = operator_new(0x28);
          *(undefined4 *)(p_Var8 + 0x20) = puVar22[8];
          *(undefined4 *)p_Var8 = *puVar22;
          *(undefined8 *)(p_Var8 + 0x10) = 0;
          *(undefined8 *)(p_Var8 + 0x18) = 0;
          *(_Rb_tree_node **)(p_Var8 + 8) = p_Var7;
          if (*(_Rb_tree_node **)(puVar22 + 6) != (_Rb_tree_node *)0x0) {
            uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar22 + 6),p_Var8);
            *(undefined8 *)(p_Var8 + 0x18) = uVar3;
          }
          p_Var11 = p_Var8;
          for (puVar22 = *(undefined4 **)(puVar22 + 4); puVar22 != (undefined4 *)0x0;
              puVar22 = *(undefined4 **)(puVar22 + 4)) {
            p_Var9 = operator_new(0x28);
            *(undefined4 *)(p_Var9 + 0x20) = puVar22[8];
            *(undefined4 *)p_Var9 = *puVar22;
            *(undefined8 *)(p_Var9 + 0x10) = 0;
            *(undefined8 *)(p_Var9 + 0x18) = 0;
            *(_Rb_tree_node **)(p_Var11 + 0x10) = p_Var9;
            *(_Rb_tree_node **)(p_Var9 + 8) = p_Var11;
            puVar29 = *(undefined4 **)(puVar22 + 6);
            if (puVar29 != (undefined4 *)0x0) {
              puVar10 = operator_new(0x28);
              puVar10[8] = puVar29[8];
              *puVar10 = *puVar29;
              *(undefined8 *)(puVar10 + 4) = 0;
              *(undefined8 *)(puVar10 + 6) = 0;
              *(_Rb_tree_node **)(puVar10 + 2) = p_Var9;
              puVar27 = *(undefined4 **)(puVar29 + 6);
              if (puVar27 != (undefined4 *)0x0) {
                p_Var11 = operator_new(0x28);
                *(undefined4 *)(p_Var11 + 0x20) = puVar27[8];
                *(undefined4 *)p_Var11 = *puVar27;
                *(undefined8 *)(p_Var11 + 0x10) = 0;
                *(undefined8 *)(p_Var11 + 0x18) = 0;
                *(undefined4 **)(p_Var11 + 8) = puVar10;
                if (*(_Rb_tree_node **)(puVar27 + 6) != (_Rb_tree_node *)0x0) {
                  uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar27 + 6),p_Var11);
                  *(undefined8 *)(p_Var11 + 0x18) = uVar3;
                }
                p_Var13 = p_Var11;
                for (puVar27 = *(undefined4 **)(puVar27 + 4); puVar27 != (undefined4 *)0x0;
                    puVar27 = *(undefined4 **)(puVar27 + 4)) {
                  p_Var12 = operator_new(0x28);
                  *(undefined4 *)(p_Var12 + 0x20) = puVar27[8];
                  *(undefined4 *)p_Var12 = *puVar27;
                  *(undefined8 *)(p_Var12 + 0x10) = 0;
                  *(undefined8 *)(p_Var12 + 0x18) = 0;
                  *(_Rb_tree_node **)(p_Var13 + 0x10) = p_Var12;
                  *(_Rb_tree_node **)(p_Var12 + 8) = p_Var13;
                  puVar28 = *(undefined4 **)(puVar27 + 6);
                  if (puVar28 != (undefined4 *)0x0) {
                    p_Var13 = operator_new(0x28);
                    *(undefined4 *)(p_Var13 + 0x20) = puVar28[8];
                    *(undefined4 *)p_Var13 = *puVar28;
                    *(undefined8 *)(p_Var13 + 0x10) = 0;
                    *(undefined8 *)(p_Var13 + 0x18) = 0;
                    *(_Rb_tree_node **)(p_Var13 + 8) = p_Var12;
                    if (*(_Rb_tree_node **)(puVar28 + 6) != (_Rb_tree_node *)0x0) {
                      uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar28 + 6),p_Var13);
                      *(undefined8 *)(p_Var13 + 0x18) = uVar3;
                    }
                    p_Var15 = p_Var13;
                    for (puVar28 = *(undefined4 **)(puVar28 + 4); puVar28 != (undefined4 *)0x0;
                        puVar28 = *(undefined4 **)(puVar28 + 4)) {
                      p_Var14 = operator_new(0x28);
                      *(undefined4 *)(p_Var14 + 0x20) = puVar28[8];
                      *(undefined4 *)p_Var14 = *puVar28;
                      *(undefined8 *)(p_Var14 + 0x10) = 0;
                      *(undefined8 *)(p_Var14 + 0x18) = 0;
                      *(_Rb_tree_node **)(p_Var15 + 0x10) = p_Var14;
                      *(_Rb_tree_node **)(p_Var14 + 8) = p_Var15;
                      if (*(_Rb_tree_node **)(puVar28 + 6) != (_Rb_tree_node *)0x0) {
                        uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar28 + 6),p_Var14);
                        *(undefined8 *)(p_Var14 + 0x18) = uVar3;
                      }
                      p_Var15 = p_Var14;
                    }
                    *(_Rb_tree_node **)(p_Var12 + 0x18) = p_Var13;
                  }
                  p_Var13 = p_Var12;
                }
                *(_Rb_tree_node **)(puVar10 + 6) = p_Var11;
              }
              puVar27 = puVar10;
              for (puVar29 = *(undefined4 **)(puVar29 + 4); puVar29 != (undefined4 *)0x0;
                  puVar29 = *(undefined4 **)(puVar29 + 4)) {
                puVar28 = operator_new(0x28);
                puVar28[8] = puVar29[8];
                *puVar28 = *puVar29;
                *(undefined8 *)(puVar28 + 4) = 0;
                *(undefined8 *)(puVar28 + 6) = 0;
                *(undefined4 **)(puVar27 + 4) = puVar28;
                *(undefined4 **)(puVar28 + 2) = puVar27;
                puVar27 = *(undefined4 **)(puVar29 + 6);
                if (puVar27 != (undefined4 *)0x0) {
                  p_Var11 = operator_new(0x28);
                  *(undefined4 *)(p_Var11 + 0x20) = puVar27[8];
                  *(undefined4 *)p_Var11 = *puVar27;
                  *(undefined8 *)(p_Var11 + 0x10) = 0;
                  *(undefined8 *)(p_Var11 + 0x18) = 0;
                  *(undefined4 **)(p_Var11 + 8) = puVar28;
                  if (*(_Rb_tree_node **)(puVar27 + 6) != (_Rb_tree_node *)0x0) {
                    uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar27 + 6),p_Var11);
                    *(undefined8 *)(p_Var11 + 0x18) = uVar3;
                  }
                  p_Var13 = p_Var11;
                  for (puVar27 = *(undefined4 **)(puVar27 + 4); puVar27 != (undefined4 *)0x0;
                      puVar27 = *(undefined4 **)(puVar27 + 4)) {
                    p_Var12 = operator_new(0x28);
                    *(undefined4 *)(p_Var12 + 0x20) = puVar27[8];
                    *(undefined4 *)p_Var12 = *puVar27;
                    *(undefined8 *)(p_Var12 + 0x10) = 0;
                    *(undefined8 *)(p_Var12 + 0x18) = 0;
                    *(_Rb_tree_node **)(p_Var13 + 0x10) = p_Var12;
                    *(_Rb_tree_node **)(p_Var12 + 8) = p_Var13;
                    puVar23 = *(undefined4 **)(puVar27 + 6);
                    if (puVar23 != (undefined4 *)0x0) {
                      p_Var13 = operator_new(0x28);
                      *(undefined4 *)(p_Var13 + 0x20) = puVar23[8];
                      *(undefined4 *)p_Var13 = *puVar23;
                      *(undefined8 *)(p_Var13 + 0x10) = 0;
                      *(undefined8 *)(p_Var13 + 0x18) = 0;
                      *(_Rb_tree_node **)(p_Var13 + 8) = p_Var12;
                      if (*(_Rb_tree_node **)(puVar23 + 6) != (_Rb_tree_node *)0x0) {
                        uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar23 + 6),p_Var13);
                        *(undefined8 *)(p_Var13 + 0x18) = uVar3;
                      }
                      p_Var15 = p_Var13;
                      for (puVar23 = *(undefined4 **)(puVar23 + 4); puVar23 != (undefined4 *)0x0;
                          puVar23 = *(undefined4 **)(puVar23 + 4)) {
                        p_Var14 = operator_new(0x28);
                        *(undefined4 *)(p_Var14 + 0x20) = puVar23[8];
                        *(undefined4 *)p_Var14 = *puVar23;
                        *(undefined8 *)(p_Var14 + 0x10) = 0;
                        *(undefined8 *)(p_Var14 + 0x18) = 0;
                        *(_Rb_tree_node **)(p_Var15 + 0x10) = p_Var14;
                        *(_Rb_tree_node **)(p_Var14 + 8) = p_Var15;
                        puVar24 = *(undefined4 **)(puVar23 + 6);
                        if (puVar24 != (undefined4 *)0x0) {
                          p_Var15 = operator_new(0x28);
                          *(undefined4 *)(p_Var15 + 0x20) = puVar24[8];
                          *(undefined4 *)p_Var15 = *puVar24;
                          *(undefined8 *)(p_Var15 + 0x10) = 0;
                          *(undefined8 *)(p_Var15 + 0x18) = 0;
                          *(_Rb_tree_node **)(p_Var15 + 8) = p_Var14;
                          if (*(_Rb_tree_node **)(puVar24 + 6) != (_Rb_tree_node *)0x0) {
                            uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar24 + 6),p_Var15);
                            *(undefined8 *)(p_Var15 + 0x18) = uVar3;
                          }
                          p_Var17 = p_Var15;
                          for (puVar24 = *(undefined4 **)(puVar24 + 4); puVar24 != (undefined4 *)0x0
                              ; puVar24 = *(undefined4 **)(puVar24 + 4)) {
                            p_Var16 = operator_new(0x28);
                            *(undefined4 *)(p_Var16 + 0x20) = puVar24[8];
                            *(undefined4 *)p_Var16 = *puVar24;
                            *(undefined8 *)(p_Var16 + 0x10) = 0;
                            *(undefined8 *)(p_Var16 + 0x18) = 0;
                            *(_Rb_tree_node **)(p_Var17 + 0x10) = p_Var16;
                            *(_Rb_tree_node **)(p_Var16 + 8) = p_Var17;
                            puVar25 = *(undefined4 **)(puVar24 + 6);
                            if (puVar25 != (undefined4 *)0x0) {
                              p_Var17 = operator_new(0x28);
                              *(undefined4 *)(p_Var17 + 0x20) = puVar25[8];
                              *(undefined4 *)p_Var17 = *puVar25;
                              *(undefined8 *)(p_Var17 + 0x10) = 0;
                              *(undefined8 *)(p_Var17 + 0x18) = 0;
                              *(_Rb_tree_node **)(p_Var17 + 8) = p_Var16;
                              if (*(_Rb_tree_node **)(puVar25 + 6) != (_Rb_tree_node *)0x0) {
                                uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar25 + 6),p_Var17);
                                *(undefined8 *)(p_Var17 + 0x18) = uVar3;
                              }
                              p_Var19 = p_Var17;
                              for (puVar25 = *(undefined4 **)(puVar25 + 4);
                                  puVar25 != (undefined4 *)0x0;
                                  puVar25 = *(undefined4 **)(puVar25 + 4)) {
                                p_Var18 = operator_new(0x28);
                                *(undefined4 *)(p_Var18 + 0x20) = puVar25[8];
                                *(undefined4 *)p_Var18 = *puVar25;
                                *(undefined8 *)(p_Var18 + 0x10) = 0;
                                *(undefined8 *)(p_Var18 + 0x18) = 0;
                                *(_Rb_tree_node **)(p_Var19 + 0x10) = p_Var18;
                                *(_Rb_tree_node **)(p_Var18 + 8) = p_Var19;
                                puVar26 = *(undefined4 **)(puVar25 + 6);
                                if (puVar26 != (undefined4 *)0x0) {
                                  p_Var19 = operator_new(0x28);
                                  *(undefined4 *)(p_Var19 + 0x20) = puVar26[8];
                                  *(undefined4 *)p_Var19 = *puVar26;
                                  *(undefined8 *)(p_Var19 + 0x10) = 0;
                                  *(undefined8 *)(p_Var19 + 0x18) = 0;
                                  *(_Rb_tree_node **)(p_Var19 + 8) = p_Var18;
                                  if (*(_Rb_tree_node **)(puVar26 + 6) != (_Rb_tree_node *)0x0) {
                                    uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar26 + 6),p_Var19);
                                    *(undefined8 *)(p_Var19 + 0x18) = uVar3;
                                  }
                                  p_Var1 = p_Var19;
                                  for (puVar26 = *(undefined4 **)(puVar26 + 4);
                                      puVar26 != (undefined4 *)0x0;
                                      puVar26 = *(undefined4 **)(puVar26 + 4)) {
                                    p_Var20 = operator_new(0x28);
                                    *(undefined4 *)(p_Var20 + 0x20) = puVar26[8];
                                    *(undefined4 *)p_Var20 = *puVar26;
                                    *(undefined8 *)(p_Var20 + 0x10) = 0;
                                    *(undefined8 *)(p_Var20 + 0x18) = 0;
                                    *(_Rb_tree_node **)(p_Var1 + 0x10) = p_Var20;
                                    *(_Rb_tree_node **)(p_Var20 + 8) = p_Var1;
                                    if (*(_Rb_tree_node **)(puVar26 + 6) != (_Rb_tree_node *)0x0) {
                                      uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar26 + 6),p_Var20)
                                      ;
                                      *(undefined8 *)(p_Var20 + 0x18) = uVar3;
                                    }
                                    p_Var1 = p_Var20;
                                  }
                                  *(_Rb_tree_node **)(p_Var18 + 0x18) = p_Var19;
                                }
                                p_Var19 = p_Var18;
                              }
                              *(_Rb_tree_node **)(p_Var16 + 0x18) = p_Var17;
                            }
                            p_Var17 = p_Var16;
                          }
                          *(_Rb_tree_node **)(p_Var14 + 0x18) = p_Var15;
                        }
                        p_Var15 = p_Var14;
                      }
                      *(_Rb_tree_node **)(p_Var12 + 0x18) = p_Var13;
                    }
                    p_Var13 = p_Var12;
                  }
                  *(_Rb_tree_node **)(puVar28 + 6) = p_Var11;
                }
                puVar27 = puVar28;
              }
              *(undefined4 **)(p_Var9 + 0x18) = puVar10;
            }
            p_Var11 = p_Var9;
          }
          *(_Rb_tree_node **)(p_Var7 + 0x18) = p_Var8;
        }
        p_Var8 = p_Var7;
      }
      *(_Rb_tree_node **)(p_Var5 + 0x18) = p_Var6;
    }
    p_Var6 = p_Var5;
  }
  return p_Var2;
}

