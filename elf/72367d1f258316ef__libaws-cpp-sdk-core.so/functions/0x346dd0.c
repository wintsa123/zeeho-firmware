// 功能：DocumentView::GetBool(const string&) const：断言 m_json 非空，按键取 cJSON 子项并返回其 valueint 字段是否非零；键不存在时按默认 false 处理。
// 名称：GetBool
// 地址：0x346dd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetBool(std::__cxx11::string const&) const */

bool Aws::Utils::DocumentView::GetBool(string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_json",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1bd,"bool Aws::Utils::DocumentView::GetBool(const String&) const");
  }
  uVar3 = *(undefined4 *)param_1;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1bf,"bool Aws::Utils::DocumentView::GetBool(const String&) const");
  }
  return *(int *)(iVar2 + 0x14) != 0;
}
