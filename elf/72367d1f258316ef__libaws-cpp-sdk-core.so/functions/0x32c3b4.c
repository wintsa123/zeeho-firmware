// 功能：断言 index 小于数组长度后，返回 Array<string> 中第 index 个 string 元素的引用
// 名称：GetItem
// 地址：0x32c3b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<std::__cxx11::string >::GetItem(unsigned int) const */

int __thiscall
Aws::Utils::Array<std::__cxx11::string>::GetItem(Array<std::__cxx11::string> *this,uint param_1)

{
  int iVar1;

  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < m_size",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/Array.h"
                  ,0xaa,
                  "const T& Aws::Utils::Array<T>::GetItem(size_t) const [with T = std::__cxx11::basic_string<char>; size_t = unsigned int]"
                 );
  }
  iVar1 = std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::get
                    ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
                     (this + 8));
  return param_1 * 0x18 + iVar1;
}
