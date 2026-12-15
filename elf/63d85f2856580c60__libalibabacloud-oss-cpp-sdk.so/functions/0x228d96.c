// 功能：构造 pair 对象。
// 名称：pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool,true>
// 地址：0x228d96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>, bool>::pair<std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>,
   false, false>, bool, true>(std::__detail::_Node_iterator<std::pair<std::thread::id const,
   std::thread>, false, false>&&, bool&&) */

pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool> *
__thiscall
std::
pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>::
pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool,true>
          (pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
           *this,_Node_iterator *param_1,bool *param_2)

{
  undefined4 *puVar1;
  pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
  *ppVar2;

  puVar1 = (undefined4 *)
           forward<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>>
                     ((type *)param_1);
  *(undefined4 *)this = *puVar1;
  ppVar2 = (pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
            *)forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
