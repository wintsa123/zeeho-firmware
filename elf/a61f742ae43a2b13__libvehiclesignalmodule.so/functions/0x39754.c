// 功能：TransferManager::UploadFile（流重载）：直接转调 DoUploadFile 后返回 this。
// 名称：UploadFile
// 地址：0x39754
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::UploadFile(std::shared_ptr<std::iostream > const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::UploadFile
          (TransferManager *this,shared_ptr *param_1,string *param_2,string *param_3,string *param_4
          ,map *param_5,shared_ptr *param_6)

{
  DoUploadFile(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}
