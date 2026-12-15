// 功能：实现 ParseArguments：解析输入并执行相应处理流程；调用 google::protobuf::compiler::CommandLineInterface::ParseArguments、strlen、std::__cxx11::string::_M_replace、ParseArgument、std::__ostream_insert<char,std::char_traits<char>>，使用字符串 "Missing value for flag:"，并访问全局量 LAB_000395d6，…
// 名称：ParseArguments
// 地址：0x39224
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::ParseArguments(int, char const* const*) */

int __thiscall
google::protobuf::compiler::CommandLineInterface::ParseArguments
          (CommandLineInterface *this,int param_1,char **param_2)

{
  size_t sVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  pair *unaff_r7;
  char *local_70;
  int local_6c;
  char local_68 [16];
  undefined1 *local_58;
  char *local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  pcVar4 = *param_2;
  sVar1 = strlen(pcVar4);
  std::__cxx11::string::_M_replace((uint)this,0,*(char **)(this + 4),(uint)pcVar4);
  if (1 < param_1) {
    unaff_r7 = (pair *)&local_58;
    iVar5 = 1;
    do {
      local_6c = 0;
      local_68[0] = '\0';
      local_54 = (char *)0x0;
      local_50[0] = 0;
      local_70 = local_68;
      local_58 = local_50;
      iVar2 = ParseArgument(this,param_2[iVar5],(string *)&local_70,(string *)unaff_r7);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        iVar6 = iVar5 + 1;
        if ((iVar6 == param_1) || (pcVar4 = param_2[iVar5 + 1], *pcVar4 == '-')) {
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)&std::cerr,"Missing value for flag: ",0x18);
          poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                             ((ostream *)&std::cerr,local_70,local_6c);
          piVar7 = *(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c);
          if (piVar7 == (int *)0x0) goto LAB_000395d6;
          if ((char)piVar7[7] == '\0') {
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
              (**(code **)(*piVar7 + 0x18))(piVar7,10);
            }
          }
          std::ostream::put((char)poVar3);
          std::ostream::flush();
          iVar5 = std::__cxx11::string::compare((char *)&local_70);
          if (iVar5 == 0) {
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)&std::cerr,"To decode an unknown message, use --decode_raw.",0x2f)
            ;
            piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                              *(int *)(std::cerr + -0xc));
            if (piVar7 == (int *)0x0) {
              std::__throw_bad_cast();
              goto LAB_000395d2;
            }
            if ((char)piVar7[7] == '\0') {
              std::ctype<char>::_M_widen_init();
              if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
                (**(code **)(*piVar7 + 0x18))(piVar7,10);
              }
            }
            std::ostream::put('H');
            std::ostream::flush();
          }
          iVar5 = 2;
          goto joined_r0x00039354;
        }
        sVar1 = strlen(pcVar4);
        std::__cxx11::string::_M_replace((uint)unaff_r7,0,local_54,(uint)pcVar4);
      }
      iVar5 = InterpretArgument(this,(string *)&local_70,(string *)unaff_r7);
      if (iVar5 != 0) {
joined_r0x00039354:
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        if (local_70 == local_68) {
          return iVar5;
        }
        operator_delete(local_70);
        return iVar5;
      }
      if (local_58 != local_50) {
        operator_delete(local_58);
      }
      if (local_70 != local_68) {
        operator_delete(local_70);
      }
      iVar5 = iVar6 + 1;
    } while (iVar5 < param_1);
  }
  if (*(int *)(this + 0xb0) == *(int *)(this + 0xb4)) {
    unaff_r7 = (pair *)&local_58;
    local_58 = local_50;
    std::__cxx11::string::_M_construct<char_const*>(unaff_r7,"","",0,sVar1);
    local_40[0] = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>(local_40,".","",0);
    std::
    vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
    ::emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
              ((vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                *)(this + 0xb0),unaff_r7);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  if (*(int *)(this + 0xa8) == 2) {
    if (*(int *)(this + 0xd8) != 0) {
      if (*(int *)(this + 0xbc) == *(int *)(this + 0xc0)) goto LAB_0003950e;
LAB_00039382:
      if (this[0x104] != (CommandLineInterface)0x0) {
        if (*(int *)(this + 0xf0) != 0) {
          return 0;
        }
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&std::cerr,
                   "--include_imports only makes sense when combined with --descriptor_set_out.",
                   0x4b);
        piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                          *(int *)(std::cerr + -0xc));
        if (piVar7 == (int *)0x0) goto LAB_000395d2;
        if ((char)piVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar7 + 0x18))(piVar7,10);
          }
        }
        std::ostream::put('H');
        std::ostream::flush();
      }
      goto LAB_000393f4;
    }
    if (*(int *)(this + 0xbc) == *(int *)(this + 0xc0)) goto LAB_00039382;
    iVar6 = 0x38;
    pcVar4 = "When using --decode_raw, no input files should be given.";
    iVar5 = 2;
  }
  else {
    if (*(int *)(this + 0xbc) == *(int *)(this + 0xc0)) {
LAB_0003950e:
      iVar5 = 0x13;
      pcVar4 = "Missing input file.";
LAB_00039516:
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar4,iVar5);
      piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                        *(int *)(std::cerr + -0xc));
      if (piVar7 != (int *)0x0) {
        if ((char)piVar7[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar7 + 0x18))(piVar7,10);
          }
        }
        std::ostream::put('H');
        std::ostream::flush();
        return 2;
      }
      goto LAB_000395d2;
    }
    if ((*(int *)(this + 0xa8) != 0) || (*(int *)(this + 200) != *(int *)(this + 0xcc)))
    goto LAB_00039382;
    if (*(int *)(this + 0xf0) == 0) {
      iVar5 = 0x1a;
      pcVar4 = "Missing output directives.";
      goto LAB_00039516;
    }
    if (this[0x104] != (CommandLineInterface)0x0) {
      return 0;
    }
LAB_000393f4:
    if (this[0x105] == (CommandLineInterface)0x0) {
      return 0;
    }
    if (*(int *)(this + 0xf0) != 0) {
      return 0;
    }
    iVar6 = 0x4f;
    pcVar4 = "--include_source_info only makes sense when combined with --descriptor_set_out.";
    iVar5 = 0;
  }
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,pcVar4,iVar6);
  piVar7 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                    *(int *)(std::cerr + -0xc));
  if (piVar7 != (int *)0x0) {
    if ((char)piVar7[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar7 + 0x18))(piVar7,10);
      }
    }
    std::ostream::put('H');
    std::ostream::flush();
    return iVar5;
  }
LAB_000395d2:
  std::__throw_bad_cast();
LAB_000395d6:
  std::__throw_bad_cast();
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)unaff_r7);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
