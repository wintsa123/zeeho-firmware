// 功能：DocumentView::GetInt64(const string&) const：断言 m_json 非空，按键查找数值子项，优先读取 int64 字段，缺失时转为数值/字符串再 ConvertToInt64。
// 名称：GetInt64
// 地址：0x3470a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::GetInt64(std::__cxx11::string const&) const */

undefined8 __thiscall Aws::Utils::DocumentView::GetInt64(DocumentView *this,string *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_json",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1ed,"int64_t Aws::Utils::DocumentView::GetInt64(const String&) const");
  }
  uVar3 = *(undefined4 *)this;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1ef,"int64_t Aws::Utils::DocumentView::GetInt64(const String&) const");
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    uVar4 = __aeabi_d2lz(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                         *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),param_1);
  }
  else {
    uVar4 = StringUtils::ConvertToInt64(*(char **)(iVar2 + 0x10));
  }
  return uVar4;
}
