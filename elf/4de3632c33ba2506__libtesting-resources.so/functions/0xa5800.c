// 功能：operator<<(ostream&, TestPartResult const&)：输出 "文件:行号 类型\n消息" 的测试结果文本。
// 名称：operator<<
// 地址：0xa5800
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, testing::TestPartResult const&) */

undefined4 testing::operator<<(ostream *param_1,TestPartResult *param_2)

{
  char *pcVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  internal aiStack_28 [24];

  pcVar1 = (char *)TestPartResult::file_name();
  iVar2 = TestPartResult::line_number(param_2);
  internal::FormatFileLocation_abi_cxx11_(aiStack_28,pcVar1,iVar2);
  poVar3 = std::operator<<(param_1,(string *)aiStack_28);
  poVar3 = std::operator<<(poVar3," ");
  iVar2 = TestPartResult::type(param_2);
  if (iVar2 == 0) {
    pcVar1 = "Success";
  }
  else {
    iVar2 = TestPartResult::type(param_2);
    if (iVar2 == 3) {
      pcVar1 = "Skipped";
    }
    else {
      iVar2 = TestPartResult::type(param_2);
      if (iVar2 == 2) {
        pcVar1 = "Fatal failure";
      }
      else {
        pcVar1 = "Non-fatal failure";
      }
    }
  }
  poVar3 = std::operator<<(poVar3,pcVar1);
  poVar3 = std::operator<<(poVar3,":\n");
  pcVar1 = (char *)TestPartResult::message();
  poVar3 = std::operator<<(poVar3,pcVar1);
  uVar4 = std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string((string *)aiStack_28);
  return uVar4;
}
