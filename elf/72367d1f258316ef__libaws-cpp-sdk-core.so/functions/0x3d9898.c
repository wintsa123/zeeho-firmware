// 功能：从 std::string→std::pair<std::string const, Aws::Config::Profile> 红黑树的 _Reuse_or_alloc_node 游标中取出一个待复用节点（若无则返回空），并推进游标及清理其父子链接，供克隆树复用节点内存。
// 名称：_M_extract
// 地址：0x3d9898
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_Reuse_or_alloc_node::_M_extract() */

int __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_Reuse_or_alloc_node::_M_extract(_Reuse_or_alloc_node *this)

{
  int iVar1;

  if (*(int *)(this + 4) == 0) {
    iVar1 = *(int *)(this + 4);
  }
  else {
    iVar1 = *(int *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 4);
    if (*(int *)(this + 4) == 0) {
      *(undefined4 *)this = 0;
    }
    else if (iVar1 == *(int *)(*(int *)(this + 4) + 0xc)) {
      *(undefined4 *)(*(int *)(this + 4) + 0xc) = 0;
      if (*(int *)(*(int *)(this + 4) + 8) != 0) {
        *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 8);
        while (*(int *)(*(int *)(this + 4) + 0xc) != 0) {
          *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 0xc);
        }
        if (*(int *)(*(int *)(this + 4) + 8) != 0) {
          *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 8);
        }
      }
    }
    else {
      *(undefined4 *)(*(int *)(this + 4) + 8) = 0;
    }
  }
  return iVar1;
}
