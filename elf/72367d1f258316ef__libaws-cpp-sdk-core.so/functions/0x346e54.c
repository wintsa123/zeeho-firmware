// 功能：DocumentView::AsBool() const：断言当前节点经 cJSON_IsBool 判断为布尔，再调用 cJSON_IsTrue 返回真值。
// 名称：AsBool
// 地址：0x346e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsBool() const */

bool __thiscall Aws::Utils::DocumentView::AsBool(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsBool(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsBool(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1c5,"bool Aws::Utils::DocumentView::AsBool() const");
  }
  iVar1 = cJSON_AS4CPP_IsTrue(*(undefined4 *)this);
  return iVar1 != 0;
}
