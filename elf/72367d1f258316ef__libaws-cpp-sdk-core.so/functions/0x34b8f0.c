// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,char*,Aws::ArrayDeleter<char>>
// 地址：0x34b8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<char*, Aws::ArrayDeleter<char> > >::type& std::get<1u, char*,
   Aws::ArrayDeleter<char> >(std::tuple<char*, Aws::ArrayDeleter<char> >&) */

type * std::get<1u,char*,Aws::ArrayDeleter<char>>(tuple *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = __get_helper<1u,Aws::ArrayDeleter<char>>((_Tuple_impl *)param_1);
  return (type *)pAVar1;
}
