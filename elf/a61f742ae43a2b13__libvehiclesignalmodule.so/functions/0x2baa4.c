// 功能：通过过程链接表转发对 Aws::Transfer::TransferManager::HandleUploadPartResponse 的调用。
// 名称：HandleUploadPartResponse
// 地址：0x2baa4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Transfer::TransferManager::HandleUploadPartResponse
          (TransferManager *this,S3Client *param_1,UploadPartRequest *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  HandleUploadPartResponse(this,param_1,param_2,param_3,param_4);
  return;
}
