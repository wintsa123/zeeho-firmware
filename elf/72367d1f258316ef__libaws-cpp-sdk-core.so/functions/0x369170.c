// 功能：JsonView::GetString：按 key 从 JSON 对象读取字符串，缺失或类型不符时复制返回 fallback。
// 名称：GetString
// 地址：0x369170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetString(std::__cxx11::string const&) const */

JsonView * __thiscall Aws::Utils::Json::JsonView::GetString(JsonView *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  allocator aaStack_1c [4];
  char *local_18;
  undefined4 local_14;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_value",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1a7,"Aws::String Aws::Utils::Json::JsonView::GetString(const String&) const");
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
