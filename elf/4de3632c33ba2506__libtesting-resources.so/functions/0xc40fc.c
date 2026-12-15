// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc40fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >::__uniq_ptr_impl(testing::internal::StreamingListener::AbstractSocketWriter*) */

__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
* __thiscall
std::
__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::__uniq_ptr_impl(__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                  *this,AbstractSocketWriter *param_1)

{
  undefined4 *puVar1;

  tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
  ::
  tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,true>
            ((tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
