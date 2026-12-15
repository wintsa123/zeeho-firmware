// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
// 地址：0x3ae352
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::GaugeHandle,
   Aws::Deleter<smithy::components::tracing::GaugeHandle>
   >::unique_ptr<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,
   void>(std::unique_ptr<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >&&) */

unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::
unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
          (unique_ptr<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,unique_ptr *param_1)

{
  GaugeHandle *pGVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pGVar1 = (GaugeHandle *)
           unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
           ::release((unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                   ::get_deleter((unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ((__uniq_ptr_impl<smithy::components::tracing::GaugeHandle,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
              *)this,pGVar1,pDVar3);
  return this;
}
