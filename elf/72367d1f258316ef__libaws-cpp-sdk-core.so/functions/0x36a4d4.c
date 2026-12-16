// 功能：返回 Array<JsonValue> 指定下标的元素引用；const 重载返回只读引用。（参数：unsigned int const）
// 名称：GetItem
// 地址：0x36a4d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Json::JsonValue>::GetItem(unsigned int) const */

int __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonValue>::GetItem
          (Array<Aws::Utils::Json::JsonValue> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xaa,
                  "const T& Aws::Utils::Array<T>::GetItem(size_t) const [with T = Aws::Utils::Json::JsonValue; size_t = unsigned int]"
                 );
  }
  iVar1 = std::
          unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>::
          get((unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
               *)(this + 8));
  return param_1 * 0x20 + iVar1;
}
