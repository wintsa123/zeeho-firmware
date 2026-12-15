// 功能：返回 Array<JsonView> 指定下标的 JsonView 元素引用；const 重载返回只读引用。
// 名称：GetItem
// 地址：0x36a62c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Json::JsonView>::GetItem(unsigned int) */

int __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonView>::GetItem
          (Array<Aws::Utils::Json::JsonView> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xb0,
                  "T& Aws::Utils::Array<T>::GetItem(size_t) [with T = Aws::Utils::Json::JsonView; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
          ::get((unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                 *)(this + 8));
  return param_1 * 4 + iVar1;
}
