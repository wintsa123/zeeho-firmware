// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：Size
// 地址：0x3b4096
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*, 10>::Size() const */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::Size
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this)

{
  return *(undefined4 *)(this + 0x30);
}
