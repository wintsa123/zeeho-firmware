// 功能：通过过程链接表转发对 Aws::Transfer::TransferManager::UploadFile 的调用。
// 名称：UploadFile
// 地址：0x2b5dc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Transfer::TransferManager::UploadFile
          (TransferManager *this,shared_ptr *param_1,string *param_2,string *param_3,string *param_4
          ,map *param_5,shared_ptr *param_6)

{
  UploadFile(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
