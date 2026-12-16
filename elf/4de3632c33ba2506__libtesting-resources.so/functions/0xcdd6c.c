// 功能：在已分配结点上用给定 string 键和 TypeParameterizedTestSuiteInfo 值分段构造红黑树结点中的 pair。
// 名称：_M_construct_node<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
// 地址：0xcdd6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>,
   std::_Select1st<std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo> >
   >::_M_construct_node<std::__cxx11::string,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>(std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo> >*,
   std::__cxx11::string&&,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
::
_M_construct_node<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
           *this,_Rb_tree_node *param_1,string *param_2,TypeParameterizedTestSuiteInfo *param_3)

{
  allocator *paVar1;
  pair *ppVar2;
  string *psVar3;
  TypeParameterizedTestSuiteInfo *pTVar4;

  operator_new(0x48,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                                *)param_1);
  psVar3 = forward<std::__cxx11::string>((type *)param_2);
  pTVar4 = forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
                     ((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>,std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
            (paVar1,ppVar2,psVar3,pTVar4);
  return;
}
