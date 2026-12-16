// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
// 地址：0x3ae3f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::UpDownCounter,
   Aws::Deleter<smithy::components::tracing::UpDownCounter>
   >::unique_ptr<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,
   void>(std::unique_ptr<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> >&&) */

unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::
unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
          (unique_ptr<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,unique_ptr *param_1)

{
  UpDownCounter *pUVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pUVar1 = (UpDownCounter *)
           unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
           ::release((unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                   ::get_deleter((unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ((__uniq_ptr_impl<smithy::components::tracing::UpDownCounter,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
              *)this,pUVar1,pDVar3);
  return this;
}
