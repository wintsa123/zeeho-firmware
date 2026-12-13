// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、std::system_category 的调用。
// rea decompile_all
// name: FUN_006ec87c
// address: 0x6ec87c
// body: available
// range: 0x6ec87c-0x6ecd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6eccec to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_006ec87c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  _Rb_tree_node_base *p_Var3;
  undefined8 uVar4;
  undefined8 *puVar5;
  Enum *pEVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;
  undefined1 auVar9 [16];
  int local_238 [2];
  undefined8 local_230;
  undefined1 auStack_228 [72];
  undefined8 local_1e0;
  int local_1d8 [2];
  undefined4 local_1d0;
  int local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  int local_19c;
  undefined4 local_198;
  int local_194;
  undefined4 local_190;
  int local_18c;
  undefined4 local_188;
  int local_184;
  undefined4 local_180;
  int local_17c;
  undefined4 local_178;
  int local_174;
  undefined4 local_170;
  int local_16c;
  undefined4 local_168;
  int local_164;
  undefined4 local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [64];
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  int local_c8;
  uint local_c4;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80 [9];
  undefined4 local_38;
  _Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  local_130 = auStack_120;
  local_124 = 8;
  local_128 = 0;
  local_150 = param_1;
  local_148 = param_4;
  local_140 = param_2;
  local_138 = param_3;
  local_e0 = param_2;
  local_d8 = FUN_00ed90f4(*param_2);
  local_1d0 = CONCAT22(local_1d0._2_2_,0x100);
  local_1e0 = "module_metadata";
  local_1d0 = CONCAT31(local_1d0._1_3_,3);
  lVar2 = FUN_00efdacc(param_2,(Enum *)&local_1e0);
  if (lVar2 == 0) {
    local_d0 = 0;
  }
  else {
    lVar2 = FUN_00ef12dc(lVar2,0);
    local_d0 = *(undefined8 *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8) + 0x10);
  }
  local_c8 = 0xf9;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80[0] = 0;
  local_c4 = 6;
  local_c0[0] = 0x80;
  FUN_005bccd8((Enum *)&local_1e0,&local_e0);
  local_1d8[1] = 1 << (ulong)(0x103U - local_c8 & 0x1f);
  local_1ac = 1 << (ulong)(0x102U - local_c8 & 0x1f);
  local_1cc = 1 << (ulong)(0x104U - local_c8 & 0x1f);
  local_1c4 = 1 << (ulong)(0x106U - local_c8 & 0x1f);
  local_184 = 1 << (ulong)(0x107U - local_c8 & 0x1f);
  local_1b4 = 1 << (ulong)(0x101U - local_c8 & 0x1f);
  local_194 = 1 << (ulong)(0x105U - local_c8 & 0x1f);
  local_1bc = 1 << (ulong)(0x100U - local_c8 & 0x1f);
  local_17c = 1 << (ulong)(local_c4 & 0x1f);
  local_198 = 1;
  local_190 = 2;
  local_38 = (undefined4)local_1e0;
  local_188 = 3;
  local_180 = 0xb;
  local_1e0 = (char *)CONCAT44(local_1ac,10);
  local_1d8[0] = 9;
  local_178 = 4;
  local_1c8 = 0xc;
  local_1b8 = 6;
  local_1a8 = 0x19;
  local_1a0 = 0x1a;
  local_170 = 0x17;
  local_1d0 = 0;
  local_1c0 = 5;
  local_1b0 = 0x18;
  local_158 = 0x1c;
  local_168 = 7;
  local_160 = 8;
  local_154 = 0;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  pEVar6 = (Enum *)&local_1e0;
  local_1a4 = local_1d8[1];
  local_19c = local_1cc;
  local_18c = local_1c4;
  local_174 = local_184;
  local_16c = local_1c4;
  local_164 = local_1cc;
  local_15c = local_1d8[1];
  local_18 = (_Rb_tree_node_base *)local_28;
  local_10 = (_Rb_tree_node_base *)local_28;
  do {
    auVar9 = std::
             _Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
             ::_M_get_insert_unique_pos(a_Stack_30,pEVar6);
    if (auVar9._8_8_ != 0) goto LAB_006ecadc;
    while( true ) {
      pEVar6 = pEVar6 + 8;
      if (pEVar6 == (Enum *)&local_150) {
        uVar4 = FUN_006ec5cc(&local_150);
        lVar2 = DAT_013e3648;
        if (*(long *)(DAT_013e3648 + -0x18) != 0) {
          local_238[0] = 0;
          local_230 = std::system_category();
          FUN_01020dac(auStack_228,lVar2,*(undefined8 *)(lVar2 + -0x18),local_238,1);
          if (local_238[0] != 0) {
            lVar2 = FUN_010210a8();
            if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0x19) {
              FUN_0101f278(lVar2,"Error writing MBS2 YAML!\n",0x19);
            }
            else {
              builtin_strncpy(*(char **)(lVar2 + 0x18),"Error writing MBS2 YAML!\n",0x19);
              *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x19;
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_0101d1a0((Enum *)&local_1e0,auStack_228,0,0x46);
          FUN_0101d1f0((Enum *)&local_1e0);
          cVar1 = FUN_0101d284((Enum *)&local_1e0,0);
          if (cVar1 != '\0') {
            cVar1 = FUN_0101ba38((Enum *)&local_1e0);
            if (cVar1 == '\0') {
              puVar5 = (undefined8 *)FUN_0101d180((Enum *)&local_1e0);
              uVar4 = FUN_0102a4f4(*puVar5,0x60);
            }
            FUN_006e683c((Enum *)&local_1e0,uVar4);
            FUN_0101d330((Enum *)&local_1e0);
          }
          FUN_0101d334((Enum *)&local_1e0);
          FUN_0101ba80((Enum *)&local_1e0);
          FUN_0101ebd8(auStack_228);
        }
        puVar5 = local_80;
        std::
        _Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
        ::_M_erase(a_Stack_30,local_20);
        do {
          if ((void *)*puVar5 != (void *)0x0) {
            operator_delete((void *)*puVar5);
          }
          puVar5 = puVar5 + -1;
        } while (puVar5 != (undefined8 *)local_c0);
        if (local_130 != auStack_120) {
          free(local_130);
        }
        return uVar4;
      }
      if ((local_8 == 0) || (*(int *)pEVar6 <= *(int *)(local_10 + 0x20))) break;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_10;
      auVar9 = auVar9 << 0x40;
LAB_006ecadc:
      p_Var7 = auVar9._8_8_;
      if ((auVar9._0_8_ == 0) && (p_Var7 != (_Rb_tree_node_base *)local_28)) {
        bVar8 = *(int *)pEVar6 < *(int *)(p_Var7 + 0x20);
      }
      else {
        bVar8 = true;
      }
      p_Var3 = operator_new(0x28);
      *(undefined8 *)(p_Var3 + 0x20) = *(undefined8 *)pEVar6;
      std::_Rb_tree_insert_and_rebalance(bVar8,p_Var3,p_Var7,(_Rb_tree_node_base *)local_28);
      local_8 = local_8 + 1;
    }
  } while( true );
}

