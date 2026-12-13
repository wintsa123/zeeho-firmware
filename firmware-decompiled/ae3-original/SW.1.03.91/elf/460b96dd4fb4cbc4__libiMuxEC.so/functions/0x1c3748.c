// 功能：功能未能确认；可见对 std::__cxx11::string::push_back、dump_escaped 的调用。
// rea decompile_all
// name: nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::dump
// address: 0x1c3748
// body: available
// range: 0x1c3748-0x1c45af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3868 to 0x197070 <EXTERNAL>::std::__cxx11::string::push_back (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c3ac4 to 0x194740 <EXTERNAL>::std::__cxx11::string::_M_append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c3be0 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c4378 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c43a8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c44a8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c44d0 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c44fc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c452c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoR
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* nlohmann::detail::serializer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::dump(nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned
   long, double, std::allocator, nlohmann::adl_serializer> const&, bool, bool, unsigned int,
   unsigned int) */

void __thiscall
nlohmann::detail::
serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::dump(serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       *this,basic_json *param_1,bool param_2,bool param_3,uint param_4,uint param_5)

{
  uint uVar1;
  basic_json bVar2;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  sVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  basic_json *pbVar7;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar8;
  ulong uVar9;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar10;
  _Rb_tree_node_base *p_Var11;
  undefined8 *puVar12;
  char *pcVar13;
  char *pcVar14;
  basic_json *pbVar15;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar16;
  ulong uVar17;
  basic_json *pbVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  code *UNRECOVERED_JUMPTABLE;
  long lVar23;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar24;
  ulong uVar25;
  basic_json *pbVar26;
  _Rb_tree_node_base *p_Var27;
  
  bVar2 = *param_1;
  if (bVar2 == (basic_json)0x4) {
    plVar22 = *(long **)this;
    if (param_1[8] == (basic_json)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001c3ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar22 + 8))(plVar22,"false",5);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x001c3e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar22 + 8))(plVar22,&DAT_002edd90,4);
    return;
  }
  if ((byte)bVar2 < 5) {
    if (bVar2 == (basic_json)0x1) {
      plVar22 = *(long **)this;
      puVar12 = (undefined8 *)*plVar22;
      if (*(long *)(*(long *)(param_1 + 8) + 0x28) == 0) {
        lVar20 = 2;
        pcVar14 = &DAT_002edce8;
        UNRECOVERED_JUMPTABLE = (code *)puVar12[1];
        goto LAB_001c37bc;
      }
      if (!param_2) {
        if ((code *)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character) {
          std::__cxx11::string::push_back((char)plVar22[1]);
        }
        else {
          (*(code *)*puVar12)(plVar22,0x7b);
        }
        lVar20 = *(long *)(param_1 + 8);
        p_Var27 = *(_Rb_tree_node_base **)(lVar20 + 0x18);
        if (*(long *)(lVar20 + 0x28) != 1) {
          uVar25 = 0;
          do {
            puVar12 = *(undefined8 **)this;
            if (*(code **)*puVar12 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((char)puVar12[1]);
            }
            else {
              (**(code **)*puVar12)(puVar12,0x22);
            }
            dump_escaped(this,(string *)(p_Var27 + 0x20),param_3);
            (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_002edd58,2);
            dump(this,(basic_json *)(p_Var27 + 0x40),false,param_3,param_4,param_5);
            puVar12 = *(undefined8 **)this;
            if (*(code **)*puVar12 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((char)puVar12[1]);
            }
            else {
              (**(code **)*puVar12)(puVar12,0x2c);
            }
            p_Var27 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var27);
            lVar20 = *(long *)(param_1 + 8);
            uVar25 = uVar25 + 1;
          } while (uVar25 < *(long *)(lVar20 + 0x28) - 1U);
        }
        if ((_Rb_tree_node_base *)(lVar20 + 8) == p_Var27) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("i != val.m_value.object->cend()","./include/nlohmann/json.hpp",0x2524,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var27);
        if ((_Rb_tree_node_base *)(lVar20 + 8) != p_Var11) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("std::next(i) == val.m_value.object->cend()","./include/nlohmann/json.hpp",
                        0x2525,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        puVar12 = *(undefined8 **)this;
        if (*(code **)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((char)puVar12[1]);
        }
        else {
          (**(code **)*puVar12)(puVar12,0x22);
        }
        dump_escaped(this,(string *)(p_Var27 + 0x20),param_3);
        (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_002edd58,2);
        dump(this,(basic_json *)(p_Var27 + 0x40),false,param_3,param_4,param_5);
        puVar12 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
        if (UNRECOVERED_JUMPTABLE ==
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          cVar6 = (char)puVar12[1];
          goto LAB_001c385c;
        }
        uVar19 = 0x7d;
        goto LAB_001c42c4;
      }
      uVar1 = param_4 + param_5;
      uVar25 = (ulong)uVar1;
      (*(code *)puVar12[1])(plVar22,&DAT_002edcf0,2);
      if (*(ulong *)(this + 0x268) < uVar25) {
        std::__cxx11::string::resize((ulong)(this + 0x260),(char)(*(ulong *)(this + 0x268) << 1));
      }
      lVar20 = *(long *)(param_1 + 8);
      p_Var27 = *(_Rb_tree_node_base **)(lVar20 + 0x18);
      if (*(long *)(lVar20 + 0x28) != 1) {
        uVar21 = 0;
        do {
          (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar25);
          puVar12 = *(undefined8 **)this;
          if (*(code **)*puVar12 ==
              output_string_adapter<char,std::__cxx11::string>::write_character) {
            std::__cxx11::string::push_back((char)puVar12[1]);
          }
          else {
            (**(code **)*puVar12)(puVar12,0x22);
          }
          dump_escaped(this,(string *)(p_Var27 + 0x20),param_3);
          uVar21 = uVar21 + 1;
          (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_002edcf8,3);
          dump(this,(basic_json *)(p_Var27 + 0x40),true,param_3,param_4,uVar1);
          (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_002edd00,2);
          p_Var27 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var27);
          lVar20 = *(long *)(param_1 + 8);
        } while (uVar21 < *(long *)(lVar20 + 0x28) - 1U);
      }
      if ((_Rb_tree_node_base *)(lVar20 + 8) == p_Var27) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("i != val.m_value.object->cend()","./include/nlohmann/json.hpp",0x2508,
                      "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var27);
      if ((_Rb_tree_node_base *)(lVar20 + 8) != p_Var11) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("std::next(i) == val.m_value.object->cend()","./include/nlohmann/json.hpp",
                      0x2509,
                      "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar25);
      puVar12 = *(undefined8 **)this;
      if (*(code **)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character) {
        std::__cxx11::string::push_back((char)puVar12[1]);
      }
      else {
        (**(code **)*puVar12)(puVar12,0x22);
      }
      dump_escaped(this,(string *)(p_Var27 + 0x20),param_3);
      (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_002edcf8,3);
      dump(this,(basic_json *)(p_Var27 + 0x40),true,param_3,param_4,uVar1);
      puVar12 = *(undefined8 **)this;
      if (*(code **)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character) {
        std::__cxx11::string::push_back((char)puVar12[1]);
      }
      else {
        (**(code **)*puVar12)(puVar12,10);
      }
      (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),param_5);
      puVar12 = *(undefined8 **)this;
      UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
      if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_character
         ) {
        uVar19 = 0x7d;
        goto LAB_001c42c4;
      }
      cVar6 = (char)puVar12[1];
      goto LAB_001c385c;
    }
    if (bVar2 != (basic_json)0x0) {
      if (bVar2 != (basic_json)0x2) {
        if (bVar2 != (basic_json)0x3) {
          return;
        }
        puVar12 = *(undefined8 **)this;
        if (*(code **)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((char)puVar12[1]);
        }
        else {
          (**(code **)*puVar12)(puVar12,0x22);
        }
        dump_escaped(this,*(string **)(param_1 + 8),param_3);
        puVar12 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar19 = 0x22;
          goto LAB_001c42c4;
        }
        cVar6 = (char)puVar12[1];
        goto LAB_001c385c;
      }
      plVar22 = *(long **)this;
      puVar12 = (undefined8 *)*plVar22;
      if ((*(long **)(param_1 + 8))[1] == **(long **)(param_1 + 8)) {
        lVar20 = 2;
        pcVar14 = &DAT_002edd60;
        UNRECOVERED_JUMPTABLE = (code *)puVar12[1];
        goto LAB_001c37bc;
      }
      if (param_2) {
        uVar1 = param_4 + param_5;
        uVar25 = (ulong)uVar1;
        (*(code *)puVar12[1])(plVar22,&DAT_002edd68,2);
        if (*(ulong *)(this + 0x268) < uVar25) {
          std::__cxx11::string::resize((ulong)(this + 0x260),(char)(*(ulong *)(this + 0x268) << 1));
        }
        pbVar26 = (basic_json *)**(long **)(param_1 + 8);
        pbVar7 = (basic_json *)(*(long **)(param_1 + 8))[1];
        pbVar15 = pbVar7 + -0x10;
        if (pbVar26 != pbVar15) {
          do {
            plVar22 = *(long **)this;
            if (*(code **)(*plVar22 + 8) ==
                output_string_adapter<char,std::__cxx11::string>::write_characters) {
              if (0x7fffffffffffffffU - *(long *)((char *)plVar22[1] + 8) < uVar25)
              goto LAB_001c3bd8;
              std::__cxx11::string::_M_append((char *)plVar22[1],*(ulong *)(this + 0x260));
            }
            else {
              (**(code **)(*plVar22 + 8))(plVar22,*(ulong *)(this + 0x260),uVar25);
            }
            dump(this,pbVar26,true,param_3,param_4,uVar1);
            plVar22 = *(long **)this;
            if (*(code **)(*plVar22 + 8) ==
                output_string_adapter<char,std::__cxx11::string>::write_characters) {
              if (0x7fffffffffffffffU - *(long *)((char *)plVar22[1] + 8) < 2) goto LAB_001c3bd8;
              std::__cxx11::string::_M_append((char *)plVar22[1],0x2edd00);
            }
            else {
              (**(code **)(*plVar22 + 8))(plVar22,&DAT_002edd00,2);
            }
            pbVar26 = pbVar26 + 0x10;
            pbVar7 = (basic_json *)(*(long **)(param_1 + 8))[1];
          } while (pbVar26 != pbVar7 + -0x10);
          pbVar15 = (basic_json *)**(long **)(param_1 + 8);
        }
        if (pbVar15 == pbVar7) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("not val.m_value.array->empty()","./include/nlohmann/json.hpp",0x254e,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar25);
        dump(this,(basic_json *)(*(long *)(*(long *)(param_1 + 8) + 8) + -0x10),true,param_3,param_4
             ,uVar1);
        puVar12 = *(undefined8 **)this;
        if (*(code **)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((char)puVar12[1]);
        }
        else {
          (**(code **)*puVar12)(puVar12,10);
        }
        (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),param_5);
        puVar12 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar19 = 0x5d;
          goto LAB_001c42c4;
        }
        cVar6 = (char)puVar12[1];
      }
      else {
        if ((code *)*puVar12 == output_string_adapter<char,std::__cxx11::string>::write_character) {
          std::__cxx11::string::push_back((char)plVar22[1]);
        }
        else {
          (*(code *)*puVar12)(plVar22,0x5b);
        }
        pbVar26 = (basic_json *)**(long **)(param_1 + 8);
        pbVar7 = (basic_json *)(*(long **)(param_1 + 8))[1];
        pbVar18 = pbVar7 + -0x10;
        pbVar15 = pbVar18;
        if (pbVar26 != pbVar18) {
          do {
            dump(this,pbVar26,false,param_3,param_4,param_5);
            puVar12 = *(undefined8 **)this;
            if (*(code **)*puVar12 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((char)puVar12[1]);
            }
            else {
              (**(code **)*puVar12)(puVar12,0x2c);
            }
            pbVar26 = pbVar26 + 0x10;
            pbVar7 = (basic_json *)(*(undefined8 **)(param_1 + 8))[1];
            pbVar18 = pbVar7 + -0x10;
          } while (pbVar18 != pbVar26);
          pbVar15 = (basic_json *)**(undefined8 **)(param_1 + 8);
        }
        if (pbVar15 == pbVar7) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("not val.m_value.array->empty()","./include/nlohmann/json.hpp",0x2563,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        dump(this,pbVar18,false,param_3,param_4,param_5);
        puVar12 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar19 = 0x5d;
          goto LAB_001c42c4;
        }
        cVar6 = (char)puVar12[1];
      }
      goto LAB_001c385c;
    }
