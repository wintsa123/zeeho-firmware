// 功能：构造 TransferProgress 对象。
// 名称：TransferProgress
// 地址：0x17bd42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::TransferProgress::TransferProgress(AlibabaCloud::OSS::TransferProgress const&)
    */

TransferProgress * __thiscall
AlibabaCloud::OSS::TransferProgress::TransferProgress
          (TransferProgress *this,TransferProgress *param_1)

{
  std::function<void(unsigned_int,long_long,long_long,void*)>::function
            ((function<void(unsigned_int,long_long,long_long,void*)> *)this,(function *)param_1);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return this;
}
