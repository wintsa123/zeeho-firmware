// 功能：实现 InterpretArgument：处理相关业务逻辑；调用 google::protobuf::compiler::CommandLineInterface::InterpretArgument、_M_realloc_insert<std::__cxx11::string_const&>、std::__cxx11::string::_M_construct<char*>、std::__ostream_insert<char,std::char_traits<char>>、_M_widen_init，使用…
// 名称：InterpretArgument
// 地址：0x385f0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::InterpretArgument(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
google::protobuf::compiler::CommandLineInterface::InterpretArgument
          (CommandLineInterface *this,string *param_1,string *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  ostream *poVar4;
  ostream *poVar5;
  string *psVar6;
  CommandLineInterface *pCVar7;
  char *pcVar8;
  uint uVar9;
  int extraout_r2;
  undefined4 uVar10;
  int iVar11;
  int extraout_r3;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  uint *local_d4;
  uint *local_d0;
  uint local_cc [4];
  string *local_bc;
  uint *local_b8;
  uint local_b4 [4];
  uint *local_a4;
  string *local_a0;
  uint local_9c [4];
  string *local_8c;
  uint *local_88;
  uint local_84 [4];
  uint *local_74;
  string *local_70;
  uint local_6c [4];
  int *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  if (*(int *)(param_1 + 4) == 0) {
    iVar16 = *(int *)(param_2 + 4);
    if (iVar16 != 0) {
      piVar2 = *(int **)(this + 0xc0);
      if (piVar2 == *(int **)(this + 0xc4)) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string_const&>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0xbc),piVar2);
        return 0;
      }
      *piVar2 = (int)(piVar2 + 2);
      std::__cxx11::string::_M_construct<char*>(piVar2,*(int *)param_2,*(int *)param_2 + iVar16,0);
      *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 0x18;
      return 0;
    }
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,
               "You seem to have passed an empty string as one of the arguments to ",0x43);
    poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)this,*(int *)(this + 4));
    iVar16 = 0x7b;
    pcVar8 =
    ".  This is actually sort of hard to do.  Congrats.  Unfortunately it is not valid input so the program is going to die now."
    ;
LAB_00038a16:
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,pcVar8,iVar16);
    piVar2 = *(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar2 + 0x18))(piVar2,10);
        }
      }
      std::ostream::put((char)poVar4);
      std::ostream::flush();
      return 2;
    }
    std::__throw_bad_cast();
LAB_00038c56:
    std::__throw_bad_cast();
    iVar16 = extraout_r2;
    iVar11 = extraout_r3;
LAB_00038c5a:
    poVar4 = *(ostream **)((int)&__DT_PLTGOT + iVar11);
    poVar5 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar4,*(char **)(this + 0x18),iVar16);
    std::endl<char,std::char_traits<char>>(poVar5);
