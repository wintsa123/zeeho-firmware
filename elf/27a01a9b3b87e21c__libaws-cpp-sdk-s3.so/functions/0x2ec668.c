// 功能：交换两个值。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::S3::Model::SelectObjectContentInitialResponse_const&)>
// 地址：0x2ec668
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<void (*)(std::_Any_data const&,
   Aws::S3::Model::SelectObjectContentInitialResponse const&)> >, std::is_move_constructible<void
   (*)(std::_Any_data const&, Aws::S3::Model::SelectObjectContentInitialResponse const&)>,
   std::is_move_assignable<void (*)(std::_Any_data const&,
   Aws::S3::Model::SelectObjectContentInitialResponse const&)> >::value, void>::type std::swap<void
   (*)(std::_Any_data const&, Aws::S3::Model::SelectObjectContentInitialResponse const&)>(void
   (*&)(std::_Any_data const&, Aws::S3::Model::SelectObjectContentInitialResponse const&), void
   (*&)(std::_Any_data const&, Aws::S3::Model::SelectObjectContentInitialResponse const&)) */

void std::
     swap<void(*)(std::_Any_data_const&,Aws::S3::Model::SelectObjectContentInitialResponse_const&)>
               (_func_void__Any_data_ptr_SelectObjectContentInitialResponse_ptr *param_1,
               _func_void__Any_data_ptr_SelectObjectContentInitialResponse_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::S3::Model::SelectObjectContentInitialResponse_const&)>
                     (param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::S3::Model::SelectObjectContentInitialResponse_const&)>
                     (param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::S3::Model::SelectObjectContentInitialResponse_const&)>
                     ((_func_void__Any_data_ptr_SelectObjectContentInitialResponse_ptr *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
