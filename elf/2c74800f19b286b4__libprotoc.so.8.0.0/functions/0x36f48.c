// 功能：实现 PrintHelpText：输出日志或调试信息；调用 google::protobuf::compiler::CommandLineInterface::PrintHelpText、std::__ostream_insert<char,std::char_traits<char>>、FileDescriptorSet、std::__throw_bad_cast、operator_delete，使用字符串 "Usage:"，并访问全局量 LAB_000370e6，根据条件分支处理。
// 名称：PrintHelpText
// 地址：0x36f48
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::PrintHelpText() */

void __thiscall
google::protobuf::compiler::CommandLineInterface::PrintHelpText(CommandLineInterface *this)

{
  ostream *poVar1;
  CommandLineInterface *pCVar2;
  int *piVar3;
  char *unaff_r8;
  char *local_40;
  int iStack_3c;
  char acStack_38 [20];

  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,"Usage: ",7);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)&std::cerr,*(char **)this,*(int *)(this + 4));
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,
             " [OPTION] PROTO_FILES\nParse PROTO_FILES and generate output based on the options given:\n  -IPATH, --proto_path=PATH   Specify the directory in which to search for\n                              imports.  May be specified multiple times;\n                              directories will be searched in order.  If not\n                              given, the current working directory is used.\n  --version                   Show version info and exit.\n  -h, --help                  Show this text and exit.\n  --encode=MESSAGE_TYPE       Read a text-format message of the given type\n                              from standard input and write it in binary\n                              to standard output.  The message type must\n                              be defined in PROTO_FILES or their imports.\n  --decode=MESSAGE_TYPE       Read a binary message of the given type from\n                              standard input and write it in text format\n                              to standard output.  The message type must\n                              be defined in PROTO_FILES or their imports.\n  --decode_raw                Read an arbitrary protocol message from\n                              standard input and write the raw tag/value\n                              pairs in text format to standard output.  No\n                              PROTO_FILES should be given when using this\n                              flag.\n  -oFILE,                     Writes a FileDescriptorSet (a protocol buffer,\n    --descriptor_set_out=FILE defined in descriptor.proto) containing all of\n                              the input files to FILE.\n  --include_imports           When using --descriptor_set_out, also include\n                              all dependencies of the input files in the\n                              set, so that the set is self-contained.\n  --include_source_info       When using --descriptor_set_out, do not strip\n                              SourceCodeInfo from the FileDescriptorProto.\n                              This results in vas..." /* TRUNCATED STRING LITERAL */
             ,0x9b7);
  piVar3 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
  if (piVar3 == (int *)0x0) {
LAB_000370e6:
    std::__throw_bad_cast();
    if (local_40 != unaff_r8) {
      operator_delete(local_40);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if ((char)piVar3[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
      (**(code **)(*piVar3 + 0x18))(piVar3,10);
    }
  }
  std::ostream::put((char)poVar1);
  std::ostream::flush();
  if (*(int *)(this + 0x7c) != 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,
               "  --plugin=EXECUTABLE         Specifies a plugin executable to use.\n                              Normally, protoc searches the PATH for\n                              plugins, but you may specify additional\n                              executables not in the path using this flag.\n                              Additionally, EXECUTABLE may be of the form\n                              NAME=PATH, in which case the given plugin name\n                              is mapped to the given executable even if\n                              the executable\'s own name differs."
               ,0x239);
    piVar3 = *(int **)(google::protobuf::io::ErrorCollector::~ErrorCollector +
                      *(int *)(std::cerr + -0xc));
    if (piVar3 == (int *)0x0) goto LAB_000370e6;
    if ((char)piVar3[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std::ostream::put('H');
    std::ostream::flush();
  }
  pCVar2 = *(CommandLineInterface **)(this + 0x3c);
  if (pCVar2 != this + 0x34) {
    unaff_r8 = acStack_38;
    do {
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,"  ",2);
      poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)(pCVar2 + 0x10),*(int *)(pCVar2 + 0x14));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"=OUT_DIR ",9);
      local_40 = unaff_r8;
      std::__cxx11::string::_M_construct
                ((uint)&local_40,'\x13' - (char)*(undefined4 *)(pCVar2 + 0x14));
      poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_40,iStack_3c);
      poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                         (poVar1,*(char **)(pCVar2 + 0x5c),*(int *)(pCVar2 + 0x60));
      piVar3 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
      if (piVar3 == (int *)0x0) {
        std::__throw_bad_cast();
        goto LAB_000370e6;
      }
      if ((char)piVar3[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar3 + 0x18))(piVar3,10);
        }
      }
      std::ostream::put((char)poVar1);
      std::ostream::flush();
      if (local_40 != unaff_r8) {
        operator_delete(local_40);
      }
      pCVar2 = (CommandLineInterface *)std::_Rb_tree_increment((_Rb_tree_node_base *)pCVar2);
    } while (pCVar2 != this + 0x34);
  }
  return;
}