LAB_00038b92:
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"libprotoc ",10);
    google::protobuf::internal::VersionString_abi_cxx11_((int)&local_74);
    poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar4,(char *)local_74,(int)local_70);
    std::endl<char,std::char_traits<char>>(poVar4);
    if (local_74 != local_6c) {
      operator_delete(local_74);
    }
    return 1;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if ((iVar16 == 0) || (iVar16 = std::__cxx11::string::compare((char *)param_1), iVar16 == 0)) {
    local_d4 = (uint *)0x0;
    local_d0 = (uint *)0x0;
    local_cc[0] = 0;
    google::protobuf::SplitStringUsing(param_2,":",(vector *)&local_d4);
    if (local_d0 != local_d4) {
      uVar14 = 0;
      do {
        param_1 = (string *)0x0;
        local_b8 = (uint *)0x0;
        local_b4[0] = local_b4[0] & 0xffffff00;
        local_a0 = (string *)0x0;
        local_9c[0] = local_9c[0] & 0xffffff00;
        local_bc = (string *)local_b4;
        local_a4 = local_9c;
        uVar3 = std::__cxx11::string::find((char)local_d4 + (char)uVar14 * '\x18',0x3d);
        if (uVar3 != 0xffffffff) {
          uVar9 = uVar3;
          if (local_d4[uVar14 * 6 + 1] < uVar3) {
            uVar9 = local_d4[uVar14 * 6 + 1];
          }
          local_8c = (string *)local_84;
          std::__cxx11::string::_M_construct<char_const*>
                    (&local_8c,local_d4[uVar14 * 6],local_d4[uVar14 * 6] + uVar9,0);
          uVar9 = local_b4[0];
          psVar6 = local_bc;
          if (local_8c == (string *)local_84) {
            if (local_88 != (uint *)0x0) {
              if (local_88 == (uint *)0x1) {
                *local_bc = local_84[0]._0_1_;
              }
              else {
                memcpy(local_bc,(string *)local_84,(size_t)local_88);
              }
            }
            local_bc[(int)local_88] = (string)0x0;
            local_b8 = local_88;
          }
          else {
            bVar17 = local_bc == (string *)local_b4;
            local_bc = local_8c;
            local_b8 = local_88;
            if ((bVar17) || (local_b4[0] = local_84[0], psVar6 == (string *)0x0)) {
              local_b4[0] = local_84[0];
              local_8c = (string *)local_84;
            }
            else {
              local_8c = psVar6;
              local_84[0] = uVar9;
            }
          }
          param_1 = (string *)local_84;
          local_88 = (uint *)0x0;
          *local_8c = (string)0x0;
          if (local_8c != param_1) {
            operator_delete(local_8c);
          }
          uVar3 = uVar3 + 1;
          uVar18 = CONCAT44(uVar3,local_d4[uVar14 * 6 + 1]);
          if (uVar3 <= local_d4[uVar14 * 6 + 1]) {
            uVar9 = local_d4[uVar14 * 6 + 1];
            local_74 = local_6c;
            if (uVar3 <= uVar9) {
              std::__cxx11::string::_M_construct<char_const*>
                        (&local_74,uVar3 + local_d4[uVar14 * 6],uVar9 + local_d4[uVar14 * 6],0);
              uVar3 = local_9c[0];
              puVar15 = local_a4;
              if (local_74 == local_6c) {
                psVar6 = local_70;
                if (local_70 != (string *)0x0) {
                  if (local_70 == (string *)0x1) {
                    *(char *)local_a4 = (char)local_6c[0];
                    psVar6 = local_70;
                  }
                  else {
                    memcpy(local_a4,local_6c,(size_t)local_70);
                    psVar6 = local_70;
                  }
                }
                *(string *)((int)local_a4 + (int)psVar6) = (string)0x0;
                local_a0 = psVar6;
              }
              else {
                bVar17 = local_a4 == local_9c;
                local_a4 = local_74;
                local_a0 = local_70;
                if ((bVar17) || (local_9c[0] = local_6c[0], puVar15 == (uint *)0x0)) {
                  local_9c[0] = local_6c[0];
                  local_74 = local_6c;
                }
                else {
                  local_74 = puVar15;
                  local_6c[0] = uVar3;
                }
              }
              local_70 = (string *)0x0;
              *(char *)local_74 = '\0';
              if (local_74 != local_6c) {
                operator_delete(local_74);
              }
              goto joined_r0x00038810;
            }
            uVar18 = std::__throw_out_of_range_fmt
                               ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                "basic_string::basic_string",uVar3,uVar9);
          }
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
LAB_00038c26:
          std::__throw_bad_cast();
          goto LAB_00038c2a;
        }
        std::__cxx11::string::_M_replace((uint)&local_bc,0,(char *)local_b8,0x77008);
        std::__cxx11::string::_M_assign((string *)&local_a4);
joined_r0x00038810:
        if (local_a0 == (string *)0x0) {
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)&std::cerr,
                     "--proto_path passed empty directory name.  (Use \".\" for current directory.)"
                     ,0x4b);
          piVar2 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                            *(int *)(std::cerr + -0xc));
          if (piVar2 != (int *)0x0) {
            if ((char)piVar2[7] == '\0') {
              std::ctype<char>::_M_widen_init();
              if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
                (**(code **)(*piVar2 + 0x18))(piVar2,10);
              }
            }
            std::ostream::put('H');
            std::ostream::flush();
            if (local_a4 != local_9c) {
              operator_delete(local_a4);
            }
            if (local_bc != (string *)local_b4) {
              operator_delete(local_bc);
            }
            puVar15 = local_d0;
            if (local_d4 != local_d0) {
              puVar12 = local_d4 + 2;
              puVar13 = local_d4;
              do {
                if (puVar12 != (uint *)puVar12[-2]) {
                  operator_delete((uint *)puVar12[-2]);
                }
                puVar13 = puVar13 + 6;
                puVar12 = puVar12 + 6;
              } while (puVar15 != puVar13);
              puVar15 = local_d4;
            }
            if (puVar15 == (uint *)0x0) {
              return 2;
            }
            operator_delete(puVar15);
            return 2;
          }
          goto LAB_00038c56;
        }
        iVar16 = access((char *)local_a4,0);
        if (iVar16 < 0) {
          poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                             ((ostream *)&std::cerr,(char *)local_a4,(int)local_a0);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,": warning: directory does not exist.",0x24);
          piVar2 = *(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
          if (piVar2 == (int *)0x0) goto LAB_00038c26;
          if ((char)piVar2[7] == '\0') {
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*piVar2 + 0x18) != std::ctype<char>::do_widen) {
              (**(code **)(*piVar2 + 0x18))(piVar2,10);
            }
          }
          std::ostream::put((char)poVar4);
          std::ostream::flush();
        }
        local_74 = local_6c;
        std::__cxx11::string::_M_construct<char*>
                  ((pair *)&local_74,local_bc,(string *)((int)local_b8 + (int)local_bc),0);
        local_5c = &local_54;
        std::__cxx11::string::_M_construct<char*>(&local_5c,local_a4,local_a0 + (int)local_a4,0);
        std::
        vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
        ::emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
                  ((vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                    *)(this + 0xb0),(pair *)&local_74);
        if (local_5c != &local_54) {
          operator_delete(local_5c);
        }
        if (local_74 != local_6c) {
          operator_delete(local_74);
        }
        if (local_a4 != local_9c) {
          operator_delete(local_a4);
        }
        if (local_bc != (string *)local_b4) {
          operator_delete(local_bc);
        }
        puVar15 = local_d0;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(((int)local_d0 - (int)local_d4 >> 3) * -0x55555555));
      if (local_d4 != local_d0) {
        puVar12 = local_d4 + 2;
        puVar13 = local_d4;
        do {
          if ((uint *)puVar12[-2] != puVar12) {
            operator_delete((uint *)puVar12[-2]);
          }
          puVar13 = puVar13 + 6;
          puVar12 = puVar12 + 6;
        } while (puVar15 != puVar13);
      }
    }
    if (local_d4 == (uint *)0x0) {
      return 0;
    }
