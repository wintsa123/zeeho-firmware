// 功能：tuple 索引 1 访问器（char）：经 _M_head 返回 Aws::ArrayDeleter<char> 删除器成员。
// 名称：__get_helper<1u,Aws::ArrayDeleter<char>>
// 地址：0x34b9b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<char>& std::__get_helper<1u, Aws::ArrayDeleter<char>>(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<char>>&) */

ArrayDeleter * std::__get_helper<1u,Aws::ArrayDeleter<char>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)_Tuple_impl<1u,Aws::ArrayDeleter<char>>::_M_head(param_1);
  return pAVar1;
}
