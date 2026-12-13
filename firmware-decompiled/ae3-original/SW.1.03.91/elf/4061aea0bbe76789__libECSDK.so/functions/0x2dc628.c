// 功能：功能未能确认；可见对 std::__cxx11::string::push_back、dump_escaped 的调用。
// rea decompile_all
// name: nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::dump
// address: 0x2dc628
// body: available
// range: 0x2dc628-0x2dd4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2dc6d4 to 0x1ea4e0 std::__cxx11::string::_M_append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2dc76c to 0x1ecde0 std::__cxx11::string::push_back (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2dc9c8 to 0x1ea4e0 std::__cxx11::string::_M_append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2dcae8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dd2a4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dd2d4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dd3d4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dd400 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dd430 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Th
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
  long *plVar6;
  string *psVar7;
  basic_json *pbVar8;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar9;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar10;
  ulong uVar11;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar12;
  _Rb_tree_node_base *p_Var13;
  undefined8 *puVar14;
  char *pcVar15;
  char cVar16;
  char *pcVar17;
  basic_json *pbVar18;
  ulong uVar19;
  basic_json *pbVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  code *UNRECOVERED_JUMPTABLE;
  long lVar24;
  serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *psVar25;
  ulong uVar26;
  basic_json *pbVar27;
  _Rb_tree_node_base *p_Var28;
  
  bVar2 = *param_1;
  if (bVar2 == (basic_json)0x4) {
    plVar6 = *(long **)this;
    if (param_1[8] == (basic_json)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002dcde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 8))(plVar6,"false",5);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x002dcda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 8))(plVar6,"true",4);
    return;
  }
  if ((byte)bVar2 < 5) {
    if (bVar2 == (basic_json)0x1) {
      plVar6 = *(long **)this;
      puVar14 = (undefined8 *)*plVar6;
      if (*(long *)(*(long *)(param_1 + 8) + 0x28) == 0) {
        lVar23 = 2;
        pcVar17 = &DAT_0041faf0;
        UNRECOVERED_JUMPTABLE = (code *)puVar14[1];
        goto LAB_002dd158;
      }
      if (!param_2) {
        if ((code *)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character) {
          std::__cxx11::string::push_back((string *)plVar6[1],'{');
        }
        else {
          (*(code *)*puVar14)(plVar6,0x7b);
        }
        lVar23 = *(long *)(param_1 + 8);
        p_Var28 = *(_Rb_tree_node_base **)(lVar23 + 0x18);
        if (*(long *)(lVar23 + 0x28) != 1) {
          uVar26 = 0;
          do {
            puVar14 = *(undefined8 **)this;
            if (*(code **)*puVar14 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((string *)puVar14[1],'\"');
            }
            else {
              (**(code **)*puVar14)(puVar14,0x22);
            }
            dump_escaped(this,(string *)(p_Var28 + 0x20),param_3);
            (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_0041fb60,2);
            dump(this,(basic_json *)(p_Var28 + 0x40),false,param_3,param_4,param_5);
            puVar14 = *(undefined8 **)this;
            if (*(code **)*puVar14 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((string *)puVar14[1],',');
            }
            else {
              (**(code **)*puVar14)(puVar14,0x2c);
            }
            p_Var28 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var28);
            lVar23 = *(long *)(param_1 + 8);
            uVar26 = uVar26 + 1;
          } while (uVar26 < *(long *)(lVar23 + 0x28) - 1U);
        }
        if ((_Rb_tree_node_base *)(lVar23 + 8) == p_Var28) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("i != val.m_value.object->cend()","./src/include/nlohmann/json.hpp",0x2524,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var28);
        if ((_Rb_tree_node_base *)(lVar23 + 8) != p_Var13) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("std::next(i) == val.m_value.object->cend()",
                        "./src/include/nlohmann/json.hpp",0x2525,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        puVar14 = *(undefined8 **)this;
        if (*(code **)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((string *)puVar14[1],'\"');
        }
        else {
          (**(code **)*puVar14)(puVar14,0x22);
        }
        dump_escaped(this,(string *)(p_Var28 + 0x20),param_3);
        (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_0041fb60,2);
        dump(this,(basic_json *)(p_Var28 + 0x40),false,param_3,param_4,param_5);
        puVar14 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
        if (UNRECOVERED_JUMPTABLE ==
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          cVar16 = '}';
          psVar7 = (string *)puVar14[1];
          goto LAB_002dc760;
        }
        uVar21 = 0x7d;
        goto LAB_002dd1e0;
      }
      uVar1 = param_4 + param_5;
      uVar26 = (ulong)uVar1;
      (*(code *)puVar14[1])(plVar6,&DAT_0041faf8,2);
      if (*(ulong *)(this + 0x268) < uVar26) {
        std::__cxx11::string::resize((string *)(this + 0x260),*(ulong *)(this + 0x268) << 1,' ');
      }
      lVar23 = *(long *)(param_1 + 8);
      p_Var28 = *(_Rb_tree_node_base **)(lVar23 + 0x18);
      if (*(long *)(lVar23 + 0x28) != 1) {
        uVar22 = 0;
        do {
          (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar26);
          puVar14 = *(undefined8 **)this;
          if (*(code **)*puVar14 ==
              output_string_adapter<char,std::__cxx11::string>::write_character) {
            std::__cxx11::string::push_back((string *)puVar14[1],'\"');
          }
          else {
            (**(code **)*puVar14)(puVar14,0x22);
          }
          dump_escaped(this,(string *)(p_Var28 + 0x20),param_3);
          uVar22 = uVar22 + 1;
          (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_0041fb00,3);
          dump(this,(basic_json *)(p_Var28 + 0x40),true,param_3,param_4,uVar1);
          (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_0041fb08,2);
          p_Var28 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var28);
          lVar23 = *(long *)(param_1 + 8);
        } while (uVar22 < *(long *)(lVar23 + 0x28) - 1U);
      }
      if ((_Rb_tree_node_base *)(lVar23 + 8) == p_Var28) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("i != val.m_value.object->cend()","./src/include/nlohmann/json.hpp",0x2508,
                      "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var28);
      if ((_Rb_tree_node_base *)(lVar23 + 8) != p_Var13) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("std::next(i) == val.m_value.object->cend()","./src/include/nlohmann/json.hpp"
                      ,0x2509,
                      "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar26);
      puVar14 = *(undefined8 **)this;
      if (*(code **)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character) {
        std::__cxx11::string::push_back((string *)puVar14[1],'\"');
      }
      else {
        (**(code **)*puVar14)(puVar14,0x22);
      }
      dump_escaped(this,(string *)(p_Var28 + 0x20),param_3);
      (**(code **)(**(long **)this + 8))(*(long **)this,&DAT_0041fb00,3);
      dump(this,(basic_json *)(p_Var28 + 0x40),true,param_3,param_4,uVar1);
      puVar14 = *(undefined8 **)this;
      if (*(code **)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character) {
        std::__cxx11::string::push_back((string *)puVar14[1],'\n');
      }
      else {
        (**(code **)*puVar14)(puVar14,10);
      }
      (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),param_5);
      puVar14 = *(undefined8 **)this;
      UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
      if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_character
         ) {
        uVar21 = 0x7d;
        goto LAB_002dd1e0;
      }
      cVar16 = '}';
      psVar7 = (string *)puVar14[1];
      goto LAB_002dc760;
    }
    if (bVar2 != (basic_json)0x0) {
      if (bVar2 != (basic_json)0x2) {
        if (bVar2 != (basic_json)0x3) {
          return;
        }
        puVar14 = *(undefined8 **)this;
        if (*(code **)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((string *)puVar14[1],'\"');
        }
        else {
          (**(code **)*puVar14)(puVar14,0x22);
        }
        dump_escaped(this,*(string **)(param_1 + 8),param_3);
        puVar14 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar21 = 0x22;
          goto LAB_002dd1e0;
        }
        cVar16 = '\"';
        psVar7 = (string *)puVar14[1];
        goto LAB_002dc760;
      }
      plVar6 = *(long **)this;
      puVar14 = (undefined8 *)*plVar6;
      if ((*(long **)(param_1 + 8))[1] == **(long **)(param_1 + 8)) {
        lVar23 = 2;
        pcVar17 = &DAT_0041fb68;
        UNRECOVERED_JUMPTABLE = (code *)puVar14[1];
        goto LAB_002dd158;
      }
      if (param_2) {
        uVar1 = param_4 + param_5;
        uVar26 = (ulong)uVar1;
        (*(code *)puVar14[1])(plVar6,&DAT_0041fb70,2);
        if (*(ulong *)(this + 0x268) < uVar26) {
          std::__cxx11::string::resize((string *)(this + 0x260),*(ulong *)(this + 0x268) << 1,' ');
        }
        pbVar27 = (basic_json *)**(long **)(param_1 + 8);
        pbVar8 = (basic_json *)(*(long **)(param_1 + 8))[1];
        pbVar18 = pbVar8 + -0x10;
        if (pbVar27 != pbVar18) {
          do {
            plVar6 = *(long **)this;
            if (*(code **)(*plVar6 + 8) ==
                output_string_adapter<char,std::__cxx11::string>::write_characters) {
              if (0x7fffffffffffffffU - *(long *)((string *)plVar6[1] + 8) < uVar26)
              goto LAB_002dcae0;
              std::__cxx11::string::_M_append((string *)plVar6[1],*(char **)(this + 0x260),uVar26);
            }
            else {
              (**(code **)(*plVar6 + 8))(plVar6,*(char **)(this + 0x260),uVar26);
            }
            dump(this,pbVar27,true,param_3,param_4,uVar1);
            plVar6 = *(long **)this;
            if (*(code **)(*plVar6 + 8) ==
                output_string_adapter<char,std::__cxx11::string>::write_characters) {
              if (0x7fffffffffffffffU - *(long *)((string *)plVar6[1] + 8) < 2) goto LAB_002dcae0;
              std::__cxx11::string::_M_append((string *)plVar6[1],",\n",2);
            }
            else {
              (**(code **)(*plVar6 + 8))(plVar6,&DAT_0041fb08,2);
            }
            pbVar27 = pbVar27 + 0x10;
            pbVar8 = (basic_json *)(*(long **)(param_1 + 8))[1];
          } while (pbVar27 != pbVar8 + -0x10);
          pbVar18 = (basic_json *)**(long **)(param_1 + 8);
        }
        if (pbVar8 == pbVar18) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("not val.m_value.array->empty()","./src/include/nlohmann/json.hpp",0x254e,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),uVar26);
        dump(this,(basic_json *)(*(long *)(*(long *)(param_1 + 8) + 8) + -0x10),true,param_3,param_4
             ,uVar1);
        puVar14 = *(undefined8 **)this;
        if (*(code **)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character)
        {
          std::__cxx11::string::push_back((string *)puVar14[1],'\n');
        }
        else {
          (**(code **)*puVar14)(puVar14,10);
        }
        (**(code **)(**(long **)this + 8))(*(long **)this,*(undefined8 *)(this + 0x260),param_5);
        puVar14 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar21 = 0x5d;
          goto LAB_002dd1e0;
        }
        cVar16 = ']';
        psVar7 = (string *)puVar14[1];
      }
      else {
        if ((code *)*puVar14 == output_string_adapter<char,std::__cxx11::string>::write_character) {
          std::__cxx11::string::push_back((string *)plVar6[1],'[');
        }
        else {
          (*(code *)*puVar14)(plVar6,0x5b);
        }
        pbVar27 = (basic_json *)**(long **)(param_1 + 8);
        pbVar8 = (basic_json *)(*(long **)(param_1 + 8))[1];
        pbVar20 = pbVar8 + -0x10;
        pbVar18 = pbVar20;
        if (pbVar27 != pbVar20) {
          do {
            dump(this,pbVar27,false,param_3,param_4,param_5);
            puVar14 = *(undefined8 **)this;
            if (*(code **)*puVar14 ==
                output_string_adapter<char,std::__cxx11::string>::write_character) {
              std::__cxx11::string::push_back((string *)puVar14[1],',');
            }
            else {
              (**(code **)*puVar14)(puVar14,0x2c);
            }
            pbVar27 = pbVar27 + 0x10;
            pbVar8 = (basic_json *)(*(undefined8 **)(param_1 + 8))[1];
            pbVar20 = pbVar8 + -0x10;
          } while (pbVar20 != pbVar27);
          pbVar18 = (basic_json *)**(undefined8 **)(param_1 + 8);
        }
        if (pbVar8 == pbVar18) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("not val.m_value.array->empty()","./src/include/nlohmann/json.hpp",0x2563,
                        "void nlohmann::detail::serializer<BasicJsonType>::dump(const BasicJsonType&, bool, bool, unsigned int, unsigned int) [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        dump(this,pbVar20,false,param_3,param_4,param_5);
        puVar14 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar21 = 0x5d;
          goto LAB_002dd1e0;
        }
        psVar7 = (string *)puVar14[1];
        cVar16 = ']';
      }
      goto LAB_002dc760;
    }