LAB_00038a66:
    operator_delete(local_d4);
    return 0;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if ((iVar16 == 0) || (iVar16 = std::__cxx11::string::compare((char *)param_1), iVar16 == 0)) {
    if (*(int *)(this + 0xf0) == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
        iVar16 = 0x1c;
        pcVar8 = " requires a non-empty value.";
      }
      else {
        if (*(int *)(this + 0xa8) == 0) {
          std::__cxx11::string::_M_assign((string *)(this + 0xec));
          return 0;
        }
        iVar16 = 0x4a;
        poVar4 = (ostream *)&std::cerr;
        pcVar8 = "Cannot use --encode or --decode and generate descriptors at the same time.";
      }
    }
    else {
      poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
      iVar16 = 0x19;
      pcVar8 = " may only be passed once.";
    }
    goto LAB_00038a16;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (iVar16 == 0) {
    if (this[0x104] == (CommandLineInterface)0x0) {
      this[0x104] = (CommandLineInterface)0x1;
      return 0;
    }
    poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
    std::__ostream_insert<char,std::char_traits<char>>(poVar4," may only be passed once.",0x19);
    std::endl<char,std::char_traits<char>>(poVar4);
    return 2;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (iVar16 == 0) {
    if (this[0x105] == (CommandLineInterface)0x0) {
      this[0x105] = (CommandLineInterface)0x1;
      return 0;
    }
LAB_00038c2a:
    poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
    std::__ostream_insert<char,std::char_traits<char>>(poVar4," may only be passed once.",0x19);
    std::endl<char,std::char_traits<char>>(poVar4);
    return 2;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if ((iVar16 == 0) || (iVar16 = std::__cxx11::string::compare((char *)param_1), iVar16 == 0)) {
    PrintHelpText(this);
    return 1;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (iVar16 == 0) {
    iVar16 = *(int *)(this + 0x1c);
    iVar11 = 0xa34;
    if (iVar16 == 0) {
      poVar4 = (ostream *)&std::cout;
      goto LAB_00038b92;
    }
    goto LAB_00038c5a;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (iVar16 == 0) {
    this[0x106] = (CommandLineInterface)0x1;
    return 0;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (((iVar16 == 0) || (iVar16 = std::__cxx11::string::compare((char *)param_1), iVar16 == 0)) ||
     (iVar16 = std::__cxx11::string::compare((char *)param_1), iVar16 == 0)) {
    if (*(int *)(this + 0xa8) != 0) {
      iVar16 = 0x33;
      pcVar8 = "Only one of --encode and --decode can be specified.";
      goto LAB_00038d38;
    }
    if ((*(int *)(this + 200) != *(int *)(this + 0xcc)) || (*(int *)(this + 0xf0) != 0)) {
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,"Cannot use ",0xb);
      poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4," and generate code or descriptors at the same time.",0x33);
      std::endl<char,std::char_traits<char>>(poVar4);
      return 2;
    }
    iVar16 = std::__cxx11::string::compare((char *)param_1);
    iVar11 = *(int *)(param_2 + 4);
    if (iVar16 == 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = 2;
    }
    *(undefined4 *)(this + 0xa8) = uVar10;
    if (iVar11 == 0) {
      iVar16 = std::__cxx11::string::compare((char *)param_1);
      if (iVar16 != 0) {
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,"Type name for ",0xe);
        poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
        std::__ostream_insert<char,std::char_traits<char>>(poVar4," cannot be blank.",0x11);
        std::endl<char,std::char_traits<char>>(poVar4);
        iVar16 = std::__cxx11::string::compare((char *)param_1);
        if (iVar16 == 0) {
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)&std::cerr,"To decode an unknown message, use --decode_raw.",0x2f);
          std::endl<char,std::char_traits<char>>((ostream *)&std::cerr);
          return 2;
        }
        return 2;
      }
      if (*(int *)(param_2 + 4) == 0) goto LAB_00038cd8;
    }
    iVar16 = std::__cxx11::string::compare((char *)param_1);
    if (iVar16 != 0) {
LAB_00038cd8:
      std::__cxx11::string::_M_assign((string *)(this + 0xd4));
      return 0;
    }
    iVar16 = 0x27;
    pcVar8 = "--decode_raw does not take a parameter.";
    goto LAB_00038d38;
  }
  iVar16 = std::__cxx11::string::compare((char *)param_1);
  if (iVar16 == 0) {
    iVar16 = std::__cxx11::string::compare((char *)param_2);
    if (iVar16 == 0) {
      *(undefined4 *)(this + 0xac) = 0;
      return 0;
    }
    iVar16 = std::__cxx11::string::compare((char *)param_2);
    if (iVar16 == 0) {
      *(undefined4 *)(this + 0xac) = 1;
      return 0;
    }
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,"Unknown error format: ",0x16);
    poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cerr,*(char **)param_2,*(int *)(param_2 + 4));
    std::endl<char,std::char_traits<char>>(poVar4);
    return 2;
  }
  local_d0 = (uint *)std::__cxx11::string::compare((char *)param_1);
  cVar1 = (char)param_2;
  if (local_d0 == (uint *)0x0) {
    if (*(int *)(this + 0x7c) != 0) {
      local_cc[0] = local_cc[0] & 0xffffff00;
      local_b4[0] = local_b4[0] & 0xffffff00;
      local_d4 = local_cc;
      local_bc = (string *)local_b4;
      local_b8 = local_d0;
      iVar16 = std::__cxx11::string::find(cVar1,0x3d);
      if (iVar16 == -1) {
        iVar16 = std::__cxx11::string::rfind(cVar1,0x2f);
        if (iVar16 == -1) {
          std::__cxx11::string::_M_assign((string *)&local_d4);
        }
        else {
          std::__cxx11::string::substr((uint)&local_a4,(uint)param_2);
          std::__cxx11::string::operator=((string *)&local_d4,(string *)&local_a4);
          if (local_a4 != local_9c) {
            operator_delete(local_a4);
          }
        }
        std::__cxx11::string::_M_assign((string *)&local_bc);
      }
      else {
        std::__cxx11::string::substr((uint)&local_8c,(uint)param_2);
        std::__cxx11::string::operator=((string *)&local_d4,(string *)&local_8c);
        if (local_8c != (string *)local_84) {
          operator_delete(local_8c);
        }
        std::__cxx11::string::substr((uint)&local_74,(uint)param_2);
        std::__cxx11::string::operator=((string *)&local_bc,(string *)&local_74);
        if (local_74 != local_6c) {
          operator_delete(local_74);
        }
      }
      psVar6 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)(this + 0x90),(string *)&local_d4);
      std::__cxx11::string::_M_assign(psVar6);
      if (local_bc != (string *)local_b4) {
        operator_delete(local_bc);
      }
      if (local_d4 == local_cc) {
        return 0;
      }
      goto LAB_00038a66;
    }
    iVar16 = 0x27;
    pcVar8 = "This compiler does not support plugins.";
    goto LAB_00038d38;
  }
  pCVar7 = (CommandLineInterface *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
                   *)(this + 0x30),param_1);
  if (pCVar7 == this + 0x34) {
    if (*(int *)(this + 0x7c) == 0) goto LAB_00038fa6;
    local_74 = local_6c;
    std::__cxx11::string::_M_construct<char_const*>(&local_74,"_out","",0);
    if (*(string **)(param_1 + 4) < local_70) {
      if (local_74 == local_6c) goto LAB_00038fa6;
      bVar17 = true;
LAB_000390be:
      operator_delete(local_74);
    }
    else {
      iVar16 = std::__cxx11::string::compare
                         ((uint)param_1,(int)*(string **)(param_1 + 4) - (int)local_70,local_70);
      bVar17 = iVar16 != 0;
      if (local_74 != local_6c) goto LAB_000390be;
    }
    if (bVar17) {
LAB_00038fa6:
      pCVar7 = (CommandLineInterface *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
               ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
                       *)(this + 0x48),param_1);
      if (pCVar7 == this + 0x4c) {
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,"Unknown flag: ",0xe);
        poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
        std::endl<char,std::char_traits<char>>(poVar4);
        return 2;
      }
      pcVar8 = (char *)std::
                       map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                                     *)(this + 0x60),(string *)(pCVar7 + 0x28));
      if (*(int *)(pcVar8 + 4) != 0) {
        std::__cxx11::string::append(pcVar8);
      }
      std::__cxx11::string::_M_append(pcVar8,*(uint *)param_2);
      return 0;
    }
    pCVar7 = (CommandLineInterface *)0x0;
  }
  else {
    pCVar7 = pCVar7 + 0x28;
  }
  local_70 = *(string **)(this + 0xa8);
  if (local_70 == (string *)0x0) {
    local_74 = local_6c;
    local_6c[0] = local_6c[0] & 0xffffff00;
    local_58 = local_50;
    local_40 = local_38;
    local_50[0] = 0;
    local_38[0] = 0;
    local_54 = (int)local_70;
    local_3c = (int)local_70;
    std::__cxx11::string::_M_assign((string *)&local_74);
    local_5c = (int *)0x0;
    if (pCVar7 != (CommandLineInterface *)0x0) {
      local_5c = *(int **)(pCVar7 + 0x30);
    }
    iVar16 = std::__cxx11::string::find(cVar1,0x3a);
    if (iVar16 == -1) {
      std::__cxx11::string::_M_assign((string *)&local_40);
    }
    else {
      std::__cxx11::string::substr((uint)&local_a4,(uint)param_2);
      std::__cxx11::string::operator=((string *)&local_58,(string *)&local_a4);
      if (local_a4 != local_9c) {
        operator_delete(local_a4);
      }
      std::__cxx11::string::substr((uint)&local_8c,(uint)param_2);
      std::__cxx11::string::operator=((string *)&local_40,(string *)&local_8c);
      if (local_8c != (string *)local_84) {
        operator_delete(local_8c);
      }
    }
    std::
    vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
    ::push_back((vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
                 *)(this + 200),(OutputDirective *)&local_74);
    OutputDirective::~OutputDirective((OutputDirective *)&local_74);
    return 0;
  }
  iVar16 = 0x43;
  pcVar8 = "Cannot use --encode or --decode and generate code at the same time.";
LAB_00038d38:
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar8,iVar16);
  std::endl<char,std::char_traits<char>>((ostream *)&std::cerr);
  return 2;
}
