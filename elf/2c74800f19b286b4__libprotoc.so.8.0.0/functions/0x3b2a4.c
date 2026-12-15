// 功能：实现 AddError：输出日志或调试信息；调用 block、google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError、google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile、std::__ostream_insert<char,std::char_traits<char>>、std::__throw_bad_cast，使用字符串 ") : err…
// 名称：AddError
// 地址：0x3b2a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003b33a) */
/* WARNING: Removing unreachable block (ram,0x0003b3ca) */
/* google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError(std::__cxx11::string
   const&, int, int, std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::CommandLineInterface::ErrorPrinter::AddError
          (ErrorPrinter *this,string *param_1,int param_2,int param_3,string *param_4)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  char local_30 [16];

  local_30[0] = '\0';
  if (((*(int *)(this + 8) == 1) && (*(string **)(this + 0xc) != (string *)0x0)) &&
     (iVar1 = google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile
                        (*(string **)(this + 0xc),param_1), iVar1 != 0)) {
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,local_30,0);
  }
  else {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
  }
  if (param_2 != -1) {
    if (*(int *)(this + 8) == 0) {
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,":",1);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)&std::cerr,param_2 + 1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,":",1);
    }
    else {
      if (*(int *)(this + 8) != 1) goto LAB_0003b2fc;
      std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,"(",1);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)&std::cerr,param_2 + 1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,") : error in column=",0x14);
    }
    std::ostream::operator<<(poVar2,param_3 + 1);
  }
LAB_0003b2fc:
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cerr,": ",2);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)&std::cerr,*(char **)param_4,*(int *)(param_4 + 4));
  piVar3 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
  if (piVar3 == (int *)0x0) {
    std::__throw_bad_cast();
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if ((char)piVar3[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
      (**(code **)(*piVar3 + 0x18))(piVar3,10);
    }
  }
  std::ostream::put((char)poVar2);
  std::ostream::flush();
  return;
}
