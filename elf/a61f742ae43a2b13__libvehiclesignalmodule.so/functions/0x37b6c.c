// 功能：构造 function 对象。
// 名称：function
// 地址：0x37b6c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::S3Client const*, Aws::S3::Model::ListObjectsV2Request const&,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)>::function(std::function<void
   (Aws::S3::S3Client const*, Aws::S3::Model::ListObjectsV2Request const&,
   Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&) */

function *
std::
function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
::function(function *param_1)

{
  int in_r1;

  *(undefined4 *)(param_1 + 8) = 0;
  if (*(code **)(in_r1 + 8) != (code *)0x0) {
    (**(code **)(in_r1 + 8))(param_1,in_r1,2);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_r1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_r1 + 8);
  }
  return param_1;
}