LAB_001c3a70:
    plVar22 = *(long **)this;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar22 + 8);
    if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_characters)
    {
      lVar20 = 4;
      pcVar14 = &DAT_002ee740;
LAB_001c37bc:
                    /* WARNING: Could not recover jumptable at 0x001c37d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(plVar22,pcVar14,lVar20);
      return;
    }
    pcVar14 = (char *)plVar22[1];
    if (0x7fffffffffffffffU - *(long *)(pcVar14 + 8) < 4) goto LAB_001c3bd8;
    psVar16 = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *)&DAT_002ee740;
  }
  else {
    if (bVar2 == (basic_json)0x6) {
      uVar25 = *(ulong *)(param_1 + 8);
      if (uVar25 == 0) {
LAB_001c3e9c:
        puVar12 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar12;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar19 = 0x30;
LAB_001c42c4:
                    /* WARNING: Could not recover jumptable at 0x001c42d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(puVar12,uVar19);
          return;
        }
        cVar6 = (char)puVar12[1];
LAB_001c385c:
        std::__cxx11::string::push_back(cVar6);
        return;
      }
      uVar21 = 1;
      uVar9 = uVar25 / 10;
      this[0x10] = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )((char)uVar25 + (char)uVar9 * -10 + '0');
      uVar25 = uVar21;
      if (uVar9 != 0) {
        while( true ) {
          uVar21 = uVar25 + 1;
          uVar17 = uVar9 / 10;
          this[uVar25 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )((char)uVar9 + (char)uVar17 * -10 + '0');
          if (uVar17 == 0) break;
          uVar25 = uVar21;
          uVar9 = uVar17;
          if (uVar21 == 0x3f) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 1","./include/nlohmann/json.hpp",0x265a,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long unsigned int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
        }
      }
      psVar16 = this + 0x10;
      psVar10 = psVar16 + uVar21;
      if ((psVar16 != psVar10) && (psVar16 < psVar10 + -1)) {
        psVar10 = psVar10 + -1;
        do {
          sVar3 = *psVar16;
          psVar24 = psVar16 + 1;
          *psVar16 = *psVar10;
          psVar8 = psVar10 + -1;
          *psVar10 = sVar3;
          psVar10 = psVar8;
          psVar16 = psVar24;
        } while (psVar24 < psVar8);
      }
    }
    else {
      if (5 < (byte)bVar2) {
        if (bVar2 != (basic_json)0x7) {
          if (bVar2 != (basic_json)0x8) {
            return;
          }
          plVar22 = *(long **)this;
          pcVar14 = "<discarded>";
          lVar20 = 0xb;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar22 + 8);
          goto LAB_001c37bc;
        }
        if (ABS(*(double *)(param_1 + 8)) <= 1.79769313486232e+308) {
          pcVar14 = (char *)(this + 0x10);
          pcVar13 = to_chars<double>(pcVar14,(char *)(this + 0x50),*(double *)(param_1 + 8));
          plVar22 = *(long **)this;
          lVar20 = (long)pcVar13 - (long)pcVar14;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar22 + 8);
          goto LAB_001c37bc;
        }
        goto LAB_001c3a70;
      }
      lVar20 = *(long *)(param_1 + 8);
      if (lVar20 == 0) goto LAB_001c3e9c;
      lVar4 = lVar20 % 10;
      lVar23 = -lVar4;
      if (-1 < lVar4) {
        lVar23 = lVar4;
      }
      this[0x10] = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )((char)lVar23 + '0');
      if (lVar20 / 10 == 0) {
        if (lVar20 < 0) {
          uVar21 = 2;
          uVar25 = 1;
          goto LAB_001c42f0;
        }
        uVar21 = 1;
      }
      else {
        lVar23 = lVar20 / 10;
        uVar9 = 1;
        while( true ) {
          uVar25 = uVar9 + 1;
          lVar5 = lVar23 % 10;
          lVar4 = -lVar5;
          if (-1 < lVar5) {
            lVar4 = lVar5;
          }
          this[uVar9 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )((char)lVar4 + '0');
          if (lVar23 / 10 == 0) break;
          lVar23 = lVar23 / 10;
          uVar9 = uVar25;
          if (uVar25 == 0x3f) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 1","./include/nlohmann/json.hpp",0x265a,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
        }
        uVar21 = uVar25;
        if (lVar20 < 0) {
          if (0x3d < uVar25) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 2","./include/nlohmann/json.hpp",0x2664,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
          uVar21 = uVar9 + 2;
LAB_001c42f0:
          this[uVar25 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x2d;
        }
      }
      psVar10 = this + 0x10;
      psVar16 = psVar10 + uVar21;
      if ((psVar10 != psVar16) && (psVar10 < psVar16 + -1)) {
        psVar16 = psVar16 + -1;
        do {
          sVar3 = *psVar10;
          psVar24 = psVar10 + 1;
          *psVar10 = *psVar16;
          psVar8 = psVar16 + -1;
          *psVar16 = sVar3;
          psVar16 = psVar8;
          psVar10 = psVar24;
        } while (psVar24 < psVar8);
      }
    }
    psVar16 = this + 0x10;
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)this + 8);
    if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_characters)
    {
                    /* WARNING: Could not recover jumptable at 0x001c4338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    pcVar14 = (char *)(*(long **)this)[1];
    if (0x7fffffffffffffffU - *(long *)(pcVar14 + 8) < uVar21) {
LAB_001c3bd8:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
  std::__cxx11::string::_M_append(pcVar14,(ulong)psVar16);
  return;
}

