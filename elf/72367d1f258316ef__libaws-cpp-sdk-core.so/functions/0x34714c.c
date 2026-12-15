// 功能：DocumentView::AsInt64() const：断言当前节点为数字，按节点保存的整数形式或整数值返回 int64_t。
// 名称：AsInt64
// 地址：0x34714c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsInt64() const */

undefined8 __thiscall Aws::Utils::DocumentView::AsInt64(DocumentView *this)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsNumber(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1fc,"int64_t Aws::Utils::DocumentView::AsInt64() const");
  }
  if (*(int *)(*(int *)this + 0x10) == 0) {
    uVar2 = __aeabi_d2lz(*(undefined4 *)(*(int *)this + 0x18),*(undefined4 *)(*(int *)this + 0x1c));
  }
  else {
    uVar2 = StringUtils::ConvertToInt64(*(char **)(*(int *)this + 0x10));
  }
  return uVar2;
}
