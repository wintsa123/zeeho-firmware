// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2c35d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::S3Client const*, Aws::S3::Model::CopyObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::S3Client const*, Aws::S3::Model::CopyObjectRequest
   const&, Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) const */

void __thiscall
std::
function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
::operator()(function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
             *this,S3Client *param_1,CopyObjectRequest *param_2,Outcome *param_3,shared_ptr *param_4
            )

{
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  *pfVar1;
  int iVar2;
  S3Client **ppSVar3;
  CopyObjectRequest *pCVar4;
  Outcome *pOVar5;
  shared_ptr *psVar6;
  code *pcVar7;
  S3Client *local_28;
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  *local_24;

  local_28 = param_1;
  local_24 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_24;
  pcVar7 = *(code **)(local_24 + 0xc);
  ppSVar3 = forward<Aws::S3::S3Client_const*>((type *)&local_28);
  pCVar4 = forward<Aws::S3::Model::CopyObjectRequest_const&>((type *)param_2);
  pOVar5 = forward<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&>
                     ((type *)param_3);
  psVar6 = forward<std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&>((type *)param_4);
  (*pcVar7)(pfVar1,ppSVar3,pCVar4,pOVar5,psVar6);
  return;
}
