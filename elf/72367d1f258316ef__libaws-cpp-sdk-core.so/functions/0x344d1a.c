// 功能：_Rb_tree 的 _M_construct_node(piecewise)：在刚分配的节点值区就地构造 pair<const string, DirectoryEntry>。
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x344d1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_construct_node<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>,
   std::tuple<> >(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >*, std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;

  operator_new(0x68,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                                *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}
