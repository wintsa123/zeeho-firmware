// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
// 地址：0x3ae48e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MonotonicCounter,
   Aws::Deleter<smithy::components::tracing::MonotonicCounter>
   >::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,
   void>(std::unique_ptr<smithy::components::tracing::NoopMonotonicCounter,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >&&) */

unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::
unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
          (unique_ptr<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,unique_ptr *param_1)

{
  MonotonicCounter *pMVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pMVar1 = (MonotonicCounter *)
           unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
           ::release((unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                   ::get_deleter((unique_ptr<smithy::components::tracing::NoopMonotonicCounter,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            ((__uniq_ptr_impl<smithy::components::tracing::MonotonicCounter,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
              *)this,pMVar1,pDVar3);
  return this;
}