LAB_002dc974:
    plVar6 = *(long **)this;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 8);
    if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_characters)
    {
      lVar23 = 4;
      pcVar17 = "null";
LAB_002dd158:
                    /* WARNING: Could not recover jumptable at 0x002dd16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(plVar6,pcVar17,lVar23);
      return;
    }
    if (3 < 0x7fffffffffffffffU - *(long *)((string *)plVar6[1] + 8)) {
      std::__cxx11::string::_M_append((string *)plVar6[1],"null",4);
      return;
    }
  }
  else {
    if (bVar2 == (basic_json)0x6) {
      uVar26 = *(ulong *)(param_1 + 8);
      if (uVar26 == 0) {
LAB_002dcda4:
        puVar14 = *(undefined8 **)this;
        UNRECOVERED_JUMPTABLE = *(code **)*puVar14;
        if (UNRECOVERED_JUMPTABLE !=
            output_string_adapter<char,std::__cxx11::string>::write_character) {
          uVar21 = 0x30;
LAB_002dd1e0:
                    /* WARNING: Could not recover jumptable at 0x002dd1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(puVar14,uVar21);
          return;
        }
        cVar16 = '0';
        psVar7 = (string *)puVar14[1];
LAB_002dc760:
        std::__cxx11::string::push_back(psVar7,cVar16);
        return;
      }
      uVar22 = 1;
      uVar11 = uVar26 / 10;
      this[0x10] = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )((char)uVar26 + (char)uVar11 * -10 + '0');
      uVar26 = uVar22;
      if (uVar11 != 0) {
        while( true ) {
          uVar22 = uVar26 + 1;
          uVar19 = uVar11 / 10;
          this[uVar26 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )((char)uVar11 + (char)uVar19 * -10 + '0');
          if (uVar19 == 0) break;
          uVar26 = uVar22;
          uVar11 = uVar19;
          if (uVar22 == 0x3f) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 1","./src/include/nlohmann/json.hpp",0x265a,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long unsigned int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
        }
      }
      psVar9 = this + 0x10;
      psVar12 = psVar9 + uVar22;
      if ((psVar9 != psVar12) && (psVar9 < psVar12 + -1)) {
        psVar12 = psVar12 + -1;
        do {
          sVar3 = *psVar9;
          psVar25 = psVar9 + 1;
          *psVar9 = *psVar12;
          psVar10 = psVar12 + -1;
          *psVar12 = sVar3;
          psVar12 = psVar10;
          psVar9 = psVar25;
        } while (psVar25 < psVar10);
      }
    }
    else {
      if (5 < (byte)bVar2) {
        if (bVar2 != (basic_json)0x7) {
          if (bVar2 != (basic_json)0x8) {
            return;
          }
          plVar6 = *(long **)this;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 8);
          if (UNRECOVERED_JUMPTABLE !=
              output_string_adapter<char,std::__cxx11::string>::write_characters) {
            lVar23 = 0xb;
            pcVar17 = "<discarded>";
            goto LAB_002dd158;
          }
          psVar7 = (string *)plVar6[1];
          if (10 < 0x7fffffffffffffffU - *(long *)(psVar7 + 8)) {
            pcVar17 = "<discarded>";
            uVar22 = 0xb;
            goto LAB_002dc6c0;
          }
          goto LAB_002dcae0;
        }
        if (ABS(*(double *)(param_1 + 8)) <= 1.79769313486232e+308) {
          pcVar17 = (char *)(this + 0x10);
          pcVar15 = to_chars<double>(pcVar17,(char *)(this + 0x50),*(double *)(param_1 + 8));
          plVar6 = *(long **)this;
          lVar23 = (long)pcVar15 - (long)pcVar17;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 8);
          goto LAB_002dd158;
        }
        goto LAB_002dc974;
      }
      lVar23 = *(long *)(param_1 + 8);
      if (lVar23 == 0) goto LAB_002dcda4;
      lVar4 = lVar23 % 10;
      lVar24 = -lVar4;
      if (-1 < lVar4) {
        lVar24 = lVar4;
      }
      this[0x10] = (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )((char)lVar24 + '0');
      if (lVar23 / 10 == 0) {
        if (lVar23 < 0) {
          uVar22 = 2;
          uVar26 = 1;
          goto LAB_002dd21c;
        }
        uVar22 = 1;
      }
      else {
        lVar24 = lVar23 / 10;
        uVar11 = 1;
        while( true ) {
          uVar26 = uVar11 + 1;
          lVar5 = lVar24 % 10;
          lVar4 = -lVar5;
          if (-1 < lVar5) {
            lVar4 = lVar5;
          }
          this[uVar11 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )((char)lVar4 + '0');
          if (lVar24 / 10 == 0) break;
          lVar24 = lVar24 / 10;
          uVar11 = uVar26;
          if (uVar26 == 0x3f) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 1","./src/include/nlohmann/json.hpp",0x265a,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
        }
        uVar22 = uVar26;
        if (lVar23 < 0) {
          if (0x3d < uVar26) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("i < number_buffer.size() - 2","./src/include/nlohmann/json.hpp",0x2664,
                          "void nlohmann::detail::serializer<BasicJsonType>::dump_integer(NumberType) [with NumberType = long int; typename std::enable_if<(std::is_same<NumberType, typename BasicJsonType::number_unsigned_t>::value || std::is_same<NumberType, typename BasicJsonType::number_integer_t>::value), int>::type <anonymous> = 0; BasicJsonType = nlohmann::basic_json<>]"
                         );
          }
          uVar22 = uVar11 + 2;
LAB_002dd21c:
          this[uVar26 + 0x10] =
               (serializer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x2d;
        }
      }
      psVar12 = this + 0x10;
      psVar9 = psVar12 + uVar22;
      if ((psVar12 != psVar9) && (psVar12 < psVar9 + -1)) {
        psVar9 = psVar9 + -1;
        do {
          sVar3 = *psVar12;
          psVar25 = psVar12 + 1;
          *psVar12 = *psVar9;
          psVar10 = psVar9 + -1;
          *psVar9 = sVar3;
          psVar9 = psVar10;
          psVar12 = psVar25;
        } while (psVar25 < psVar10);
      }
    }
    pcVar17 = (char *)(this + 0x10);
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)this + 8);
    if (UNRECOVERED_JUMPTABLE != output_string_adapter<char,std::__cxx11::string>::write_characters)
    {
                    /* WARNING: Could not recover jumptable at 0x002dd264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    psVar7 = (string *)(*(long **)this)[1];
    if (uVar22 <= 0x7fffffffffffffffU - *(long *)(psVar7 + 8)) {
LAB_002dc6c0:
      std::__cxx11::string::_M_append(psVar7,pcVar17,uVar22);
      return;
    }
  }
LAB_002dcae0:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

