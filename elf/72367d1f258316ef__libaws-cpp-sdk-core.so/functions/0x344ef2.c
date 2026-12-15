// 功能：_Rb_tree_node 的 _M_valptr（const 节点）：返回节点值区地址，供只读遍历访问键值。
// 名称：_M_valptr
// 地址：0x344ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>
   >::_M_valptr() const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
           *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
          _M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                  *)(this + 0x10));
  return uVar1;
}
