// 功能：AssertionResult::AppendMessage：把新 Message 的文本追加到已有失败消息后，若无消息则用新文本构造字符串。
// 名称：AppendMessage
// 地址：0x9e46e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::AppendMessage(testing::Message const&) */

void testing::AssertionResult::AppendMessage(Message *param_1)

{
  int iVar1;
  string *this;
  char *pcVar2;
  string asStack_28 [24];

  iVar1 = std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::get
                    ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
                     (param_1 + 4));
  if (iVar1 == 0) {
    this = operator_new(0x18);
    std::__cxx11::string::string(this);
    std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::reset
              ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
               (param_1 + 4),this);
  }
  pcVar2 = (char *)std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
                   operator->((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
                               *)(param_1 + 4));
  Message::GetString_abi_cxx11_();
  std::__cxx11::string::c_str();
  std::__cxx11::string::append(pcVar2);
  std::__cxx11::string::~string(asStack_28);
  return;
}
