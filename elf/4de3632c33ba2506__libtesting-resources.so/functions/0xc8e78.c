// 功能：__uniq_ptr_impl<AbstractSocketWriter>::_M_deleter：调用 std::get<1> 从 tuple 取出 unique_ptr 的 deleter 返回。
// 名称：_M_deleter
// 地址：0xc8e78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >::_M_deleter()
    */

type * __thiscall
std::
__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::_M_deleter(__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                     ((tuple *)this);
  return ptVar1;
}
