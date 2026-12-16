// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0x30e2fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::ArrayDeleter<std::__cxx11::string > >::_M_head(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<std::__cxx11::string > >&) */

undefined4
std::_Tuple_impl<1u,Aws::ArrayDeleter<std::__cxx11::string>>::_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<1u,Aws::ArrayDeleter<std::__cxx11::string>,true>::_M_head
                    ((_Head_base *)param_1);
  return uVar1;
}
