// 功能：实现 ListObjectsV2 异步闭包的 std::_Function_base 管理器操作：返回类型 vtable、克隆 0x194 字节调用状态或析构并释放状态对象。
// 名称：_M_manager
// 地址：0x3c514
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Client::MakeAsyncOperation<Aws::S3::S3Client,
   Aws::S3::Model::ListObjectsV2Request, std::function<void (Aws::S3::S3Client const*,
   Aws::S3::Model::ListObjectsV2Request const&,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)>,
   std::shared_ptr<Aws::Client::AsyncCallerContext const>,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error>
   (Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request const&) const,
   Aws::Utils::Threading::Executor>(Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,
   Aws::S3::S3Error> (Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request const&) const,
   Aws::S3::S3Client const*, Aws::S3::Model::ListObjectsV2Request const&, std::function<void
   (Aws::S3::S3Client const*, Aws::S3::Model::ListObjectsV2Request const&,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&,
   Aws::Utils::Threading::Executor*)::{lambda()#1}>::_M_manager(std::_Any_data&, std::_Any_data
   const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<Aws::Client::MakeAsyncOperation<Aws::S3::S3Client,Aws::S3::Model::ListObjectsV2Request,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request_const&)const,Aws::Utils::Threading::Executor>(Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request_const&)const,Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&,Aws::Utils::Threading::Executor*)::{lambda()#1}>
::_M_manager(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  pointer_____offset_0x8___ *ppuVar4;
  void *pvVar5;

  switch(param_3) {
  case 0:
    ppuVar4 = &PTR_vtable_0005b908;
    goto LAB_0003c52c;
  case 1:
    ppuVar4 = (pointer_____offset_0x8___ *)*param_2;
LAB_0003c52c:
    *param_1 = ppuVar4;
    break;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar1 = operator_new(0x194);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    puVar1[2] = param_2[2];
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request
              ((ListObjectsV2Request *)(puVar1 + 3),(ListObjectsV2Request *)(param_2 + 3));
    function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
    ::function((function *)(puVar1 + 0x5f));
    puVar1[99] = param_2[99];
    __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 100),
               (__shared_count *)(param_2 + 100));
    *param_1 = puVar1;
    break;
  case 3:
    pvVar5 = (void *)*param_1;
    if (pvVar5 != (void *)0x0) {
      FUN_0003c3e8(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return 0;
}
