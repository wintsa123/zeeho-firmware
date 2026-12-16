// 功能：DocumentView::GetString(const string&) const：断言 m_json 非空，按键查找子项并取 cJSON_GetStringValue，命中则构造 Aws::String 返回空串或字符串值。
// 名称：GetString
// 地址：0x346cc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetString(std::__cxx11::string const&) const */

DocumentView * __thiscall Aws::Utils::DocumentView::GetString(DocumentView *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  allocator aaStack_1c [4];
  char *local_18;
  undefined4 local_14;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_json",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1a6,"Aws::String Aws::Utils::DocumentView::GetString(const String&) const");
  }
  uVar2 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  local_14 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar2,uVar1);
  local_18 = (char *)cJSON_AS4CPP_GetStringValue(local_14);
  if (local_18 == (char *)0x0) {
    pcVar3 = "";
  }
  else {
    pcVar3 = local_18;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar3,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  return this;
}
